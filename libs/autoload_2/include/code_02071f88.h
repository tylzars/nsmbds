#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk02071f88 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mUnk_0a[2];
} Unk02071f88;

s32 WM_MeasureChannel(void (*a)(void *), s32 b, s32 c, s32 d, u16 e);

#ifdef __cplusplus
}
#endif
