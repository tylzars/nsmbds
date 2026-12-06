#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "main/code_02018b1c.h"
#include "ov000/code_020a6c28.h"

class UnkStruct_0213f6f0;

typedef BOOL (UnkStruct_0213f6f0::*Unk0213f6f0Fn)();

class UnkStruct_0213f6f0 : public UnkStruct_020ce83c {
public:
    UnkStruct_0213f6f0() {}
    virtual ~UnkStruct_0213f6f0() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceDefeatedFlightState();
    virtual BOOL AdvanceSoundStartedFlightState();
    virtual s32 ReactToHazard();
    virtual void ReactToPlayerAttack();
    virtual void ReactToPowerThreeContact();
    virtual void func_v47();
    virtual void ReactToPlayerSlide();
    BOOL func_ov024_0213dd74();
    BOOL func_ov024_0213ddec();
    BOOL func_ov024_0213de60();
    void func_ov024_0213df50();
    BOOL func_ov024_0213dfa8();
    BOOL func_ov024_0213e04c();
    BOOL func_ov024_0213e0cc();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0213f6f0Fn *a);

    /* 4a0 */ UnkStruct_02018c3c mUnk_4a0;
    /* 4cc */ Unk0213f6f0Fn *mCurrentFuncEntry;
    /* 4d0 */ Unk0216c014 mUnk_4d0;
    /* 4dc */ s32 mUnk_4dc;
    /* 4e0 */ u8 pad_4e0[4];
    /* 4e4 */ s32 mUnk_4e4;
    /* 4e8 */ s32 mUnk_4e8;
    /* 4ec */ u16 mUnk_4ec;
    /* 4ee */ u16 mUnk_4ee;
    /* 4f0 */ s8 mCurrentFuncStep;
    /* 4f1 */ u8 mUnk_4f1;
    /* 4f2 */ u8 pad_4f2[2];
};

class UnkStruct_0213f80c : public UnkStruct_0213f6f0 {
public:
    UnkStruct_0213f80c() {}
    virtual ~UnkStruct_0213f80c() {}
};

extern const s32 data_ov024_0213f1b8[2];
extern const s32 data_ov024_0213f1c0[2];
extern const Unk0216c014 data_ov024_0213f1c8;
extern const Unk0216c014 data_ov024_0213f1d8;
extern const Unk0216c014 data_ov024_0213f1e8;
extern const Unk020a47a0 data_ov024_0213f1f8;
extern const Unk020a47a0 data_ov024_0213f214;
extern Unk0213f6f0Fn data_ov024_0213fa90;
extern Unk0213f6f0Fn data_ov024_0213fa98;
extern Unk0213f6f0Fn data_ov024_0213faa0;
extern Unk0213f6f0Fn data_ov024_0213faa8;
extern Unk0213f6f0Fn data_ov024_0213fab0;
extern Unk0213f6f0Fn data_ov024_0213fab8;
extern const Unk0213f6f0Fn data_ov024_0213f6a0;
extern const Unk0213f6f0Fn data_ov024_0213f6a8;
extern const Unk0213f6f0Fn data_ov024_0213f6b0;
extern const Unk0213f6f0Fn data_ov024_0213f6b8;
extern const Unk0213f6f0Fn data_ov024_0213f6c0;
extern const Unk0213f6f0Fn data_ov024_0213f6c8;

BOOL func_ov024_0213e364(void);
UnkStruct_0201325c *func_ov024_0213e398(void);
UnkStruct_0201325c *func_ov024_0213e400(void);
void StartShakeOnMatchingSlots(s32 a, u8 b);
