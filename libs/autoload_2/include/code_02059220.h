#pragma once

#include "types.h"
#include "code_02058424.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk020598e0 {
    /* 00 */ u8 mUnk_00[16];
    /* 10 */ struct Unk020598e0 *mUnk_10;
    /* 14 */ u8 mUnk_14[5];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u16 mUnk_1a[1];
} Unk020598e0;

typedef struct Unk02059950T {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u8 mUnk_04[20];
    /* 18 */ u32 mUnk_18;
    /* 1c */ u32 mUnk_1c;
    /* 20 */ s16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ u32 mUnk_24;
    /* 28 */ u32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u32 mUnk_30;
    /* 34 */ u32 mUnk_34;
} Unk02059950T;

void func_02059220(Unk02058424 *a, u32 b);
void func_020595b0(Unk02058424 *a, u32 b);
void func_020598e0(u32 *a, Unk020598e0 *b);
void func_02059950(Unk0205a094 *a, s32 b, s32 c, s32 d);
void func_02059b58(s32 a);
BOOL func_02059b68(u32 *a);
void func_02059dc0(void);
void func_02059df0(void *a, void *b);
void func_02059e90(Unk0205a094 *a, s32 b);
void func_02059ed0(Unk0205a094 *a, u32 b);
void func_02059f10(Unk0205a094 *a, u32 b);
void func_02059f50(Unk0205a094 *a, u32 b);
void func_02059f90(Unk0205a094 *a, u32 b);
void func_02059fd0(Unk0205a094 *a, u32 b);
void func_0205a010(Unk0205a094 *a, u32 b);

#ifdef __cplusplus
}
#endif
