@interface RGDMShareSheetHelper : NSObject

+ (id)threadIdFromRecipientCellViewModel:(id)arg1;
+ (id)arrayBySortingThreadsFromDirectRecipientListObjects:(id)arg1;
+ (id)threadIdFromDirectShareCell:(id)arg1;
+ (void)layoutSubviewsOnDirectShareCell:(id)arg1;
+ (void)directShareCell:(id)arg1 didLongPressWithGesture:(id)arg2;
+ (void)togglePinForThreadID:(id)arg1;

@end
