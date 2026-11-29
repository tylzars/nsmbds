#pragma once

#include "types.h"
#include "registers.h"
#include "ov128/unk_types.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020bb930_ov128.h"
#include "ov128/code_020be344_ov128.h"
#include "ov128/code_020bf87c_ov128.h"
#include "ov128/code_020db3bc_ov128.h"
#include "main/code_02003bf8.h"
#include "main/code_02007f70.h"
#include "main/code_02013c00.h"
#include "main/code_0202509c.h"
#include "main/code_020018ec.h"
#include "code_02063894.h"

struct Unk020e1544A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 pad_17[0x1];
};

struct Unk020e1544C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
};

struct Unk020e1544D {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ u16 mUnk_28;
    /* 2a */ u8 pad_2a[0x2];
    /* 2c */ u8 mUnk_2c;
    /* 2d */ u8 pad_2d[0x2];
    /* 2f */ u8 mUnk_2f;
    /* 30 */ u8 pad_30[0x8];
};

struct Unk020e1544E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

struct Unk020e1544F {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 pad_1b[0x1];
};

struct Unk020e1544G {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0xd];
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[0x3];
};

struct Unk020e1544H {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x10];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x14];
    /* 34 */ u8 mUnk_34;
    /* 35 */ u8 mUnk_35;
    /* 36 */ u8 mUnk_36;
    /* 37 */ u8 pad_37[0x1];
};

struct Unk020e1544I {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 pad_11[0x3];
};

struct Unk020e1544J {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0x1];
};

class UnkStruct_020e1544;
typedef void (UnkStruct_020e1544::*Unk020e1544Fn)(s32);
extern Unk020e1544Fn data_ov128_0210616c[];
extern Unk020e1544Fn data_ov128_021061b4[];
extern void *data_ov128_02102e74[];
extern s32 data_ov128_020fb928[];
extern void *data_ov128_02101268[];
extern void *data_ov127_020b3bf0[];
extern void *data_ov127_020b3160[];
extern void *data_ov127_020b3f60[];

class UnkStruct_020e1544 : public UnkStruct_020bb3b4 {
public:
    virtual ~UnkStruct_020e1544();
    void func_ov128_020dcc0c();
    void func_ov128_020dcc94();
    void func_ov128_020dcd48();
    void func_ov128_020dcdc0();
    void func_ov128_020dcde8(s32 a);
    void func_ov128_020dcee0(s32 a);
    void func_ov128_020dcf80(s32 a);
    void func_ov128_020dd054(s32 a);
    void func_ov128_020dd134();
    void func_ov128_020dd18c();
    void func_ov128_020dd1f8();
    void func_ov128_020dd21c();
    void func_ov128_020dd288();
    void func_ov128_020dd2e0();
    void func_ov128_020dd308();
    void func_ov128_020dd358(s32 a);
    void func_ov128_020dd4dc(s32 a);
    void func_ov128_020dd590(s32 a);
    void func_ov128_020dd5fc(s32 a);
    void func_ov128_020dd804(s32 a);
    void func_ov128_020dd884(s32 a);
    void func_ov128_020dd9ac();
    void func_ov128_020dda08();
    void func_ov128_020ddad4();
    void func_ov128_020ddb64();
    void func_ov128_020ddc64(s32 a, s32 b, s32 c, s32 d, s32 e);
    void func_ov128_020ddcdc();
    void func_ov128_020ddda0();
    void func_ov128_020dde0c();
    void func_ov128_020dde4c(s32 a, u16 b);
    void func_ov128_020ddefc();
    void func_ov128_020ddfa8(s32 a, s32 b, s32 c);
    void func_ov128_020de024();
    void func_ov128_020de3ec();
    void func_ov128_020de458(s32 a);
    void func_ov128_020e0384();

    /* 2520 */ Unk020e1544D mUnk_2520[30];
    /* 2bb0 */ Unk020e1544E mUnk_2bb0[30];
    /* 2d18 */ Unk020e1544A mUnk_2d18[3];
    /* 2d60 */ Unk020e1544G mUnk_2d60[2];
    /* 2d98 */ Unk020e1544H mUnk_2d98[48];
    /* 3818 */ Unk020e1544I mUnk_3818[30];
    /* 3a70 */ Unk020e1544F mUnk_3a70[1];
    /* 3a8c */ Unk020e1544J mUnk_3a8c[4];
    /* 3abc */ Unk020e1544C mUnk_3abc[1];
    /* 3ad0 */ s32 mUnk_3ad0;
    /* 3ad4 */ s32 mUnk_3ad4;
    /* 3ad8 */ u16 mUnk_3ad8;
    /* 3ada */ u8 pad_3ada[0x10];
    /* 3aea */ u16 mUnk_3aea;
    /* 3aec */ u8 pad_3aec[0x3];
    /* 3aef */ u8 mUnk_3aef;
    /* 3af0 */ u8 mUnk_3af0;
    /* 3af1 */ u8 pad_3af1[0x3];
    /* 3af4 */ u8 mUnk_3af4;
    /* 3af5 */ u8 pad_3af5[0x3];
};

void func_ov128_020db970(UnkStruct_020db4a4 *a);
UnkStruct_020db3bc *func_ov128_020dcaf4(void);
