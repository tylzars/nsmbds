#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct ScanParam ScanParam;

typedef struct Unk0207077cM {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 *mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mUnk_0a[6];
} Unk0207077cM;

s32 WM_StartScan(void (*a)(void *), ScanParam *b);

#ifdef __cplusplus
}
#endif
