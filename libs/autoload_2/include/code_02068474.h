#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk02068474 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u8 mUnk_08[24];
    /* 20 */ s16 mUnk_20[16][18];
} Unk02068474;

u32 func_02068474(void);
s32 func_020684a8(s32 a, s32 b);
u32 func_020684fc(void);
u16 func_02068534(s32 a);

#ifdef __cplusplus
}
#endif
