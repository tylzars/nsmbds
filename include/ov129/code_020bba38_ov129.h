#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "main/code_02010094.h"

class Unk020bbb7cA {
public:
    Unk020bbb7cA(int) : mUnk_00(0) {}

    /* 00 */ UnkStruct_020391e8 mUnk_00;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
};

class UnkStruct_02119958 {
public:
    UnkStruct_02119958() : mUnk_04(0) {
    }
    virtual void func_v0(Unk020bbb7cA *a) = 0;

    /* 04 */ UnkStruct_020391e8 mUnk_04;
};

class UnkStruct_020bbea0 : public UnkStruct_02119958 {
public:
    UnkStruct_020bbea0();
    ~UnkStruct_020bbea0();
    virtual void func_v0(Unk020bbb7cA *a);
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3(UnkStruct_020391e8 *a, s16 b, s16 c);
    void func_ov129_020bfa8c();
    void func_ov129_020bfaa0(UnkStruct_020bba38 *a);

    /* 10 */ s16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ UnkStruct_020bba38 *mUnk_18;
    /* 1c */ UnkStruct_020bbea0 *mUnk_1c;
    /* 20 */ UnkStruct_020391e8 mUnk_20;
    /* 2c */ UnkStruct_020391e8 mUnk_2c;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s16 mUnk_3c;
    /* 3e */ s16 mUnk_3e;
};

class UnkStruct_020bba38 {
public:
    void func_ov129_020bba38();
    void func_ov129_020bbb7c(UnkStruct_020391e8 *a, s16 b, s16 c);
    void func_ov129_021091d8(UnkStruct_020391e8 *a, s16 b, s16 c);
    UnkStruct_020bba38();
    ~UnkStruct_020bba38();
    void func_ov129_020bf864(UnkStruct_020391e8 *a, s16 b);
    void func_ov129_020bf8f0();
    void func_ov129_020bf920();
    void func_ov129_020bf950();
    void func_ov129_020bf98c(UnkStruct_020bbea0 *a);
    void func_ov129_020bf9d0(UnkStruct_020bbea0 *a);
    void func_ov129_020bf9e4(Unk020bbb7cA *a);
    void func_ov129_020bfa50(u8 *a, s32 b, s32 c);

    /* 00 */ s32 mUnk_00;
    /* 04 */ UnkStruct_020bbea0 *mUnk_04[64];
    /* 104 */ u8 pad_104[0x4];
    /* 108 */ UnkStruct_020bbea0 *mUnk_108;
    /* 10c */ s32 mUnk_10c;
};

class UnkStruct_020bc97c {
public:
    UnkStruct_020bc97c() : mUnk_04(0), mUnk_10(0), mUnk_1c(0), mUnk_28(0) {
    }
    virtual void func_v0(s32 a, s32 b);
    virtual void func_v1(s32 a);
    virtual UnkStruct_020391e8 func_v2();
    virtual UnkStruct_020391e8 func_v3();
    virtual UnkStruct_020391e8 func_v4();
    virtual UnkStruct_020391e8 func_v5();
    void func_ov129_020bc0ac(s32 a);
    void func_ov129_020bc114(s32 a);
    void func_ov129_020bc194(s32 a);
    void func_ov129_020bc1c4(s32 a);
    void func_ov129_020bc21c(s32 a);
    void func_ov129_020bc238(s32 a);
    s32 func_ov129_020bc254();
    s32 func_ov129_020bc25c();
    void func_ov129_020bc264();
    void func_ov129_020bc63c();
    void func_ov129_020bc950();
    void func_ov129_020bc97c(s32 a, s32 b);

    /* 04 */ UnkStruct_020391e8 mUnk_04;
    /* 10 */ UnkStruct_020391e8 mUnk_10;
    /* 1c */ UnkStruct_020391e8 mUnk_1c;
    /* 28 */ UnkStruct_020391e8 mUnk_28;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 mUnk_70;
};

extern UnkStruct_020bc97c *data_ov129_021219c8[];

void func_ov129_020bba58(UnkStruct_020391e8 *a, s16 b, s32 c, s32 d);
void func_ov129_020bbae8(UnkStruct_020391e8 *a, s16 b, s16 c, s32 d);
UnkStruct_020391e8 func_ov129_020bbef0(s32 a);
UnkStruct_020391e8 func_ov129_020bbf50(s32 a);
