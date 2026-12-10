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

typedef struct Unk02055a0c {
    /* 00 */ u8 mUnk_00[6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ Unk02055a0cEntry mUnk_08[1];
} Unk02055a0c;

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
u32 func_02055978(Unk02055978 *a);
void *func_020559a4(Unk02055978 *a, s32 b);
u32 func_020559b8(Unk02055978 *a);
void *func_020559c0(Unk02055978 *a);
void *func_020559cc(Unk02055978 *a, s32 b);
u16 func_020559f4(Unk02055978 *a, s32 b);
s32 RectTableFindContaining(Unk02055a0c *table, s32 pointX, s32 pointY);
u16 RectTableGetCount(Unk02055a0c *table);

#ifdef __cplusplus
}
#endif
