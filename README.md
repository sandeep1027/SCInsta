# SCInsta
A feature-rich tweak for Instagram on iOS!\
`Version v1.1.1` | `Tested on Instagram 425.0.0`

---

> [!NOTE]
> ⚙️ &nbsp;To modify SCInsta's settings, check out [this section below](https://github.com/SoCuul/SCInsta#Opening-Tweak-Settings) for help\
> ❓ &nbsp;If you have any questions or need help with the tweak, visit the [Discussions](https://github.com/SoCuul/SCInsta/discussions) tab
>
> ✨ &nbsp;If you have a feature request, [click here](https://github.com/SoCuul/SCInsta/issues/new/choose)\
> 🐛 &nbsp;If you have a bug report, [click here](https://github.com/SoCuul/SCInsta/issues/new/choose)
> 

---

# What's new in v1.1.1

### New features
- **Hidden chats** — hide selected DM conversations from your inbox with optional full notification suppression
- **Stories archive** — automatically captures story viewer data and lets you browse it later
- **Seen receipts control** — choose selected or excluded chats to send/block read receipts; also send on reaction or reply
- **Per-user seen receipt control** — override the global seen receipt toggle for specific accounts
- **Keep unsent messages** — captures messages others unsend and logs them; browsable from settings
- **Download DM media** — long-press photos/videos in DM conversations to save them
- **Download audio messages** — long-press a voice/audio DM bubble to download the file
- **Upload audio files** — send audio from your Files or Music Library in DMs
- **Show edit history** — tap to view previous versions of edited DM messages
- **Open GIF URL from DMs** — long-press a GIF in DMs to open or copy its URL
- **Copy comments** — long-press a comment to copy its text
- **Open GIF URL from comments** — long-press a GIF/sticker in comments to open or copy its GIPHY URL
- **Copy post link** — long-press any feed post or reel to copy its Instagram URL
- **Copy bio** — long-press someone's bio to copy it
- **Copy profile info** — long-press a profile header to copy username, full name, user ID, or profile URL
- **Auto-expand captions** — automatically expands captions without tapping "more"
- **Disable activity status** — prevents Instagram from sharing your online status
- **Hide share recipients** — block specific users from appearing in share/DM recipient lists
- **Hide blocked/restricted users list** — locks the blocked and restricted account lists behind Face ID/Touch ID
- **No suggested users in search** — hides suggested accounts in the search bar typeahead
- **Custom date format** — replace relative timestamps (e.g. "2 hours ago") with a fixed NSDateFormatter format
- **Feed header button** — adds a configurable shortcut button to the top of your feed
- **Pinch to zoom** — pinch to zoom in on feed photos and reel thumbnails
- **Download all carousel images** — when long-pressing a multi-photo post, download every image at once
- **Enable liquid glass surfaces** — enables liquid glass styling for menus and other UI elements
- **View locked/restricted reels** — bypasses age-gate and locked reel overlays

### Bug fixes
- Fixed **copy comments** not working on Instagram 425 (gesture conflict with IG's context menu, and missing IGCoreTextView text extraction)
- Fixed **copy description** crashing on Instagram 425 (KVC exception caused by Swift ivar not being accessible via ObjC key-value coding)

---

# Installation
>[!IMPORTANT]
> Which type of device are you planning on installing this tweak on?
> - Jailbroken/TrollStore device -> [Download pre-built tweak](https://github.com/SoCuul/SCInsta/releases/latest)
> - Standard iOS device -> [Visit the wiki to create an IPA file](https://github.com/SoCuul/SCInsta/wiki/Building-IPA)

# Features
### General
- Hide ads
- Hide Meta AI
- Hide share recipients (with per-user blocklist)
- Hide blocked/restricted users lists (Face ID/Touch ID lock)
- Copy description
- Copy post link
- Copy bio
- Copy profile info
- Auto-expand captions
- Disable activity status
- Do not save recent searches
- Use detailed (native) color picker
- Enable liquid glass buttons
- Enable liquid glass surfaces
- Enable teen app icons
- IG Notes:
  - Hide notes tray
  - Hide friends map
  - Enable note theming
  - Custom note themes
- Focus/Distractions
  - No suggested users
  - No suggested users in search
  - No suggested chats
  - Hide trending searches
  - Hide explore posts grid

### Feed
- Hide stories tray
- Hide entire feed
- No suggested posts
- No suggested for you (accounts)
- No suggested reels
- No suggested threads posts
- Disable video autoplay
- Pinch to zoom on feed photos
- Copy comments
- Open GIF URL from comments
- Custom date format (NSDateFormatter)
- Feed header shortcut button

### Reels
- Modify tap controls
- Always show progress scrubber
- Disable auto-unmuting reels
- Confirm reel refresh
- View locked/restricted reels
- Hide reels header
- Hide reels blend button
- Disable scrolling reels
- Prevent doom scrolling (limit maximum viewable reels)

### Saving
- Download feed posts
- Download all carousel images at once
- Download reels
- Download stories
- Download DM media
- Save profile picture
- *Customize finger count for long-press*
- *Customize hold time for long-press*

### Stories and messages
- Keep deleted messages
- Keep unsent messages (with log viewer)
- Manually mark messages as seen
- Seen receipts control (selected / excluded mode per chat)
- Send seen on reaction or reply
- Disable typing status
- Download audio messages
- Upload audio files
- Show edit history for DM messages
- Open GIF URL from DMs
- Hidden chats (hide selected conversations from inbox)
- Fully hide notifications for hidden chats
- Unlimited replay of direct stories
- Disable view-once limitations
- Disable screenshot detection
- Disable story seen receipt
- Disable instants creation

### Stories
- Stories archive (browse captured story viewer data)
- Per-user seen receipt control

### Navigation
- Modify tab bar icon order
- Modify swiping between tabs
- Hiding tabs
  - Hide feed tab
  - Hide explore tab
  - Hide messages tab
  - Hide reels tab
  - Hide create tab

### Confirm actions
- Confirm like: Posts/Stories
- Confirm like: Reels
- Confirm follow
- Confirm unfollow
- Confirm repost
- Confirm call
- Confirm voice messages
- Confirm follow requests
- Confirm shh mode (disappearing messages)
- Confirm posting comment
- Confirm changing direct message theme
- Confirm sticker interaction
- Confirm double-tap heart in DMs
- Confirm emoji reaction in DMs
- Confirm creating group DM

### Optimization
- Automatically clears unneeded cache folders, reducing the size of your Instagram installation

# Opening Tweak Settings

|                                             |                                             |
|:-------------------------------------------:|:-------------------------------------------:|
| <img src="https://i.imgur.com/uPMcugZ.png"> | <img src="https://i.imgur.com/ctIiL7i.png"> |

# Building from source
### Prerequisites
- XCode + Command-Line Developer Tools
- [Homebrew](https://brew.sh/#install)
- [CMake](https://formulae.brew.sh/formula/cmake#default) (`brew install cmake`)
- [Theos](https://theos.dev/docs/installation)
- [cyan](https://github.com/asdfzxcvbn/pyzule-rw?tab=readme-ov-file#install-instructions) **\*only required for sideloading**
- [ipapatch](https://github.com/asdfzxcvbn/ipapatch/releases/latest) **\*only required for sideloading**

### Setup
1. Install iOS 16.2 frameworks for theos
   1. [Click to download iOS SDKs](https://github.com/xybp888/iOS-SDKs/archive/refs/heads/master.zip)
   2. Unzip, then copy the `iPhoneOS16.2.sdk` folder into `~/theos/sdks`
2. Clone SCInsta repo from GitHub: `git clone --recurse-submodules https://github.com/SoCuul/SCInsta`
3. **For sideloading**: Download a decrypted Instagram IPA from a trusted source, making sure to rename it to `com.burbn.instagram.ipa`.
   Then create a folder called `packages` inside of the `SCInsta` folder, and move the Instagram IPA file into it. 

### Run build script
```sh
$ chmod +x build.sh
$ ./build.sh <sideload/rootless/rootful>
```

# Contributing
Contributions to this tweak are greatly appreciated. Feel free to create a pull request if you would like to contribute.

If you do not have the technical knowledge to contribute to the codebase, improvements to the documentation are always welcome!

# Support the project
SCInsta takes a lot of time to develop, as the Instagram app is ever-changing and difficult to keep up with. Additionally, I'm still a student which doesn't leave me much time to work on this tweak.

If you'd like to support my work, you can donate to my [ko-fi page](https://ko-fi.com/socuul)!\
There's many other ways to support this project however, by simply sharing a link to this tweak with others who would like it!

Seeing people use this tweak is what keeps me motivated to keep working on it ❤️

# Credits
- Huge thanks to [@BandarHL](https://github.com/BandarHL) for creating the original BHInstagram project, which SCInsta is based upon.
