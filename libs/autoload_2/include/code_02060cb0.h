#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk02060cb0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
} Unk02060cb0;

s32 func_02060cb0(Unk02060cb0 *a);
void func_02060ce4(Unk02060cb0 *a, s32 b, s32 c);

#ifdef __cplusplus
}
#endif
