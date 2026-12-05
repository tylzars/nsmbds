#pragma once

#include "types.h"
#include "code_0205f7fc.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0206054cE {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk0206054cE;

typedef struct Unk02085638 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ void (*mUnk_04)();
    /* 08 */ void (*mUnk_08)();
    /* 0c */ s32 mUnk_0c;
    /* 10 */ void (*mUnk_10)();
    /* 14 */ s32 mUnk_14;
    union {
        /* 18 */ Unk0206054cE mUnk_18[24];
        /* 18 */ s32 mUnk_18_w[48];
    };
} Unk02085638;

void NNSi_SndArcStrmMain(void);
void func_02060660(s16 *a, s16 *b, u32 c);
void HeadphoneProc(s16 *a, s16 *b, u32 c, Unk02085638 *d);
void SurroundProc(s16 *a, s16 *b, u32 c, Unk02085638 *d);
void func_02060a40(void);
void EffectCallback(void *a, void *b, s32 c, s32 d, Unk02085638 *e);
void NNS_SndCaptureChangeOutputEffect(s32 type);
void func_02060bbc(void);
s32 NNS_SndCaptureStartOutputEffect(void *a, void *b, s32 c);

#ifdef __cplusplus
}
#endif
