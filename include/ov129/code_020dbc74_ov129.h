#pragma once

#include "types.h"
#include "registers.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "main/code_02010094.h"
#include "main/code_02021108.h"
#include "code_02066e64.h"

struct Unk020dbc74A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x13];
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
};

struct Unk020dbc74B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 pad_16[0x2];
};

struct Unk020dbc74C {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
};

struct Unk020dbc74D {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
};

class UnkStruct_020dbc74 : public UnkStruct_020b9698 {
public:
    s32 func_vd0();
    virtual s32 func_vd6();
    virtual s32 func_vd9();
    virtual ~UnkStruct_020dbc74();
    virtual s32 func_v19(s32 a);
    void func_ov129_020dbcd4();
    void func_ov129_020dbd48(s32 a);
    void func_ov129_020dbdfc(s32 a);
    void func_ov129_020dbed8(s32 a);
    void func_ov129_020dbeec(s32 a);
    void func_ov129_020dbf54();
    void func_ov129_020dbfc4();
    void func_ov129_020dbffc();
    void func_ov129_020dc024();
    void func_ov129_020dc118();
    s32 func_ov129_020dc130();
    void func_ov129_020dc138();
    void func_ov129_020dc18c();
    void func_ov129_020dc3f8();
    void func_ov129_020dc4a8();
    void func_ov129_020dc4ec();
    void func_ov129_020dc5d4();
    void func_ov129_020dc6cc(s32 a, s32 b, s32 c);
    void func_ov129_020dc748();
    void func_ov129_020dc76c();

    /* 00c0 */ u8 pad_00c0[0x40];
    /* 0100 */ UnkStruct_020bfab8 mUnk_0100;
    /* 01fc */ s32 mUnk_01fc;
    /* 0200 */ s32 mUnk_0200;
    /* 0204 */ void *mUnk_0204;
    /* 0208 */ u8 pad_0208[0x2];
    /* 020a */ s16 mUnk_020a;
    /* 020c */ s16 mUnk_020c;
    /* 020e */ u8 mUnk_020e;
    /* 020f */ u8 mUnk_020f;
    /* 0210 */ u8 pad_0210[0x500];
    /* 0710 */ Unk020dbc74A mUnk_0710[48];
    /* 0d10 */ u8 pad_0d10[0x180];
    /* 0e90 */ s32 mUnk_0e90;
    /* 0e94 */ s32 mUnk_0e94;
    /* 0e98 */ u16 mUnk_0e98;
    /* 0e9a */ u16 mUnk_0e9a;
    /* 0e9c */ u8 mUnk_0e9c;
    /* 0e9d */ u8 mUnk_0e9d;
    /* 0e9e */ u8 mUnk_0e9e;
    /* 0e9f */ u8 mUnk_0e9f;
    /* 0ea0 */ u8 mUnk_0ea0;
    /* 0ea1 */ u8 pad_0ea1[0x3];
    /* 0ea4 */ s32 mUnk_0ea4;
    /* 0ea8 */ s32 mUnk_0ea8;
    /* 0eac */ u8 pad_0eac[0x8];
    /* 0eb4 */ u16 mUnk_0eb4;
    /* 0eb6 */ u8 pad_0eb6[0x2];
    /* 0eb8 */ u8 mUnk_0eb8;
    /* 0eb9 */ u8 mUnk_0eb9;
    /* 0eba */ u8 mUnk_0eba;
    /* 0ebb */ u8 mUnk_0ebb;
    /* 0ebc */ u8 pad_0ebc[0x4];
    /* 0ec0 */ Unk020dbc74B mUnk_0ec0[16];
    /* 1040 */ Unk020dbc74C mUnk_1040[4];
    /* 1060 */ Unk020dbc74D mUnk_1060[4];
    /* 1080 */ s32 mUnk_1080;
    /* 1084 */ s32 mUnk_1084;
    /* 1088 */ void *mUnk_1088;
    /* 108c */ s32 mUnk_108c;
    /* 1090 */ u16 mUnk_1090;
    /* 1092 */ u16 mUnk_1092;
    /* 1094 */ u8 mUnk_1094;
    /* 1095 */ u8 mUnk_1095;
    /* 1096 */ u8 mUnk_1096;
    /* 1097 */ u8 mUnk_1097;
    /* 1098 */ u8 mUnk_1098;
    /* 1099 */ u8 mUnk_1099;
    /* 109a */ u8 mUnk_109a;
    /* 109b */ u8 mUnk_109b;
    /* 109c */ u8 mUnk_109c;
};

extern u16 data_ov129_02115638[];
