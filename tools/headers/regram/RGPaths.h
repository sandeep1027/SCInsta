@interface RGPaths : NSObject

+ (id)documentsDirectory;
+ (id)libraryDirectory;
+ (id)tweakDocumentsDirectory;
+ (void)migrateToNewDirectoriesFromDirectory:(id)arg1;
+ (id)storiesArchiveDirectory;
+ (id)storiesArchiveSQLPathForUser:(id)arg1;
+ (id)storiesArchiveMediaDirectoryPathForCurrentUser;
+ (id)storiesArchiveMediaDirectoryPathForUser:(id)arg1;
+ (id)profileAnalyzerDirectory;
+ (id)profileAnalyzerSQLPathForUser:(id)arg1;
+ (id)unsentMessagesDirectory;
+ (id)unsentMessagesSQLPathForUser:(id)arg1;
+ (id)unsentMessagesPlistPath;
+ (id)downloadsDirectory;
+ (id)downloadsSQLPath;
+ (id)downloadsMediaDirectory;
+ (id)vaultDirectory;
+ (id)vaultSQLPath;
+ (id)vaultMediaDirectory;
+ (id)vaultThumbnailsDirectory;
+ (id)storiesSeenMediaIdsFilePath;

@end
