// Shared declarations between CopyComments.x and HiddenChats.xm
// so the IGListAdapter hook (in HiddenChats.xm) can inject "Copy Comment"
// without duplicating the %hook IGListAdapter block.

#pragma once

// Set to YES by the IGListAdapter hook in HiddenChats.xm when a
// UIContextMenuConfiguration is being captured for a comment cell.
extern BOOL   _sciCommentIsCapturing;
// Stolen actionProvider stored here by the UIContextMenuConfiguration hook.
extern UIContextMenuActionProvider _sciCommentCapturedProvider;

// Extracts the visible comment text from an IGCommentGroupTextCell or
// any IGCommentCellView subview tree. Defined in CopyComments.x.
extern NSString *sciExtractTextFromCommentCell(UIView *cell);
