#pragma once

#include "types.h"
#include "main/code_020018ec.h"
#include "main/code_0200aed8.h"
#include "main/code_02019c88.h"

class UnkStruct_020986e0;

struct Unk0201b0e8B {
    /* 00 */ u8 pad_00[4];
    /* 04 */ UnkStruct_020986e0 *mUnk_04;
    /* 08 */ Unk0200b2ac *mUnk_08;
    /* 0c */ Unk0201b0e8B *mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[6];
    /* 32 */ u8 mUnk_32;
};

class UnkStruct_0201b074 : public UnkStruct_0201c0f4 {
public:
    UnkStruct_0201b074();
    virtual ~UnkStruct_0201b074();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();

    void func_0201b420(UnkStruct_020a0edc *a, s32 b, s32 c, s32 d, s32 e, s32 f, s16 g, s32 h, s32 i, u8 j);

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
    UnkStruct_0201afec();
    virtual ~UnkStruct_0201afec();
    virtual void func_v2();
    virtual void func_v4();
    void func_0201b67c(UnkStruct_020391e8 a, UnkStruct_020391e8 b);
    void func_0201b6d4(UnkStruct_020a0edc *a, UnkStruct_020030d8 *b, UnkStruct_020030d8 *c, UnkStruct_020030d8 *d, UnkStruct_020030d8 *e);

    /* 0x58 */ UnkStruct_020030d8 mUnk_58;
    /* 0x64 */ UnkStruct_020030d8 mUnk_64;
    /* 0x70 */ UnkStruct_020030d8 mUnk_70;
    /* 0x7c */ UnkStruct_020030d8 mUnk_7c;
    /* 0x88 */ UnkStruct_020030d8 mUnk_88;
    /* 0x94 */ UnkStruct_020030d8 mUnk_94;
};

