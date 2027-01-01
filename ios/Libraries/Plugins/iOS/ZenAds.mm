// Zen Bahçe reklam köprüsü: Google Mobile Ads (AdMob) + UMP rıza formu + App Tracking Transparency.
// Pod'lar (Google-Mobile-Ads-SDK, GoogleUserMessagingPlatform) IosBuild'in yazdığı Podfile ile CI'da kurulur.
// Unity tarafı: ZenGarden.AdMobProvider. Sonuçlar UnitySendMessage ile "ZenNative" nesnesine gelir.
#import <UIKit/UIKit.h>
#import <GoogleMobileAds/GoogleMobileAds.h>
#import <UserMessagingPlatform/UserMessagingPlatform.h>
#import <AppTrackingTransparency/AppTrackingTransparency.h>
#include <time.h>

extern "C" void UnitySendMessage(const char *obj, const char *method, const char *msg);
extern "C" UIViewController *UnityGetGLViewController(void);
extern "C" void ZorbiqAnalytics_Consent();

static NSString *const kReceiver = @"ZenNative";

static void ZenSend(NSString *method, NSString *msg)
{
    UnitySendMessage([kReceiver UTF8String], [method UTF8String], [(msg ?: @"") UTF8String]);
}

// Google yüklenen reklamı bir saat sonra geçersiz sayar; 55 dakikada yenisi yüklenir.
static const double kAdMaxAge = 55 * 60;
// Saniye sayacı: telefon uyurken de ilerler, saat ayarından etkilenmez.
static double ZenNow(void) { return clock_gettime_nsec_np(CLOCK_MONOTONIC_RAW) / 1e9; }

@interface ZenAdsBridge : NSObject <GADFullScreenContentDelegate>
@property (nonatomic, copy) NSString *rewardedId;
@property (nonatomic, copy) NSString *interstitialId;
@property (nonatomic, strong) GADRewardedAd *rewarded;
@property (nonatomic, strong) GADInterstitialAd *interstitial;
@property (nonatomic, assign) double rewardedAt, interstitialAt;   // yüklendiği an
@property (nonatomic, strong) id showing;   // ekrandaki reklam: yenilenirken silinmesin
@property (nonatomic, assign) BOOL started;
@property (nonatomic, assign) BOOL loadingRewarded;
@property (nonatomic, assign) BOOL loadingInterstitial;
@property (nonatomic, assign) BOOL earned;
@property (nonatomic, assign) int rewardedRetry;
@property (nonatomic, assign) int interstitialRetry;
@end

@implementation ZenAdsBridge

+ (instancetype)shared
{
    static ZenAdsBridge *s;
    static dispatch_once_t once;
    dispatch_once(&once, ^{ s = [ZenAdsBridge new]; });
    return s;
}

- (void)begin
{
    // 1) AB/İngiltere kullanıcıları için Google rıza formu (gerekmiyorsa hiçbir şey göstermez)
    UMPRequestParameters *params = [[UMPRequestParameters alloc] init];
    [UMPConsentInformation.sharedInstance requestConsentInfoUpdateWithParameters:params completionHandler:^(NSError *_Nullable error) {
        dispatch_async(dispatch_get_main_queue(), ^{
            [UMPConsentForm loadAndPresentIfRequiredFromViewController:UnityGetGLViewController() completionHandler:^(NSError *_Nullable formError) {
                dispatch_async(dispatch_get_main_queue(), ^{ [self afterConsent]; });
            }];
        });
    }];
    // Önceki oturumdan rıza varsa beklemeden başla
    if (UMPConsentInformation.sharedInstance.canRequestAds) [self afterConsent];
}

- (void)afterConsent
{
    ZorbiqAnalytics_Consent();   // form kapandı: ölçüm ve çökme kaydı kararı hemen
    ZenSend(@"OnAdsPrivacy", UMPConsentInformation.sharedInstance.privacyOptionsRequirementStatus == UMPPrivacyOptionsRequirementStatusRequired ? @"1" : @"0");
    if (self.started || !UMPConsentInformation.sharedInstance.canRequestAds) return;
    self.started = YES;

    // 2) iOS izleme izni (yalnızca bir kez sorulur), ardından SDK
    void (^startSdk)(void) = ^{
        dispatch_async(dispatch_get_main_queue(), ^{
            [GADMobileAds.sharedInstance startWithCompletionHandler:^(GADInitializationStatus *status) {
                dispatch_async(dispatch_get_main_queue(), ^{
                    ZenSend(@"OnAdsStarted", @"");
                    [self watchAge];
                    [self loadRewarded];
                    [self loadInterstitial];
                });
            }];
        });
    };
    if (@available(iOS 14.5, *)) {
        if (ATTrackingManager.trackingAuthorizationStatus == ATTrackingManagerAuthorizationStatusNotDetermined) {
            // ATT isteği uygulama etkinken yapılmalı; rıza formu kapanır kapanmaz kısa bir gecikme veriyoruz
            dispatch_after(dispatch_time(DISPATCH_TIME_NOW, (int64_t)(0.6 * NSEC_PER_SEC)), dispatch_get_main_queue(), ^{
                [ATTrackingManager requestTrackingAuthorizationWithCompletionHandler:^(ATTrackingManagerAuthorizationStatus st) { startSdk(); }];
            });
            return;
        }
    }
    startSdk();
}

- (BOOL)rewardedReady { return self.rewarded != nil && ZenNow() - self.rewardedAt < kAdMaxAge; }
- (BOOL)interstitialReady { return self.interstitial != nil && ZenNow() - self.interstitialAt < kAdMaxAge; }

/// Eskiyen reklamı bırakır, yenisini yükler. Ekrandaki reklama dokunmaz.
- (void)renewOld
{
    if (self.rewarded != nil && self.rewarded != self.showing && ![self rewardedReady]) { self.rewarded = nil; [self loadRewarded]; }
    if (self.interstitial != nil && self.interstitial != self.showing && ![self interstitialReady]) { self.interstitial = nil; [self loadInterstitial]; }
}

/// Oyuncu düğmeye basmadan yenilensin: dakikada bir ve uygulama öne gelince bakılır (SDK başlayınca bir kez kurulur).
- (void)watchAge
{
    [NSTimer scheduledTimerWithTimeInterval:60 repeats:YES block:^(NSTimer *t) { [self renewOld]; }];
    [NSNotificationCenter.defaultCenter addObserverForName:UIApplicationDidBecomeActiveNotification object:nil queue:NSOperationQueue.mainQueue
                                                usingBlock:^(NSNotification *n) { [self renewOld]; }];
}

- (void)loadRewarded
{
    if (self.rewarded != nil || self.loadingRewarded || self.rewardedId.length == 0) return;
    self.loadingRewarded = YES;
    [GADRewardedAd loadWithAdUnitID:self.rewardedId request:[GADRequest request] completionHandler:^(GADRewardedAd *ad, NSError *error) {
        self.loadingRewarded = NO;
        if (error != nil || ad == nil) {
            int delay = MIN(120, 8 << MIN(self.rewardedRetry, 4));
            self.rewardedRetry++;
            dispatch_after(dispatch_time(DISPATCH_TIME_NOW, (int64_t)(delay * NSEC_PER_SEC)), dispatch_get_main_queue(), ^{ [self loadRewarded]; });
            return;
        }
        self.rewardedRetry = 0;
        ad.fullScreenContentDelegate = self;
        self.rewardedAt = ZenNow();
        self.rewarded = ad;
    }];
}

- (void)loadInterstitial
{
    if (self.interstitial != nil || self.loadingInterstitial || self.interstitialId.length == 0) return;
    self.loadingInterstitial = YES;
    [GADInterstitialAd loadWithAdUnitID:self.interstitialId request:[GADRequest request] completionHandler:^(GADInterstitialAd *ad, NSError *error) {
        self.loadingInterstitial = NO;
        if (error != nil || ad == nil) {
            int delay = MIN(120, 8 << MIN(self.interstitialRetry, 4));
            self.interstitialRetry++;
            dispatch_after(dispatch_time(DISPATCH_TIME_NOW, (int64_t)(delay * NSEC_PER_SEC)), dispatch_get_main_queue(), ^{ [self loadInterstitial]; });
            return;
        }
        self.interstitialRetry = 0;
        ad.fullScreenContentDelegate = self;
        self.interstitialAt = ZenNow();
        self.interstitial = ad;
    }];
}

- (BOOL)showRewarded
{
    GADRewardedAd *ad = self.rewarded;
    if (ad == nil) return NO;
    self.earned = NO;
    self.showing = ad;
    [ad presentFromRootViewController:UnityGetGLViewController() userDidEarnRewardHandler:^{ self.earned = YES; }];
    return YES;
}

- (BOOL)showInterstitial
{
    GADInterstitialAd *ad = self.interstitial;
    if (ad == nil) return NO;
    self.showing = ad;
    [ad presentFromRootViewController:UnityGetGLViewController()];
    return YES;
}

- (void)finished:(id<GADFullScreenPresentingAd>)ad
{
    if (ad == self.showing) self.showing = nil;
    if (ad == self.rewarded) {
        self.rewarded = nil;
        ZenSend(@"OnRewardedClosed", self.earned ? @"1" : @"0");
        self.earned = NO;
        [self loadRewarded];
    } else if (ad == self.interstitial) {
        self.interstitial = nil;
        ZenSend(@"OnInterstitialClosed", @"");
        [self loadInterstitial];
    }
}

- (void)adDidDismissFullScreenContent:(id<GADFullScreenPresentingAd>)ad { [self finished:ad]; }
- (void)ad:(id<GADFullScreenPresentingAd>)ad didFailToPresentFullScreenContentWithError:(NSError *)error { [self finished:ad]; }

@end

extern "C" {

void ZenAds_Init(const char *rewardedId, const char *interstitialId)
{
    NSString *r = [NSString stringWithUTF8String:rewardedId ?: ""];
    NSString *i = [NSString stringWithUTF8String:interstitialId ?: ""];
    dispatch_async(dispatch_get_main_queue(), ^{
        ZenAdsBridge *b = [ZenAdsBridge shared];
        b.rewardedId = r;
        b.interstitialId = i;
        [b begin];
    });
}

bool ZenAds_RewardedReady(void) { return [[ZenAdsBridge shared] rewardedReady]; }
/// Ekranda bir reklam (ya da başka tam ekran pencere) var mı?
bool ZenAds_OnScreen(void) { return UnityGetGLViewController().presentedViewController != nil; }
bool ZenAds_InterstitialReady(void) { return [[ZenAdsBridge shared] interstitialReady]; }

void ZenAds_ShowRewarded(void)
{
    dispatch_async(dispatch_get_main_queue(), ^{
        if (![[ZenAdsBridge shared] showRewarded]) ZenSend(@"OnRewardedClosed", @"0");
    });
}

void ZenAds_ShowInterstitial(void)
{
    dispatch_async(dispatch_get_main_queue(), ^{
        if (![[ZenAdsBridge shared] showInterstitial]) ZenSend(@"OnInterstitialClosed", @"");
    });
}

void ZenAds_ShowPrivacyOptions(void)
{
    dispatch_async(dispatch_get_main_queue(), ^{
        [UMPConsentForm presentPrivacyOptionsFormFromViewController:UnityGetGLViewController() completionHandler:^(NSError *_Nullable formError) {
            dispatch_async(dispatch_get_main_queue(), ^{ [[ZenAdsBridge shared] afterConsent]; });
        }];
    });
}

}
