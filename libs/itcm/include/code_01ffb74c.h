#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk01ffb74c {
    s32 mUnk_00;
    s32 mUnk_04;
    s32 mUnk_08;
    s32 mUnk_0c;
    s32 mUnk_10;
    s32 mUnk_14;
    s32 mUnk_18;
    s32 mUnk_1c;
    s32 mUnk_20;
} Unk01ffb74c;

void func_01ffb74c(Unk01ffb74c *a, s32 b, s32 c);
void func_01ffb768(Unk01ffb74c *a, s32 b, s32 c);
void MTX_RotZ33_(struct MtxFx33 *dst, s32 sinVal, s32 cosVal);

#ifdef __cplusplus
}
#endif
