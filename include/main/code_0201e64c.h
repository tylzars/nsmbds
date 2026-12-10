#pragma once

#include "types.h"

struct CourseEntry;
struct BackgroundEntry;
struct Rect;
struct RectRecord;
class Vector;

struct Unk0201e744A {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
};

struct ZoneRect {
    /* 00 */ u16 mLeft;
    /* 02 */ u16 mTop;
    /* 04 */ u16 mWidth;
    /* 06 */ u16 mHeight;
    /* 08 */ u8 mId;
    /* 09 */ u8 pad_09[3];
};

extern s32 gCurrentSlot;
extern u8 gCurrentSubgroup;
extern u8 gCurrentGroup;
extern u32 gIndexedFileIds[];
extern u8 gEntryId;
extern u8 gIsSlotPathReversed[];
extern u8 gSlotPathIds[];
extern s32 gFlatItemIndex;
extern u8 data_0208b098[4];
extern u8 data_ov000_020ca894;
extern u8 data_ov000_020cbfc0[];
extern u8 data_ov000_020cbfc4[];

extern "C" {}

u8 GetShapeIndexForCharacter(s32 character);
struct Path;
Path *FindPathById(u8 pathId);
void RequestFadeOutAndEnableSubScreen(s32 objectId, u32 objectArgument);

u32 func_0201e744(void);
void func_0201e808(u8 a);
void SetFlatItemIndexAndEntryId(u8 entryId, s32 itemHandle);
void SetFlatItemIndexAndEntryIdFromEntry(CourseEntry *entry);
u32 ResolveEntryAtPositionForSlot(s32 positionX, s32 b, s32 slot);
u32 SetFlatItemIndexAndEntryIdFromId(u32 entryId);
u8 SetStuckWatchMode(u32 index);
BOOL func_0201ed0c(u32 index);
u32 GetStuckWatchModeOfFlatItem(u32 index);
u32 TryLoadIndexedFile(u32 index, void *destination);
BOOL IsRectOverlappingRect(Rect *firstRect, Rect *secondRect);
BOOL IsPointInExpandedRectRecord(Vector *position, RectRecord *rect);
ZoneRect *FindZoneRectById(u32 zoneRectId, s32 *out);
u8 GetFirstOverlappingRectId(Rect *rect);
u32 GetRectHeight(u32 rectId);
u32 GetRectWidth(u32 rectId);
u32 GetRectPathId(u32 rectId);
u8 GetRectLightTableIndex(u32 rectId);
u32 GetRectBg3BackgroundId(u32 rectId);
u32 GetRectBg2BackgroundId(u32 rectId);
u32 GetRectBg1BackgroundId(u32 rectId);
u32 GetRectFollowRecordId(u32 rectId);
BackgroundEntry *GetBg3EntryOrFirst(u32 backgroundId);
BackgroundEntry *GetBg2EntryOrFirst(u32 backgroundId);

extern const u8 data_02026bb4[188];
extern const u8 gStuckWatchModeByFlatItem[188];
extern s32 gEntranceTypeOffsets[22][4];
