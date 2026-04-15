@interface MSACEncrypter : NSObject

@property (strong) NSData * originalKeyData;
@property (strong) NSData * alternateKeyData;

{
    NSData * _originalKeyData;
    NSData * _alternateKeyData;
}

+ (id)getCurrentKeyTag;
+ (void)rotateToNewKeyTag:(id)arg1;
+ (id)performCryptoOperation:(unsigned int)arg1 input:(id)arg2 initializationVector:(id)arg3 key:(id)arg4;
+ (id)generateAndSaveKeyWithTag:(id)arg1;
+ (id)generateInitializationVector;
+ (id)getMetadataStringWithKeyTag:(id)arg1 encryptionAlgorithmName:(id)arg2;
+ (id)getMetadataStringWithKeyTag:(id)arg1;
- (id)encryptString:(id)arg1;
- (id)encryptData:(id)arg1;
- (id)decryptString:(id)arg1;
- (id)decryptData:(id)arg1;
- (BOOL)hasOldMetadata:(id)arg1 keyTag:(id)arg2;
- (unsigned long long)loadMetadataLocation:(id)arg1;
- (id)loadMetadata:(id)arg1 metadataLocation:(unsigned long long)arg2;
- (id)getKeyWithKeyTag:(id)arg1;
- (id)getMacBytes:(id)arg1 keySize:(id)arg2;
- (id)getSubkey:(id)arg1 outputSize:(int)arg2;
- (id)originalKeyData;
- (void)setOriginalKeyData:(id)arg1;
- (id)alternateKeyData;
- (void)setAlternateKeyData:(id)arg1;
- (void).cxx_destruct;

@end
