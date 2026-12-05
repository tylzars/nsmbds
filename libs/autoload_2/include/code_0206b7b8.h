#pragma once

#include "types.h"
#include "code_0206b208.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0206bab8 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
} Unk0206bab8;

typedef struct Unk02096178Calib {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
} Unk02096178Calib;

typedef struct Unk02096178 {
    /* 00 */ void (*mUnk_00)(u32, u32, u32);
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ Unk0206bab8 *mUnk_10;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 mUnk_16[2];
    /* 18 */ Unk02096178Calib mUnk_18;
    /* 30 */ u16 mUnk_30;
    /* 32 */ vu16 mUnk_32;
    /* 34 */ vu16 mUnk_34;
    /* 36 */ vu16 mUnk_36;
} Unk02096178;

u32 DGT_SetOverlayTableMode(u32 a);
void DGTi_hash2_arm4_small(DGTHash2Context *a, u8 *b, int c);
u32 TP_CheckError(u32 a);
void TP_WaitBusy(u32 a);
void TP_GetCalibratedPoint(Unk0206bab8 *a, Unk0206bab8 *b);

#ifdef __cplusplus
}
#endif
