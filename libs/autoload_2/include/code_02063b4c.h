#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk02063b4c {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
} Unk02063b4c;

typedef struct Unk02084418 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
} Unk02084418;

void func_02063b4c(void);
void func_02063ba4(const void *a, u32 b, u32 c);
void func_02063c18(void);
void func_02063c60(void);
void func_02063cd0(const void *a, u32 b, u32 c);
void func_02063e34(void);
void GX_SendFifo48B(const void *pSrc, void *pDest);
s32 func_02063ed8(void);
void func_02063f54(void);
void func_02063f88(s32 a, u32 b, s32 c);

#ifdef __cplusplus
}
#endif
