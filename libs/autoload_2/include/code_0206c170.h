#pragma once

#include "types.h"
#include "code_0206b7b8.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk020961b4 {
    /* 00 */ vu32 mUnk_00;
    /* 04 */ void (*mUnk_04)(u32, u32);
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ void (*mUnk_10)(u32, u32);
    /* 14 */ u32 mUnk_14;
    /* 18 */ u16 *mUnk_18;
} Unk020961b4;

typedef union Unk0206c200 {
    struct {
        /* 00 */ u16 mUnk_00;
        /* 02 */ u16 mUnk_02;
    };
    struct {
        /* 00 */ u32 mUnk_00_0 : 12;
        /* 00 */ u32 mUnk_00_12 : 12;
        /* 00 */ u32 mUnk_00_24 : 1;
        /* 00 */ u32 mUnk_00_25 : 2;
        /* 00 */ u32 mUnk_00_27 : 5;
    };
} Unk0206c200;

void TP_Init(void);
void TPi_TpCallback(u32 tag, u32 data, u32 err);
void MicWaitBusy(void);
void MicGetResultCallback(u32 a, u32 b);

#ifdef __cplusplus
}
#endif
