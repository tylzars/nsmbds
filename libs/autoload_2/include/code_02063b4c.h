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

extern Unk02063b4c data_027e0088[];
extern Unk02063b4c data_027e008c[];
extern Unk02063b4c data_027e0090[];

typedef struct Unk02084418 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
} Unk02084418;

void GX_EndLoadTexPltt(void);
void GX_LoadTexPltt(const void *src, u32 offset, u32 size);
void GX_BeginLoadTexPltt(void);
void GX_EndLoadTex(void);
void GX_LoadTex(const void *src, u32 offset, u32 size);
void GX_BeginLoadTex(void);
void GX_SendFifo48B(const void *pSrc, void *pDest);
s32 GetIrqStackErrorNumber(void);
void OS_SetIrqStackChecker(void);
void OSi_EnterTimerCallback(s32 timerNo, u32 callback, s32 arg);

#ifdef __cplusplus
}
#endif
