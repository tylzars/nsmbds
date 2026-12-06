#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02018b1c.h"

class UnkStruct_02186384;
class UnkStruct_021864e4;

struct Unk02186384A {
    u32 mUnk_00;
};

struct Unk021864e4A {
    u32 mUnk_00;
};

typedef void (UnkStruct_02186384::*Unk02186384Fn)();
typedef void (UnkStruct_021864e4::*Unk021864e4Fn)();

class UnkStruct_02186384 : public UnkStruct_020986e0 {
public:
    UnkStruct_02186384() {}
    virtual ~UnkStruct_02186384() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    void AdvanceState();
    void SetState(s32 a);
    void func_ov099_021857c0();
    void func_ov099_021858d8();

    /* 3f4 */ Unk020abcfc mUnk_3f4;
    /* 460 */ u8 pad_460[0x480 - 0x460];
    /* 480 */ UnkStruct_02018b68 mUnk_480;
    /* 488 */ u32 mUnk_488;
    /* 48c */ u32 mUnk_48c;
    /* 490 */ Unk02186384Fn mStateFunc;
    /* 498 */ s32 mStateNumber;
    /* 49c */ s32 mUnk_49c;
    /* 4a0 */ u8 pad_4a0[2];
    /* 4a2 */ s16 mUnk_4a2;
};

class UnkStruct_021864e4 : public UnkStruct_020986e0 {
public:
    UnkStruct_021864e4() {}
    virtual ~UnkStruct_021864e4() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL AdvanceNormalState();
    void AdvanceState();
    void SetState(s32 a);
    void func_ov099_02185f5c();
    void func_ov099_02185fb4();
    void func_ov099_02185fdc();
    void func_ov099_02186028();
    void func_ov099_0218602c();
    void func_ov099_02186080();
    void func_ov099_021860a4();
    void func_ov099_021860f0();

    /* 3f4 */ Unk021864e4Fn mStateFunc;
    /* 3fc */ s32 mState;
    /* 400 */ s32 mEnterPending;
    /* 404 */ s32 mUnk_404;
    /* 408 */ s32 mUnk_408;
    /* 40c */ u8 mUnk_40c;
    /* 40d */ u8 mUnk_40d;
    /* 40e */ u8 pad_40e[2];
};

extern Unk021864e4Fn gStateEnterFuncsOv099[4];
extern Unk021864e4Fn gStateAdvanceFuncsOv099[4];
