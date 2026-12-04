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
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u8 pad_2a[0x2];
    /* 2c */ u8 mUnk_2c;
    /* 2d */ u8 mUnk_2d;
    /* 2e */ u8 pad_2e[0x1];
    /* 2f */ u8 mUnk_2f;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 pad_32[0x1];
    /* 33 */ u8 mUnk_33;
    /* 34 */ u8 mUnk_34;
    /* 35 */ u8 mUnk_35;
    /* 36 */ u8 mUnk_36;
    /* 37 */ u8 pad_37[0x1];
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
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 pad_1b[0x1];
};

struct Unk020e1544H {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ u8 mUnk_34;
    /* 35 */ u8 mUnk_35;
    /* 36 */ u8 mUnk_36;
    /* 37 */ u8 mUnk_37;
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

struct Unk020e1544K {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ u8 mUnk_38;
    /* 39 */ u8 mUnk_39;
    /* 3a */ u8 mUnk_3a;
    /* 3b */ u8 mUnk_3b;
    /* 3c */ u8 mUnk_3c;
    /* 3d */ u8 mUnk_3d;
    /* 3e */ u8 mUnk_3e;
    /* 3f */ u8 pad_3f[0x1];
};

struct Unk020e1544N {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ u8 mUnk_34;
    /* 35 */ u8 mUnk_35;
    /* 36 */ u8 mUnk_36;
    /* 37 */ u8 mUnk_37;
    /* 38 */ u8 mUnk_38;
    /* 39 */ u8 mUnk_39;
    /* 3a */ u8 mUnk_3a;
    /* 3b */ u8 mUnk_3b;
    /* 3c */ u8 mUnk_3c;
    /* 3d */ u8 mUnk_3d;
    /* 3e */ u8 pad_3e[0x2];
};

struct Unk020e1544L {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
};

struct Unk020e1544M {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u8 mUnk_1e;
    /* 1f */ u8 pad_1f[0x1];
};

class UnkStruct_020e1544;
typedef void (UnkStruct_020e1544::*Unk020e1544Fn)(s32);
extern Unk020e1544Fn data_ov128_0210614c[];
extern Unk020e1544Fn data_ov128_021061dc[];
extern Unk020e1544Fn data_ov128_0210616c[];
extern const u8 data_ov128_020fb914[];
extern const u8 data_ov128_020fb904[];
extern const u8 data_ov128_020fb8e4[];
extern const u8 data_ov128_020fb8ec[];
extern const u8 data_ov128_020fb8e8[];
extern const u8 data_ov128_020fb8f4[];
extern const s32 data_ov128_020fb948[];
extern const s32 data_ov128_020fb938[];
extern const s32 data_ov128_020fb8fc[];
extern const s32 data_ov128_020fb90c[];
extern Unk0200bed4A *data_ov128_02102e08[];
extern const s32 data_ov128_020fb96c[];
extern u16 data_ov128_020ffba4[];
extern Unk020e1544Fn data_ov128_021061b4[];
extern Unk0200bed4A *data_ov128_02102e74[];
extern const s32 data_ov128_020fb928[];
extern Unk0200bed4A *data_ov128_02101268[];
extern Unk020e1544Fn data_ov128_0210618c[];
extern const s32 data_ov128_020fb958[];
extern u8 data_ov128_020ffbc4[];
extern Unk0200bed4A *data_ov128_02103178;
extern void *data_ov127_020b3bf0[];
extern void *data_ov127_020b3160[];
extern void *data_ov127_020b3f60[];
extern void *data_ov127_020b3c44[];
extern Unk020e1544Fn data_ov128_02106214[];
extern const u8 data_ov128_020fb984[];
extern const u8 data_ov128_020fb998[];
extern const s32 data_ov128_020fbaac[];
extern const u8 data_ov128_020fb988[];
extern const u8 data_ov128_020fb9a0[];
extern const s32 data_ov128_020fba94[];
extern const u8 data_ov128_020fba10[];
extern const u8 data_ov128_020fba18[];
extern const u16 data_ov128_020fba84[];
extern u16 *data_ov128_020ffcc4[];
extern const s32 data_ov128_020fb9c0[];

class UnkStruct_020e1544 : public UnkStruct_020bb3b4 {
public:
    virtual ~UnkStruct_020e1544() {}
    virtual s32 func_v0();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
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
    void func_ov128_020ddd6c();
    void func_ov128_020ddd88();
    void func_ov128_020ddda0();
    void func_ov128_020dde0c();
    void func_ov128_020dde4c(s32 a, u16 b);
    void func_ov128_020ddefc();
    void func_ov128_020ddfa8(s32 a, s32 b, s32 c);
    void func_ov128_020de024();
    void func_ov128_020de3ec();
    void func_ov128_020de458(s32 a);
    void func_ov128_020de498(s32 a);
    void func_ov128_020de584(s32 a);
    void func_ov128_020de784(s32 a);
    void func_ov128_020de988(s32 a);
    void func_ov128_020dea3c();
    void func_ov128_020deaac();
    void func_ov128_020deb24();
    void func_ov128_020dec10(s32 a);
    void func_ov128_020dec7c(s32 a);
    void func_ov128_020deda4(s32 a);
    void func_ov128_020defd8(s32 a);
    void func_ov128_020df048(s32 a);
    void func_ov128_020df0fc(s32 a);
    void func_ov128_020df2bc(s32 a);
    void func_ov128_020df3b4(s32 a);
    void func_ov128_020df508(s32 a);
    void func_ov128_020dfabc(s32 a);
    void func_ov128_020dfbf0(s32 a);
    void func_ov128_020dfc98();
    void func_ov128_020dfd08(s32 a);
    void func_ov128_020dff50();
    void func_ov128_020e0384();
    void func_ov128_020e03ac();
    void func_ov128_020e0420();
    void func_ov128_020e0490();
    void func_ov128_020e04a8(s32 a);
    void func_ov128_020e0554(s32 a);
    void func_ov128_020e090c(s32 a);
    void func_ov128_020e0ac0(s32 a);
    void func_ov128_020e0c00(s32 a);
    void func_ov128_020e0c1c();
    void func_ov128_020e0d18();
    void func_ov128_020e15bc();
    void func_ov128_020e1628();
    void func_ov128_020e166c(s32 a);
    void func_ov128_020e17bc(s32 a);
    void func_ov128_020e19f0(s32 a);
    void func_ov128_020e1c60(s32 a);
    void func_ov128_020e1ed4(s32 a);
    void func_ov128_020e2038(s32 a);
    void func_ov128_020e2068();
    void func_ov128_020e20cc();
    void func_ov128_020e2134();
    void func_ov128_020e2160();
    void func_ov128_020e2214();
    void func_ov128_020e227c();
    void func_ov128_020e2310(s32 a, s32 b, s32 c);
    void func_ov128_020e23a4();
    void func_ov128_020e240c();
    void func_ov128_020e2480(s32 a, s32 b);
    void func_ov128_020e24f8();
    void func_ov128_020e2528();
    void func_ov128_020e2554(s32 a);
    void func_ov128_020e25a8();
    void func_ov128_020e26c0();
    void func_ov128_020e2724();
    void func_ov128_020e2760(s32 a);
    void func_ov128_020e2798(s32 a);
    void func_ov128_020e29d0(s32 a);
    void func_ov128_020e2b14(s32 a);
    void func_ov128_020e2bac(s32 a);
    void func_ov128_020e2d78(s32 a);
    void func_ov128_020e2e18(s32 a);
    void func_ov128_020e2f48(s32 a);
    void func_ov128_020e3048(s32 a);
    void func_ov128_020e3100(s32 a);
    void func_ov128_020e31d0(s32 a);
    void func_ov128_020e3274(s32 a);
    void func_ov128_020e3688(s32 a);
    void func_ov128_020e3978(s32 a);
    void func_ov128_020e3a88(s32 a);
    void func_ov128_020e3e14(s32 a);
    void func_ov128_020e4050(s32 a);
    void func_ov128_020e41f4(s32 a);
    void func_ov128_020e43e8();
    void func_ov128_020e4458();
    void func_ov128_020e44d4();
    void func_ov128_020e44fc();
    void func_ov128_020e4578();
    void func_ov128_020e45a8();
    void func_ov128_020e4640();
    void func_ov128_020e46e8(s32 a, s32 b, s32 c);
    void func_ov128_020e4764();
    void func_ov128_020e4af8(s32 a, s32 b, s32 c);
    void func_ov128_020e4c20(s32 a);
    void func_ov128_020e4c74();
    void func_ov128_020e4c9c();
    void func_ov128_020e4d40();
    void func_ov128_020e4da4();
    void func_ov128_020e4de0(s32 a);
    void func_ov128_020e4e88(s32 a);
    void func_ov128_020e51e4(s32 a);
    void func_ov128_020e5478(s32 a);
    void func_ov128_020e5584(s32 a);
    void func_ov128_020e56d4(s32 a);
    void func_ov128_020e57d8(s32 a);
    void func_ov128_020e57f0(s32 a);
    void func_ov128_020e5914();
    void func_ov128_020e5a18();

    union {
        struct {
            /* 2520 */ Unk020e1544D mUnk_2520[30];
            /* 2bb0 */ Unk020e1544E mUnk_2bb0[30];
            /* 2d18 */ Unk020e1544A mUnk_2d18[3];
            /* 2d60 */ Unk020e1544G mUnk_2d60[2];
            /* 2d98 */ Unk020e1544H mUnk_2d98[48];
            /* 3818 */ Unk020e1544I mUnk_3818[30];
            /* 3a70 */ Unk020e1544F mUnk_3a70[1];
            /* 3a8c */ Unk020e1544J mUnk_3a8c[4];
            /* 3abc */ Unk020e1544C mUnk_3abc[1];
        };
        struct {
            /* 2520 */ Unk020e1544K mUnk_2520B[48];
            /* 3120 */ Unk020e1544N mUnk_3120[3];
            /* 31e0 */ Unk020e1544L mUnk_31e0[16];
            /* 3360 */ Unk020e1544L mUnk_3360[16];
            /* 34e0 */ Unk020e1544M mUnk_34e0[2];
            /* 3520 */ s32 mUnk_3520;
            /* 3524 */ s32 mUnk_3524;
            /* 3528 */ s32 mUnk_3528;
            /* 352c */ u16 mUnk_352c;
            /* 352e */ u16 mUnk_352e;
            /* 3530 */ u16 mUnk_3530;
            /* 3532 */ u16 mUnk_3532;
            /* 3534 */ u16 mUnk_3534;
            /* 3536 */ u8 mUnk_3536;
            /* 3537 */ u8 mUnk_3537;
            /* 3538 */ u8 mUnk_3538;
            /* 3539 */ u8 mUnk_3539;
            /* 353a */ u8 mUnk_353a;
            /* 353b */ u8 pad_353b[0x595];
        };
    };
    /* 3ad0 */ s32 mUnk_3ad0;
    /* 3ad4 */ s32 mUnk_3ad4;
    /* 3ad8 */ u16 mUnk_3ad8;
    /* 3ada */ u8 pad_3ada[0x2];
    /* 3adc */ u16 mUnk_3adc;
    /* 3ade */ u16 mUnk_3ade;
    /* 3ae0 */ u16 mUnk_3ae0;
    /* 3ae2 */ u16 mUnk_3ae2;
    /* 3ae4 */ u16 mUnk_3ae4;
    /* 3ae6 */ u16 mUnk_3ae6;
    /* 3ae8 */ u16 mUnk_3ae8;
    /* 3aea */ u16 mUnk_3aea;
    /* 3aec */ u8 pad_3aec[0x3];
    /* 3aef */ u8 mUnk_3aef;
    /* 3af0 */ u8 mUnk_3af0;
    /* 3af1 */ u8 mUnk_3af1;
    /* 3af2 */ u8 mUnk_3af2;
    /* 3af3 */ u8 pad_3af3[0x1];
    /* 3af4 */ u8 mUnk_3af4;
    /* 3af5 */ u8 pad_3af5[0x3];
};

void func_ov128_020db970(UnkStruct_020db4a4 *a);
UnkStruct_020db3bc *func_ov128_020dcaf4(void);
