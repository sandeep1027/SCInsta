@interface MSACProtocolExtension : NSObject <MSACSerializableObject, MSACModel, NSSecureCoding>

@property (strong, nonatomic) NSArray * ticketKeys;
@property (copy, nonatomic) NSString * devMake;
@property (copy, nonatomic) NSString * devModel;

{
    NSArray * _ticketKeys;
    NSString * _devMake;
    NSString * _devModel;
}

+ (BOOL)supportsSecureCoding;
- (id)serializeToDictionary;
- (BOOL)isValid;
- (BOOL)isEqual:(id)arg1;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)ticketKeys;
- (void)setTicketKeys:(id)arg1;
- (id)devMake;
- (void)setDevMake:(id)arg1;
- (id)devModel;
- (void)setDevModel:(id)arg1;
- (void).cxx_destruct;

@end
