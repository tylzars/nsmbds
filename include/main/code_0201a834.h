#pragma once

#include "types.h"
#include "main/code_020018ec.h"
#include "main/code_0200aed8.h"

class UnkStruct_0201a834;
class UnkStruct_0201a834B;

struct Unk0201a834A {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ UnkStruct_020030d8 mUnk_5c;
    /* 68 */ u8 pad_68[8];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x18];
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ u8 pad_98[0x1c];
    /* b4 */ s32 mUnk_b4;
};

class UnkStruct_0201a834B {
public:
    virtual void func_00();
    virtual void func_04();
    virtual s32 func_08();

    /* 04 */ u8 pad_04[4];
    /* 08 */ UnkStruct_0201a834B *mUnk_08;
    /* 0c */ u8 pad_0c[4];
    /* 10 */ UnkStruct_0201a834 *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[4];
    /* 20 */ u8 mUnk_20;
    /* 21 */ u8 pad_21;
    /* 22 */ u8 mUnk_22;
    /* 23 */ u8 mUnk_23;
    /* 24 */ u8 mUnk_24;
    /* 25 */ u8 pad_25[3];
    /* 28 */ UnkStruct_020030d8 mUnk_28[4];
    /* 58 */ s32 mUnk_58[3];
    /* 64 */ u16 mUnk_64[4];
};

typedef BOOL (UnkStruct_0201a834::*Unk0201a834Fn)(UnkStruct_0201a834B *);

class UnkStruct_0201a834 {
public:
    BOOL func_0201a834(UnkStruct_0201a834B *a);
    BOOL func_0201ab20(UnkStruct_0201a834B *a);
    BOOL func_0201ae24(UnkStruct_0201a834B *a);
    void func_0201aeb4();
    BOOL func_0201aed8();
    void func_0201af68(Unk0201a834A *a, u8 b);
    void func_0201af74();

    /* 00 */ Unk0201a834A *mUnk_00;
    /* 04 */ UnkStruct_0201a834 *mUnk_04;
    /* 08 */ UnkStruct_0201a834B *mUnk_08;
    /* 0c */ UnkStruct_0201a834B *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
};

struct Unk0201b0e8A {
    /* 00 */ u8 pad_00[4];
    /* 04 */ Unk0201a834A *mUnk_04;
    /* 08 */ u8 pad_08[8];
    /* 10 */ struct Unk0201b0e8B *mUnk_10;
    /* 14 */ u8 pad_14[4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[4];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x10];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[8];
    /* 4c */ s16 mUnk_4c;
    /* 4e */ u16 mUnk_4e;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 pad_52[2];
    /* 54 */ u8 mUnk_54;
};

struct Unk0201b0e8B {
    /* 00 */ u8 pad_00[8];
    /* 08 */ Unk0200b2ac *mUnk_08;
    /* 0c */ Unk0201b0e8B *mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[10];
    /* 32 */ u8 mUnk_32;
};

class UnkStruct_0201b074 : public UnkStruct_0201c0f4 {
public:
    UnkStruct_0201b074();
    virtual ~UnkStruct_0201b074();
    virtual void func_0201b22c();
    virtual void func_0201b0e8();
    virtual void func_0201b0e4();

    void func_0201b420(Unk0201a834A *a, s32 b, s32 c, s32 d, s32 e, s32 f, s16 g, s32 h, s32 i, u8 j);

    /* 0x58 */ UnkStruct_020030d8 mUnk_58;
    /* 0x64 */ UnkStruct_020030d8 mUnk_64;
    /* 0x70 */ UnkStruct_020030d8 mUnk_70;
    /* 0x7c */ s32 mUnk_7c;
    /* 0x80 */ s32 mUnk_80;
    /* 0x84 */ s32 mUnk_84;
    /* 0x88 */ s16 mUnk_88;
    /* 0x8a */ u8 mUnk_8a;
    /* 0x8b */ u8 mUnk_8b;
};

class UnkStruct_0201afec : public UnkStruct_0201c0f4 {
public:
    virtual ~UnkStruct_0201afec();

    /* 0x58 */ UnkStruct_020030d8 mUnk_58;
    /* 0x64 */ UnkStruct_020030d8 mUnk_64;
    /* 0x70 */ UnkStruct_020030d8 mUnk_70;
    /* 0x7c */ UnkStruct_020030d8 mUnk_7c;
    /* 0x88 */ UnkStruct_020030d8 mUnk_88;
    /* 0x94 */ UnkStruct_020030d8 mUnk_94;
};

