#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "main/code_020030d8.h"

class UnkStruct_0218a814;
typedef BOOL (UnkStruct_0218a814::*Unk0218a814Fn)();

class UnkStruct_020a4820;

class UnkStruct_0218a814 : public UnkStruct_020ce83c {
public:
    UnkStruct_0218a814() {}
    virtual ~UnkStruct_0218a814() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual s32 ReactToHazard();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToPowerThreeContact();
    virtual void ReactToStomp();
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    BOOL func_ov110_02189de0();
    BOOL func_ov110_02189e78();
    BOOL func_ov110_02189efc();
    BOOL func_ov110_02189f90();
    void func_ov110_0218a148(s32 a);
    void func_ov110_0218a2ac();
    void func_ov110_0218a2ec(s32 a);
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0218a814Fn *a);

    /* 4a0 */ Unk0218a814Fn *mCurrentFuncEntry;
    /* 4a4 */ UnkStruct_020030d8 mUnk_4a4[2];
    /* 4bc */ s32 mUnk_4bc;
    /* 4c0 */ s32 mUnk_4c0;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ u16 mTimer;
    /* 4ca */ u16 mUnk_4ca[2];
    /* 4ce */ s8 mUnk_4ce[2];
    /* 4d0 */ u8 mUnk_4d0;
    /* 4d1 */ u8 mUnk_4d1;
    /* 4d2 */ u8 mUnk_4d2;
    /* 4d3 */ s8 mUnk_4d3[2];
    /* 4d5 */ s8 mCurrentFuncStep;
    /* 4d6 */ u8 pad_4d6[2];
};

extern const Unk020a47a0 data_ov110_0218a724;
extern Unk0218a814Fn gDefaultFuncEntryOv110;
extern Unk0218a814Fn data_ov110_0218a948;
extern Unk0218a814Fn data_ov110_0218a950;
extern Unk0218a814Fn data_ov110_0218a958;
