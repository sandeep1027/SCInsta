@interface MSACEventProperties : NSObject <NSSecureCoding>

@property (strong, nonatomic) NSMutableDictionary * properties;

{
    NSMutableDictionary * _properties;
}

+ (BOOL)supportsSecureCoding;
+ (BOOL)validateKey:(id)arg1;
+ (BOOL)validateValue:(id)arg1;
- (id)init;
- (id)initWithStringDictionary:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)initWithCoder:(id)arg1;
- (id)setString:(id)arg1 forKey:(id)arg2;
- (id)setDouble:(double)arg1 forKey:(id)arg2;
- (id)setInt64:(long long)arg1 forKey:(id)arg2;
- (id)setBool:(BOOL)arg1 forKey:(id)arg2;
- (id)setDate:(id)arg1 forKey:(id)arg2;
- (id)serializeToArray;
- (BOOL)isEmpty;
- (BOOL)isEqual:(id)arg1;
- (void)mergeEventProperties:(id)arg1;
- (id)properties;
- (void)setProperties:(id)arg1;
- (void).cxx_destruct;

@end
