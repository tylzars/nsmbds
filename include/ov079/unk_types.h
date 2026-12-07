#pragma once

#include "types.h"
#include "ov010/code_020cd7e0.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "main/code_0200a234.h"
#include "ov000/code_020a6c28.h"

class Moray;

typedef BOOL (Moray::*Unk0217bac8Fn)();

class UnkStruct_020a4820;

class Moray : public UnkStruct_020cee34 {
public:
    Moray();
    virtual ~Moray();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual BOOL IsOutsideView();
    virtual BOOL AdvanceDefeatedFlightState();
    virtual s32 ReactToHazard();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToPowerThreeContact();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b);
    virtual void func_v67();
    virtual void RefreshNodePositionsAfterDraw();
    BOOL AdvanceStrike();
    BOOL AdvanceUntilPlayerNear();
    BOOL AdvanceChasePlayer();
    BOOL AdvanceUntilPlayerInRect();
    BOOL AdvanceMoveAcross();
    void StartSoundAtFrame();
    BOOL IsObjectInRectBounds(ReactiveObject *a, u8 b);
    BOOL TryWrapToHomePos();
    void FlipAtViewEdge(s32 a);
    BOOL IsBeyondViewEdge(s32 a);
    void RefreshBodyColliders();
    void RefreshSegmentBounds(UnkStruct_02039208 *a, UnkStruct_02039208 *b, s32 c, s32 d, s32 e, s32 f);
    void RefreshColliderBounds();
    void KnockBackCurrentPlayer();
    void StartDefeatedFlight();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk0217bac8Fn a);

    /* 4bc */ Unk020abcfcB mTileBoundsRecord;
    /* 4cc */ UnkStruct_020a4820 mFirstPartCollider;
    /* 57c */ UnkStruct_020a4820 mSecondPartCollider;
    /* 62c */ UnkStruct_020a4820 mThirdPartCollider;
    /* 6dc */ UnkStruct_020a4820 mFourthPartCollider;
    /* 78c */ UnkStruct_020a4820 mFifthPartCollider;
    /* 83c */ UnkStruct_020a4820 mSixthPartCollider;
    /* 8ec */ UnkStruct_020a4820 mFirstSegmentCollider;
    /* 99c */ UnkStruct_020a4820 mSecondSegmentCollider;
    /* a4c */ UnkStruct_020a4820 mThirdSegmentCollider;
    /* afc */ UnkStruct_020a4820 mFourthSegmentCollider;
    /* bac */ UnkStruct_020a4820 mFifthSegmentCollider;
    /* c5c */ u8 pad_c5c[0x10];
    /* c6c */ s32 mColliderOffsetX;
    /* c70 */ s32 mColliderOffsetY;
    /* c74 */ s32 mColliderHalfWidth;
    /* c78 */ s32 mColliderHalfHeight;
    /* c7c */ s32 mFirstPartOffsetX;
    /* c80 */ s32 mFirstPartOffsetY;
    /* c84 */ s32 mFirstPartHalfWidth;
    /* c88 */ s32 mFirstPartHalfHeight;
    /* c8c */ s32 mSecondPartOffsetX;
    /* c90 */ s32 mSecondPartOffsetY;
    /* c94 */ s32 mSecondPartHalfWidth;
    /* c98 */ s32 mSecondPartHalfHeight;
    /* c9c */ s32 mThirdPartOffsetX;
    /* ca0 */ s32 mThirdPartOffsetY;
    /* ca4 */ s32 mThirdPartHalfWidth;
    /* ca8 */ s32 mThirdPartHalfHeight;
    /* cac */ s32 mFourthPartOffsetX;
    /* cb0 */ s32 mFourthPartOffsetY;
    /* cb4 */ s32 mFourthPartHalfWidth;
    /* cb8 */ s32 mFourthPartHalfHeight;
    /* cbc */ s32 mFifthPartOffsetX;
    /* cc0 */ s32 mFifthPartOffsetY;
    /* cc4 */ s32 mFifthPartHalfWidth;
    /* cc8 */ s32 mFifthPartHalfHeight;
    /* ccc */ s32 mSixthPartOffsetX;
    /* cd0 */ s32 mSixthPartOffsetY;
    /* cd4 */ s32 mSixthPartHalfWidth;
    /* cd8 */ s32 mSixthPartHalfHeight;
    /* cdc */ u8 pad_cdc[0x10];
    /* cec */ s32 mSegmentOffsetX;
    /* cf0 */ s32 mSegmentOffsetY;
    /* cf4 */ s32 mSegmentHalfWidth;
    /* cf8 */ s32 mSegmentHalfHeight;
    /* cfc */ SlotPlayer *mNearestPlayer;
    /* d00 */ Unk0217bac8Fn mCurrentFunc;
    /* d08 */ s32 mUnk_d08;
    /* d0c */ s32 mUnk_d0c;
    /* d10 */ s32 mUnk_d10;
    /* d14 */ s32 mUnk_d14;
    /* d18 */ UnkStruct_02039208 mUnk_d18;
    /* d28 */ UnkStruct_02039208 mFirstPartPos;
    /* d38 */ UnkStruct_02039208 mSecondPartPos;
    /* d48 */ UnkStruct_02039208 mThirdPartPos;
    /* d58 */ UnkStruct_02039208 mStrikeNodePos;
    /* d68 */ UnkStruct_02039208 mFourthPartPos;
    /* d78 */ UnkStruct_02039208 mFifthPartPos;
    /* d88 */ UnkStruct_02039208 mSixthPartPos;
    /* d98 */ UnkStruct_02039208 mSecondChainPos;
    /* da8 */ UnkStruct_02039208 mThirdChainPos;
    /* db8 */ UnkStruct_02039208 mFourthChainPos;
    /* dc8 */ UnkStruct_02039208 mFifthChainPos;
    /* dd8 */ UnkStruct_02039208 mSixthChainPos;
    /* de8 */ UnkStruct_02039208 mFirstChainPos;
    /* df8 */ s32 mHalfWidthExtra;
    /* dfc */ s32 mHomePosX;
    /* e00 */ s32 mOffsetXPerRotation;
    /* e04 */ s32 mHalfWidthPerRotation;
    /* e08 */ s32 mUnk_e08;
    /* e0c */ s32 mLastSoundFrame;
    /* e10 */ s32 mOutsideEndBounds;
    /* e14 */ s32 mSpeedKind;
    /* e18 */ s32 mHasPartColliders;
    /* e1c */ s32 mKind;
    /* e20 */ u16 mUnk_e20;
    /* e22 */ u16 mNearestPlayerTimer;
    /* e24 */ u8 mBoundToRect;
    /* e25 */ u8 mRectId;
    /* e26 */ u8 pad_e26;
    /* e27 */ s8 mCurrentFuncStep;
};

class MorayBig : public Moray {
public:
    MorayBig() {}
    virtual ~MorayBig() {}
};

extern const s16 gMorayRotationByFacing[2];
extern const s32 data_ov079_0217c0d4[2];
extern const s32 data_ov079_0217c0dc[2];
extern const s32 gMorayStartOffsetX[2];
extern const Unk020a47a0 gMorayColliderParams;
extern const Unk020a47a0 gMorayPartColliderParams;
extern const s32 gMorayColliderOffsetXByFacing[2];
extern const s32 gMorayDefeatVelocityX[2];
extern const s32 gMorayFarVelocitySpeedKindZero[2];
extern const s32 gMorayFarVelocitySpeedKindOther[2];
extern const s32 gMorayNearVelocitySpeedKindZero[2];
extern const s32 gMorayNearVelocitySpeedKindOther[2];
extern const s32 gMorayChaseVelocitySpeedKindZero[2];
extern const s32 gMorayChaseVelocitySpeedKindOther[2];
extern const s32 gMorayMoveVelocity[2];
extern const s32 gMorayKnockBackSpeed[2];
