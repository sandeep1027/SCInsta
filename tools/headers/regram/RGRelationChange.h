@interface RGRelationChange : RGManagedObject

@property (strong, nonatomic) RGUser * user;
@property (nonatomic) short type;
@property (strong, nonatomic) NSDate * date;

+ (id)createRelationChangeWithUser:(id)arg1 type:(short)arg2 context:(id)arg3;
+ (id)stringFromChangeType:(short)arg1;

@end
