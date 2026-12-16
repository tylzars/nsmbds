#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk02055930 {
    s16 mUnk_00 : 12;
    u16 mUnk_0c : 2;
} Unk02055930;

typedef struct Unk02055a0cEntry {
    /* 00 */ Unk02055930 mUnk_00;
    /* 02 */ Unk02055930 mUnk_02;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
} Unk02055a0cEntry;

typedef struct RectTable {
    /* 00 */ u8 mUnk_00[6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ Unk02055a0cEntry mUnk_08[1];
} RectTable;

typedef struct Unk02055978 {
    /* 00 */ u8 mUnk_00[4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06[2];
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ u32 mUnk_18 : 3;
    /* 18 */ u32 mUnk_18_3 : 29;
} Unk02055978;

void SPLRandom_VecFx32_XY(Vec3 *vec);
void SPLRandom_VecFx32(Vec3 *vec);
s32 GetLayoutAxisStartY(Unk02055930 axis, s32 size);
s32 GetLayoutAxisStartX(Unk02055930 axis, s32 size);
u32 ComputeLayoutDispcntBits(Unk02055978 *a);
void *GetLayoutEntry(Unk02055978 *a, s32 b);
u32 GetLayoutObjDataSize(Unk02055978 *a);
void *GetLayoutObjData(Unk02055978 *a);
void *GetLayoutEntryFirstRecord(Unk02055978 *a, s32 b);
u16 GetLayoutEntryRecordCount(Unk02055978 *a, s32 b);
s32 RectTableFindContaining(RectTable *table, s32 pointX, s32 pointY);
u16 RectTableGetCount(RectTable *table);

#ifdef __cplusplus
}
#endif
