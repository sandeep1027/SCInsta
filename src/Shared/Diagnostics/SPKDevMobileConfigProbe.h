#import <Foundation/Foundation.h>

// Developer-only (SPK_DEV) controls for the MobileConfig probe in
// SPKDevMobileConfigProbe.xm.
#if SPK_DEV

NS_ASSUME_NONNULL_BEGIN

#ifdef __cplusplus
extern "C" {
#endif

/// Watch every parameter Instagram reads, not just the always-watched groups. Off at
/// launch: with it on, every read of the process is recorded.
void SPKDevMobileConfigProbeSetCapture(BOOL on);
BOOL SPKDevMobileConfigProbeIsCapturing(void);

/// Drops what has been recorded, so the next capture lists only what a screen reads.
void SPKDevMobileConfigProbeClear(void);
NSUInteger SPKDevMobileConfigProbeCount(void);

/// One line per recorded parameter: config number and index, the value Instagram got,
/// how often it was read, the full id and the code that read it first.
NSString *SPKDevMobileConfigProbeReport(void);
NSString *SPKDevMobileConfigProbeDump(void);

/// Force a parameter, by the hex id from the report, on the next launch. A nil value
/// clears it.
NSString *SPKDevMobileConfigProbeSet(NSString *hexID, NSNumber *_Nullable value);
NSString *SPKDevMobileConfigProbeOverridesSummary(void);

#ifdef __cplusplus
}
#endif

NS_ASSUME_NONNULL_END

#endif // SPK_DEV
