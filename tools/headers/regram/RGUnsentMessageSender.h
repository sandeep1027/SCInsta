@interface RGUnsentMessageSender : RGManagedObject

@property (strong, nonatomic) NSString * pk;
@property (strong, nonatomic) NSString * username;
@property (strong, nonatomic) NSString * fullName;
@property (strong, nonatomic) NSString * profilePicURL;
@property (strong, nonatomic) NSArray * unsentMessages;

- (BOOL)isFromMe;

@end
