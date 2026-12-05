#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0205a390K {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
} Unk0205a390K;

typedef struct Unk0205a390E {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
} Unk0205a390E;

typedef struct Unk0205a390N {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
} Unk0205a390N;

typedef struct Unk0205a390 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02[4];
    /* 06 */ u16 mUnk_06;
    /* 08 */ Unk0205a390N mUnk_08[1];
} Unk0205a390;

s32 NNS_G3dGetResDictIdxByName(Unk0205a390 *dict, const Unk0205a390K *name);
void *NNS_G3dGetResDataByName(Unk0205a390 *dict, Unk0205a390K *name);

#ifdef __cplusplus
}
#endif
