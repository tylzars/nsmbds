#pragma once

#include "ov010/code_020d2898.h"
#include "ov010/unk_types.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"

class UnkStruct_020d5120 : public UnkStruct_020d0be4 {
public:
    virtual ~UnkStruct_020d5120();
};

class UnkStruct_020d5240;
typedef BOOL (UnkStruct_020d5240::*Unk020d5240Fn)(u8);

class UnkStruct_020d5240 : public UnkStruct_020cee6c {
public:
    virtual ~UnkStruct_020d5240();
    virtual BOOL func_ov010_020d5400();
    virtual BOOL func_ov010_020d5358();
    virtual BOOL func_ov010_020d5398();
    virtual BOOL func_ov010_020d5390();
    virtual void func_ov010_020d538c();
    virtual void func_ov010_020d56dc();
    BOOL func_ov010_020d561c(u8 a);
    void func_ov010_020d56b0();
    void func_ov010_020d56e0(u8 a);
    BOOL func_ov010_020d5750(Unk020d5240Fn a, u8 b);

    /* 41c */ Unk020abcfc mUnk_41c;
    /* 488 */ Unk020ab18cA mUnk_488;
    /* 4a4 */ UnkStruct_02039208 mUnk_4a4;
    /* 4b4 */ Unk020d5240Fn mUnk_4b4[5];
    /* 4dc */ u16 mUnk_4dc;
    /* 4de */ u8 pad_4de[2];
    /* 4e0 */ u16 mUnk_4e0;
    /* 4e2 */ u16 mUnk_4e2;
    /* 4e4 */ u16 mUnk_4e4;
    /* 4e6 */ s8 mUnk_4e6[5];
    /* 4eb */ u8 mUnk_4eb;
};

u16 func_ov010_020d4530(s32 a);
void func_ov010_020d4f50(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b);
BOOL func_ov010_020d4fd8(void);
UnkStruct_020d5120 *func_ov010_020d506c(void);
UnkStruct_020d0be4 *func_ov010_020d50cc(void);

extern Unk020d0be4Fn data_ov010_02124310;
extern Unk020d0be4Fn data_ov010_021242d8;
extern Unk020d0be4Fn data_ov010_021242f0;
extern Unk020d0be4Fn data_ov010_021242f8;
extern Unk020d0be4Fn data_ov010_02124330;
extern Unk020d0be4Fn data_ov010_02124328;
extern Unk020d0be4Fn data_ov010_02124320;
extern Unk020d0be4Fn data_ov010_02124318;
extern Unk020d0be4Fn data_ov010_02124340;
extern Unk020d0be4Fn data_ov010_02124590;
extern s32 data_ov010_021215b0[15];
extern s32 data_ov010_021215ec[15];
