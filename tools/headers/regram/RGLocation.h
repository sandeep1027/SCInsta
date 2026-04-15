@interface RGLocation : NSObject

@property (strong, nonatomic) NSString * key;
@property (strong, nonatomic) NSString * name;
@property (strong, nonatomic) NSString * address;
@property (nonatomic) double latitude;
@property (nonatomic) double longitude;

{
    NSString * _key;
    NSString * _name;
    NSString * _address;
    double _latitude;
    double _longitude;
}

+ (id)formattedAddressFromPlacemark:(id)arg1;
- (id)initWithName:(id)arg1 location:(id)arg2 placemark:(id)arg3;
- (id)initWithDictionary:(id)arg1;
- (id)toDictionary;
- (id)toCLLocation;
- (id)toPlacemark;
- (BOOL)isEqual:(id)arg1;
- (id)locationFromDictionary:(id)arg1;
- (id)key;
- (void)setKey:(id)arg1;
- (id)name;
- (void)setName:(id)arg1;
- (id)address;
- (void)setAddress:(id)arg1;
- (double)latitude;
- (void)setLatitude:(double)arg1;
- (double)longitude;
- (void)setLongitude:(double)arg1;
- (void).cxx_destruct;

@end
