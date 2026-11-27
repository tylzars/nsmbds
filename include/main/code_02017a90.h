#pragma once

#include "main/code_02016e98.h"
#include "types.h"

class UnkStruct_02018114;

typedef void (UnkStruct_02018114::*Unk02018114Fn)();

class UnkStruct_02018160 : public UnkStruct_02016614 {
public:
    UnkStruct_02018160();
    virtual ~UnkStruct_02018160();
    virtual u32 func_v6();
    virtual u8 *func_v7();
    void func_02018170(u32 a);

    /* 24 */ u16 mUnk_24[2];
};

class UnkStruct_02018114 {
public:
    UnkStruct_02018114();
    virtual ~UnkStruct_02018114();
    void func_02017a90();
    void func_02017b94();
    void func_02017bb0(s32 *a);
    void func_02017bc4(s32 *a, s32 b, s32 c);
    void func_02017c90(s32 a, s32 b, s32 c, s32 d);
    void func_02017e14(s32 *a);
    void func_02017e2c(u32 b, u32 c);
    void func_02017ff8(s32 *a);
    void func_0201803c();
    void func_02018060();
    void func_020180a4();
    void func_020180c0(s32 a);

    /* 04 */ void *mUnk_04;
    /* 08 */ Unk02018114Fn mUnk_08;
    /* 10 */ Unk0200bed4A mUnk_10[16];
    /* 90 */ Unk0200bed4A mUnk_90;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
};

extern Unk02018114Fn data_020848dc;
extern Unk02018114Fn data_0203c2cc;
extern Unk02018114Fn data_0203c2b4;
extern Unk02018114Fn data_0203c2bc;
extern Unk020148b4C data_0202668c[];
extern Unk020148b4C data_020266c8[];
extern Unk020148b4C data_020266f8[];
extern Unk020148b4C data_02026698[];
extern u8 data_0208adcc[];
u32 func_02015874(UnkStruct_020148b4 *a, s32 b, UnkVt *c);
Unk02015258 *func_020158e4(UnkStruct_020148b4 *a, u32 b, s32 c, s32 d, UnkVt *e, void *f);
