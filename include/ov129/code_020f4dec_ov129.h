#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_020f08d4_ov129.h"

extern s32 data_ov129_021159f0[];
extern s32 data_ov129_02115964[];
extern u8 data_ov129_02115924[];
extern u8 data_ov129_02115934[];
extern s32 data_ov129_02115a94[];
extern u8 data_ov129_02115920[];
extern u8 data_ov129_0211592c[];
extern s32 data_ov129_02115a64[];
extern u8 data_ov129_0211595c[];
extern u8 data_ov129_02115944[];
extern u16 data_ov129_021159b0[];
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
    /* 08 */ u8 pad_08[0x30];
    /* 38 */ u8 mUnk_38;
    /* 39 */ u8 mUnk_39;
    /* 3a */ u8 pad_3a[0xa];
};

class UnkStruct_020f53e4;
typedef void (UnkStruct_020f53e4::*Unk020f53e4Fn)(s32);

extern Unk020f53e4Fn data_ov129_021222d4[];

class UnkStruct_020f53e4 : public UnkStruct_020b9698 {
public:
    virtual ~UnkStruct_020f53e4();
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

    /* c0 */ UnkStruct_020bfab8 mUnk_c0;
    /* 1bc */ Unk020f53e4C mUnk_1bc[48];
    /* e7c */ u8 pad_e7c[0x280];
    /* 10fc */ Unk020f53e4A mUnk_10fc[32];
    /* 147c */ Unk020f53e4B mUnk_147c[2];
    /* 14bc */ u16 mUnk_14bc;
    /* 14be */ u16 mUnk_14be;
    /* 14c0 */ u8 mUnk_14c0;
    /* 14c1 */ u8 mUnk_14c1;
    /* 14c2 */ u8 pad_14c2[0xa];
    /* 14cc */ s32 mUnk_14cc;
    /* 14d0 */ u8 pad_14d0[0xe];
    /* 14de */ u16 mUnk_14de;
    /* 14e0 */ u8 pad_14e0[0x3];
    /* 14e3 */ u8 mUnk_14e3;
    /* 14e4 */ u8 mUnk_14e4;
};

UnkStruct_020f0ae8 *func_ov129_020f53a4(void);
