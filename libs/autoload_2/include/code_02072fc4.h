#pragma once

#include "types.h"
#include "code_02072498.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk02072fc4N {
    /* 00 */ u32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08[32];
    /* 28 */ struct Unk02072fc4N *mUnk_28;
    /* 2c */ u8 *mUnk_2c;
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
} Unk02072fc4N;

typedef struct Unk0207495cE {
    /* 0000 */ u8 mUnk_00[0x1d48];
    /* 1d48 */ u16 mUnk_1d48;
    /* 1d4a */ u16 mUnk_1d4a;
    /* 1d4c */ u16 mUnk_1d4c;
    /* 1d4e */ u8 mUnk_1d4e[4];
    /* 1d52 */ u8 mUnk_1d52;
} Unk0207495cE;

typedef struct Unk0207495c {
    /* 0000 */ u8 mUnk_00[0x14e8];
    /* 14e8 */ u32 mUnk_14e8[16];
} Unk0207495c;

void func_02072fc4(Unk02072498 *a, s32 b, s32 c);
void func_020730a8(Unk02072498 *a, s32 b, s32 c, u16 d);
s32 func_020731e4(Unk02072498B *a, s32 b, void *c);
s32 func_0207327c(Unk02072498B *a);
void func_02073314(Unk02072498B *a, s32 b);
s32 func_02073344(Unk02072498B *a, s32 b);
void func_02073368(Unk02072498B *a, s32 b, u32 *c, u8 *d);
u8 *func_020733f4(u32 a, s32 b);
s32 func_0207348c(u32 a, s32 b);
s32 func_02073598(u8 *a, s32 b, u8 c);
s32 func_02073604(u8 *a, s32 b, u8 c, const void *d, u8 e);
s32 func_0207369c(u8 *a, s32 b, u8 c, u32 d);
s32 func_0207371c(u8 *a, s32 b, u8 c, u32 d);
s32 func_0207379c(u8 *a, s32 b, u8 c, u32 d, u32 e, const void *f, u32 g);
s32 func_02073864(u8 *a, s32 b, u8 c, u32 d, u32 e);
s32 func_020738f8(u8 *a, s32 b, u8 c, u32 d, u32 e, const void *f, u32 g);
s32 func_020739c0(u8 *a, s32 b, u8 c, u32 d, u32 e);
s32 func_02073a54(u8 *a, s32 b, u8 c, s16 d, s16 e, s16 f);
s32 func_02073afc(u8 *a, s32 b, u8 c, u32 d, u32 e);
s32 func_02073b90(u8 *a, s32 b, u8 c);
void func_02073bf8(u8 *a, s32 b);
u32 func_02073c48(u8 *a, s32 b);
void func_02073c80(u8 *a, s32 b, s32 c);
u32 func_02073ce0(u8 *a, s32 b);
void func_02073d18(void);
void func_02073ddc(u32 a);
void func_02073ea4(s32 a, s32 b, u32 c);
s32 func_02073f74(u8 *a, s32 b);
void func_02074098(u8 *a, s32 b);
void func_020740c8(s32 a, u8 *b, s32 c);
s32 func_02074100(u8 *a, s32 b);
s32 func_020742d4(u16 a);
s32 func_0207439c(u16 a, void *b, s32 c, u32 d);
s32 func_020743f8(s32 a, s32 b, void *c, s32 d, void *e, u32 f);
s32 func_02074450(s32 a, s32 b, void *c, u32 d);
s32 func_02074498(s32 a, u32 b);
Unk02072fc4N *func_020744c4(u32 a);
s32 func_02074588(Unk02072fc4N *a, u32 b, void *c, void *d, u32 e, u16 f);
s32 func_02074650(void);
s32 func_02074680(s32 a, s32 b);
s32 func_020746d8(s32 a);
s32 func_0207472c(s32 a);
u32 func_02074754(void);
void func_02074764(u32 a);
Unk02072fc4N *func_02074774(u32 a);
void func_020747b0(Unk02072fc4N *a);
Unk02072fc4N *func_020747c0(void);
s32 func_020747d0(Unk02072498E *a);
Unk02072498E *func_02074868(void);
Unk02072498 *func_02074874(void);
void func_02074880(s32 a);
void func_02074890(s32 a);
s16 func_020748a0(void);
s16 func_020748b0(void);
void func_020748c0(void);
void func_020748d4(void);
u32 func_020748fc(void);
s32 func_0207490c(u32 a, u16 b);
u32 func_02074930(u32 a);
u32 func_0207494c(u32 a, u32 b);
void MBi_calc_sendblock(u32 a);
s32 MBi_CommParentSendData(void);

#ifdef __cplusplus
}
#endif
