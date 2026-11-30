#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "main/code_02018fb8.h"
#include "main/code_020030d8.h"

class UnkStruct_0218a814;
typedef BOOL (UnkStruct_0218a814::*Unk0218a814Fn)();

class UnkStruct_02123dc4D : public UnkStruct_020986e0 {
public:
    UnkStruct_02123dc4D() {
    }
    virtual ~UnkStruct_02123dc4D() {
    }

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ UnkStruct_020391e8 mUnk_484;
    /* 490 */ UnkStruct_020391e8 mUnk_490;
    /* 49c */ u8 mUnk_49c;
    /* 49d */ u8 mUnk_49d;
    /* 49e */ u8 pad_49e[2];
};

class UnkStruct_0218a814 : public UnkStruct_02123dc4D {
public:
    UnkStruct_0218a814() {
    }
    virtual ~UnkStruct_0218a814();
    BOOL func_ov110_02189c58();
    virtual BOOL func_v9();
    virtual BOOL func_v15();
    virtual BOOL func_v20();
    BOOL func_ov110_02189de0();
    BOOL func_ov110_02189e78();
    BOOL func_ov110_02189efc();
    BOOL func_ov110_02189f90();
    void func_ov110_0218a148(s32 a);
    void func_ov110_0218a2ac();
    void func_ov110_0218a2ec(s32 a);
    virtual void func_ov000_0209d568();
    virtual void func_ov000_0209d84c();
    virtual void func_ov000_0209d988();
    virtual void func_ov000_0209cfc0();
    virtual void func_ov000_0209d2a0();
    virtual void func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b);
    void func_ov110_0218a5a4();
    BOOL func_ov110_0218a5ec(Unk0218a814Fn *a);

    /* 4a0 */ Unk0218a814Fn *mUnk_4a0;
    /* 4a4 */ UnkStruct_020030d8 mUnk_4a4[2];
    /* 4bc */ s32 mUnk_4bc;
    /* 4c0 */ s32 mUnk_4c0;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ u16 mUnk_4c8;
    /* 4ca */ u16 mUnk_4ca[2];
    /* 4ce */ s8 mUnk_4ce[2];
    /* 4d0 */ u8 mUnk_4d0;
    /* 4d1 */ u8 mUnk_4d1;
    /* 4d2 */ u8 mUnk_4d2;
    /* 4d3 */ s8 mUnk_4d3[2];
    /* 4d5 */ s8 mUnk_4d5;
    /* 4d6 */ u8 pad_4d6[2];
};

extern Unk020a47a0 data_ov110_0218a724;
extern Unk0218a814Fn data_ov110_0218a940;
extern Unk0218a814Fn data_ov110_0218a948;
extern Unk0218a814Fn data_ov110_0218a950;
extern Unk0218a814Fn data_ov110_0218a958;
