#import <UserNotifications/UserNotifications.h>

// Zen Bahçe yerel bildirimleri: izin iste, zamanla, temizle.
extern "C" void ZenNotifRequest()
{
    [[UNUserNotificationCenter currentNotificationCenter]
        requestAuthorizationWithOptions:(UNAuthorizationOptionAlert | UNAuthorizationOptionSound | UNAuthorizationOptionBadge)
        completionHandler:^(BOOL granted, NSError * _Nullable error) {}];
}

extern "C" void ZenNotifSchedule(const char* ident, const char* title, const char* body, double seconds)
{
    if (seconds < 1) seconds = 1;
    UNMutableNotificationContent *c = [[UNMutableNotificationContent alloc] init];
    c.title = [NSString stringWithUTF8String:title];
    c.body = [NSString stringWithUTF8String:body];
    c.sound = [UNNotificationSound defaultSound];
    UNTimeIntervalNotificationTrigger *t = [UNTimeIntervalNotificationTrigger triggerWithTimeInterval:seconds repeats:NO];
    UNNotificationRequest *r = [UNNotificationRequest requestWithIdentifier:[NSString stringWithUTF8String:ident] content:c trigger:t];
    [[UNUserNotificationCenter currentNotificationCenter] addNotificationRequest:r withCompletionHandler:nil];
}

extern "C" void ZenNotifClearAll()
{
    [[UNUserNotificationCenter currentNotificationCenter] removeAllPendingNotificationRequests];
    [[UNUserNotificationCenter currentNotificationCenter] removeAllDeliveredNotifications];
}
