#pragma once

#include "types.h"
#include "ov000/unk_types.h"
#include "main/code_020018ec.h"
#include "main/code_02018b1c.h"
#include "ov000/code_020986e0.h"
#include "main/code_0200a234.h"
#include "ov010/code_020cd7e0.h"

class Kuribo;
typedef void (Kuribo::*Unk021330fcFn)(s32);

// Kuribo: kuri is Japanese for a chestnut.
class Kuribo : public UnkStruct_020cee34 {
public:
    Kuribo() {}
    virtual ~Kuribo() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceDefeatFinish();
    BOOL AdvanceDefeatFog();
    BOOL AdvanceDefeatReleasePlayer();
    BOOL AdvanceDefeatCarryPlayer();
    BOOL AdvanceDefeatWithoutPlayer();
    BOOL AdvanceSpinThenDefeat();
    BOOL AdvanceHurtThrowPlayerAway();
    BOOL AdvanceHurtCarryPlayer();
    BOOL AdvanceRecoil();
    void RefreshNodePositionsAfterDraw();
    void UpdateFlash();
    void RefreshColliderBounds();
    void ResolveBoundsContacts();
    void AdvanceCurrentFuncOrDefault(s32 a);
    BOOL SetCurrentFunc(Unk021330fcFn a, s32 b);
    void AdvanceFogTable();
    BOOL TryFlagPlayerInRect();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b);
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToMovingPlayer();
    virtual void ReactToPowerThreeContact();
    virtual void func_v47();
    virtual void ReactToStomp();
    virtual void ReactToGroundPoundDive();
    BOOL AdvanceFlipFacingAndRotate();
    BOOL AdvanceMoveInFacing();
    void UpdateRandomTexturePattern();
    BOOL AdvanceGrow();
    BOOL AdvanceMoveToHome();
    BOOL AdvanceUntilFlag();
    void StartFootstepImpactAtFrame();
    void StartFootstepSoundAtFrame();
    void UpdateSquash();
    void StartFlash();
    void DisableContacts();
    void EnableContacts();
    BOOL StartHurtOrDefeat(s32 a);
    void PlaceAndAddRightBounds();
    void PlaceAndAddLeftBounds();
    void PlaceAndAddMiddleBounds();
    void StartSquashAndRepelPlayerUp(SlotPlayer *a, s32 b);
    void UpdateScalePulse();
    static BOOL LoadKuriboFiles();

    /* 4bc */ UnkStruct_02018c3c mKuriboNsbtp;
    /* 4e8 */ UnkStruct_020a4820 mUnk_4e8;
    /* 598 */ s32 mColliderOffsetX;
    /* 59c */ s32 mColliderOffsetY;
    /* 5a0 */ s32 mColliderHalfWidth;
    /* 5a4 */ s32 mColliderHalfHeight;
    /* 5a8 */ Unk021330fcFn mCurrentFunc;
    /* 5b0 */ Unk021330fcFn mResumeFunc;
    /* 5b8 */ UnkStruct_020030a4 mMiddleBounds;
    /* 628 */ UnkStruct_020030a4 mLeftBounds;
    /* 698 */ UnkStruct_020030a4 mRightBounds;
    /* 708 */ UnkStruct_02039208 mAimNodePos;
    /* 718 */ UnkStruct_02039208 mBoundsAnchorPos;
    /* 728 */ UnkStruct_02039208 mFirstFootstepPos;
    /* 738 */ UnkStruct_02039208 mSecondFootstepPos;
    /* 748 */ s32 mHomePosX;
    /* 74c */ s32 mSquashScaleY;
    /* 750 */ s32 mSquashPerCall;
    /* 754 */ s32 mUnk_754;
    /* 758 */ s32 mStomperPosY;
    /* 75c */ s32 mPlayerVelocityY;
    /* 760 */ u32 mUnk_760;
    /* 764 */ u8 pad_764[4];
    /* 768 */ u32 mSpinTotal;
    /* 76c */ u32 mFirstDefeatEmitterEntry;
    /* 770 */ u32 mSecondDefeatEmitterEntry;
    /* 774 */ u16 mTexturePatternPlaying;
    /* 776 */ u16 mTexturePatternTimer;
    /* 778 */ u16 mUnk_778;
    /* 77a */ u16 mSquashTimer;
    /* 77c */ u16 mFlipTimer;
    /* 77e */ u16 mRecoilTimer;
    /* 780 */ u16 mFootstepTimer;
    /* 782 */ u16 mDamageLevel;
    /* 784 */ u16 mFlipHoldTimer;
    /* 786 */ u16 mDamage;
    /* 788 */ u16 mSquashRecovering;
    /* 78a */ u16 mSquashFrames;
    /* 78c */ u16 mFlipByChance;
    /* 78e */ u16 mFlipAnimationEnded;
    /* 790 */ s16 mSpinSpeed;
    /* 792 */ s16 mSpinSlowdownPerCall;
    /* 794 */ u16 mSpinDirection;
    /* 796 */ u16 mUnk_796;
    /* 798 */ u16 mHaltPlayer;
    /* 79a */ u16 mKnockBackTimer;
    /* 79c */ u16 mBoundsActive;
    /* 79e */ u16 mFlashToggle;
    /* 7a0 */ u16 mFlashIntervalTimer;
    /* 7a2 */ u16 mFlashRemaining;
    /* 7a4 */ u16 mDefeatWithoutPlayer;
    /* 7a6 */ u16 mGrowStartTimer;
    /* 7a8 */ u16 mArrived;
    /* 7aa */ u16 mPlayerIsGiant;
    /* 7ac */ u16 mFootstepEmitterTimer;
    /* 7ae */ u16 mEdgeZoomActive;
    /* 7b0 */ u8 mUnk_7b0;
    /* 7b1 */ u8 mThrownPlayerSlot;
    /* 7b2 */ u8 mStomperSlot;
    /* 7b3 */ u8 mAimPosShared;
    /* 7b4 */ s8 mCurrentFuncStep;
    /* 7b5 */ u8 pad_7b5[3];
    /* 7b8 */ u32 mFogTable[8];
    /* 7d8 */ u8 mFogPulseDirection;
    /* 7d9 */ u8 mUnk_7d9;
    /* 7da */ u8 mFogPulseTimer;
    /* 7db */ u8 mUnk_7db;
    /* 7dc */ u8 mFogPulseCount;
    /* 7dd */ u8 mFogTableByte;
    /* 7de */ u8 mFogState;
};

extern const s16 gKuriboFlipRotationStepsByChance[];
extern const s16 gKuriboFlipRotationStepsByWall[];
extern const s32 gKuriboMoveVelocitySlow[];
extern const s32 gKuriboMoveVelocityFast[];
extern const s32 gKuriboMoveVelocityMedium[];
extern const s32 gKuriboContactEmitterOffsetX[];
extern const s32 gKuriboGiantEmitterOffsetX[];
extern const s32 gKuriboRecoilVelocityX[];
extern const s32 gKuriboKnockBackSpeed[];
extern const s32 gKuriboScoreKindByDamageLevel[];
extern const Unk020a47a0 gKuriboColliderParams;
extern const Unk020a47a0 gKuriboSecondColliderParams;
extern const Unk0216c014 data_ov014_02132f84;
extern const Unk0216c014 data_ov014_02132f74;

s32 LoadKoopaKeyNsbmd(void);
Process *CreateKuribo(void);
void StartShakeOnMatchingSlots(s32 a, u8 b);
void RequestEdgeZoom(s32 a);

class SlotPlayer;
void ClearShakesWrapper(void);
