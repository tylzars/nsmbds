#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0205a094E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unk0205a094E;

typedef struct Unk0205a094D {
    /* 00 */ u16 mUnk_00;
} Unk0205a094D;

typedef struct Unk0205a094B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04[6];
    /* 0a */ u16 mUnk_0a;
} Unk0205a094B;

typedef struct Unk0205a094 {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 mUnk_14[2];
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19[3];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
} Unk0205a094;

typedef struct Unk0205a094M {
    /* 00 */ u8 mUnk_00[4];
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ u32 mUnk_24;
    /* 28 */ u32 mUnk_28;
    /* 2c */ u32 mUnk_2c;
} Unk0205a094M;

void func_0205a094(Unk0205a094 *a, s32 b, u32 c);
void func_0205a0d8(Unk0205a094 *a, s32 b, u32 c);
void func_0205a11c(Unk0205a094 *a, s32 b, u32 c);
void func_0205a160(Unk0205a094 *a, s32 b, u32 c);
void func_0205a1a4(Unk0205a094 *a, s32 b, u32 c);
void func_0205a1e8(Unk0205a094 *a, s32 b, u32 c);
void func_0205a22c(Unk0205a094 *a, s32 b, u32 c);
void func_0205a270(Unk0205a094 *a, s32 b, u32 c);
void func_0205a2d8(Unk0205a094 *a, s32 b, u16 c);

#ifdef __cplusplus
}
#endif
