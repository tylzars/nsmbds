#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk02048404 {
    /* 00 */ u8 mUnk_00[4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08[0x20];
} Unk02048404;

typedef struct Unk02048120 {
    /* 000 */ Unk02048404 *mUnk_000[16];
    /* 040 */ void *mUnk_040[16];
    /* 080 */ void *mUnk_080[16];
    /* 0c0 */ Unk02048404 mUnk_0c0[16];
    /* 340 */ u8 mUnk_340[0x188];
    /* 4c8 */ u16 mUnk_4c8;
    /* 4ca */ u8 mUnk_4ca[0x636];
    /* b00 */ void *mUnk_b00;
    /* b04 */ s32 mUnk_b04;
    /* b08 */ u32 mUnk_b08;
    /* b0c */ s32 mUnk_b0c;
} Unk02048120;

typedef struct Unk020487c0 {
    /* 000 */ struct Unk020487c0 *mUnk_000;
    /* 004 */ u8 mUnk_004[0x34];
    /* 038 */ u8 mUnk_038[0x48];
    /* 080 */ s32 mUnk_080;
    /* 084 */ s32 mUnk_084;
    /* 088 */ s32 mUnk_088;
    /* 08c */ s32 mUnk_08c;
    /* 090 */ u8 mUnk_090[0x830];
} Unk020487c0;

typedef struct Unk02048204 {
    /* 0000 */ u8 mUnk_0000[0xc0];
    /* 00c0 */ Unk020487c0 mUnk_00c0[6];
    /* 3540 */ Unk020487c0 *mUnk_3540;
    /* 3544 */ Unk020487c0 *mUnk_3544;
    /* 3548 */ s32 mUnk_3548;
    /* 354c */ s32 mUnk_354c;
    /* 3550 */ s32 mUnk_3550;
    /* 3554 */ s32 mUnk_3554;
    /* 3558 */ s32 mUnk_3558;
    /* 355c */ s32 mUnk_355c;
    /* 3560 */ s32 mUnk_3560;
    /* 3564 */ s32 mUnk_3564;
    /* 3568 */ s32 mUnk_3568;
    /* 356c */ s32 mUnk_356c;
} Unk02048204;

typedef struct Unk0208b7c4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ void (*mUnk_10)(s32 a);
    /* 14 */ void *(*mUnk_14)(void *a, s32 b, void *c);
    /* 18 */ void *mUnk_18;
    /* 1c */ struct Unk02048ed4 *mUnk_1c;
    /* 20 */ void *mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u16 mUnk_30;
    /* 32 */ u8 mUnk_32[0x40e];
    /* 440 */ union {
        Unk02048120 mUnk_a;
        Unk02048204 mUnk_b;
    } mUnk_440;
} Unk0208b7c4;

typedef struct Unk02048ed4 {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ void *mUnk_08;
    /* 0c */ u8 mUnk_0c[0x20];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ void *mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
} Unk02048ed4;

typedef struct Unk0204873c {
    /* 00 */ u32 mUnk_0 : 4;
    /* 00 */ u32 mUnk_0b : 4;
    /* 00 */ u32 mUnk_0c : 24;
    /* 04 */ s32 mUnk_4;
} Unk0204873c;

typedef struct Unk020484b0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c[8];
    /* 14 */ union {
        Unk0204873c mUnk_a;
        struct {
            u16 mUnk_14;
            s16 mUnk_16;
            s16 mUnk_18;
        } mUnk_b;
    } mUnk_14;
} Unk020484b0;

void func_020487c0(Unk02048120 *a, s32 b);
void func_020484b0(Unk020484b0 *a);
void func_02048404(u32 a, void (*b)(s32 a), void *(*c)(void *, s32, void *), void *d);
void func_02048204(u16 a, void (*b)(s32 a), void *(*c)(void *, s32, void *), void *d, s32 e, s32 f, s32 g);
void func_02048120(u16 a, void (*b)(s32 a), void *(*c)(void *, s32, void *), void *d);
void func_020480a4(void);
void func_02047f30(void);

#ifdef __cplusplus
}
#endif
