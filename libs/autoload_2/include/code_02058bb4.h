#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk02058bb4M {
    /* 00 */ s32 mUnk_00[12];
    /* 30 */ s32 mUnk_30[9];
} Unk02058bb4M;

typedef struct Unk02058bb4N {
    /* 00 */ s32 mUnk_00[16];
    /* 40 */ s32 mUnk_40[9];
} Unk02058bb4N;

typedef struct Unk02058bb4C {
    /* 00 */ u8 mUnk_00[16];
    /* 10 */ s32 mUnk_10;
} Unk02058bb4C;

typedef struct Unk02058bb4B {
    /* 00 */ u8 mUnk_00[4];
    /* 04 */ Unk02058bb4C *mUnk_04;
} Unk02058bb4B;

typedef struct Unk02058bb4A {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ Unk02058bb4B *mUnk_04;
    /* 08 */ u8 mUnk_08[0xc4];
    /* cc */ u32 mUnk_cc[8];
} Unk02058bb4A;

void NNSi_G3dFuncSbc_NODEMIX(Unk02058bb4A *state);

#ifdef __cplusplus
}
#endif
