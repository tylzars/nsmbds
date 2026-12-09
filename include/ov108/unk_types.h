#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a6c28.h"
#include "ov000/unk_types.h"

class Crasher;

typedef BOOL (Crasher::*Unk021899e0Fn)();

class Collider;

class Crasher : public AnimatedModelObject {
public:
    Crasher() {}
    virtual ~Crasher() {}
    virtual s32 TryInitOnCreate();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual BOOL AdvanceDefeatedFlightState();
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToMovingPlayer();
    virtual void ReactToPowerThreeContact();
    virtual void func_v47();
    virtual void ReactToStomp();
    virtual void ReactToGroundPoundDive();
    virtual void ReactToBlueShellSlide();
    virtual void NudgeUpLight();
    virtual void ResolveContactWithPlayer(Collider *a, ReactiveObject *b);
    BOOL AdvanceStompedState();
    BOOL AdvanceApproachVelocityState();
    BOOL AdvanceJumpState();
    BOOL func_ov108_0218a278();
    BOOL AdvanceFlipFacingState();
    BOOL AdvanceMoveByFacingState();
    BOOL AdvancePendingRotation();
    BOOL AdvanceAnimationSpeed(s32 a);
    BOOL func_ov108_0218a858();
    void UpdateSoundByAnimationFrame();
    void StartAnimationAndClearAngleY();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk021899e0Fn *a);
    BOOL func_ov108_0218a5ec_inline(Unk021899e0Fn *a);

    /* 4bc */ s32 mUnk_4bc;
    /* 4c0 */ s32 mUnk_4c0;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ s32 mUnk_4c8;
    /* 4cc */ Unk021899e0Fn *mCurrentFuncEntry;
    /* 4d0 */ TileBoundsRecord mUnk_4d0;
    /* 4dc */ s32 mUnk_4dc;
    /* 4e0 */ TileBoundsRecord mUnk_4e0;
    /* 4ec */ TileBoundsRecord mUnk_4ec;
    /* 4f8 */ s32 mUnk_4f8;
    /* 4fc */ s32 mAnimationSpeed;
    /* 500 */ s32 mPatrolCenterX;
    /* 504 */ s32 mSoundTimer;
    /* 508 */ u16 mUnk_508;
    /* 50a */ u16 mUnk_50a;
    /* 50c */ u8 pad_50c[2];
    /* 50e */ u16 mIsRotationPending;
    /* 510 */ u16 mUnk_510;
    /* 512 */ u16 mStepTimer;
    /* 514 */ u16 mStep;
    /* 516 */ u16 mStompCount;
    /* 518 */ u16 mUnk_518;
    /* 51a */ u16 mFogTimer;
    /* 51c */ u8 pad_51c[2];
    /* 51e */ u16 mUnk_51e;
    /* 520 */ u8 pad_520[2];
    /* 522 */ u16 mUnk_522;
    /* 524 */ u16 mFacingDelayTimer;
    /* 526 */ u16 mStompedTimer;
    /* 528 */ u8 mUnk_528;
    /* 529 */ s8 mCurrentFuncStep;
};

extern const s32 data_ov108_0218ada4[2];
extern const s32 data_ov108_0218adac[2];
extern const ColliderParams data_ov108_0218adb4;
extern Unk021899e0Fn gCrasherDefaultFuncEntry;
extern Unk021899e0Fn data_ov108_0218b028;
extern Unk021899e0Fn data_ov108_0218b030;
extern Unk021899e0Fn data_ov108_0218b038;
extern Unk021899e0Fn data_ov108_0218b040;
extern Unk021899e0Fn data_ov108_0218b048;
