@interface AFSecurityPolicy : NSObject <NSSecureCoding, NSCopying>

@property (nonatomic) unsigned long long SSLPinningMode;
@property (strong, nonatomic) NSSet * pinnedPublicKeys;
@property (strong, nonatomic) NSSet * pinnedCertificates;
@property (nonatomic) BOOL allowInvalidCertificates;
@property (nonatomic) BOOL validatesDomainName;

{
    BOOL _allowInvalidCertificates;
    BOOL _validatesDomainName;
    unsigned long long _SSLPinningMode;
    NSSet * _pinnedCertificates;
    NSSet * _pinnedPublicKeys;
}

+ (id)certificatesInBundle:(id)arg1;
+ (id)defaultPolicy;
+ (id)policyWithPinningMode:(unsigned long long)arg1;
+ (id)policyWithPinningMode:(unsigned long long)arg1 withPinnedCertificates:(id)arg2;
+ (id)keyPathsForValuesAffectingPinnedPublicKeys;
+ (BOOL)supportsSecureCoding;
- (id)init;
- (void)setPinnedCertificates:(id)arg1;
- (BOOL)evaluateServerTrust:(struct __SecTrust *)arg1 forDomain:(id)arg2;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)copyWithZone:(struct _NSZone *)arg1;
- (unsigned long long)SSLPinningMode;
- (void)setSSLPinningMode:(unsigned long long)arg1;
- (id)pinnedCertificates;
- (BOOL)allowInvalidCertificates;
- (void)setAllowInvalidCertificates:(BOOL)arg1;
- (BOOL)validatesDomainName;
- (void)setValidatesDomainName:(BOOL)arg1;
- (id)pinnedPublicKeys;
- (void)setPinnedPublicKeys:(id)arg1;
- (void).cxx_destruct;

@end
