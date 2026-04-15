#import "TweakSettings.h"
#import "../InstagramHeaders.h"
#import "../Features/StoriesAndMessages/HiddenChatsManager.h"
#import "../Features/StoriesAndMessages/SCIHiddenChatListViewController.h"
#import "../Features/StoriesAndMessages/SCITypingExclusionsViewController.h"
#import "../Features/StoriesAndMessages/SCISeenReceiptsManager.h"
#import "../Features/StoriesAndMessages/SCISeenReceiptsViewController.h"
#import "../Features/StoriesAndMessages/SCIUnsentMessagesLogViewController.h"
#import "../Features/StoriesAndMessages/SCIStoriesArchiveViewController.h"
#import "../Features/StoriesAndMessages/SCIMarkSeenUsersViewController.h"
#import "../Features/General/SCIShareBlocklistViewController.h"

@implementation SCITweakSettings

// MARK: - Sections

///
/// This returns an array of sections, with each section consisting of a dictionary
///
/// `"title"`: The section title (leave blank for no title)
///
/// `"rows"`: An array of **SCISetting** classes, potentially containing a "navigationCellWithTitle" initializer to allow for nested setting pages.
///
/// `"footer`: The section footer (leave blank for no footer)

+ (NSArray *)sections {
    return @[
        @{
            @"header": @"",
            @"rows": @[
                [SCISetting linkCellWithTitle:@"Donate" subtitle:@"Consider donating to support this tweak's development!" icon:[SCISymbol symbolWithName:@"heart.circle.fill" color:[UIColor systemPinkColor] size:20.0] url:@"https://ko-fi.com/SoCuul"]
            ]
        },
        @{
            @"header": @"",
            @"rows": @[
                [SCISetting navigationCellWithTitle:@"General"
                                           subtitle:@""
                                               icon:[SCISymbol symbolWithName:@"gear"]
                                        navSections:@[@{
                                            @"header": @"",
                                            @"rows": @[
                                                [SCISetting switchCellWithTitle:@"Hide ads" subtitle:@"Removes all ads from the Instagram app" defaultsKey:@"hide_ads"],
                                                [SCISetting switchCellWithTitle:@"Hide Meta AI" subtitle:@"Hides the meta ai buttons/functionality within the app" defaultsKey:@"hide_meta_ai"],
                                                [SCISetting switchCellWithTitle:@"Hide share recipients" subtitle:@"Hides specific users from appearing in Instagram\u2019s share and DM recipient lists" defaultsKey:@"hide_share_recipients"],
                                                [SCISetting buttonCellWithTitle:@"Manage hidden recipients" subtitle:@"Add or remove usernames from the blocklist" icon:[SCISymbol symbolWithName:@"person.crop.circle.badge.minus"] action:^{
                                                    SCIShareBlocklistViewController *vc = [[SCIShareBlocklistViewController alloc] initWithStyle:UITableViewStyleInsetGrouped];
                                                    UINavigationController *nav = [[UINavigationController alloc] initWithRootViewController:vc];
                                                    [topMostController() presentViewController:nav animated:YES completion:nil];
                                                }],
                                                [SCISetting switchCellWithTitle:@"Copy description" subtitle:@"Copy description text fields by long-pressing on them" defaultsKey:@"copy_description"],
                                                [SCISetting switchCellWithTitle:@"Copy post link" subtitle:@"Long-press (1 second) on any feed post or reel to copy its Instagram URL to the clipboard" defaultsKey:@"copy_post_link"],
                                                [SCISetting switchCellWithTitle:@"Copy bio" subtitle:@"Long-press on someone's bio on their profile page to copy it to the clipboard" defaultsKey:@"copy_bio"],
                                                [SCISetting switchCellWithTitle:@"Copy profile info" subtitle:@"Long-press on a profile header to copy the username, full name, user ID, or profile URL" defaultsKey:@"copy_profile_info"],
                                                [SCISetting switchCellWithTitle:@"Auto-expand captions" subtitle:@"Automatically expands feed post captions so the full text is visible without tapping \"more\"" defaultsKey:@"auto_expand_captions"],
                                                [SCISetting switchCellWithTitle:@"Disable activity status" subtitle:@"Prevents Instagram from sharing your online presence or activity status with others" defaultsKey:@"disable_activity_status"],
                                                [SCISetting switchCellWithTitle:@"Do not save recent searches" subtitle:@"Search bars will no longer save your recent searches" defaultsKey:@"no_recent_searches"],
                                                [SCISetting switchCellWithTitle:@"Use detailed color picker" subtitle:@"Long press on the eyedropper tool in stories to customize the text color more precisely" defaultsKey:@"detailed_color_picker"],
                                                [SCISetting switchCellWithTitle:@"Enable liquid glass buttons" subtitle:@"Enables experimental liquid glass buttons within the app" defaultsKey:@"liquid_glass_buttons" requiresRestart:YES],
                                                [SCISetting switchCellWithTitle:@"Enable liquid glass surfaces" subtitle:@"Enables liquid glass for other elements, such as menus" defaultsKey:@"liquid_glass_surfaces" requiresRestart:YES],
                                                [SCISetting switchCellWithTitle:@"Enable teen app icons" subtitle:@"When enabled, hold down on the Instagram logo to change the app icon" defaultsKey:@"teen_app_icons" requiresRestart:YES]
                                            ]
                                        },
                                        @{
                                            @"header": @"Notes",
                                            @"rows": @[
                                                [SCISetting switchCellWithTitle:@"Hide notes tray" subtitle:@"Hides the notes tray in the dm inbox" defaultsKey:@"hide_notes_tray"],
                                                [SCISetting switchCellWithTitle:@"Hide friends map" subtitle:@"Hides the friends map icon in the notes tray" defaultsKey:@"hide_friends_map"],
                                                [SCISetting switchCellWithTitle:@"Enable note theming" subtitle:@"Enables the ability to use the notes theme picker" defaultsKey:@"enable_notes_customization"],
                                                [SCISetting switchCellWithTitle:@"Custom note themes" subtitle:@"Provides an option to set custom emojis and background/text colors" defaultsKey:@"custom_note_themes"],
                                            ]
                                        },
                                        @{
                                            @"header": @"Focus/distractions",
                                            @"rows": @[
                                                [SCISetting switchCellWithTitle:@"No suggested users" subtitle:@"Hides all suggested users for you to follow, outside your feed" defaultsKey:@"no_suggested_users"],
                                                [SCISetting switchCellWithTitle:@"No suggested users in search" subtitle:@"Hides suggested accounts shown in the search bar (\"More suggestions\", typeahead, and search results)" defaultsKey:@"no_suggested_users_search"],
                                                [SCISetting switchCellWithTitle:@"No suggested chats" subtitle:@"Hides the suggested broadcast channels in direct messages" defaultsKey:@"no_suggested_chats"],
                                                [SCISetting switchCellWithTitle:@"Hide explore posts grid" subtitle:@"Hides the grid of suggested posts on the explore/search tab" defaultsKey:@"hide_explore_grid"],
                                                [SCISetting switchCellWithTitle:@"Hide trending searches" subtitle:@"Hides the trending searches under the explore search bar" defaultsKey:@"hide_trending_searches"],
                                                [SCISetting switchCellWithTitle:@"Hide blocked users list" subtitle:@"Locks Settings \u2192 Blocked Users behind Face ID / Touch ID so others can't see who you've blocked" defaultsKey:@"sci_hide_blocked_users"],
                                                [SCISetting switchCellWithTitle:@"Hide restricted users list" subtitle:@"Locks Settings \u2192 Restricted Accounts behind Face ID / Touch ID so others can't see who you've restricted" defaultsKey:@"sci_hide_restricted_users"],
                                            ]
                                        }]
                ],
                [SCISetting navigationCellWithTitle:@"Feed"
                                           subtitle:@""
                                               icon:[SCISymbol symbolWithName:@"rectangle.stack"]
                                        navSections:@[@{
                                            @"header": @"",
                                            @"rows": @[
                                                [SCISetting switchCellWithTitle:@"Hide stories tray" subtitle:@"Hides the story tray at the top and within your feed" defaultsKey:@"hide_stories_tray"],
                                                [SCISetting switchCellWithTitle:@"Hide entire feed" subtitle:@"Removes all content from your home feed, including posts" defaultsKey:@"hide_entire_feed"],
                                                [SCISetting switchCellWithTitle:@"No suggested posts" subtitle:@"Removes suggested posts from your feed" defaultsKey:@"no_suggested_post"],
                                                [SCISetting switchCellWithTitle:@"No suggested for you" subtitle:@"Hides suggested accounts for you to follow" defaultsKey:@"no_suggested_account"],
                                                [SCISetting switchCellWithTitle:@"No suggested reels" subtitle:@"Hides suggested reels to watch" defaultsKey:@"no_suggested_reels"],
                                                [SCISetting switchCellWithTitle:@"No suggested threads posts" subtitle:@"Hides suggested threads posts" defaultsKey:@"no_suggested_threads"],
                                                [SCISetting switchCellWithTitle:@"Disable video autoplay" subtitle:@"Prevents videos on your feed from playing automatically" defaultsKey:@"disable_feed_autoplay"],
                                                [SCISetting switchCellWithTitle:@"Pinch to zoom" subtitle:@"Pinch to zoom in on feed photos and reel thumbnails" defaultsKey:@"pinch_to_zoom_feed"]
                                            ]
                                        },
                                        @{
                                            @"header": @"Comments",
                                            @"rows": @[
                                                [SCISetting switchCellWithTitle:@"Copy comments" subtitle:@"Long-press (0.5 s) on a comment to copy its text to the clipboard" defaultsKey:@"copy_comments"],
                                                [SCISetting switchCellWithTitle:@"Open GIF URL from comments" subtitle:@"Long-press on a GIF/sticker in comments to open or copy its GIPHY URL" defaultsKey:@"open_comments_gif_url"],
                                            ]
                                        },
                                        @{
                                            @"header": @"Date format",
                                            @"footer": @"Overrides Instagram\u2019s relative timestamps (e.g. \u201c2 hours ago\u201d) with a custom format. Uses NSDateFormatter format strings, e.g. \u201cMMM d, yyyy \u2022 HH:mm\u201d.",
                                            @"rows": @[
                                                [SCISetting switchCellWithTitle:@"Custom date format" subtitle:@"Replace relative timestamps with a fixed date format" defaultsKey:@"feed_date_format_enabled"],
                                                [SCISetting buttonCellWithTitle:@"Date format string" subtitle:@"Tap to set NSDateFormatter format string" icon:[SCISymbol symbolWithName:@"calendar.badge.clock"] action:^{
                                                    UIAlertController *ac = [UIAlertController alertControllerWithTitle:@"Date Format" message:@"Enter an NSDateFormatter format string (e.g. MMM d, yyyy \u2022 HH:mm)" preferredStyle:UIAlertControllerStyleAlert];
                                                    [ac addTextFieldWithConfigurationHandler:^(UITextField *tf) {
                                                        tf.placeholder = @"MMM d, yyyy \u2022 HH:mm";
                                                        tf.text = [[NSUserDefaults standardUserDefaults] stringForKey:@"feed_date_format_string"];
                                                    }];
                                                    [ac addAction:[UIAlertAction actionWithTitle:@"Save" style:UIAlertActionStyleDefault handler:^(UIAlertAction *a) {
                                                        NSString *val = ac.textFields.firstObject.text;
                                                        if (val.length) [[NSUserDefaults standardUserDefaults] setObject:val forKey:@"feed_date_format_string"];
                                                    }]];
                                                    [ac addAction:[UIAlertAction actionWithTitle:@"Cancel" style:UIAlertActionStyleCancel handler:nil]];
                                                    [topMostController() presentViewController:ac animated:YES completion:nil];
                                                }],
                                            ]
                                        },
                                        @{
                                            @"header": @"Feed header button",
                                            @"footer": @"Adds a shortcut button to the Instagram feed header.",
                                            @"rows": @[
                                                [SCISetting switchCellWithTitle:@"Show header shortcut button" subtitle:@"Adds a quick-access button to the top of your feed" defaultsKey:@"feed_header_button"],
                                                [SCISetting menuCellWithTitle:@"Button action" subtitle:@"What the button opens" menu:[self menus][@"feed_header_btn_action"]],
                                            ]
                                        }]
                ],
                [SCISetting navigationCellWithTitle:@"Reels"
                                           subtitle:@""
                                               icon:[SCISymbol symbolWithName:@"film.stack"]
                                        navSections:@[@{
                                            @"header": @"",
                                            @"rows": @[
                                                [SCISetting menuCellWithTitle:@"Tap Controls" subtitle:@"Change what happens when you tap on a reel" menu:[self menus][@"reels_tap_control"]],
                                                [SCISetting switchCellWithTitle:@"Always show progress scrubber" subtitle:@"Forces the progress bar to appear on every reel" defaultsKey:@"reels_show_scrubber"],
                                                [SCISetting switchCellWithTitle:@"Disable auto-unmuting reels" subtitle:@"Prevents reels from unmuting when the volume/silent button is pressed" defaultsKey:@"disable_auto_unmuting_reels" requiresRestart:YES],
                                                [SCISetting switchCellWithTitle:@"Confirm reel refresh" subtitle:@"Shows an alert when you trigger a reels refresh" defaultsKey:@"refresh_reel_confirm"],
                                                [SCISetting switchCellWithTitle:@"View locked/restricted reels" subtitle:@"Bypasses age-gate and locked reel overlays so they play automatically" defaultsKey:@"view_locked_reels"],
                                            ]
                                        },
                                        @{
                                            @"header": @"Hiding",
                                            @"rows": @[
                                                [SCISetting switchCellWithTitle:@"Hide reels header" subtitle:@"Hides the top navigation bar when watching reels" defaultsKey:@"hide_reels_header"],
                                                [SCISetting switchCellWithTitle:@"Hide reels blend button" subtitle:@"Hides the button in DMs to open a reels blend" defaultsKey:@"hide_reels_blend"]
                                            ]
                                        },
                                        @{
                                            @"header": @"Limits",
                                            @"rows": @[
                                                [SCISetting switchCellWithTitle:@"Disable scrolling reels" subtitle:@"Prevents reels from being scrolled to the next video" defaultsKey:@"disable_scrolling_reels" requiresRestart:YES],
                                                [SCISetting switchCellWithTitle:@"Prevent doom scrolling" subtitle:@"Limits the amount of reels available to scroll at any given time, and prevents refreshing" defaultsKey:@"prevent_doom_scrolling"],
                                                [SCISetting stepperCellWithTitle:@"Doom scrolling limit" subtitle:@"Only loads %@ %@" defaultsKey:@"doom_scrolling_reel_count" min:1 max:100 step:1 label:@"reels" singularLabel:@"reel"]
                                            ]
                                        }]
                ],
                [SCISetting navigationCellWithTitle:@"Saving"
                                           subtitle:@""
                                               icon:[SCISymbol symbolWithName:@"tray.and.arrow.down"]
                                        navSections:@[@{
                                            @"header": @"",
                                            @"rows": @[
                                                [SCISetting switchCellWithTitle:@"Download feed posts" subtitle:@"Long-press with finger(s) to download posts in the home tab" defaultsKey:@"dw_feed_posts"],
                                                [SCISetting switchCellWithTitle:@"Download all carousel images" subtitle:@"When long-pressing a multi-photo post, ask to download every image at once" defaultsKey:@"dw_carousel_all"],
                                                [SCISetting switchCellWithTitle:@"Download reels" subtitle:@"Long-press with finger(s) on a reel to download" defaultsKey:@"dw_reels"],
                                                [SCISetting switchCellWithTitle:@"Download stories" subtitle:@"Long-press with finger(s) while viewing someone's story to download" defaultsKey:@"dw_story"],
                                                [SCISetting switchCellWithTitle:@"Download DM media" subtitle:@"Long-press on a photo or video in a DM conversation to save it" defaultsKey:@"dw_dm_media"],
                                                [SCISetting switchCellWithTitle:@"Save profile picture" subtitle:@"On someone's profile, click their profile picture to enlarge it, then hold to download" defaultsKey:@"save_profile"]
                                            ]
                                        },
                                        @{
                                            @"header": @"Customize gestures",
                                            @"rows": @[
                                                [SCISetting stepperCellWithTitle:@"Finger count for long-press" subtitle:@"Downloads with %@ %@" defaultsKey:@"dw_finger_count" min:1 max:5 step:1 label:@"fingers" singularLabel:@"finger"],
                                                [SCISetting stepperCellWithTitle:@"Long-press hold time" subtitle:@"Press finger(s) for %@ %@" defaultsKey:@"dw_finger_duration" min:0 max:10 step:0.25 label:@"sec" singularLabel:@"sec"]
                                            ]
                                        }]
                ],
                [SCISetting navigationCellWithTitle:@"Stories and messages"
                                           subtitle:@""
                                               icon:[SCISymbol symbolWithName:@"rectangle.portrait.on.rectangle.portrait.angled"]
                                        navSections:@[@{
                                            @"header": @"Messages",
                                            @"rows": @[
                                                [SCISetting switchCellWithTitle:@"Keep deleted messages" subtitle:@"Saves deleted messages in chat conversations" defaultsKey:@"keep_deleted_message"],
                                                [SCISetting switchCellWithTitle:@"Keep unsent messages" subtitle:@"Captures messages that other people unsend before you read them and shows a notification banner with the content" defaultsKey:@"keep_unsent_messages"],
                                                [SCISetting buttonCellWithTitle:@"View unsent messages log" subtitle:@"Browse all captured unsent messages" icon:[SCISymbol symbolWithName:@"envelope.badge"] action:^{
                                                    SCIUnsentMessagesLogViewController *logVC = [[SCIUnsentMessagesLogViewController alloc] init];
                                                    UINavigationController *nav = [[UINavigationController alloc] initWithRootViewController:logVC];
                                                    [topMostController() presentViewController:nav animated:YES completion:nil];
                                                }],
                                                [SCISetting switchCellWithTitle:@"Manually mark messages as seen" subtitle:@"Adds a button to DM threads, which will mark messages as seen" defaultsKey:@"remove_lastseen"],
                                                [SCISetting switchCellWithTitle:@"Disable typing status" subtitle:@"Prevents the typing indicator from being shown to others when you're typing in DMs" defaultsKey:@"disable_typing_status"],
                                                [SCISetting buttonCellWithTitle:@"Typing \u2014 excluded chats" subtitle:@"Chats where typing is still shown even with the global disable on" icon:[SCISymbol symbolWithName:@"text.bubble"] action:^{
                                                    SCITypingExclusionsViewController *vc = [[SCITypingExclusionsViewController alloc] init];
                                                    UINavigationController *nav = [[UINavigationController alloc] initWithRootViewController:vc];
                                                    [topMostController() presentViewController:nav animated:YES completion:nil];
                                                }],
                                                [SCISetting switchCellWithTitle:@"Show edit history" subtitle:@"Adds an \u201cEdit History\u201d option to edited DM messages so you can see previous versions" defaultsKey:@"dm_show_edit_history"],
                                                [SCISetting switchCellWithTitle:@"Open GIF message URL" subtitle:@"Long-press on a GIF in DMs to open or copy its URL" defaultsKey:@"dm_open_gif_url"],
                                            ]
                                        },
                                        @{
                                            @"header": @"Seen receipts",
                                            @"footer": @"Control when DM seen receipts are sent. \u201cSelected\u201d mode: only send to chosen chats. \u201cExcluded\u201d mode: don\u2019t send for chosen chats.",
                                            @"rows": @[
                                                [SCISetting menuCellWithTitle:@"Seen receipts mode" subtitle:@"When to send read receipts" menu:[self menus][@"seen_receipts_mode"]],
                                                [SCISetting buttonCellWithTitle:@"Manage selected chats" subtitle:@"Send seen only to these chats" icon:[SCISymbol symbolWithName:@"checkmark.message"] action:^{
                                                    SCISeenReceiptsViewController *vc = [[SCISeenReceiptsViewController alloc] init];
                                                    vc.listMode = SCISeenReceiptsVCModeSelected;
                                                    UINavigationController *nav = [[UINavigationController alloc] initWithRootViewController:vc];
                                                    [topMostController() presentViewController:nav animated:YES completion:nil];
                                                }],
                                                [SCISetting buttonCellWithTitle:@"Manage excluded chats" subtitle:@"Never send seen to these chats" icon:[SCISymbol symbolWithName:@"xmark.message"] action:^{
                                                    SCISeenReceiptsViewController *vc = [[SCISeenReceiptsViewController alloc] init];
                                                    vc.listMode = SCISeenReceiptsVCModeExcluded;
                                                    UINavigationController *nav = [[UINavigationController alloc] initWithRootViewController:vc];
                                                    [topMostController() presentViewController:nav animated:YES completion:nil];
                                                }],
                                                [SCISetting switchCellWithTitle:@"Send seen on reaction" subtitle:@"Automatically send a seen receipt when you react to a message" defaultsKey:@"seen_receipts_send_on_reaction"],
                                                [SCISetting switchCellWithTitle:@"Send seen on reply" subtitle:@"Automatically send a seen receipt when you reply to a message" defaultsKey:@"seen_receipts_send_on_reply"],
                                            ]
                                        },
                                        @{
                                            @"header": @"Audio",
                                            @"rows": @[
                                                [SCISetting switchCellWithTitle:@"Download audio messages" subtitle:@"Long-press (0.6 s) on a voice/audio DM bubble to download the audio file" defaultsKey:@"dm_download_audio"],
                                                [SCISetting switchCellWithTitle:@"Upload audio files" subtitle:@"Adds an \u201cUpload Audio\u201d button to DM threads to send audio from your Files or Music Library" defaultsKey:@"dm_upload_audio"],
                                            ]
                                        },
                                        @{
                                            @"header": @"Hidden chats",
                                            @"footer": @"Enable hidden chats, then tap \"Manage Hidden Chats\" to choose which conversations to hide. Hidden chats disappear from your DM inbox until you uncheck them.",
                                            @"rows": @[
                                                [SCISetting switchCellWithTitle:@"Enable hidden chats" subtitle:@"Hide selected chats from your DM inbox" defaultsKey:SCI_HIDDEN_CHATS_ON_KEY],
                                                [SCISetting buttonCellWithTitle:@"Manage hidden chats" subtitle:@"Select which chats to hide or unhide" icon:[SCISymbol symbolWithName:@"eye.slash"] action:^{
                                                    SCIHiddenChatListViewController *listVC = [[SCIHiddenChatListViewController alloc] init];
                                                    UINavigationController *nav = [[UINavigationController alloc] initWithRootViewController:listVC];
                                                    [topMostController() presentViewController:nav animated:YES completion:nil];
                                                }],
                                                [SCISetting switchCellWithTitle:@"Fully hide notifications" subtitle:@"Completely suppress notifications from hidden chats. When OFF, shows a generic \"New message\" notification without revealing the sender" defaultsKey:SCI_HIDE_NOTIF_KEY],
                                            ]
                                        },
                                        @{
                                            @"header": @"Visual messages & stories",
                                            @"rows": @[
                                                [SCISetting switchCellWithTitle:@"Unlimited replay of visual messages" subtitle:@"Replays direct visual messages normal/once stories unlimited times (toggle with image check icon)" defaultsKey:@"unlimited_replay"],
                                                [SCISetting switchCellWithTitle:@"Disable view-once limitations" subtitle:@"Makes view-once messages behave like normal visual messages (loopable/pauseable)" defaultsKey:@"disable_view_once_limitations"],
                                                [SCISetting switchCellWithTitle:@"Disable screenshot detection" subtitle:@"Removes the screenshot-prevention features for visual messages in DMs" defaultsKey:@"remove_screenshot_alert"],
                                                [SCISetting switchCellWithTitle:@"Disable story seen receipt" subtitle:@"Hides the notification for others when you view their story" defaultsKey:@"no_seen_receipt"],
                                                [SCISetting switchCellWithTitle:@"Disable instants creation" subtitle:@"Hides the functionality to create/send instants" defaultsKey:@"disable_instants_creation" requiresRestart:YES]
                                            ]
                                        }]
                ],
                [SCISetting navigationCellWithTitle:@"Stories"
                                           subtitle:@""
                                               icon:[SCISymbol symbolWithName:@"play.square.stack"]
                                        navSections:@[@{
                                            @"header": @"Archive",
                                            @"footer": @"SCInsta captures viewer data each time you open a story\u2019s viewer list. Data is stored locally on device.",
                                            @"rows": @[
                                                [SCISetting buttonCellWithTitle:@"Stories archive" subtitle:@"Browse captured story viewers" icon:[SCISymbol symbolWithName:@"archivebox"] action:^{
                                                    SCIStoriesArchiveViewController *vc = [[SCIStoriesArchiveViewController alloc] init];
                                                    UINavigationController *nav = [[UINavigationController alloc] initWithRootViewController:vc];
                                                    [topMostController() presentViewController:nav animated:YES completion:nil];
                                                }],
                                            ]
                                        },
                                        @{
                                            @"header": @"Mark seen",
                                            @"footer": @"Override the global \u201cDisable story seen receipt\u201d toggle for specific accounts.",
                                            @"rows": @[
                                                [SCISetting buttonCellWithTitle:@"Per-user seen control" subtitle:@"Choose accounts that always or never receive a seen receipt" icon:[SCISymbol symbolWithName:@"person.2"] action:^{
                                                    SCIMarkSeenUsersViewController *vc = [[SCIMarkSeenUsersViewController alloc] init];
                                                    UINavigationController *nav = [[UINavigationController alloc] initWithRootViewController:vc];
                                                    [topMostController() presentViewController:nav animated:YES completion:nil];
                                                }],
                                            ]
                                        }]
                ],
                [SCISetting navigationCellWithTitle:@"Navigation"
                                           subtitle:@""
                                               icon:[SCISymbol symbolWithName:@"hand.draw.fill"]
                                        navSections:@[@{
                                            @"header": @"",
                                            @"rows": @[
                                                [SCISetting menuCellWithTitle:@"Icon order" subtitle:@"The order of the icons on the bottom navigation bar" menu:[self menus][@"nav_icon_ordering"]],
                                                [SCISetting menuCellWithTitle:@"Swipe between tabs" subtitle:@"Lets you swipe to switch between navigation bar tabs" menu:[self menus][@"swipe_nav_tabs"]],
                                            ]
                                        },
                                        @{
                                            @"header": @"Hiding tabs",
                                            @"rows": @[
                                                [SCISetting switchCellWithTitle:@"Hide feed tab" subtitle:@"Hides the feed/home tab on the bottom navigation bar" defaultsKey:@"hide_feed_tab" requiresRestart:YES],
                                                [SCISetting switchCellWithTitle:@"Hide explore tab" subtitle:@"Hides the explore/search tab on the bottom navigation bar" defaultsKey:@"hide_explore_tab" requiresRestart:YES],
                                                [SCISetting switchCellWithTitle:@"Hide messages tab" subtitle:@"Hides the direct messages tab on the bottom navigation bar" defaultsKey:@"hide_messages_tab" requiresRestart:YES],
                                                [SCISetting switchCellWithTitle:@"Hide reels tab" subtitle:@"Hides the reels tab on the bottom navigation bar" defaultsKey:@"hide_reels_tab" requiresRestart:YES],
                                                [SCISetting switchCellWithTitle:@"Hide create tab" subtitle:@"Hides the create tab on the bottom navigation bar" defaultsKey:@"hide_create_tab" requiresRestart:YES]
                                            ]
                                        }]
                ],
                [SCISetting navigationCellWithTitle:@"Confirm actions"
                                           subtitle:@""
                                               icon:[SCISymbol symbolWithName:@"checkmark"]
                                        navSections:@[@{
                                            @"header": @"",
                                            @"rows": @[
                                                [SCISetting switchCellWithTitle:@"Confirm like: Posts/Stories" subtitle:@"Shows an alert when you click the like button on posts or stories to confirm the like" defaultsKey:@"like_confirm"],
                                                [SCISetting switchCellWithTitle:@"Confirm like: Reels" subtitle:@"Shows an alert when you click the like button on reels to confirm the like" defaultsKey:@"like_confirm_reels"]
                                            ]
                                        },
                                        @{
                                            @"header": @"",
                                            @"rows": @[
                                                [SCISetting switchCellWithTitle:@"Confirm follow" subtitle:@"Shows an alert when you click the follow button to confirm the follow" defaultsKey:@"follow_confirm"],
                                                [SCISetting switchCellWithTitle:@"Confirm unfollow" subtitle:@"Shows an alert when you click the unfollow button to confirm" defaultsKey:@"unfollow_confirm"],
                                                [SCISetting switchCellWithTitle:@"Confirm repost" subtitle:@"Shows an alert when you click the repost button to confirm before resposting" defaultsKey:@"repost_confirm"],
                                                [SCISetting switchCellWithTitle:@"Confirm call" subtitle:@"Shows an alert when you click the audio/video call button to confirm before calling" defaultsKey:@"call_confirm"],
                                                [SCISetting switchCellWithTitle:@"Confirm voice messages" subtitle:@"Shows an alert to confirm before sending a voice message" defaultsKey:@"voice_message_confirm"],
                                                [SCISetting switchCellWithTitle:@"Confirm follow requests" subtitle:@"Shows an alert when you accept/decline a follow request" defaultsKey:@"follow_request_confirm"],
                                                [SCISetting switchCellWithTitle:@"Confirm shh mode" subtitle:@"Shows an alert to confirm before toggling disappearing messages" defaultsKey:@"shh_mode_confirm"],
                                                [SCISetting switchCellWithTitle:@"Confirm posting comment" subtitle:@"Shows an alert when you click the post comment button to confirm" defaultsKey:@"post_comment_confirm"],
                                                [SCISetting switchCellWithTitle:@"Confirm changing theme" subtitle:@"Shows an alert when you change a chat theme to confirm" defaultsKey:@"change_direct_theme_confirm"],
                                                [SCISetting switchCellWithTitle:@"Confirm sticker interaction" subtitle:@"Shows an alert when you click a sticker on someone's story to confirm the action" defaultsKey:@"sticker_interact_confirm"]
                                            ]
                                        },
                                        @{
                                            @"header": @"Direct messages",
                                            @"rows": @[
                                                [SCISetting switchCellWithTitle:@"Confirm double-tap heart" subtitle:@"Shows a confirmation dialog before sending a heart reaction via double-tap in DMs" defaultsKey:@"dm_doubletap_confirm"],
                                                [SCISetting switchCellWithTitle:@"Confirm emoji reaction" subtitle:@"Shows a confirmation dialog before sending an emoji reaction to a DM message" defaultsKey:@"dm_msg_reaction_confirm"],
                                                [SCISetting switchCellWithTitle:@"Confirm create group DM" subtitle:@"Shows an alert before creating a new group DM from the share sheet" defaultsKey:@"dm_create_group_confirm"]
                                            ]
                                        }]
                ]
            ]
        },
        @{
            @"header": @"",
            @"rows": @[
                // [SCISetting navigationCellWithTitle:@"Experimental"
                //                            subtitle:@""
                //                                icon:[SCISymbol symbolWithName:@"testtube.2"]
                //                         navSections:@[@{
                //                             @"header": @"Warning",
                //                             @"footer": @"These features are unstable and cause the Instagram app to crash unexpectedly.\n\nUse at your own risk!"
                //                         },
                //                         @{
                //                             @"header": @"",
                //                             @"rows": @[

                //                             ]
                //                         }
                //                         ]
                // ],
                [SCISetting navigationCellWithTitle:@"Debug"
                                           subtitle:@""
                                               icon:[SCISymbol symbolWithName:@"ladybug"]
                                        navSections:@[@{
                                            @"header": @"FLEX",
                                            @"rows": @[
                                                [SCISetting switchCellWithTitle:@"Enable FLEX gesture" subtitle:@"Allows you to hold 5 fingers on the screen to open the FLEX explorer" defaultsKey:@"flex_instagram"],
                                                [SCISetting switchCellWithTitle:@"Open FLEX on app launch" subtitle:@"Automatically opens the FLEX explorer when the app launches" defaultsKey:@"flex_app_launch"],
                                                [SCISetting switchCellWithTitle:@"Open FLEX on app focus" subtitle:@"Automatically opens the FLEX explorer when the app is focused" defaultsKey:@"flex_app_start"]
                                            ]
                                        },
                                        @{
                                            @"header": @"SCInsta",
                                            @"rows": @[
                                                [SCISetting switchCellWithTitle:@"Enable tweak settings quick-access" subtitle:@"Allows you to hold on the home tab to open the SCInsta settings" defaultsKey:@"settings_shortcut" requiresRestart:YES],
                                                [SCISetting switchCellWithTitle:@"Show tweak settings on app launch" subtitle:@"Automatically opens the SCInsta settings when the app launches" defaultsKey:@"tweak_settings_app_launch"],
                                                [SCISetting buttonCellWithTitle:@"Reset onboarding completion state"
                                                                           subtitle:@""
                                                                               icon:nil
                                                                             action:^(void) { [[NSUserDefaults standardUserDefaults] removeObjectForKey:@"SCInstaFirstRun"]; [SCIUtils showRestartConfirmation];}
                                                ],
                                            ]
                                        },
                                        @{
                                            @"header": @"Instagram",
                                            @"rows": @[
                                                [SCISetting switchCellWithTitle:@"Disable safe mode" subtitle:@"Makes Instagram not reset settings after subsequent crashes (at your own risk)" defaultsKey:@"disable_safe_mode"]
                                            ]
                                        },
                                        @{
                                            @"header": @"_ Example",
                                            @"rows": @[
                                                [SCISetting staticCellWithTitle:@"Static Cell" subtitle:@"" icon:[SCISymbol symbolWithName:@"tablecells"]],
                                                [SCISetting switchCellWithTitle:@"Switch Cell" subtitle:@"Tap the switch" defaultsKey:@"test_switch_cell"],
                                                [SCISetting switchCellWithTitle:@"Switch Cell (Restart)" subtitle:@"Tap the switch" defaultsKey:@"test_switch_cell_restart" requiresRestart:YES],
                                                [SCISetting stepperCellWithTitle:@"Stepper cell" subtitle:@"I have %@%@" defaultsKey:@"test_stepper_cell" min:-10 max:1000 step:5.5 label:@"$" singularLabel:@"$"],
                                                [SCISetting linkCellWithTitle:@"Link Cell" subtitle:@"Using icon" icon:[SCISymbol symbolWithName:@"link" color:[UIColor systemTealColor] size:20.0] url:@"https://google.com"],
                                                [SCISetting linkCellWithTitle:@"Link Cell" subtitle:@"Using image" imageUrl:@"https://i.imgur.com/c9CbytZ.png" url:@"https://google.com"],
                                                [SCISetting buttonCellWithTitle:@"Button Cell"
                                                                           subtitle:@""
                                                                               icon:[SCISymbol symbolWithName:@"oval.inset.filled"]
                                                                             action:^(void) { [SCIUtils showConfirmation:^(void){}]; }
                                                ],
                                                [SCISetting menuCellWithTitle:@"Menu Cell" subtitle:@"Change the value on the right" menu:[self menus][@"test"]],
                                                [SCISetting navigationCellWithTitle:@"Navigation Cell"
                                                                           subtitle:@""
                                                                               icon:[SCISymbol symbolWithName:@"rectangle.stack"]
                                                                        navSections:@[@{
                                                                            @"header": @"",
                                                                            @"rows": @[]
                                                                        }]
                                                ]
                                            ],
                                            @"footer": @"_ Example"
                                        }
                                        ]
                ]
            ]
        },
        @{
            @"header": @"Credits",
            @"rows": @[
                [SCISetting linkCellWithTitle:@"Developer" subtitle:@"SoCuul" imageUrl:@"https://i.imgur.com/c9CbytZ.png" url:@"https://socuul.dev"],
                [SCISetting linkCellWithTitle:@"View Repo" subtitle:@"View the tweak's source code on GitHub" imageUrl:@"https://i.imgur.com/BBUNzeP.png" url:@"https://github.com/SoCuul/SCInsta"]
            ],
            @"footer": [NSString stringWithFormat:@"SCInsta %@\n\nInstagram v%@", SCIVersionString, [SCIUtils IGVersionString]]
        }
    ];
}


// MARK: - Title

///
/// This is the title displayed on the initial settings page view controller
///

+ (NSString *)title {
    return @"SCInsta Settings";
}


// MARK: - Menus

///
/// This returns a dictionary where each key corresponds to a certain menu that can be displayed.
/// Each "propertyList"  item is an NSDictionary containing the following items:
///
/// `"defaultsKey"`: The key to save the selected value under in NSUserDefaults
///
/// `"value"`: A unique string corresponding to the menu item which is selected
///
/// `"requiresRestart"`: (optional) Causes a popup to appear detailing you have to restart to use these features
///

#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wundeclared-selector"

+ (NSDictionary *)menus {
    return @{
        @"reels_tap_control": [UIMenu menuWithChildren:@[
            [UICommand commandWithTitle:@"Default"
                                    image:nil
                                    action:@selector(menuChanged:)
                            propertyList:@{
                                @"defaultsKey": @"reels_tap_control",
                                @"value": @"default",
                                @"requiresRestart": @YES
                            }
            ],
            [UIMenu menuWithTitle:@""
                            image:nil
                        identifier:nil
                            options:UIMenuOptionsDisplayInline
                            children:@[
                                [UICommand commandWithTitle:@"Pause/Play"
                                                        image:nil
                                                        action:@selector(menuChanged:)
                                                propertyList:@{
                                                    @"defaultsKey": @"reels_tap_control",
                                                    @"value": @"pause",
                                                    @"requiresRestart": @YES
                                                }
                                ],
                                [UICommand commandWithTitle:@"Mute/Unmute"
                                                        image:nil
                                                        action:@selector(menuChanged:)
                                                propertyList:@{
                                                    @"defaultsKey": @"reels_tap_control",
                                                    @"value": @"mute",
                                                    @"requiresRestart": @YES
                                                }
                                ]
                            ]
            ]
        ]],

        @"nav_icon_ordering": [UIMenu menuWithChildren:@[
            [UICommand commandWithTitle:@"Default"
                                    image:nil
                                    action:@selector(menuChanged:)
                            propertyList:@{
                                @"defaultsKey": @"nav_icon_ordering",
                                @"value": @"default",
                                @"requiresRestart": @YES
                            }
            ],
            [UIMenu menuWithTitle:@""
                            image:nil
                        identifier:nil
                            options:UIMenuOptionsDisplayInline
                            children:@[
                                [UICommand commandWithTitle:@"Classic"
                                                        image:nil
                                                        action:@selector(menuChanged:)
                                                propertyList:@{
                                                    @"defaultsKey": @"nav_icon_ordering",
                                                    @"value": @"classic",
                                                    @"requiresRestart": @YES
                                                }
                                ],
                                [UICommand commandWithTitle:@"Standard"
                                                        image:nil
                                                        action:@selector(menuChanged:)
                                                propertyList:@{
                                                    @"defaultsKey": @"nav_icon_ordering",
                                                    @"value": @"standard",
                                                    @"requiresRestart": @YES
                                                }
                                ],
                                [UICommand commandWithTitle:@"Alternate"
                                                        image:nil
                                                        action:@selector(menuChanged:)
                                                propertyList:@{
                                                    @"defaultsKey": @"nav_icon_ordering",
                                                    @"value": @"alternate",
                                                    @"requiresRestart": @YES
                                                }
                                ]
                            ]
            ]
        ]],
        @"swipe_nav_tabs": [UIMenu menuWithChildren:@[
            [UICommand commandWithTitle:@"Default"
                                    image:nil
                                    action:@selector(menuChanged:)
                            propertyList:@{
                                @"defaultsKey": @"swipe_nav_tabs",
                                @"value": @"default",
                                @"requiresRestart": @YES
                            }
            ],
            [UIMenu menuWithTitle:@""
                            image:nil
                        identifier:nil
                            options:UIMenuOptionsDisplayInline
                            children:@[
                                [UICommand commandWithTitle:@"Enabled"
                                                        image:nil
                                                        action:@selector(menuChanged:)
                                                propertyList:@{
                                                    @"defaultsKey": @"swipe_nav_tabs",
                                                    @"value": @"enabled",
                                                    @"requiresRestart": @YES
                                                }
                                ],
                                [UICommand commandWithTitle:@"Disabled"
                                                        image:nil
                                                        action:@selector(menuChanged:)
                                                propertyList:@{
                                                    @"defaultsKey": @"swipe_nav_tabs",
                                                    @"value": @"disabled",
                                                    @"requiresRestart": @YES
                                                }
                                ]
                            ]
            ]
        ]],

        @"feed_header_btn_action": [UIMenu menuWithChildren:@[
            [UIMenu menuWithTitle:@""
                            image:nil
                        identifier:nil
                            options:UIMenuOptionsDisplayInline
                            children:@[
                                [UICommand commandWithTitle:@"SCInsta Settings"
                                                        image:[UIImage systemImageNamed:@"gearshape"]
                                                        action:@selector(menuChanged:)
                                                propertyList:@{
                                                    @"defaultsKey": @"feed_header_button_action",
                                                    @"value": @"settings"
                                                }
                                ],
                                [UICommand commandWithTitle:@"Downloads Folder"
                                                        image:[UIImage systemImageNamed:@"arrow.down.circle"]
                                                        action:@selector(menuChanged:)
                                                propertyList:@{
                                                    @"defaultsKey": @"feed_header_button_action",
                                                    @"value": @"downloads"
                                                }
                                ],
                                [UICommand commandWithTitle:@"Stories Archive"
                                                        image:[UIImage systemImageNamed:@"archivebox"]
                                                        action:@selector(menuChanged:)
                                                propertyList:@{
                                                    @"defaultsKey": @"feed_header_button_action",
                                                    @"value": @"stories_archive"
                                                }
                                ],
                                [UICommand commandWithTitle:@"Unsent Messages Log"
                                                        image:[UIImage systemImageNamed:@"envelope.badge"]
                                                        action:@selector(menuChanged:)
                                                propertyList:@{
                                                    @"defaultsKey": @"feed_header_button_action",
                                                    @"value": @"unsent_messages"
                                                }
                                ]
                            ]
            ]
        ]],

        @"seen_receipts_mode": [UIMenu menuWithChildren:@[
            [UIMenu menuWithTitle:@""
                            image:nil
                        identifier:nil
                            options:UIMenuOptionsDisplayInline
                            children:@[
                                [UICommand commandWithTitle:@"All chats"
                                                        image:[UIImage systemImageNamed:@"checkmark.seal"]
                                                        action:@selector(menuChanged:)
                                                propertyList:@{
                                                    @"defaultsKey": @"seen_receipts_mode",
                                                    @"value": @"0"
                                                }
                                ],
                                [UICommand commandWithTitle:@"Selected chats only"
                                                        image:[UIImage systemImageNamed:@"checkmark.message"]
                                                        action:@selector(menuChanged:)
                                                propertyList:@{
                                                    @"defaultsKey": @"seen_receipts_mode",
                                                    @"value": @"1"
                                                }
                                ],
                                [UICommand commandWithTitle:@"All except excluded"
                                                        image:[UIImage systemImageNamed:@"xmark.message"]
                                                        action:@selector(menuChanged:)
                                                propertyList:@{
                                                    @"defaultsKey": @"seen_receipts_mode",
                                                    @"value": @"2"
                                                }
                                ]
                            ]
            ]
        ]],

        @"test": [UIMenu menuWithChildren:@[
            [UIMenu menuWithTitle:@""
                            image:nil
                        identifier:nil
                            options:UIMenuOptionsDisplayInline
                            children:@[
                                [UICommand commandWithTitle:@"ABC"
                                                        image:nil
                                                        action:@selector(menuChanged:)
                                                propertyList:@{
                                                    @"defaultsKey": @"test_menu_cell",
                                                    @"value": @"abc"
                                                }
                                ],
                                [UICommand commandWithTitle:@"123"
                                                        image:nil
                                                        action:@selector(menuChanged:)
                                                propertyList:@{
                                                    @"defaultsKey": @"test_menu_cell",
                                                    @"value": @"123"
                                                }
                                ]
                            ]
            ],
            [UICommand commandWithTitle:@"Requires restart"
                                  image:nil
                                 action:@selector(menuChanged:)
                           propertyList:@{
                               @"defaultsKey": @"test_menu_cell",
                               @"value": @"requires_restart",
                               @"requiresRestart": @YES
                           }
            ],
        ]]
    };
}

#pragma clang diagnostic pop

@end
