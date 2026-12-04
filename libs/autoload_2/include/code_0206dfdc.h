#pragma once

#include "types.h"
#include "code_02064dd8.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0206e084B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08[4];
    /* 0c */ u8 *mUnk_0c;
    /* 10 */ u8 *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u32 mUnk_1c;
    /* 20 */ u32 mUnk_20;
    /* 24 */ u32 mUnk_24;
    /* 28 */ u32 mUnk_28;
    /* 2c */ u32 mUnk_2c;
    /* 30 */ u32 mUnk_30;
    /* 34 */ u32 mUnk_34;
    /* 38 */ u32 mUnk_38;
    /* 3c */ u32 mUnk_3c;
    /* 40 */ u8 mUnk_40;
    /* 41 */ u8 mUnk_41[0x1f];
} Unk0206e084B;

typedef struct Unk0206dfdc {
    /* 000 */ Unk0206e084B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u32 mUnk_18;
    /* 01c */ u8 *mUnk_1c;
    /* 020 */ u8 *mUnk_20;
    /* 024 */ u32 mUnk_24;
    /* 028 */ u32 mUnk_28;
    /* 02c */ u32 mUnk_2c;
    /* 030 */ u32 mUnk_30;
    /* 034 */ u32 mUnk_34;
    /* 038 */ void (*mUnk_38)(void *a);
    /* 03c */ void *mUnk_3c;
    /* 040 */ void (*mUnk_40)(void *a);
    /* 044 */ Unk02064dd8 mUnk_44;
    /* 100 */ u8 mUnk_100[4];
    /* 104 */ Unk02064dd8 *mUnk_104;
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ vu32 mUnk_114;
    /* 118 */ u8 mUnk_118[8];
    /* 120 */ u8 mUnk_120[0x100];
} Unk0206dfdc;

s32 func_0206dfdc(void);
void func_0206e038(u32 a);

#ifdef __cplusplus
}
#endif
