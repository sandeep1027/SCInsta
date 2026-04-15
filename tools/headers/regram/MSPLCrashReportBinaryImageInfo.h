@interface MSPLCrashReportBinaryImageInfo : NSObject

@property (readonly, nonatomic) MSPLCrashReportProcessorInfo * codeType;
@property (readonly, nonatomic) unsigned long long imageBaseAddress;
@property (readonly, nonatomic) unsigned long long imageSize;
@property (readonly, nonatomic) NSString * imageName;
@property (readonly, nonatomic) BOOL hasImageUUID;
@property (readonly, nonatomic) NSString * imageUUID;

{
    MSPLCrashReportProcessorInfo * _processorInfo;
    unsigned long long _baseAddress;
    unsigned long long _imageSize;
    NSString * _imageName;
    BOOL _hasImageUUID;
    NSString * _imageUUID;
}

- (id)initWithCodeType:(id)arg1 baseAddress:(unsigned long long)arg2 size:(unsigned long long)arg3 name:(id)arg4 uuid:(id)arg5;
- (id)codeType;
- (unsigned long long)imageBaseAddress;
- (unsigned long long)imageSize;
- (id)imageName;
- (BOOL)hasImageUUID;
- (id)imageUUID;
- (void).cxx_destruct;

@end
