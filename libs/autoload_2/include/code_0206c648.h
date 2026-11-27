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

void func_0206c648(u32 a, u32 b, u32 c);
u32 func_0206c788(void);
u32 func_0206c798(void);
u32 func_0206c7dc(void (*a)(u32, u32), u32 b);
u32 func_0206c84c(Unk0206c890 *a);
u32 func_0206c890(Unk0206c890 *a, void (*b)(u32, u32), u32 c);
void func_0206ca00(void);
void func_0206ca8c(PMSleepCallbackInfo *a);
void func_0206caa4(PMSleepCallbackInfo *a);
void func_0206cabc(PMSleepCallbackInfo *a);
void func_0206cad4(PMSleepCallbackInfo *a);

#ifdef __cplusplus
}
#endif
