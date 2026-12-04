#pragma once

#include "types.h"
#include "registers.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_020bc9b0_ov129.h"
#include "main/code_02010094.h"
#include "main/code_02021108.h"
#include "code_02066e64.h"

struct Unk020dbc74A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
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
    /* 1e */ u8 pad_1e[0x2];
};

struct Unk020dbc74E {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[0xb];
};

struct Unk020dbc74F {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 pad_1a[0x2];
};

struct Unk020dbc74J {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ Unk020dbc74F mUnk_0c[1];
};

struct Unk020dbc74G {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 pad_16[0x2];
};

struct Unk020dbc74H {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 pad_0f;
};

struct Unk020dbc74I {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
};

class UnkStruct_020dbc74;
typedef void (UnkStruct_020dbc74::*Unk020dbc74Fn)(s32);
typedef void (UnkStruct_020dbc74::*Unk020dbc74FnB)();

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
    virtual s32 func_v0();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    virtual ~UnkStruct_020dbc74();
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
    void func_ov129_020dc840(s32 a);
    void func_ov129_020dc9f4(s32 a);
    void func_ov129_020dca58(s32 a);
    void func_ov129_020dcae8();
    void func_ov129_020dcb0c();
    void func_ov129_020dcb10();
    void func_ov129_020dcb64();
    void func_ov129_020dcb9c();
    void func_ov129_020dcbac();
    void func_ov129_020dcbd4();
    void func_ov129_020dcc20();
    void func_ov129_020dccc0(s32 a);
    void func_ov129_020dcd94(s32 a);
    void func_ov129_020dcda8(s32 a);
    void func_ov129_020dce8c(s32 a);
    void func_ov129_020dcf8c(s32 a);
    void func_ov129_020dd01c();
    void func_ov129_020dd070();
    void func_ov129_020dd0b0();
    void func_ov129_020dd0c4();
    void func_ov129_020dd110();
    void func_ov129_020dd19c();
    void func_ov129_020dd1f4(s32 a);
    void func_ov129_020dd240();
    void func_ov129_020dd2a8();
    void func_ov129_020dd30c(s32 a);
    void func_ov129_020dd370();
    void func_ov129_020dd470(s32 a);
    void func_ov129_020dd480(s32 a);
    void func_ov129_020dd4c8(s32 a);
    void func_ov129_020dd52c(s32 a);
    void func_ov129_020dd614(s32 a);
    void func_ov129_020dd904();
    void func_ov129_020dd958();
    void func_ov129_020ddab8(s32 a);
    void func_ov129_020ddb80();
    void func_ov129_020ddc4c(s32 a);
    void func_ov129_020dddf4(s32 a);
    void func_ov129_020dddf8(s32 a);
    void func_ov129_020dde78(s32 a);
    void func_ov129_020de038(s32 a);
    void func_ov129_020de1e4(s32 a);
    void func_ov129_020de240(s32 a);
    void func_ov129_020de288();
    void func_ov129_020de3c4(s32 a);
    void func_ov129_020de44c();
    void func_ov129_020de54c();
    void func_ov129_020de688();
    void func_ov129_020de70c();
    void func_ov129_020de788();
    void func_ov129_020de95c();
    void func_ov129_020dea5c();
    void func_ov129_020dea74();

    /* 00c0 */ u8 pad_00c0[0x40];
    /* 0100 */ UnkStruct_020bfab8 mUnk_0100;
    /* 01fc */ UnkStruct_020bc9b0 mUnk_01fc;
    /* 0210 */ Unk020dbc74I mUnk_0210[40];
    /* 0710 */ Unk020dbc74A mUnk_0710[24];
    /* 0a10 */ Unk020dbc74G mUnk_0a10[32];
    /* 0d10 */ Unk020dbc74H mUnk_0d10[24];
    /* 0e90 */ s32 mUnk_0e90;
    /* 0e94 */ s32 mUnk_0e94;
    union {
        /* 0e98 */ Unk020dbc74E mUnk_0e98[2];
        /* 0e98 */ Unk020dbc74J mUnk_0e98_1;
        struct {
            /* 0e98 */ u8 pad_0e98[0xc];
            /* 0ea4 */ s32 mUnk_0ea4;
            /* 0ea8 */ s32 mUnk_0ea8;
            /* 0eac */ u8 pad_0eac[0x8];
            /* 0eb4 */ u16 mUnk_0eb4;
            /* 0eb6 */ u8 pad_0eb6[0x2];
            /* 0eb8 */ u8 mUnk_0eb8;
            /* 0eb9 */ u8 mUnk_0eb9;
            /* 0eba */ u8 mUnk_0eba;
            /* 0ebb */ u8 mUnk_0ebb;
        };
    };
    /* 0ec0 */ Unk020dbc74B mUnk_0ec0[16];
    /* 1040 */ Unk020dbc74C mUnk_1040[4];
    /* 1060 */ Unk020dbc74D mUnk_1060[4];
    /* 1080 */ s32 mUnk_1080;
    /* 1084 */ s32 mUnk_1084;
    /* 1088 */ s32 mUnk_1088;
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

extern const u16 data_ov129_02115638[];
extern const u8 data_ov129_02115628[];
extern const u8 data_ov129_0211562c[];
extern const s32 data_ov129_02115630[];
extern const s32 data_ov129_02115640[];
extern const u8 data_ov129_0211564c[];
extern const u8 data_ov129_02115664[];
extern const u8 data_ov129_02115670[];
extern const s32 data_ov129_02115690[];
extern const s32 data_ov129_021156a8[];
extern const u16 data_ov129_02115750[];
extern Unk020dbc74Fn data_ov129_02121e0c[];
extern Unk020dbc74Fn data_ov129_02121e2c[];
extern Unk020dbc74Fn data_ov129_02121e54[];
extern Unk020dbc74FnB data_ov129_02121e7c[];
extern Unk020dbc74Fn data_ov129_02121eac[];
extern void *data_ov127_020b3fa4[];
extern void *data_ov127_020b425c[];
extern void *data_ov127_020b4244[];
extern void *data_ov127_020b44c8[];
void func_ov130_021232d0(s32 a, s32 b, s32 c, s32 d);
