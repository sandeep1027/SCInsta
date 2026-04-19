#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>
#import <LocalAuthentication/LocalAuthentication.h>

#define SCI_HIDDEN_THREADS_KEY  @"sci_hidden_thread_ids"
#define SCI_HIDDEN_CHATS_ON_KEY @"sci_hidden_chats_enabled"
#define SCI_HIDE_NOTIF_KEY      @"sci_hidden_chats_hide_notifications"

@interface HiddenChatsManager : NSObject

+ (instancetype)shared;

/// Whether the vault is currently unlocked/visible
@property (nonatomic, assign) BOOL vaultUnlocked;

// Thread management
- (void)hideThreadID:(NSString *)threadID;
- (void)unhideThreadID:(NSString *)threadID;
- (BOOL)isThreadHidden:(NSString *)threadID;

// Biometric / passcode unlock
// Calls completion(YES) on success on the main thread; completion(NO) on cancel/fail
- (void)authenticateAndUnlockWithCompletion:(void(^)(BOOL success))completion;

// Lock the vault
- (void)lockVault;

// Thread name registry — populated as chats render
- (void)registerThreadID:(NSString *)tid name:(NSString *)name;
- (void)registerUsernames:(NSArray<NSString *> *)usernames forThreadID:(NSString *)tid;
- (NSDictionary<NSString *, NSString *> *)allKnownThreads;
- (NSString *)nameForThreadID:(NSString *)tid;
// Returns YES if input matches the thread's display name OR any participant username
- (BOOL)thread:(NSString *)tid matchesSearchInput:(NSString *)input;

@end

