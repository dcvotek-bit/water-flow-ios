// Zen Bahçe uygulama içi satın alma (StoreKit): tek ürün, "Reklamları Kaldır" (tüketilmeyen).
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
@property (nonatomic, copy) NSString *productId;
@property (nonatomic, strong) SKProduct *product;
@property (nonatomic, strong) SKProductsRequest *request;
@property (nonatomic, assign) int restored;
@property (nonatomic, assign) BOOL buyWhenLoaded;
@end

@implementation ZenStoreBridge

+ (instancetype)shared
{
    static ZenStoreBridge *s;
    static dispatch_once_t once;
    dispatch_once(&once, ^{ s = [ZenStoreBridge new]; });
    return s;
}

- (void)start:(NSString *)pid
{
    self.productId = pid;
    [[SKPaymentQueue defaultQueue] addTransactionObserver:self];
    [self requestProduct];
}

- (void)requestProduct
{
    if (self.request != nil) return;
    self.request = [[SKProductsRequest alloc] initWithProductIdentifiers:[NSSet setWithObject:self.productId]];
    self.request.delegate = self;
    [self.request start];
}

- (void)productsRequest:(SKProductsRequest *)request didReceiveResponse:(SKProductsResponse *)response
{
    dispatch_async(dispatch_get_main_queue(), ^{
        self.request = nil;
        self.product = response.products.firstObject;
        if (self.product != nil) {
            NSNumberFormatter *f = [[NSNumberFormatter alloc] init];
            f.numberStyle = NSNumberFormatterCurrencyStyle;
            f.locale = self.product.priceLocale;
            ZenStoreSend(@"OnStorePrice", [f stringFromNumber:self.product.price]);
            if (self.buyWhenLoaded) { self.buyWhenLoaded = NO; [self buy]; }
        } else if (self.buyWhenLoaded) {
            self.buyWhenLoaded = NO;
            ZenStoreSend(@"OnStoreFailed", @"unavailable");
        }
    });
}

- (void)request:(SKRequest *)request didFailWithError:(NSError *)error
{
    dispatch_async(dispatch_get_main_queue(), ^{
        self.request = nil;
        if (self.buyWhenLoaded) { self.buyWhenLoaded = NO; ZenStoreSend(@"OnStoreFailed", @"unavailable"); }
    });
}

- (void)buy
{
    if (![SKPaymentQueue canMakePayments]) { ZenStoreSend(@"OnStoreFailed", @"disabled"); return; }
    if (self.product == nil) { self.buyWhenLoaded = YES; [self requestProduct]; return; }
    [[SKPaymentQueue defaultQueue] addPayment:[SKPayment paymentWithProduct:self.product]];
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
                if ([t.payment.productIdentifier isEqualToString:self.productId]) {
                    self.restored++;
                    ZenStoreSend(@"OnStorePurchased", t.payment.productIdentifier);
                }
                [queue finishTransaction:t];
                break;
            case SKPaymentTransactionStateFailed:
                ZenStoreSend(@"OnStoreFailed", t.error.code == SKErrorPaymentCancelled ? @"cancelled" : @"error");
                [queue finishTransaction:t];
                break;
            default:
                break;
        }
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

void ZenStore_Init(const char *productId)
{
    NSString *pid = [NSString stringWithUTF8String:productId ?: ""];
    dispatch_async(dispatch_get_main_queue(), ^{ [[ZenStoreBridge shared] start:pid]; });
}

void ZenStore_Buy(void) { dispatch_async(dispatch_get_main_queue(), ^{ [[ZenStoreBridge shared] buy]; }); }
void ZenStore_Restore(void) { dispatch_async(dispatch_get_main_queue(), ^{ [[ZenStoreBridge shared] restore]; }); }

}
