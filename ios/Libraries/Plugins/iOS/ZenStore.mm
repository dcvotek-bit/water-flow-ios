// Zen Bahçe uygulama içi satın alma (StoreKit): altın paketleri (tüketilen) ve kalıcı paketler.
// Unity tarafı: ZenGarden.Purchases. Sonuçlar UnitySendMessage ile "ZenNative" nesnesine gelir.
#import <Foundation/Foundation.h>
#import <StoreKit/StoreKit.h>

extern "C" void UnitySendMessage(const char *obj, const char *method, const char *msg);

static void ZenStoreSend(NSString *method, NSString *msg)
{
    UnitySendMessage("ZenNative", [method UTF8String], [(msg ?: @"") UTF8String]);
}

#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"

@interface ZenStoreBridge : NSObject <SKProductsRequestDelegate, SKPaymentTransactionObserver>
@property (nonatomic, strong) NSSet<NSString *> *productIds;
@property (nonatomic, strong) NSMutableDictionary<NSString *, SKProduct *> *products;
@property (nonatomic, strong) SKProductsRequest *request;
@property (nonatomic, assign) int restored;
@property (nonatomic, copy) NSString *buyWhenLoaded;
@end

@implementation ZenStoreBridge

+ (instancetype)shared
{
    static ZenStoreBridge *s;
    static dispatch_once_t once;
    dispatch_once(&once, ^{ s = [ZenStoreBridge new]; });
    return s;
}

- (void)start:(NSString *)pids
{
    self.productIds = [NSSet setWithArray:[pids componentsSeparatedByString:@","]];
    self.products = [NSMutableDictionary dictionary];
    [[SKPaymentQueue defaultQueue] addTransactionObserver:self];
    [self requestProduct];
}

- (void)requestProduct
{
    if (self.request != nil) return;
    self.request = [[SKProductsRequest alloc] initWithProductIdentifiers:self.productIds];
    self.request.delegate = self;
    [self.request start];
}

- (void)productsRequest:(SKProductsRequest *)request didReceiveResponse:(SKProductsResponse *)response
{
    dispatch_async(dispatch_get_main_queue(), ^{
        self.request = nil;
        for (SKProduct *p in response.products) {
            self.products[p.productIdentifier] = p;
            NSNumberFormatter *f = [[NSNumberFormatter alloc] init];
            f.numberStyle = NSNumberFormatterCurrencyStyle;
            f.locale = p.priceLocale;
            ZenStoreSend(@"OnStorePrice", [NSString stringWithFormat:@"%@|%@|%@", p.productIdentifier, [f stringFromNumber:p.price],
                                          [p.price descriptionWithLocale:[NSLocale localeWithLocaleIdentifier:@"en_US_POSIX"]]]);
        }
        NSString *wanted = self.buyWhenLoaded;
        self.buyWhenLoaded = nil;
        if (wanted == nil) return;
        if (self.products[wanted] != nil) [self buy:wanted];
        else ZenStoreSend(@"OnStoreFailed", @"unavailable");
    });
}

- (void)request:(SKRequest *)request didFailWithError:(NSError *)error
{
    dispatch_async(dispatch_get_main_queue(), ^{
        self.request = nil;
        if (self.buyWhenLoaded != nil) { self.buyWhenLoaded = nil; ZenStoreSend(@"OnStoreFailed", @"unavailable"); }
    });
}

- (void)buy:(NSString *)pid
{
    if (![SKPaymentQueue canMakePayments]) { ZenStoreSend(@"OnStoreFailed", @"disabled"); return; }
    SKProduct *product = self.products[pid];
    if (product == nil) { self.buyWhenLoaded = pid; [self requestProduct]; return; }
    [[SKPaymentQueue defaultQueue] addPayment:[SKPayment paymentWithProduct:product]];
}

- (void)restore
{
    self.restored = 0;
    [[SKPaymentQueue defaultQueue] restoreCompletedTransactions];
}

- (void)paymentQueue:(SKPaymentQueue *)queue updatedTransactions:(NSArray<SKPaymentTransaction *> *)transactions
{
    for (SKPaymentTransaction *t in transactions) {
        switch (t.transactionState) {
            case SKPaymentTransactionStatePurchased:
            case SKPaymentTransactionStateRestored:
                if ([t.payment.productIdentifier length] > 0 && [self.productIds containsObject:t.payment.productIdentifier]) {
                    self.restored++;
                    // Oyun altını kaydedince ZenStore_Finish ile bitirilir; arada kapanırsa iOS işlemi yeniden verir.
                    ZenStoreSend(@"OnStorePurchased", [NSString stringWithFormat:@"%@|%@", t.payment.productIdentifier, t.transactionIdentifier ?: @""]);
                    if (t.transactionIdentifier != nil) break;
                }
                [queue finishTransaction:t];
                break;
            case SKPaymentTransactionStateFailed:
                ZenStoreSend(@"OnStoreFailed", t.error.code == SKErrorPaymentCancelled ? @"cancelled" : @"error");
                [queue finishTransaction:t];
                break;
            case SKPaymentTransactionStateDeferred:
                // Aile onayı bekleniyor: ekran serbest kalır, işlem kapatılmaz; onay gelince Purchased olarak yeniden gelir.
                ZenStoreSend(@"OnStoreFailed", @"pending");
                break;
            default:
                break;
        }
    }
}

- (void)finish:(NSString *)transactionId
{
    for (SKPaymentTransaction *t in [SKPaymentQueue defaultQueue].transactions) {
        if ([t.transactionIdentifier isEqualToString:transactionId] && t.transactionState != SKPaymentTransactionStatePurchasing)
            [[SKPaymentQueue defaultQueue] finishTransaction:t];
    }
}

- (void)paymentQueueRestoreCompletedTransactionsFinished:(SKPaymentQueue *)queue
{
    ZenStoreSend(@"OnStoreRestoreDone", [NSString stringWithFormat:@"%d", self.restored]);
}

- (void)paymentQueue:(SKPaymentQueue *)queue restoreCompletedTransactionsFailedWithError:(NSError *)error
{
    ZenStoreSend(@"OnStoreRestoreDone", @"-1");
}

@end

#pragma clang diagnostic pop

extern "C" {

void ZenStore_Init(const char *productIds)
{
    NSString *pids = [NSString stringWithUTF8String:productIds ?: ""];
    dispatch_async(dispatch_get_main_queue(), ^{ [[ZenStoreBridge shared] start:pids]; });
}

void ZenStore_Buy(const char *productId)
{
    NSString *pid = [NSString stringWithUTF8String:productId ?: ""];
    dispatch_async(dispatch_get_main_queue(), ^{ [[ZenStoreBridge shared] buy:pid]; });
}
void ZenStore_Finish(const char *transactionId)
{
    NSString *tid = [NSString stringWithUTF8String:transactionId ?: ""];
    dispatch_async(dispatch_get_main_queue(), ^{ [[ZenStoreBridge shared] finish:tid]; });
}

void ZenStore_Restore(void) { dispatch_async(dispatch_get_main_queue(), ^{ [[ZenStoreBridge shared] restore]; }); }

}
