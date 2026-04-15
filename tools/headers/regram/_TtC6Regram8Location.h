@interface _TtC6Regram8Location : NSObject <MKAnnotation>

@property (nonatomic, readonly) struct CLLocationCoordinate2D coordinate;
@property (nonatomic, readonly) NSString * title;
@property (nonatomic, readonly) NSString * name;
@property (nonatomic, readonly) CLLocation * location;
@property (nonatomic, readonly) CLPlacemark * placemark;
@property (nonatomic, readonly) NSString * address;

{
    ... name;
    CLLocation * location;
    CLPlacemark * placemark;
}

- (struct CLLocationCoordinat)coordinate;
- (id)title;
- (id)name;
- (id)location;
- (id)placemark;
- (id)address;
- (id)initWithName:(id)arg1 location:(id)arg2 placemark:(id)arg3;
- (id)init;
- (void).cxx_destruct;

@end
