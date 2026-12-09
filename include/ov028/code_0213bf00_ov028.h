#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "main/code_0200a234.h"
#include "main/code_02018fb8.h"
#include "main/code_020018ec.h"
#include "ov000/code_020a6c28.h"
#include "code_02057b94.h"

struct ProcessKindRecord;

class KoopaJr;

typedef BOOL (KoopaJr::*Unk021413e4Fn)();

class Collider;

// KoopaJr is Bowser Jr.
class KoopaJr : public AnimatedModelObject {
public:
    KoopaJr() {}
    virtual ~KoopaJr() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual void NotifyEndRequested();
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
    virtual void RefreshNodePositionsAfterDraw();
    void SetRenderObjectCallback(NNSG3dSbcCallBackFunc a);
    void SetRenderObjectUser(void *a);
    BOOL AdvanceRunOffAndEnd();
    BOOL AdvanceEndAfterTimer();
    BOOL AdvanceJumpOutOfView();
    BOOL AdvanceExitJumpStart();
    BOOL AdvanceRotateToFaceRight();
    BOOL AdvanceAnimationAfterSignal();
    BOOL AdvanceUntilPlayerSignal();
    BOOL AdvanceDefeatGroundContacts();
    BOOL AdvanceAnimationThenReady();
    BOOL AdvanceHurtAfterStomp();
    BOOL AdvanceStunned();
    BOOL AdvanceKnockedUp();
    BOOL AdvanceGuardEnd();
    BOOL AdvanceGuard();
    BOOL AdvanceProjectileThrow();
    BOOL AdvanceProjectileHold();
    void CreateProjectile();
    BOOL AdvanceProjectileBegin();
    BOOL AdvanceJumpLanding();
    BOOL AdvanceJumpAirborne();
    BOOL AdvanceJumpStart();
    BOOL AdvanceSlowToStop();
    BOOL AdvanceRunTowardPlayer();
    BOOL AdvanceRunAtFixedSpeed();
    BOOL AdvanceJumpThenRun();
    BOOL AdvanceReady();
    BOOL AdvanceIntro();
    BOOL TryStartAttack();
    u32 AdvanceAttackIndex();
    void StartRunSoundAtFrame();
    BOOL func_ov028_0213fc3c(const TileBoundsRecord *a);
    BOOL LowerAnimationSpeed(s32 a);
    BOOL RaiseAnimationSpeed(s32 a, s32 b);
    u32 GetDamageLevel();
    BOOL StartHurtWithSound();
    void ResolveContactKindOneOrTwo(Collider *a, ReactiveObject *b);
    void ResolveContactKindZeroOrThree(Collider *a, ReactiveObject *b);
    void CreateEmittersAtMidpoint();
    BOOL StartHurtOrDefeat(s32 a);
    void DamageOrKnockBackPlayer(ReactiveObject *a);
    void UpdateFlash();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk021413e4Fn *a);
    void ClampPosXToFixedBounds();
    void ClampPosXToObjectBounds();
    void RefreshAimRotation();
    BOOL TryFinishRotation(s32 a);

    /* 4bc */ EntryTableAnimation mThrowEntryTable;
    /* 4d4 */ s32 mColliderOffsetX;
    /* 4d8 */ s32 mColliderOffsetY;
    /* 4dc */ s32 mColliderHalfWidth;
    /* 4e0 */ s32 mColliderHalfHeight;
    /* 4e4 */ UnkStruct_02018f28 mKoopaJrNsbva;
    /* 4fc */ u8 pad_4fc[8];
    /* 504 */ Unk021413e4Fn *mCurrentFuncEntry;
    /* 508 */ u8 pad_508[8];
    /* 510 */ s32 mProjectileId;
    /* 514 */ s32 mFirstBoundsObjectId;
    /* 518 */ s32 mSecondBoundsObjectId;
    /* 51c */ Vector mThrowNodePos;
    /* 52c */ Vector mAimNodePos;
    /* 53c */ s32 mAnimationSpeed;
    /* 540 */ s32 mStomperSpeed;
    /* 544 */ s32 mLastSoundFrame;
    /* 548 */ s32 mDefaultVisibilityFrame;
    /* 54c */ s32 mAnimationFrame;
    /* 550 */ s32 mGuardRepeatFrame;
    /* 554 */ s32 mFirstGuardEmitterEntry;
    /* 558 */ s32 mSecondGuardEmitterEntry;
    /* 55c */ s32 mStunnedEmitterEntry;
    /* 560 */ s32 mEndIntroOnFlag;
    /* 564 */ u32 mSpinAngle;
    /* 568 */ u32 mUnk_568;
    /* 56c */ s32 mEdgeZoomOff;
    /* 570 */ s32 mKind;
    /* 574 */ s32 mScripted;
    /* 578 */ u16 mFacingLockTimer;
    /* 57a */ u8 pad_57a[2];
    /* 57c */ u16 mUnk_57c;
    /* 57e */ u16 mUnk_57e;
    /* 580 */ u16 mProjectileColliderTimer;
    /* 582 */ u16 mRotating;
    /* 584 */ u16 mThrowEntryActive;
    /* 586 */ u16 mProjectileHoldTimer;
    /* 588 */ u16 mDamage;
    /* 58a */ u16 mStunTimer;
    /* 58c */ u16 mUnk_58c;
    /* 58e */ u16 mGuardTimer;
    /* 590 */ u16 mAttackTimer;
    /* 592 */ u16 mHoldTimer;
    /* 594 */ u16 mHurtTimer;
    /* 596 */ u16 mPlayerReleaseTimer;
    /* 598 */ u16 mRunTimer;
    /* 59a */ u16 mFlashToggle;
    /* 59c */ u16 mFlashIntervalTimer;
    /* 59e */ u16 mFlashRemaining;
    /* 5a0 */ u16 mOscillationFrames;
    /* 5a2 */ u16 mAttackTableIndex;
    /* 5a4 */ u16 mUnk_5a4;
    /* 5a6 */ u16 mDamageLevel;
    /* 5a8 */ u16 mSkidding;
    /* 5aa */ u16 mSecondBoundsObjectFound;
    /* 5ac */ u16 mIntroStep;
    /* 5ae */ u16 mAimActive;
    /* 5b0 */ u16 mKnockBackTimer;
    /* 5b2 */ s16 mAimRotation;
    /* 5b4 */ u8 mRunSpeedKind;
    /* 5b5 */ u8 mSkipBoundsClamp;
    /* 5b6 */ u8 mJumpBeforeRun;
    /* 5b7 */ u8 mGiantContactResult;
    /* 5b8 */ u8 mUnk_5b8;
    /* 5b9 */ u8 mGroundPoundCount;
    /* 5ba */ u8 mStompCount;
    /* 5bb */ u8 mFallAnimationStarted;
    /* 5bc */ u8 mGroundContactCount;
    /* 5bd */ u8 mEndStep;
    /* 5be */ u8 mProjectileCreated;
    /* 5bf */ u8 mStomperSlot;
    /* 5c0 */ u8 mIntroSoundStarted;
    /* 5c1 */ s8 mCurrentFuncStep;
    /* 5c2 */ u8 pad_5c2[2];
};

void WriteKoopaJrNodeRotationY(NNSG3dRS *a);

void ResetFollowXAndHoldTimer(void);

extern const u16 data_ov028_02140dd4[];
extern const u16 data_ov028_02140dd8[];
extern const u16 data_ov028_02140ddc[];
extern const u16 data_ov028_02140de0[];
extern const u16 data_ov028_02140de4[];
extern const u16 data_ov028_02140de8[];
extern const u16 data_ov028_02140dec[];
extern const u16 data_ov028_02140df0[];
extern const u16 data_ov028_02140df8[];
extern const u16 data_ov028_02140dfc[];
extern const u16 data_ov028_02140e0c[];
extern const u16 data_ov028_02140e14[];
extern const u16 data_ov028_02140e1c[];
extern const u16 data_ov028_02140e24[];
extern const u16 data_ov028_02140e2c[];
extern const u16 data_ov028_02140e34[];
extern const u16 data_ov028_02140eac[];
extern const s32 data_ov028_02140e3c[];
extern const s32 data_ov028_02140e44[];
extern const s32 data_ov028_02140e4c[];
extern const s32 data_ov028_02140e54[];
extern const s32 data_ov028_02140e6c[];
extern const s32 data_ov028_02140e74[];
extern const s32 data_ov028_02140e7c[];
extern const s32 data_ov028_02140ea4[];
extern const s32 data_ov028_02140eb4[];
extern const s32 data_ov028_02140ec0[];
extern const s32 data_ov028_02140ecc[];
extern const s32 data_ov028_02140ed8[];
extern const s32 data_ov028_02140f20[];
BOOL LoadKoopaJrFilesAndObjVramFiles(void);
Process *CreateKoopaJr(void);

extern const s16 data_ov028_02140e00[];
extern const s32 data_ov028_02140e8c[];
extern const s32 data_ov028_02140e94[];
extern const s32 data_ov028_02140e9c[];
extern const s32 data_ov028_02140f14[];
extern u8 data_ov011_0212f018[];
extern const s16 data_ov028_02140df4[];
extern const u16 data_ov028_02140e04[];
extern const s32 data_ov028_02140e5c[];
extern const s32 data_ov028_02140e64[];
extern const s32 data_ov028_02140ee4[];
extern const s32 data_ov028_02140f08[];
extern const s32 data_ov028_02140f2c[];
extern const s32 data_ov028_02140f48[];
extern const s32 data_ov028_02140f58[];

void RequestEdgeZoom(s32 a);
void StartShakeOnMatchingSlots(s32 a, u8 b);
void SetAttackRaised(s32 a);

extern const u16 data_ov028_02140e84[];
extern const TileBoundsRecord data_ov028_02140ef0;
extern const TileBoundsRecord data_ov028_02140efc;
extern const s32 data_ov028_02140f38[];
extern const ColliderParams data_ov028_02140f68;
extern Unk021413e4Fn data_ov028_02141500;
extern Unk021413e4Fn data_ov028_02141508;
extern Unk021413e4Fn data_ov028_02141510;
extern Unk021413e4Fn data_ov028_02141518;
extern Unk021413e4Fn data_ov028_02141520;
extern Unk021413e4Fn data_ov028_02141528;
extern Unk021413e4Fn data_ov028_02141530;
extern Unk021413e4Fn data_ov028_02141538;
extern Unk021413e4Fn data_ov028_02141540;
extern Unk021413e4Fn data_ov028_02141548;
extern Unk021413e4Fn data_ov028_02141550;
extern Unk021413e4Fn data_ov028_02141558;
extern Unk021413e4Fn data_ov028_02141560;
extern Unk021413e4Fn data_ov028_02141568;
extern Unk021413e4Fn data_ov028_02141570;
extern Unk021413e4Fn data_ov028_02141578;
extern Unk021413e4Fn data_ov028_02141580;
extern Unk021413e4Fn data_ov028_02141588;
extern Unk021413e4Fn data_ov028_02141590;
extern Unk021413e4Fn data_ov028_02141598;
extern Unk021413e4Fn data_ov028_021415a0;
extern Unk021413e4Fn data_ov028_021415a8;
extern Unk021413e4Fn data_ov028_021415b0;
extern Unk021413e4Fn data_ov028_021415b8;
extern Unk021413e4Fn data_ov028_021415c0;
extern Unk021413e4Fn data_ov028_021415c8;

extern ProcessKindRecord gKoopaJrRecord;
