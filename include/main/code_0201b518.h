#pragma once

#include "types.h"

struct Unk0201b518A {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk0201b518B {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ Unk0201b518A mUnk_5c;
};

struct Unk0201b518C {
    /* 00 */ u8 pad_00[8];
    /* 08 */ Unk0201b518A *mUnk_08;
    /* 0c */ Unk0201b518C *mUnk_0c;
    /* 10 */ u8 pad_10[0x18];
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[6];
    /* 32 */ u8 mUnk_32;
};

struct Unk0201bc50A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s16 mUnk_14;
    /* 16 */ u8 mUnk_16;
};

class UnkStruct_0201c0f4 {
public:
    UnkStruct_0201c0f4();
    virtual ~UnkStruct_0201c0f4();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    void func_0201c01c();
    void func_0201c080();
    void func_0201c0d8();

    /* 04 */ Unk0201b518B *mUnk_04;
    /* 08 */ UnkStruct_0201c0f4 *mUnk_08;
    /* 0c */ UnkStruct_0201c0f4 *mUnk_0c;
    /* 10 */ Unk0201b518C *mUnk_10;
    /* 14 */ Unk0201b518A mUnk_14;
    /* 20 */ Unk0201b518A mUnk_20;
    /* 2c */ Unk0201b518A mUnk_2c;
    /* 38 */ Unk0201b518A mUnk_38;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ u16 mUnk_4c;
    /* 4e */ u16 mUnk_4e;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 mUnk_53;
    /* 54 */ u8 mUnk_54;
    /* 55 */ u8 pad_55[3];
};

class UnkStruct_020030a4 : public UnkStruct_0201c0f4 {
public:
    UnkStruct_020030a4();
    virtual ~UnkStruct_020030a4();
    virtual void func_v2();
    void func_0201b88c(s32 a, s32 b, s32 c, s32 d);
    void func_0201b8c0(Unk0201b518A *a, Unk0201b518A *b);
    void func_0201b918(Unk0201b518B *a, s32 b, s32 c, s32 d, s32 e);
    void func_0201b964(Unk0201b518B *a, Unk0201b518A *b, Unk0201b518A *c);

    /* 58 */ Unk0201b518A mUnk_58;
    /* 64 */ Unk0201b518A mUnk_64;
};

class UnkStruct_0201afec : public UnkStruct_0201c0f4 {
public:
    UnkStruct_0201afec();
    virtual ~UnkStruct_0201afec();
    virtual void func_v2();
    virtual void func_v4();
    void func_0201b67c(Unk0201b518A *a, Unk0201b518A *b);
    void func_0201b6d4(Unk0201b518B *a, Unk0201b518A *b, Unk0201b518A *c, Unk0201b518A *d, Unk0201b518A *e);

    /* 58 */ Unk0201b518A mUnk_58;
    /* 64 */ Unk0201b518A mUnk_64;
    /* 70 */ Unk0201b518A mUnk_70;
    /* 7c */ Unk0201b518A mUnk_7c;
    /* 88 */ Unk0201b518A mUnk_88;
    /* 94 */ Unk0201b518A mUnk_94;
};

class UnkStruct_020030e8 : public UnkStruct_0201c0f4 {
public:
    UnkStruct_020030e8();
    virtual ~UnkStruct_020030e8();
    virtual void func_v2();
    void func_0201bbe4(s32 a, s32 b);
    void func_0201bc00(s32 a);
    void func_0201bc18(s32 a);
    void func_0201bc30(s32 a, s32 b);
    void func_0201bc50(Unk0201b518B *a, Unk0201bc50A *b, Unk0201b518A *c);
    void func_0201bd60(Unk0201b518B *a, s32 b, s32 c, s32 d, s32 e, s32 f, s16 g, u8 h, Unk0201b518A *i);

    /* 58 */ Unk0201b518A mUnk_58;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
};

extern u8 data_020391e8[];
extern s16 data_02080304[];
extern u32 data_02085aa4;
extern UnkStruct_0201c0f4 *data_0208ae90;
extern UnkStruct_0201c0f4 *data_0208ae94;

extern "C" {
s32 func_01ffc9c0(s32 a, s32 b);
s32 func_01ffcedc(s32 a, s32 b);
s32 func_02045e10(Unk0201b518A *a);
void func_0204c0b8(void *a);
}
