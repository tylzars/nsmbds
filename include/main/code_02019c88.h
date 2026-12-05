#pragma once

#include "types.h"
#include "main/code_020030d8.h"

class UnkStruct_0201a544;
class UnkStruct_020a0edc;
class UnkStruct_02019c88;

class UnkStruct_0201a524 {
public:
    UnkStruct_0201a524();
    virtual ~UnkStruct_0201a524();
    virtual s32 func_v2();
    void func_0201a3e4();
    void func_0201a448();
    void func_0201a4a0();

    /* 04 */ UnkStruct_020a0edc *mUnk_04;
    /* 08 */ UnkStruct_0201a524 *mUnk_08;
    /* 0c */ UnkStruct_0201a524 *mUnk_0c;
    /* 10 */ UnkStruct_0201a544 *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s16 mUnk_1c;
    /* 1e */ s16 mUnk_1e;
    /* 20 */ u8 mUnk_20;
    /* 21 */ u8 mUnk_21;
    /* 22 */ u8 mUnk_22;
    /* 23 */ u8 mUnk_23;
    /* 24 */ u8 mUnk_24;
    /* 25 */ u8 mUnk_25;
    /* 26 */ u8 pad_26[2];
};

class UnkStruct_02019c18 : public UnkStruct_0201a524 {
public:
    UnkStruct_02019c18();
    virtual s32 func_v2();
    virtual ~UnkStruct_02019c18();
    void func_0201a020(s16 a);
    void func_0201a034(UnkStruct_0201a544 *a);
    void func_0201a0e4();
    void func_0201a1fc();
    void func_0201a2f8(UnkStruct_020a0edc *a, s32 b, s32 c, s32 d, s32 e, s16 f, u8 g, UnkStruct_020030d8 *h, u8 i,
                       u8 j);

    /* 28 */ UnkStruct_020391e8 mUnk_28;
    /* 34 */ UnkStruct_020391e8 mUnk_34;
    /* 40 */ UnkStruct_020391e8 mUnk_40;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s16 mUnk_58;
};

class UnkStruct_02019c88 : public UnkStruct_0201a524 {
public:
    virtual ~UnkStruct_02019c88() {}
    virtual s32 func_v2();
    void func_02019d20();
    void func_02019e18();
    s16 func_02019ee8(u32 a);
    void func_02019ef4(s16 a, s16 b, s16 c);
    void func_02019f04(s32 a, s32 b, s32 c, UnkStruct_020030d8 *d);
    void func_02019fb0(UnkStruct_020a0edc *a, s32 b, s32 c, s32 d, s16 e, s16 f, s16 g, u8 h, UnkStruct_020030d8 *i, u8 j, u8 k);

    /* 28 */ UnkStruct_020030d8 mUnk_28[4];
    /* 58 */ s32 mUnk_58[3];
    /* 64 */ s16 mUnk_64[3];
    /* 6a */ u8 pad_6a[2];
};

typedef u32 (UnkStruct_0201a544::*Unk0201a544Fn)(s32);
typedef BOOL (UnkStruct_0201a544::*Unk0201a834Fn)(UnkStruct_02019c88 *);

class UnkStruct_0201a544 {
public:
    UnkStruct_0201a544() {
        func_0201af74();
    }

    s32 func_0201a544();
    void func_0201a5d4();
    u32 func_0201a630(s32 a);
    u32 func_0201a6f0(s32 a);
    u32 func_0201a784(s32 a);
    BOOL func_0201a834(UnkStruct_02019c88 *a);
    BOOL func_0201ab20(UnkStruct_02019c88 *a);
    BOOL func_0201ae24(UnkStruct_02019c88 *a);
    void func_0201aeb4();
    BOOL func_0201aed8();
    void func_0201af68(UnkStruct_020a0edc *a, u8 b);
    void func_0201af74();

    /* 00 */ UnkStruct_020a0edc *mUnk_00;
    /* 04 */ UnkStruct_0201a544 *mUnk_04;
    /* 08 */ UnkStruct_0201a524 *mUnk_08;
    /* 0c */ UnkStruct_0201a524 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
};

extern UnkStruct_0201a524 *data_0208ae60;
extern UnkStruct_0201a524 *data_0208ae64;
extern Unk0201a544Fn data_0203c53c;
extern Unk0201a544Fn data_0203c534;
extern Unk0201a834Fn data_0203c544;
extern Unk0201a834Fn data_0203c54c;
extern u32 data_02085aa4;
extern const s16 data_02080304[];
