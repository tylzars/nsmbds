#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_020f08d4_ov129.h"

extern const s32 data_ov129_021159f0[];
extern const s32 data_ov129_02115964[];
extern const u8 data_ov129_02115924[];
extern const u8 data_ov129_02115934[];
extern const s32 data_ov129_02115a94[];
extern const u8 data_ov129_02115920[];
extern const u8 data_ov129_0211592c[];
extern const s32 data_ov129_02115a64[];
extern const u8 data_ov129_0211595c[];
extern const u8 data_ov129_02115944[];
extern const u16 data_ov129_021159b0[];
extern u16 *data_ov129_0211a9f4[];
extern void *data_ov127_020b3bf0[];

struct Unk020f53e4A {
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
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[0x3];
};

struct Unk020f53e4B {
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

struct Unk020f53e4C {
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
    /* 3f */ u8 mUnk_3f;
    /* 40 */ u8 mUnk_40;
    /* 41 */ u8 pad_41[0x3];
};

struct Unk020f53e4D {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x8];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ u8 mUnk_34;
    /* 35 */ u8 mUnk_35;
    /* 36 */ u8 mUnk_36;
    /* 37 */ u8 pad_37[0x1];
    /* 38 */ u8 mUnk_38;
    /* 39 */ u8 mUnk_39;
    /* 3a */ u8 pad_3a[0x1];
    /* 3b */ u8 mUnk_3b;
    /* 3c */ u8 mUnk_3c;
    /* 3d */ u8 mUnk_3d;
    /* 3e */ u8 mUnk_3e;
    /* 3f */ u8 mUnk_3f;
};

struct Unk020f53e4E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 pad_17[0x1];
};

class UnkStruct_020f53e4;
typedef void (UnkStruct_020f53e4::*Unk020f53e4Fn)(s32);

extern Unk020f53e4Fn data_ov129_021222d4[];
extern Unk020f53e4Fn data_ov129_021222fc[];
extern Unk020f53e4Fn data_ov129_02122334[];
extern const u8 data_ov129_02115928[];
extern void *data_ov129_02120680[];
extern void *data_ov129_02120370[];

class UnkStruct_020f53e4 : public UnkStruct_020b9698 {
public:
    UnkStruct_020f53e4() {
    }
    virtual ~UnkStruct_020f53e4();
    virtual s32 func_v0();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    void func_ov129_020f5444();
    void func_ov129_020f5498();
    void func_ov129_020f55a0();
    void func_ov129_020f55d4();
    void func_ov129_020f55e8();
    void func_ov129_020f5654();
    void func_ov129_020f5698(s32 a);
    void func_ov129_020f57e8(s32 a);
    void func_ov129_020f59fc(s32 a);
    void func_ov129_020f5c6c(s32 a);
    void func_ov129_020f5ee0(s32 a);
    void func_ov129_020f6044(s32 a);
    void func_ov129_020f6074();
    void func_ov129_020f60d8();
    void func_ov129_020f6140();
    void func_ov129_020f616c();
    void func_ov129_020f619c();
    void func_ov129_020f6214();
    void func_ov129_020f62a8(s32 a, s32 b, s32 c, s32 d);
    void func_ov129_020f6328();
    void func_ov129_020f638c();
    void func_ov129_020f63f0(s32 a, s32 b);
    void func_ov129_020f6460();
    void func_ov129_020f64e8();
    void func_ov129_020f65c8();
    void func_ov129_020f6688();
    void func_ov129_020f66c8(s32 a);
    void func_ov129_020f6704(s32 a);
    void func_ov129_020f68f4(s32 a);
    void func_ov129_020f6a34(s32 a);
    void func_ov129_020f6ae0(s32 a);
    void func_ov129_020f6cb0(s32 a);
    void func_ov129_020f6d88(s32 a);
    void func_ov129_020f6eec(s32 a);
    void func_ov129_020f6f88(s32 a);
    void func_ov129_020f701c(s32 a);
    void func_ov129_020f72b8(s32 a);
    void func_ov129_020f73f0(s32 a);
    void func_ov129_020f7464(s32 a);
    void func_ov129_020f74f8(s32 a);
    void func_ov129_020f75b0(s32 a);
    void func_ov129_020f7710(s32 a);
    void func_ov129_020f7790(s32 a);
    void func_ov129_020f7824(s32 a);
    void func_ov129_020f805c(s32 a, s32 b, s32 c, u8 d);
    void func_ov129_020f8218();
    void func_ov129_020f7894();
    void func_ov129_020f7914();
    void func_ov129_020f79ac();
    void func_ov129_020f79d0();
    void func_ov129_020f7a9c();
    void func_ov129_020f7acc();
    void func_ov129_020f7ba8();
    void func_ov129_020f7c50(s32 a, s32 b, s32 c);
    void func_ov129_020f7ccc();
    void func_ov129_020f81b4(s32 a);
    void func_ov129_020f823c();
    void func_ov129_020f8350();
    void func_ov129_020f83bc(s32 a);
    void func_ov129_020f8484(s32 a);
    void func_ov129_020f882c(s32 a);
    void func_ov129_020f8ad8(s32 a);
    void func_ov129_020f8bec(s32 a);
    void func_ov129_020f8d1c(s32 a);
    void func_ov129_020f8e04(s32 a);
    void func_ov129_020f8e1c(s32 a);
    void func_ov129_020f8f40();
    void func_ov129_020f90c4();

    /* c0 */ UnkStruct_020bfab8 mUnk_c0;
    /* 1bc */ Unk020f53e4C mUnk_1bc[48];
    /* e7c */ Unk020f53e4D mUnk_e7c[4];
    /* f7c */ Unk020f53e4E mUnk_f7c[16];
    /* 10fc */ Unk020f53e4A mUnk_10fc[32];
    /* 147c */ Unk020f53e4B mUnk_147c[2];
    /* 14bc */ u16 mUnk_14bc;
    /* 14be */ u16 mUnk_14be;
    /* 14c0 */ u8 mUnk_14c0;
    /* 14c1 */ u8 mUnk_14c1;
    /* 14c2 */ u8 pad_14c2[0x2];
    /* 14c4 */ s32 mUnk_14c4;
    /* 14c8 */ s32 mUnk_14c8;
    /* 14cc */ s32 mUnk_14cc;
    /* 14d0 */ u16 mUnk_14d0[4];
    /* 14d8 */ u16 mUnk_14d8;
    /* 14da */ u16 mUnk_14da;
    /* 14dc */ u16 mUnk_14dc;
    /* 14de */ u16 mUnk_14de;
    /* 14e0 */ u8 mUnk_14e0;
    /* 14e1 */ u8 mUnk_14e1;
    /* 14e2 */ u8 mUnk_14e2;
    /* 14e3 */ u8 mUnk_14e3;
    /* 14e4 */ u8 mUnk_14e4;
    /* 14e5 */ u8 pad_14e5[0x1];
    /* 14e6 */ u8 mUnk_14e6[4];
    /* 14ea */ u8 mUnk_14ea[4][0x7f];
};

UnkStruct_020f0ae8 *func_ov129_020f53a4(void);
UnkStruct_020f53e4 *func_ov129_020f97ec(void);
