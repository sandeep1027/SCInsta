@interface RGMediaHelpers : NSObject

+ (id)photoFromItem:(id)arg1;
+ (id)videoFromItem:(id)arg1;
+ (id)imageVersionsFromPhoto:(id)arg1;
+ (id)sortedMediaURLsFromPhoto:(id)arg1 removeDuplicates:(BOOL)arg2;
+ (id)mediaURLFromPhoto:(id)arg1 quality:(unsigned long long)arg2;
+ (id)highestQualityMediaURLFromPhoto:(id)arg1;
+ (id)mediaURLFromMedia:(id)arg1 quality:(unsigned long long)arg2;
+ (id)videoVersionsFromVideo:(id)arg1;
+ (id)sortedMediaURLsFromVideo:(id)arg1 removeDuplicates:(BOOL)arg2;
+ (id)mediaURLFromVideo:(id)arg1 quality:(unsigned long long)arg2;
+ (id)highestQualityMediaURLFromVideo:(id)arg1;
+ (id)mediaURLIncludingDashManifestFromVideo:(id)arg1 quality:(unsigned long long)arg2;
+ (id)mediaURLsFromMediaVersions:(id)arg1 type:(short)arg2 removeDuplicates:(BOOL)arg3;
+ (id)sortedMediaURLsFromMediaURLs:(id)arg1;
+ (id)thumbnailURLFromMedia:(id)arg1;
+ (id)thumbnailURLFromPhoto:(id)arg1;
+ (id)dashParserFromMediaOrVideo:(id)arg1;
+ (id)dashParserFromData:(id)arg1;
+ (unsigned long long)mediaTypeFromMedia:(id)arg1;
+ (id)representationFromSortedRepresentations:(id)arg1 forQuality:(unsigned long long)arg2;
+ (id)mediaURLWithSortedMediaURLs:(id)arg1 forQuality:(unsigned long long)arg2;
+ (id)middleItemFromArray:(id)arg1;
+ (id)filenameFromPath:(id)arg1;
+ (id)fileExtensionFromPath:(id)arg1;
+ (id)filenameFromURL:(id)arg1;
+ (id)fileExtensionFromURL:(id)arg1;
+ (id)urlWithoutQuery:(id)arg1;

@end
