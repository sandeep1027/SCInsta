#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

#ifdef __cplusplus
extern "C" {
#endif

/// App Switcher Privacy and Lock Instagram. Neither hooks Instagram: both listen for
/// the app's lifecycle notifications and put a cover window over everything, so this
/// installs in every mode, including safe startup, and each preference is read at
/// the moment it matters.
void SPKInstallAppPrivacyHooksIfNeeded(void);

/// YES when the device can authenticate its owner at all (a passcode is set). Lock
/// Instagram stays off, and unreachable in Settings, without one: a lock nobody can
/// open would be a lockout.
BOOL SPKAppLockIsAvailable(void);

#ifdef __cplusplus
}
#endif

NS_ASSUME_NONNULL_END
