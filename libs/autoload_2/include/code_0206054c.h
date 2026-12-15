#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0206054cE {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk0206054cE;

typedef struct CallbackInfo {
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
} CallbackInfo;

void NNSi_SndArcStrmMain(void);
void MonoProc(s16 *a, s16 *b, u32 c);
void HeadphoneProc(s16 *bufferL, s16 *bufferR, u32 len, CallbackInfo *info);
void SurroundProc(s16 *bufferL, s16 *bufferR, u32 len, CallbackInfo *info);
void NothingProc(void);
void EffectCallback(void *bufferL, void *bufferR, s32 len, s32 format, CallbackInfo *arg);
void NNS_SndCaptureChangeOutputEffect(s32 type);
void NNS_SndCaptureStopOutputEffect(void);
s32 NNS_SndCaptureStartOutputEffect(void *buffer, void *bufSize, s32 type);

#ifdef __cplusplus
}
#endif
