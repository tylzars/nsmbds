#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0208c0c0 {
    /* 00 */ u8 mUnk_00[4];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a[0xb6];
} Unk0208c0c0;

typedef struct Unk0208c3c0 {
    /* 000 */ u8 mUnk_000[0x400];
    /* 400 */ u8 mUnk_400[0xc0];
    /* 4c0 */ u32 mUnk_4c0;
    /* 4c4 */ vu32 mUnk_4c4;
} Unk0208c3c0;

typedef struct Unk02047d48 {
    /* 00 */ u8 mUnk_00[0x38];
    /* 38 */ u8 mUnk_38[0x48];
    /* 80 */ u32 mUnk_80;
    /* 84 */ u8 mUnk_84[0xc];
    /* 90 */ u32 mUnk_90;
    /* 94 */ u32 mUnk_94;
    /* 98 */ u32 mUnk_98;
    /* 9c */ u32 mUnk_9c;
    /* a0 */ u32 mUnk_a0;
    /* a4 */ u32 mUnk_a4[2];
    /* ac */ u8 mUnk_ac[0x14];
    /* c0 */ u8 mUnk_c0[0x800];
} Unk02047d48;

typedef struct Unk02047d48q {
    /* 0000 */ u8 mUnk_0000[0x3548];
    /* 3548 */ Unk02047d48 *mUnk_3548;
    /* 354c */ u32 mUnk_354c;
    /* 3550 */ u32 mUnk_3550;
    /* 3554 */ u32 mUnk_3554;
    /* 3558 */ u32 mUnk_3558;
} Unk02047d48q;

typedef struct Unk0208b7c4 {
    /* 0000 */ u32 mUnk_0000;
    /* 0004 */ u8 mUnk_0004[8];
    /* 000c */ u32 mUnk_000c;
    /* 0010 */ u8 mUnk_0010[0x430];
    /* 0440 */ Unk02047d48q mUnk_0440;
} Unk0208b7c4;

void func_020472a8(Unk0208c0c0 *a);
u32 func_020473bc(u32 a, u8 b, u32 c, u32 d);
u32 func_02047694(void);
u32 func_020476a4(void);
void func_020476ec(u16 *a);
u32 func_02047708(void);
void func_02047750(u16 *a);
void func_0204776c(u64 a);
u32 func_0204785c(void);
u32 func_02047a94(s32 a);
u32 func_02047bdc(u8 *a);
void func_02047c00(void);
void *func_02047c0c(void *a, s32 b, void *c);
void func_02047c90(u16 *a);
void func_02047cac(void);
void func_02047cf0(void);
void func_02047d48(void *a);
void func_02047e94(void);
void func_02047ea8(u32 a);
u32 func_02047ed4(void);
u32 func_02047f14(void);

#ifdef __cplusplus
}
#endif
