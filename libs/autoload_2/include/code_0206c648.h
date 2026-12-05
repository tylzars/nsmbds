#pragma once

#include "types.h"
#include "code_0206c170.h"
#include "code_02060510.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0206c890 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ void (*mUnk_14)(u32, u32);
    /* 18 */ u32 mUnk_18;
} Unk0206c890;

void MicCommonCallback(u32 a, u32 b, u32 c);
u32 func_0206c788(void);
u32 MIC_StopAutoSampling(void);
u32 MIC_StopAutoSamplingAsync(void (*a)(u32, u32), u32 b);
u32 MIC_StartAutoSampling(Unk0206c890 *a);
u32 MIC_StartAutoSamplingAsync(Unk0206c890 *a, void (*b)(u32, u32), u32 c);
void MIC_Init(void);
void func_0206ca8c(PMSleepCallbackInfo *a);
void func_0206caa4(PMSleepCallbackInfo *a);
void func_0206cabc(PMSleepCallbackInfo *a);
void func_0206cad4(PMSleepCallbackInfo *a);

#ifdef __cplusplus
}
#endif
