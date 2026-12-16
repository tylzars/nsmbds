#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct NNSG3dResTexPatAnmFV {
    /* 00 */ u16 mIdxFrame;
    /* 02 */ u16 mIdTex;
} NNSG3dResTexPatAnmFV;

typedef struct Unk0205a670D {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ u16 mUnk_06;
} Unk0205a670D;

NNSG3dResTexPatAnmFV *NNSi_G3dGetTexPatAnmFV(void *pPatAnm, u32 idx, u32 frame);

#ifdef __cplusplus
}
#endif
