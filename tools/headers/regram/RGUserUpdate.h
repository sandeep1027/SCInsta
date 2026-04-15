@interface RGUserUpdate : RGManagedObject

@property (strong, nonatomic) RGUser * user;
@property (nonatomic) short type;
@property (strong, nonatomic) NSString * oldData;
@property (strong, nonatomic) NSString * data;
@property (strong, nonatomic) NSDate * date;

+ (id)createUpdateForUser:(id)arg1 type:(short)arg2 data:(id)arg3 oldData:(id)arg4 context:(id)arg5;
+ (id)createBooleanUpdateForUser:(id)arg1 type:(short)arg2 data:(BOOL)arg3 oldData:(BOOL)arg4 context:(id)arg5;
+ (id)stringFromUpdateType:(short)arg1;
- (BOOL)booleanData;
- (BOOL)booleanOldData;

@end
