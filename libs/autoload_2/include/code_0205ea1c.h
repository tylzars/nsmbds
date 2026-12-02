#pragma once

#include "types.h"
#include "code_020685a8.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0205ea60E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ s32 mUnk_0c;
} Unk0205ea60E;

typedef struct Unk0205ea60F {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ u32 mUnk_08;
    /* 0c */ Unk0205ea60E mUnk_0c[1];
} Unk0205ea60F;

typedef struct Unk0205eb00T {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04[1];
} Unk0205eb00T;

typedef struct Unk0205eb00I {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
} Unk0205eb00I;

typedef struct Unk0205f034F {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
} Unk0205f034F;

typedef struct Unk0205ed80 {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 mUnk_28[8];
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 mUnk_34[0x48];
    /* 7c */ Unk0205f034F mUnk_7c;
    /* 84 */ Unk0205ea60F *mUnk_84;
    /* 88 */ void *mUnk_88;
    /* 8c */ Unk0205eb00I *mUnk_8c;
} Unk0205ed80;

typedef struct Unk0205f15c {
    /* 00 */ void *mUnk_00;
    /* 04 */ NNSFndList mUnk_04;
} Unk0205f15c;

typedef void (*Unk0205f320Cb)(void *a, s32 b, void *c, s32 d);

typedef struct Unk0205f320B {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ Unk0205f320Cb mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[8];
    /* 20 */ u8 mUnk_20[1];
} Unk0205f320B;

void func_0205ea1c(u32 a, void *b);
void *func_0205ea38(u32 a);
s32 func_0205ea60(u32 a, void *b, u32 c, s32 d);
s32 func_0205ead8(u32 a);
void *func_0205eb00(s32 a);
void *func_0205eb64(s32 a);
void *func_0205ebc8(s32 a);
void *func_0205ec2c(s32 a);
void *func_0205ec90(s32 a);
void *func_0205ecf4(s32 a);
void *func_0205ed58(void);
Unk0205ed80 *func_0205ed68(Unk0205ed80 *a);
void func_0205ed80(Unk0205ed80 *a, u8 *b);
s32 func_0205ee48(Unk0205ed80 *a, void *b, s32 c);
s32 func_0205f034(Unk0205ed80 *a, char *b, void *c, s32 d);
void func_0205f0c0(Unk0205ed80 *a, char *b, void *c, s32 d);
void func_0205f13c(void);
s32 func_0205f15c(Unk0205f15c *a);
s32 func_0205f1a4(Unk0205f15c *a, void *b);
void func_0205f1e0(void *a);
s32 func_0205f1f0(Unk0205f15c *a, s32 b);
s32 func_0205f2d4(Unk0205f15c *a);
void *func_0205f320(Unk0205f15c *a, s32 b, void (*c)(void *a, s32 b, void *c, s32 d), void *d, s32 e);
s32 func_0205f388(Unk0205f15c *a);
void func_0205f444(Unk0205f15c *a);
Unk0205f15c *func_0205f45c(void *a, u32 b);
s32 func_0205f4e4(SNDWaveArc *a, SNDBankData *b, u32 c, u32 d, void *e);
s32 func_0205f5a8(SNDWaveArc *a, u32 b, u32 c, void *d);
void func_0205f688(void *a, s32 b, void *c, s32 d);
void func_0205f6d8(void *a, s32 b, void *c, u32 d);
void func_0205f6f8(void *a, s32 b, void *c, u32 d);
void func_0205f730(void *a, s32 b, void *c, u32 d);
void func_0205f768(void *a, s32 b, void *c, u32 d);
void func_0205f798(void *a, Unk0205ed80 *b, u32 c);

#ifdef __cplusplus
}
#endif
