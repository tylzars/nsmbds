#pragma once

#include "types.h"
#include "main/code_020018ec.h"

class UnkStruct_0201a544;

struct Unk02019e18 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk02019d20 {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ Unk02019e18 mUnk_5c;
    /* 68 */ u8 pad_68[0x2c];
    /* 94 */ s32 mUnk_94;
};

class UnkStruct_0201a524 {
public:
    UnkStruct_0201a524();
    virtual ~UnkStruct_0201a524();
    virtual s32 func_v2();
    void func_0201a3e4();
    void func_0201a448();
    void func_0201a4a0();

    /* 04 */ Unk02019d20 *mUnk_04;
    /* 08 */ UnkStruct_0201a524 *mUnk_08;
    /* 0c */ UnkStruct_0201a524 *mUnk_0c;
    /* 10 */ UnkStruct_0201a544 *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[4];
    /* 1c */ s16 mUnk_1c;
    /* 1e */ u8 pad_1e[2];
    /* 20 */ u8 mUnk_20;
    /* 21 */ u8 mUnk_21;
    /* 22 */ u8 mUnk_22;
    /* 23 */ u8 mUnk_23;
    /* 24 */ u8 mUnk_24;
    /* 25 */ u8 mUnk_25;
    /* 26 */ u8 pad_26[2];
};

class UnkStruct_02019c88 : public UnkStruct_0201a524 {
public:
    virtual ~UnkStruct_02019c88();
    virtual s32 func_v2();
    void func_02019d20();
    void func_02019e18();
    s16 func_02019ee8(u32 a);
    void func_02019ef4(s16 a, s16 b, s16 c);
    void func_02019f04(s32 a, s32 b, s32 c, Unk02019e18 *d);
    void func_02019fb0(Unk02019d20 *a, s32 b, s32 c, s32 d, s16 e, s16 f, s16 g, u8 h, Unk02019e18 *i, u8 j, u8 k);

    /* 28 */ UnkStruct_020030d8 mUnk_28[4];
    /* 58 */ s32 mUnk_58[3];
    /* 64 */ s16 mUnk_64[3];
    /* 6a */ u8 pad_6a[2];
};

class UnkStruct_02019c18 : public UnkStruct_0201a524 {
public:
    virtual ~UnkStruct_02019c18();
    virtual s32 func_v2();
    void func_0201a020(s16 a);
    void func_0201a034(UnkStruct_0201a544 *a);
    void func_0201a0e4();
    void func_0201a1fc();
    void func_0201a2f8(Unk02019d20 *a, s32 b, s32 c, s32 d, s32 e, s16 f, u8 g, Unk02019e18 *h, u8 i, u8 j);

    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s16 mUnk_58;
};

typedef u32 (UnkStruct_0201a544::*Unk0201a544Fn)(s32);

class UnkStruct_0201a544 {
public:
    s32 func_0201a544();
    void func_0201a5d4();
    u32 func_0201a630(s32 a);
    u32 func_0201a6f0(s32 a);
    u32 func_0201a784(s32 a);

    /* 00 */ Unk02019d20 *mUnk_00;
    /* 04 */ UnkStruct_0201a544 *mUnk_04;
    /* 08 */ UnkStruct_0201a524 *mUnk_08;
    /* 0c */ u8 pad_0c[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[2];
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
};

extern UnkStruct_0201a524 *data_0208ae60;
extern UnkStruct_0201a524 *data_0208ae64;
extern u32 data_0208ae68;
extern Unk0201a544Fn data_0208ae6c[2];
extern Unk0201a544Fn data_0203c53c;
extern Unk0201a544Fn data_0203c534;
extern u32 data_02085aa4;
extern s16 data_02080304[];
