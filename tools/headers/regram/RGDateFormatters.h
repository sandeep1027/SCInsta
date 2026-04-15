@interface RGDateFormatters : NSObject

+ (id)formattedFeedPostDate:(id)arg1;
+ (id)formattedDirectMessageLastActiveTime:(id)arg1;
+ (id)directMessageLastActiveFormatter;
+ (id)dateFormatterForFormat:(unsigned long long)arg1;
+ (id)shortDateShortTimeFormat;
+ (id)shortDateMediumTimeFormat;
+ (id)mediumDateShortTimeFormat;
+ (id)mediumDateMediumTimeFormat;
+ (id)shortTimeFormat;
+ (id)mediumTimeFormat;
+ (id)filenameFormatter;
+ (id)shortTimeAgoFromDate:(id)arg1;
+ (id)defaultFormats;
+ (id)dateFormatPickerCellWithKey:(id)arg1 title:(id)arg2 onChange:(id /* block */)arg3;
+ (id)dateFormatPickerCellWithKey:(id)arg1 title:(id)arg2 formats:(id)arg3 onChange:(id /* block */)arg4;
+ (id)dateFormatListViewControllerWithKey:(id)arg1 title:(id)arg2 formats:(id)arg3 notificationName:(id)arg4 onChange:(id /* block */)arg5;
+ (id)stringForDateFormat:(unsigned long long)arg1;
+ (void)migrateToNewDateFormats;

@end
