#pragma once

#include "types.h"
#include "main/code_0200a234.h"
#include "main/code_020030d8.h"

struct OamSourceEntry;

extern BoundsRect data_ov000_020caef8[];

#define FILE_TABLE_ENTRY_END_FILE_ID 0x7a5

struct FileTableEntry {
    /* 00 */ u32 mFileId;
    /* 04 */ OamSourceEntry **mTables;
    /* 08 */ u32 mTableCount;
    /* 0c */ s32 mTileOffset;
};

struct FileTableSlot {
    /* 00 */ FileTableEntry *mTable;
    /* 04 */ s32 mLoaded;
};

extern s32 gCurrentSlot;
extern u32 data_ov000_020ca8d0;
extern s32 gViewTop[];
extern s32 gViewLeft[];
extern s32 gViewWidth[];
extern u32 data_02085aa4;
extern u32 data_02087700;
extern FileTableSlot data_ov011_0212f62c[];
extern const s16 data_02080304[];

BOOL IsBoundsOutsideEverySlotView(Vector *position, const BoundsRect *boundsRect, s32 rectId);
BOOL IsBoundsOutsideViewPadded(Vector *position, const BoundsRect *boundsRect, s8 slotIndex, s32 rectId);
u16 func_0200b0f0(s32 a);
BOOL IsBoundsOutsideViewPaddedWrapped(Vector *position, const BoundsRect *boundsRect, s8 slotIndex, s32 rectId);
void CopyMatrix(s32 *a, s32 *b);
PlaneVector func_0200b288(PlaneVector *b, s16 c);
PlaneVector func_0200b2ac(s32 b, s32 c, s16 d);
extern "C" void FillWordPairs(u32 a, u32 b, void *c, u32 d);
void WriteDecimalDigitTiles(OamSourceEntry *a, OamSourceEntry **b, s32 c, s32 d, u32 e);
void LoadFileTableEntries(FileTableEntry *a);
void LoadFileTableByIndex(s32 a);
void RefreshTileIndicesForOffset(FileTableEntry *a, s32 b);
void LoadFileTableToObjVram(FileTableEntry *a);
void LoadFileTableToObjVramOnce(s32 a);
void ClearFileTableLoadedFlags(void);
void CopyBoundsRect(BoundsRect *source, BoundsRect *destination);
