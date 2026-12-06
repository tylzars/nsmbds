#pragma once

#include "types.h"
#include "main/code_0200a234.h"
#include "main/code_020030d8.h"

struct OamSourceEntry;

extern Unk0200ace4 data_ov000_020caef8[];

struct Unk0200b2ac {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk0200b758 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ OamSourceEntry **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0212f62c {
    /* 00 */ Unk0200b758 *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern s32 gCurrentSlot;
extern u32 data_ov000_020ca8d0;
extern s32 data_ov000_020cad94[];
extern s32 data_ov000_020cae1c[];
extern s32 data_ov000_020cada4[];
extern u32 data_02085aa4;
extern u32 data_02087700;
extern Unk0212f62c data_ov011_0212f62c[];
extern const s16 data_02080304[];

BOOL func_0200aed8(UnkStruct_02039208 *a, const Unk0200ace4 *b, s32 c);
BOOL func_0200b000(UnkStruct_02039208 *a, const Unk0200ace4 *b, s8 c, s32 d);
u16 func_0200b0f0(s32 a);
BOOL func_0200b104(UnkStruct_02039208 *a, const Unk0200ace4 *b, s8 c, s32 d);
void CopyMatrix(s32 *a, s32 *b);
UnkStruct_020391e8 func_0200b288(Unk0200ace4 *b, s16 c);
UnkStruct_020391e8 func_0200b2ac(s32 b, s32 c, s16 d);
extern "C" void FillWordPairs(u32 a, u32 b, void *c, u32 d);
void WriteDecimalDigitTiles(OamSourceEntry *a, OamSourceEntry **b, s32 c, s32 d, u32 e);
void LoadFileTableEntries(Unk0200b758 *a);
void LoadFileTableByIndex(s32 a);
void RefreshTileIndicesForOffset(Unk0200b758 *a, s32 b);
void LoadFileTableToObjVram(Unk0200b758 *a);
void LoadFileTableToObjVramOnce(s32 a);
void ClearFileTableLoadedFlags(void);
void func_0200b8a4(Unk0200ace4 *a, Unk0200ace4 *b);
