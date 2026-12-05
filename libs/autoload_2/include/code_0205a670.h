#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0205a670E {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
} Unk0205a670E;

typedef struct Unk0205a670D {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ u16 mUnk_06;
} Unk0205a670D;

Unk0205a670E *NNSi_G3dGetTexPatAnmFV(void *pPatAnm, u32 idx, u32 frame);

#ifdef __cplusplus
}
#endif
