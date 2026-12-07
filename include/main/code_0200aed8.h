#pragma once

#include "types.h"
#include "main/code_0200a234.h"
#include "main/code_020030d8.h"

struct OamSourceEntry;

extern BoundsRect data_ov000_020caef8[];

struct Unk0200b2ac {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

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

BOOL func_0200aed8(Vector *a, const BoundsRect *b, s32 c);
BOOL func_0200b000(Vector *a, const BoundsRect *b, s8 c, s32 d);
u16 func_0200b0f0(s32 a);
BOOL func_0200b104(Vector *a, const BoundsRect *b, s8 c, s32 d);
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
void func_0200b8a4(BoundsRect *a, BoundsRect *b);
