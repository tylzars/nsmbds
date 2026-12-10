#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0206f480B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02[10];
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u8 mUnk_10[0x2c];
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u16 mUnk_3e;
    /* 40 */ u8 mUnk_40[0x32];
    /* 72 */ u16 mUnk_72;
    /* 74 */ u8 mUnk_74[8];
    /* 7c */ void *mUnk_7c;
    /* 80 */ u8 mUnk_80[6];
    /* 86 */ u16 mUnk_86;
    /* 88 */ u8 mUnk_88[0x14];
    /* 9c */ u16 mUnk_9c;
    /* 9e */ u8 mUnk_9e[0x1e];
    /* bc */ u16 mUnk_bc;
    /* be */ u8 mUnk_be[8];
    /* c6 */ u16 mUnk_c6;
    /* c8 */ u8 mUnk_c8[0x30];
    /* f8 */ u16 mUnk_f8;
    /* fa */ u8 mUnk_fa[0x88];
    /* 182 */ u16 mUnk_182;
    /* 184 */ u8 mUnk_184[4];
    /* 188 */ u16 mUnk_188;
    /* 18a */ u8 mUnk_18a[0x636];
} Unk0206f480B;

typedef struct Unk0206f558M {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 mUnk_0e[2];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14[2];
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u8 mUnk_1a[0x12];
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
} Unk0206f558M;

typedef struct Unk0206f558P {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ void *mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14[6];
    /* 1a */ u16 mUnk_1a;
    /* 1c */ void *mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ u8 mUnk_24[0x18];
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 mUnk_3e[2];
    /* 40 */ u16 mUnk_40;
    /* 42 */ u16 mUnk_42;
} Unk0206f558P;

typedef struct Unk0206f480 {
    /* 000 */ void *mUnk_000;
    /* 004 */ Unk0206f480B *mUnk_004;
    /* 008 */ u32 mUnk_008;
    /* 00c */ void *mUnk_00c;
    /* 010 */ Unk0206f558M *mUnk_010;
    /* 014 */ u16 mUnk_014;
    /* 016 */ u16 mUnk_016;
    /* 018 */ void (*mUnk_018[0x2c])(void *a);
    /* 0c8 */ void (*mUnk_0c8)(void *a);
    /* 0cc */ void (*mUnk_0cc[16])(void *a);
    /* 10c */ void *mUnk_10c[16];
    /* 14c */ u32 mUnk_14c;
    /* 150 */ u16 mUnk_150;
} Unk0206f480;

extern Unk0206f480 *wm9buf;

s32 CARD_IsPulledOut(void);
void CARD_SetPulledOutCallback(s32 (*a)(s32 a));
void CARDi_PulledOutCallback(u32 a, u32 b, s32 c);
void CARD_InitPulledOutCallback(void);
u16 GetMpAidBitmap(void);
u16 WM_GetConnectedAIDs(void);
u16 WM_GetAID(void);

#ifdef __cplusplus
}
#endif
