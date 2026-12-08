#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_020030d8.h"
#include "main/code_0200a234.h"
#include "ov000/unk_types.h"
#include "ov010/unk_types.h"

class WPileQuad {
public:
    void DrawWithHeight(Vector *a, s32 b);
    void InitTextureParams();
    BOOL TryLocateWPileTexture();

    /* 00 */ UnkStruct_02018b68 mWPileNsbtx;
    /* 08 */ TextureParams mTextureParams;
};

class WanwanAnchor;
typedef BOOL (WanwanAnchor::*Unk02175574Fn)(s32);

class WanwanAnchor : public ReactiveObject {
public:
    virtual ~WanwanAnchor() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceSinkToTarget(s32 a);
    BOOL AdvanceUntilGroundPounded(s32 a);
    void RefreshBoundsFromHeight();
    s32 ComputeGroundPoundLevel();
    void StartWanwansMovingAway();
    void RequestEndWanwans();
    void CreateWanwans(s32 a);
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk02175574Fn a, s32 b);

    /* 3f4 */ Bounds mBounds;
    /* 460 */ WPileQuad mQuad;
    /* 470 */ s32 mWanwanId;
    /* 474 */ s32 mWanwanCount;
    /* 478 */ Unk02175574Fn mCurrentFunc;
    /* 480 */ s32 mHeight;
    /* 484 */ s32 mTargetHeight;
    /* 488 */ s8 mCurrentFuncStep;
    /* 489 */ u8 mSinkCount;
    /* 48a */ u8 mReleaseKind;
    /* 48b */ u8 mIsGiantGroundPound;
};

class ChainLink;
typedef void (ChainLink::*Unk021730d8Fn)();

class ChainLink {
public:
    ChainLink();
    ~ChainLink();
    void StartFlyingApart();
    void Update();
    void ResetToIdle();
    void AdvanceFall();
    void NopHandler();

    /* 00 */ Unk021730d8Fn mHandlerFunc;
    /* 08 */ Vector mPos;
    /* 18 */ Vector mDrawPos;
    /* 28 */ PlaneVector mVelocity;
    /* 34 */ s32 mDrawOffsetY;
};

class WanwanChain;
typedef void (WanwanChain::*Unk02173200Fn)(Vector *);

class WanwanChain {
public:
    void StartFlyingApart();
    void StartFollowTrail(Vector *a);
    void StartWave();
    void DrawLinks();
    void Update(Vector *a);
    void Init(Vector *a);
    void NopHandler(Vector *a);
    void AdvanceFollowTrail(Vector *a);
    Vector GetTrailPosition(s32 a);
    void AdvanceHang(Vector *a);
    void AdvanceWave(Vector *a);
    void AdvanceStretchToAnchor(Vector *a);
    void ClampLinksHorizontal(Vector *a, s32 b);
    void UpdateLinksFall(Vector *a);
    BOOL TryInitModelRenderObject();

    /* 000 */ Unk02173200Fn mHandlerFunc;
    /* 008 */ Vector mAnchorPos;
    /* 018 */ ChainLink mLinks[7];
    /* 1a0 */ UnkStruct_020030d8 mTrailPositions[32];
    /* 320 */ UnkStruct_02019948 mWanwanChainNsbmd;
    /* 3b0 */ s32 mIsModelReady;
    /* 3b4 */ Vector mLinkScale;
    /* 3c4 */ s32 mTrailOffsetY;
    /* 3c8 */ s32 mWaveAmplitude;
    /* 3cc */ u16 mWaveAngle;
    /* 3ce */ u8 mTrailIndex;
    /* 3cf */ u8 pad_3cf[1];
};

extern const s32 gChainLinkScale;
extern const s32 gChainTrailOffsetY;

class Wanwan;
typedef BOOL (Wanwan::*Unk02175764Fn)(s32);

class Collider;

class Wanwan : public ReactiveObject {
public:
    virtual ~Wanwan() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToEnemyContact();
    virtual void ReactToPlayerAttack();
    virtual void ReactToPowerThreeContact();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveContactWithPlayer(Collider *a, ReactiveObject *b);
    BOOL func_ov057_0217416c(s32 a);
    BOOL func_ov057_02174224(s32 a);
    BOOL AdvancePatrolAfterLunge(s32 a);
    BOOL AdvanceLunge(s32 a);
    BOOL AdvanceFaceTarget(s32 a);
    BOOL AdvancePatrol(s32 a);
    BOOL TryRequestEndIfAllOutOfBounds();
    BOOL IsOutOfBounds(Vector *a, BoundsRect *b);
    void RefreshColliderOffset();
    u16 ComputeAngleToNearestSlotObject();
    void MarkHomePoint();
    BOOL AdvanceRotationToFacing();
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk02175764Fn a, s32 b);

    /* 3f4 */ WanwanChain mChain;
    /* 7c4 */ Unk02175764Fn mCurrentFunc;
    /* 7cc */ UnkStruct_020194e0 mWanwanNsbmdAndNsbca;
    /* 874 */ Vector mHomePos;
    /* 884 */ Vector mAnchorPos;
    /* 894 */ s32 mGroundY;
    /* 898 */ s32 mColliderDistance;
    /* 89c */ s16 mTargetPitch;
    /* 89e */ u16 mAngleToSlotObject;
    /* 8a0 */ s8 mCurrentFuncStep;
    /* 8a1 */ u8 mLungeFrames;
    /* 8a2 */ u8 mHasReachedChainEnd;
    /* 8a3 */ u8 mHasLandedOnce;
    /* 8a4 */ u8 mHasChosenDirection;
    /* 8a5 */ u8 mLandingsRemaining;
    /* 8a6 */ u8 mContactTimer;
};

extern const s16 gWanwanYawPerCallByFacing[2];
extern const s32 gWanwanStartOffsetY;
extern const s32 gWanwanColliderDistance;
extern const s32 gWanwanGroundOffsetY;
extern const s16 gWanwanEndYawByFacing[2];
extern const s16 gWanwanKnockBackXBySide[2];
extern const s32 gWanwanScale;
extern const s32 gWanwanAnchorOffsetY;
extern const s32 gWanwanAwayVelocityXByFacing[2];
extern const s32 gWanwanAccelerationXByFacing[2];
extern const s32 gWanwanMaxVelocityXByFacing[2];
extern const ColliderParams gWanwanColliderParams;
