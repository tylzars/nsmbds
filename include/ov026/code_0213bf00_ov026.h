#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "main/code_02018fb8.h"
#include "main/code_0200a234.h"

class UnkStruct_0213d88c;

typedef BOOL (UnkStruct_0213d88c::*Unk0213d88cFn)();

class UnkStruct_020a4820;

class UnkStruct_0213d88c : public UnkStruct_020986e0 {
public:
    UnkStruct_0213d88c() {}
    virtual ~UnkStruct_0213d88c() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    virtual BOOL AdvanceDefeatedFlightState();
    virtual void ReactToProjectile();
    virtual void ReactToStomp();
    virtual void ResolveEnemyContact(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d);
    BOOL func_ov026_0213c5e4(UnkStruct_020986e0 *a);
    BOOL func_ov026_0213ca74();
    BOOL func_ov026_0213cb64();
    BOOL func_ov026_0213cc44();
    BOOL func_ov026_0213cd88();
    BOOL func_ov026_0213cfe0();
    BOOL func_ov026_0213d1a0();
    BOOL func_ov026_0213d2b4();
    BOOL func_ov026_0213d500();
    void AdvanceCurrentFunc();
    void SetCurrentFunc(Unk0213d88cFn a);

    /* 3f4 */ UnkStruct_020194e0 mHanabiNsbmdAndNsbca;
    /* 49c */ UnkStruct_02018f28 mHanabiNsbtp;
    /* 4b4 */ u8 pad_4b4[8];
    /* 4bc */ Unk0213d88cFn mCurrentFunc;
    /* 4c4 */ Unk0213d88cFn mPrevFunc;
    /* 4cc */ UnkStruct_02039208 mUnk_4cc;
    /* 4dc */ u32 mUnk_4dc;
    /* 4e0 */ u32 mUnk_4e0;
    /* 4e4 */ u32 mUnk_4e4;
    /* 4e8 */ s32 mUnk_4e8;
    /* 4ec */ u16 mUnk_4ec;
    /* 4ee */ s16 mUnk_4ee;
    /* 4f0 */ u8 mUnk_4f0;
    /* 4f1 */ u8 mUnk_4f1;
    /* 4f2 */ s8 mUnk_4f2;
    /* 4f3 */ s8 mCurrentFuncStep;
    /* 4f4 */ u8 mUnk_4f4;
    /* 4f5 */ u8 pad_4f5[3];
};

static inline BOOL func_ov026_0213c1d4_inline(Unk0213d88cFn *a, Unk0213d88cFn b) {
    return *a == b;
}

void func_ov026_0213c030(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);
BOOL func_ov026_0213ca30(void);
UnkStruct_0201325c *func_ov026_0213d72c(void);

extern const s16 data_ov026_0213d780[2];
extern const s16 data_ov026_0213d784[2];
extern const Unk0216c014 data_ov026_0213d788;
extern const Unk0216c014 data_ov026_0213d794;
extern const Unk020a47a0 data_ov026_0213d7a0;
