#pragma once

#include "types.h"
#include "code_02060510.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef union Unk02048890B {
    /* 00 */ u32 w;
    struct {
        /* 00 */ u32 mUnk_a : 4;
        /* 00 */ u32 mUnk_b : 4;
        /* 00 */ u32 mUnk_c : 24;
    } f;
} Unk02048890B;

typedef struct Unk02048890D {
    /* 00 */ Unk02048890B mUnk_00;
    /* 04 */ s32 mUnk_04;
    union {
        /* 08 */ u32 w;
        /* 08 */ u8 b[4];
        /* 08 */ u8 *p;
    } mUnk_08;
    /* 0c */ s16 mUnk_0c;
} Unk02048890D;

typedef struct Unk02048890M {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c[8];
    /* 14 */ Unk02048890D mUnk_14;
} Unk02048890M;

typedef struct Unk02048890N {
    /* 00 */ struct Unk02048890N *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08[0x30];
    /* 38 */ FSFile mUnk_38;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ u32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4[2];
    /* ac */ u8 mUnk_ac[0x14];
    /* c0 */ u8 mUnk_c0[2][0x400];
} Unk02048890N;

typedef struct Unk02048890E {
    /* 00 */ Unk02048890B mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
} Unk02048890E;

typedef struct Unk02048890 {
    /* 0000 */ Unk02048890E mUnk_0000[32];
    /* 0180 */ u8 mUnk_0180[0xb04 - 0x180];
    /* 0b04 */ u32 mUnk_0b04;
    /* 0b08 */ u8 mUnk_0b08[0x3540 - 0xb08];
    /* 3540 */ Unk02048890N *mUnk_3540;
    /* 3544 */ Unk02048890N *mUnk_3544;
    /* 3548 */ Unk02048890N *mUnk_3548;
    /* 354c */ s32 mUnk_354c;
    /* 3550 */ s32 mUnk_3550;
    /* 3554 */ s32 mUnk_3554;
    /* 3558 */ s32 mUnk_3558;
    /* 355c */ s32 mUnk_355c;
    /* 3560 */ s32 mUnk_3560;
    /* 3564 */ s32 mUnk_3564;
    /* 3568 */ s32 mUnk_3568;
    /* 356c */ u32 mUnk_356c;
} Unk02048890;

typedef struct Unk0208b7c4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10[0xc];
    /* 1c */ void *mUnk_1c;
    /* 20 */ u8 mUnk_20[8];
    /* 28 */ u32 mUnk_28;
    /* 2c */ u32 mUnk_2c;
    /* 30 */ u16 mUnk_30;
    /* 32 */ u8 mUnk_32[0xe];
    /* 40 */ u8 mUnk_40[0x400];
    /* 440 */ Unk02048890 mUnk_0440;
} Unk0208b7c4;

typedef struct Unk02048c50 {
    /* 00 */ u8 mUnk_00[4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06[6];
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
} Unk02048c50;

typedef struct Unk02048ed4 {
    /* 00 */ u8 mUnk_00[0x2c];
    /* 2c */ u32 mUnk_2c;
    /* 30 */ u8 mUnk_30[8];
    /* 38 */ s32 mUnk_38;
} Unk02048ed4;

void func_02048890(Unk02048890M *p);
void func_02048c50(Unk02048c50 *a);
void func_02048db4(void);
void func_02048dfc(void);
void func_02048ed4(Unk02048ed4 *a);
void func_02048f3c(Unk02048890 *h, Unk02048890N *n);
void func_02048f84(Unk02048890 *h, Unk02048890N *n);
void func_02048fbc(Unk02048890 *h, Unk02048890N *n);
Unk02048890N *func_02048ff4(Unk02048890 *h);
void func_02049044(Unk02048890N **a, Unk02048890N **b, Unk02048890N *c);
Unk02048890N *func_020490bc(Unk02048890 *h, s32 a);
Unk02048890N *func_020490f4(Unk02048890 *h, s32 a, s32 b);
Unk02048890N *func_0204916c(Unk02048890 *h, s32 a, s32 b);
void func_020491b4(Unk02048890 *h, Unk02048890N *n);
void func_020492a0(void);

#ifdef __cplusplus
}
#endif
