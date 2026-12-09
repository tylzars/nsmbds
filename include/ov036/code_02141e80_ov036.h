#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"

class Donketu;

typedef BOOL (Donketu::*Unk02143784Fn)();

class Collider;

class Donketu : public AnimatedModelObject {
public:
    Donketu() {}
    virtual ~Donketu() {}
    virtual s32 TryInitOnCreate();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToMovingPlayer();
    virtual void func_v47();
    virtual void ReactToGroundPoundDive();
    virtual void ResolveEnemyContact(Collider *a, ReactiveObject *b);
    virtual void ResolveContactWithPlayer(Collider *a, ReactiveObject *b);
    BOOL AdvanceRemoveColliderRotateXThenEnd();
    BOOL AdvanceTimerThenEnterByPlayer();
    BOOL AdvanceSlideUntilVelocityZero();
    BOOL AdvanceFlipFacingAndSetColliderBox();
    BOOL AdvanceApproachZeroVelocityX();
    BOOL AdvanceAccelerateInFacing();
    BOOL AdvanceJumpUntilGround();
    BOOL AdvanceFlipFacingAndRotateYaw();
    BOOL AdvanceMoveUntilEdgeOrWall();
    BOOL AdvanceUntilFirstTimerEnds();
    BOOL func_ov036_02142f74();
    BOOL func_ov036_02142fb8();
    void func_ov036_0214302c();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk02143784Fn *a);

    /* 4bc */ s32 mUnk_4bc;
    /* 4c0 */ s32 mUnk_4c0;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ s32 mUnk_4c8;
    /* 4cc */ Unk02143784Fn *mCurrentFuncEntry;
    /* 4d0 */ Unk02143784Fn *mSavedFuncEntry;
    /* 4d4 */ s32 mUnk_4d4;
    /* 4d8 */ s32 mUnk_4d8;
    /* 4dc */ s32 mUnk_4dc;
    /* 4e0 */ s32 mUnk_4e0;
    /* 4e4 */ s32 mUnk_4e4;
    /* 4e8 */ s32 mUnk_4e8;
    /* 4ec */ u16 mUnk_4ec;
    /* 4ee */ u16 mUnk_4ee;
    /* 4f0 */ u16 mUnk_4f0;
    /* 4f2 */ u16 mUnk_4f2;
    /* 4f4 */ u16 mUnk_4f4;
    /* 4f6 */ u16 mUnk_4f6;
    /* 4f8 */ u8 mUnk_4f8;
    /* 4f9 */ u8 mUnk_4f9;
    /* 4fa */ s8 mCurrentFuncStep;
    /* 4fb */ u8 pad_4fb;
};

extern const s32 data_ov036_02143560[2];
extern const s32 data_ov036_02143568[2];
extern const s32 data_ov036_02143570[2];
extern const TileBoundsRecord data_ov036_02143578;
extern const TileBoundsRecord data_ov036_02143584;
extern const ColliderParams data_ov036_02143590;
extern Unk02143784Fn data_ov036_021438a0;
extern Unk02143784Fn data_ov036_021438a8;
extern Unk02143784Fn data_ov036_021438b0;
extern Unk02143784Fn data_ov036_021438b8;
extern Unk02143784Fn data_ov036_021438c0;
extern Unk02143784Fn data_ov036_021438c8;
extern Unk02143784Fn data_ov036_021438d0;
extern Unk02143784Fn data_ov036_021438d8;
extern Unk02143784Fn data_ov036_021438e0;
extern Unk02143784Fn data_ov036_021438e8;
