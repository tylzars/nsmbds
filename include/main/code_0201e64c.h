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

extern u32 data_02085aa4;
extern s32 gCurrentSlot;
extern s32 data_02085a94;
extern u8 gCurrentSubgroup;
extern u8 gCurrentGroup;
extern u8 data_02085a60;
extern u32 gIndexedFileIds[];
extern u8 gEntryId;
extern u8 data_0208b088[];
extern u8 gSlotPathIds[];
extern s32 gFlatItemIndex;
extern u8 data_0208b098[4];
extern u8 data_ov000_020ca894;
extern s32 data_ov000_020ca8b4;
extern u32 data_ov000_020ca8d0;
extern u8 data_ov000_020cbfc0[];
extern u8 data_ov000_020cbfc4[];

extern "C" {}

u8 GetShapeIndexForCharacter(s32 character);
struct Path;
Path *FindPathById(u8 a);
void RequestFadeOutAndEnableSubScreen(s32 a, u32 b);

u32 func_0201e744(void);
void func_0201e808(u8 a);
void SetFlatItemIndexAndEntryId(u8 a, s32 b);
void SetFlatItemIndexAndEntryIdFromEntry(CourseEntry *a);
u32 ResolveEntryAtPositionForSlot(s32 a, s32 b, s32 slot);
u32 SetFlatItemIndexAndEntryIdFromId(u32 a);
u8 func_0201ec88(u32 a);
BOOL func_0201ed0c(u32 a);
u32 func_0201ed38(u32 a);
u32 TryLoadIndexedFile(u32 a, void *b);
BOOL IsRectOverlappingRect(Rect *a, Rect *b);
BOOL IsPointInExpandedRectRecord(Vector *position, RectRecord *rect);
ZoneRect *FindZoneRectById(u32 a, s32 *b);
u8 GetFirstOverlappingRectId(Rect *rect);
u32 GetRectHeight(u32 a);
u32 GetRectWidth(u32 a);
u32 GetRectPathId(u32 a);
u8 GetRectLightTableIndex(u32 rectId);
u32 GetRectBg3BackgroundId(u32 rectId);
u32 GetRectBg2BackgroundId(u32 rectId);
u32 GetRectBg1BackgroundId(u32 rectId);
u32 func_0201f160(u32 a);
BackgroundEntry *GetBg3EntryOrFirst(u32 a);
BackgroundEntry *GetBg2EntryOrFirst(u32 a);

extern const u8 data_02026bb4[188];
extern const u8 data_02026af8[188];
extern s32 gEntranceTypeOffsets[22][4];
