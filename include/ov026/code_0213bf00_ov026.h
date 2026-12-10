#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "main/code_02018fb8.h"
#include "main/code_0200a234.h"

struct ProcessKindRecord;

class Hanabi;

typedef BOOL (Hanabi::*Unk0213d88cFn)();

class Collider;

class Hanabi : public ReactiveObject {
public:
    Hanabi() {}
    virtual ~Hanabi() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    virtual BOOL AdvanceDefeatedFlightState();
    virtual void ReactToProjectile();
    virtual void ReactToStomp();
    virtual void ResolveEnemyContact(Collider *a, ReactiveObject *b);
    virtual void ResolveContactWithPlayer(Collider *a, ReactiveObject *b);
    virtual void StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d);
    BOOL TryResolveContactAndReflect(ReactiveObject *a);
    BOOL AdvanceBurstEnlargeColliderThenEnd();
    BOOL AdvanceRiseAndRotateYaw();
    BOOL AdvanceIgnitedStandUntilTimerEnds();
    BOOL AdvanceIgnitedMoveUntilFlipOrTimer();
    BOOL AdvanceIgnitedJumpUntilLanded();
    BOOL IgniteAndTryJump();
    BOOL AdvanceFlipFacingAndRotateYaw();
    BOOL AdvanceMoveUntilTopLostOrSide();
    void AdvanceCurrentFunc();
    void SetCurrentFunc(Unk0213d88cFn a);

    /* 3f4 */ ModelRenderAnimation mHanabiNsbmdAndNsbca;
    /* 49c */ AnimationHolderBase mHanabiNsbtp;
    /* 4b4 */ u8 pad_4b4[8];
    /* 4bc */ Unk0213d88cFn mCurrentFunc;
    /* 4c4 */ Unk0213d88cFn mPrevFunc;
    /* 4cc */ Vector mUnk_4cc;
    /* 4dc */ u32 mUnk_4dc;
    /* 4e0 */ u32 mUnk_4e0;
    /* 4e4 */ u32 mUnk_4e4;
    /* 4e8 */ s32 mUnk_4e8;
    /* 4ec */ u16 mUnk_4ec;
    /* 4ee */ s16 mReflectAngleY;
    /* 4f0 */ u8 mUnk_4f0;
    /* 4f1 */ u8 mUnk_4f1;
    /* 4f2 */ s8 mUnk_4f2;
    /* 4f3 */ s8 mCurrentFuncStep;
    /* 4f4 */ u8 mIsOutsideView;
    /* 4f5 */ u8 pad_4f5[3];
};

static inline BOOL func_ov026_0213c1d4_inline(Unk0213d88cFn *a, Unk0213d88cFn b) {
    return *a == b;
}

void ResolveHanabiContact(Collider *ownCollider, Collider *otherCollider);
BOOL LoadHanabiFiles(void);
Process *CreateHanabi(void);

extern const s16 data_ov026_0213d780[2];
extern const s16 data_ov026_0213d784[2];
extern const TileBoundsRecord data_ov026_0213d788;
extern const TileBoundsRecord data_ov026_0213d794;
extern const ColliderParams data_ov026_0213d7a0;

extern ProcessKindRecord gHanabiRecord;
