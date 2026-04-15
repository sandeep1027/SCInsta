@interface IGDirectShareSheetAnalyticsLogger : NSObject <NSObject>

@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NSString * _analyticsModule;
    long long _mediaType;
    NSString * _sendType;
    NSString * _requestId;
    NSString * _entryPoint;
    NSString * _sessionId;
    NSString * _mediaId;
    IGDirectThreadService * _threadService;
    id<IGAnalyticsEventLoggingProtocol> _analyticsLogger;
    long long _sheetType;
    NSString * _rankingInfoToken;
    long long _recipientLoggingEntryPoint;
    NSString * _mediaSource;
    NSString * _creationInterface;
    NSString * _mediaAuthorId;
    BOOL _hasLoggedE2EEFiltering;
    NSString * _senderUserId;
    _TtC17IGRankingODSSOdin24IGRankingODSSOdinTrainer * _odinTrainer;
    NSMutableSet * _impressedRecipientIds;
    BOOL _hasLoggedComposerType;
    BOOL _isOriginalOrder;
}

- (id)initWithAnalyticsModule:(id)arg1 requestId:(id)arg2 mediaType:(long long)arg3 mediaId:(id)arg4 entryPoint:(id)arg5 sendType:(id)arg6 shareSheetSessionId:(id)arg7 threadService:(id)arg8 analyticsLogger:(id)arg9 sheetType:(long long)arg10 rankingInfoToken:(id)arg11 recipientLoggingEntryPoint:(long long)arg12 mediaSource:(id)arg13 creationInterface:(id)arg14 mediaAuthorId:(id)arg15 senderUserId:(id)arg16 odinTrainer:(id)arg17;
- (long long)_convertToCheckpointEnum:(long long)arg1;
- (void)_logSuggestedEligibleRecipants:(id)arg1 shareSheetState:(long long)arg2 checkpoint:(long long)arg3;
- (void)impressionManager:(id)arg1 willLogImpression:(id)arg2;
- (void)impressionManager:(id)arg1 willLogClick:(id)arg2;
- (void)impressionManager:(id)arg1 willLogClickSessionEnd:(id)arg2 clickSessionDurationMs:(unsigned long long)arg3;
- (void).cxx_destruct;

@end
