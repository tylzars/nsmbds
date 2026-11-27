#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk02043fe0 {
    /* 00 */ void *mUnk_0;
    /* 04 */ s32 mUnk_4;
    /* 08 */ s32 mUnk_8;
} Unk02043fe0;

typedef struct Unk02044120 {
    /* 00 */ void *mUnk_0;
    /* 04 */ Vec3 mUnk_4;
} Unk02044120;

typedef struct Unk02044280 {
    /* 00 */ s16 mUnk_0;
    /* 02 */ s16 mUnk_2;
} Unk02044280;

u32 func_020442b0(u32 *a);
void func_02044280(Unk02044280 *a, Unk02044280 *b, Unk02044280 *c);
s32 func_02044120(Unk02044120 *a, Unk02044120 *b, s32 c, s32 d, s32 e);
s32 func_02043fe0(Unk02043fe0 *a, Unk02043fe0 *b, s32 c, s32 d, s32 e);

#ifdef __cplusplus
}
#endif
