#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0207c918 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk0207c918;

typedef struct Unk020980c0 {
    /* 00 */ u8 mUnk_00[0xac];
    /* ac */ u32 mUnk_ac;
    /* b0 */ u16 mUnk_b0;
    /* b2 */ u8 mUnk_b2[3];
    /* b5 */ u8 mUnk_b5[3];
    /* b8 */ u8 mUnk_b8[6];
    /* be */ u16 mUnk_be;
} Unk020980c0;

s32 func_0207c918(void);
void CTRDGi_InitCommon(void);
void func_0207ca74(void);
void func_0207ca94(s32 a, u32 b, s32 c);
void func_0207caf4(s32 a, u32 b, s32 c);
void CTRDGi_InitModuleInfo(void);
void CTRDG_Init(void);

#ifdef __cplusplus
}
#endif
