#import <Foundation/Foundation.h>

#if SPK_DEV

NS_ASSUME_NONNULL_BEGIN

/// The MobileConfig Probe section of the Hook Bisect page: capture, clear, share the
/// report, and force a parameter on or off for the next launch.
FOUNDATION_EXPORT NSDictionary *SPKDevMobileConfigProbeSection(void);

NS_ASSUME_NONNULL_END

#endif // SPK_DEV
