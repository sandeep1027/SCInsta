@interface RGNotification : NSObject

@property (strong, nonatomic) NSMutableArray * activeNotificationsIdentifiers;

{
    NSMutableArray * _activeNotificationsIdentifiers;
}

+ (id)sharedInstance;
- (void)sendTestNotification;
- (void)showPresenceNotificationForUser:(id)arg1 isActive:(BOOL)arg2 lastActivityAtMs:(double)arg3;
- (void)showTypingNotificationForUser:(id)arg1;
- (void)showUnsentMessageNotificationWithTitle:(id)arg1 message:(id)arg2;
- (void)sendInAppNotificationWithTitle:(id)arg1 message:(id)arg2;
- (void)sendInAppNotificationWithTitle:(id)arg1 message:(id)arg2 systemImageName:(id)arg3 imageColor:(id)arg4;
- (void)playSystemSound;
- (void)sendLocalNotificationWithTitle:(id)arg1 message:(id)arg2;
- (id)activeNotificationsIdentifiers;
- (void)setActiveNotificationsIdentifiers:(id)arg1;
- (void).cxx_destruct;

@end
