#pragma once

#include "types.h"
#include "main/code_0200a234.h"
#include "main/code_0200aed8.h"

struct Unk0201c1e4A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0201c1e4C {
    /* 000 */ u8 pad_000[0x11c];
    /* 11c */ u8 mUnk_11c;
};

struct Unk0201c1e4B {
    /* 00 */ u8 pad_00[4];
    /* 04 */ Unk0201c1e4C *mUnk_04;
    /* 08 */ u8 pad_08[0x10];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[4];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x18];
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[4];
    /* 4c */ s16 mUnk_4c;
    /* 4e */ u16 mUnk_4e;
    /* 50 */ u8 pad_50[3];
    /* 53 */ u8 mUnk_53;
    /* 54 */ u8 pad_54[0x14];
    /* 68 */ Unk0201c1e4A mUnk_68;
    /* 70 */ u8 pad_70[4];
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

class UnkStruct_020391e8 {
public:
    UnkStruct_020391e8() {
    }
    virtual ~UnkStruct_020391e8() {
    }

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

class UnkStruct_0201c1e4 {
public:
    void func_0201d6f4(s32 a, u32 b);
    u16 func_0201c1e4(u16 a);
    BOOL func_0201c204(s32 a, s32 b);
    BOOL func_0201c254(Unk0201c1e4B *a, s32 b, s32 c, s32 d);
    BOOL func_0201c39c(Unk0201c1e4B *a);
    BOOL func_0201c73c(Unk0201c1e4B *a);
    BOOL func_0201cad8(Unk0201c1e4B *a, s32 b, u32 c);

    /* 00 */ u8 pad_00[4];
    /* 04 */ Unk0201c1e4C *mUnk_04;
    /* 08 */ UnkStruct_02039208 *mUnk_08;
    /* 0c */ u8 pad_0c[4];
    /* 10 */ Unk0201c1e4B *mUnk_10;
    /* 14 */ u8 pad_14[4];
    /* 18 */ void *mUnk_18;
    /* 1c */ u8 pad_1c[4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 pad_2e[2];
    /* 30 */ u8 mUnk_30;
};

extern s32 data_0208ae98;
extern Unk0201c1e4B *data_0208ae8c;

extern "C" {
BOOL func_ov000_020aaf30(void *a, UnkStruct_02039208 *b);
s32 func_02045e10(UnkStruct_020391e8 *a);
s32 func_02046030(s64 a);
s32 func_02043b6c(s32 a, s32 b);
}

