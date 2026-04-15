@interface RGDashParser : NSObject <NSXMLParserDelegate>

@property (strong, nonatomic) RGDashRepresentation * currentRepresentation;
@property (strong, nonatomic) NSMutableString * currentElementValue;
@property (copy, nonatomic) NSString * currentContentType;
@property (strong, nonatomic) NSMutableString * rawDump;
@property (nonatomic) double mediaPresentationDuration;
@property (strong, nonatomic) NSMutableArray * allRepresentations;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    double _mediaPresentationDuration;
    NSMutableArray * _allRepresentations;
    RGDashRepresentation * _currentRepresentation;
    NSMutableString * _currentElementValue;
    NSString * _currentContentType;
    NSMutableString * _rawDump;
}

+ (double)parseISODuration:(id)arg1;
- (id)initWithXMLString:(id)arg1;
- (id)initWithXMLData:(id)arg1;
- (void)parser:(id)arg1 didStartElement:(id)arg2 namespaceURI:(id)arg3 qualifiedName:(id)arg4 attributes:(id)arg5;
- (void)parser:(id)arg1 foundCharacters:(id)arg2;
- (void)parser:(id)arg1 didEndElement:(id)arg2 namespaceURI:(id)arg3 qualifiedName:(id)arg4;
- (id)sortedVideoRepresentations;
- (id)sortedAudioRepresentations;
- (id)bestVideoRepresentation;
- (id)bestAudioRepresentation;
- (id)rawXMLDump;
- (id)prettyPrintXML;
- (double)mediaPresentationDuration;
- (void)setMediaPresentationDuration:(double)arg1;
- (id)allRepresentations;
- (void)setAllRepresentations:(id)arg1;
- (id)currentRepresentation;
- (void)setCurrentRepresentation:(id)arg1;
- (id)currentElementValue;
- (void)setCurrentElementValue:(id)arg1;
- (id)currentContentType;
- (void)setCurrentContentType:(id)arg1;
- (id)rawDump;
- (void)setRawDump:(id)arg1;
- (void).cxx_destruct;

@end
