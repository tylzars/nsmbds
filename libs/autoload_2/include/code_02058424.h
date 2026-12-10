#pragma once

#include "types.h"

typedef struct NNSG3dResMat NNSG3dResMat;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk02058424R {
    /* 00 */ u8 mUnk_00[16];
    /* 10 */ u32 mUnk_10;
    /* 14 */ u8 mUnk_14[24];
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
} Unk02058424R;

typedef struct Unk02058424 {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u8 mUnk_0c[28];
    /* 28 */ void (*mUnk_28)(struct Unk02058424 *a);
    /* 2c */ void (*mUnk_2c)(struct Unk02058424 *a);
    /* 30 */ u8 mUnk_30[4];
    /* 34 */ void (*mUnk_34)(struct Unk02058424 *a);
    /* 38 */ s32 mUnk_38;
    /* 3c */ void (*mUnk_3c)(struct Unk02058424 *a);
    /* 40 */ void (*mUnk_40)(struct Unk02058424 *a);
    /* 44 */ u8 mUnk_44[79];
    /* 93 */ u8 mUnk_93;
    /* 94 */ u8 mUnk_94;
    /* 95 */ u8 mUnk_95;
    /* 96 */ u8 mUnk_96;
    /* 97 */ u8 mUnk_97;
    /* 98 */ u8 mUnk_98;
    /* 99 */ u8 mUnk_99;
    /* 9a */ u8 mUnk_9a[22];
    /* b0 */ Unk02058424R *mUnk_b0;
    /* b4 */ u8 mUnk_b4[36];
    /* d8 */ NNSG3dResMat *mUnk_d8;
} Unk02058424;

void NNSi_G3dFuncSbc_PRJMAP(Unk02058424 *state);
void NNSi_G3dFuncSbc_ENVMAP(Unk02058424 *state);
void NNSi_G3dFuncSbc_CALLDL(Unk02058424 *state);

#ifdef __cplusplus
}
#endif
