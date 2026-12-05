#pragma once

#include "types.h"
#include "code_02075688.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk02075178 {
    /* 00 */ u8 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 mUnk_04[16];
    /* 14 */ u32 mUnk_14;
    /* 18 */ u8 mUnk_18[22];
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 mUnk_30[1];
} Unk02075178;

typedef struct Unk02075178U {
    /* 00 */ u8 mUnk_0_0 : 4;
    /* 00 */ u8 mUnk_0_4 : 4;
} Unk02075178U;

void MBi_CommParentRecvDataPerChild(u8 *childData, u32 child);

#ifdef __cplusplus
}
#endif
