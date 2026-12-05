#pragma once

#include "types.h"
#include "code_0206b7b8.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0206bf7c {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
} Unk0206bf7c;

u32 TP_GetLatestIndexInAuto(void);
void TP_RequestAutoSamplingStartAsync(u32 a, u32 b, Unk0206bab8 *c, u32 d);
void TP_SetCalibrateParam(Unk0206bf7c *a);

#ifdef __cplusplus
}
#endif
