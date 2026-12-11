#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_020030d8.h"
#include "main/file_slot.h"
#include "ov000/unk_types.h"
#include "ov010/unk_types.h"

class WPileQuad {
public:
    void DrawWithHeight(Vector *position, s32 height);
    void InitTextureParams();
    BOOL TryLocateWPileTexture();

    /* 00 */ TextureHolder mWPileNsbtx;
    /* 08 */ TextureParams mTextureParams;
};

class WanwanAnchor;
typedef BOOL (WanwanAnchor::*WanwanAnchorFn)(s32);

class WanwanAnchor : public ReactiveObject {
public:
    virtual ~WanwanAnchor() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceSinkToTarget(s32 argument);
    BOOL AdvanceUntilGroundPounded(s32 argument);
    void RefreshBoundsFromHeight();
    s32 ComputeGroundPoundLevel();
    void StartWanwansMovingAway();
    void RequestEndWanwans();
    void CreateWanwans(s32 count);
    void AdvanceCurrentFunc(s32 argument);
    BOOL SetCurrentFunc(WanwanAnchorFn newFunc, s32 argument);
    WanwanAnchorFn SinkFromNormalPound();
    WanwanAnchorFn GroundPoundedFromInit();
    WanwanAnchorFn GroundPoundedFromSink();
    WanwanAnchorFn SinkFromGiantPound();

    /* 3f4 */ Bounds mBounds;
    /* 460 */ WPileQuad mQuad;
    /* 470 */ s32 mWanwanId;
    /* 474 */ s32 mWanwanCount;
    /* 478 */ WanwanAnchorFn mCurrentFunc;
    /* 480 */ s32 mHeight;
    /* 484 */ s32 mTargetHeight;
    /* 488 */ s8 mCurrentFuncStep;
    /* 489 */ u8 mSinkCount;
    /* 48a */ u8 mReleaseKind;
    /* 48b */ u8 mIsGiantGroundPound;
};

class ChainLink;
typedef void (ChainLink::*ChainLinkFn)();

class ChainLink {
public:
    ChainLink();
    ~ChainLink();
    void StartFlyingApart();
    void Update();
    void ResetToIdle();
    void AdvanceFall();
    void NopHandler();
    ChainLinkFn GetLinkNopHandlerFunc();
    ChainLinkFn GetFallFunc();

    /* 00 */ ChainLinkFn mHandlerFunc;
    /* 08 */ Vector mPos;
    /* 18 */ Vector mDrawPos;
    /* 28 */ PlaneVector mVelocity;
    /* 34 */ s32 mDrawOffsetY;
};

class WanwanChain;
typedef void (WanwanChain::*WanwanChainFn)(Vector *);

class WanwanChain {
public:
    void StartFlyingApart();
    void StartFollowTrail(Vector *headPos);
    void StartWave();
    void DrawLinks();
    void Update(Vector *headPos);
    void Init(Vector *anchorPos);
    void NopHandler(Vector *headPos);
    void AdvanceFollowTrail(Vector *headPos);
    Vector GetTrailPosition(s32 index);
    void AdvanceHang(Vector *headPos);
    void AdvanceWave(Vector *headPos);
    void AdvanceStretchToAnchor(Vector *headPos);
    void ClampLinksHorizontal(Vector *headPos, s32 spacing);
    void UpdateLinksFall(Vector *headPos);
    BOOL TryInitModelRenderObject();
    WanwanChainFn GetChainNopHandlerFunc();
    WanwanChainFn GetWaveFunc();
    WanwanChainFn GetStretchToAnchorFunc();
    WanwanChainFn GetFollowTrailFunc();

    /* 000 */ WanwanChainFn mHandlerFunc;
    /* 008 */ Vector mAnchorPos;
    /* 018 */ ChainLink mLinks[7];
    /* 1a0 */ PlaneVector mTrailPositions[32];
    /* 320 */ ModelRender mWanwanChainNsbmd;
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
typedef BOOL (Wanwan::*WanwanFn)(s32);

class Collider;

class Wanwan : public ReactiveObject {
public:
    virtual ~Wanwan() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToEnemyContact();
    virtual void ReactToPlayerAttack();
    virtual void ReactToPowerThreeContact();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject);
    BOOL AdvanceFlyApart(s32 argument);
    BOOL AdvanceMoveAwayFromAnchor(s32 argument);
    BOOL AdvancePatrolAfterLunge(s32 argument);
    BOOL AdvanceLunge(s32 argument);
    BOOL AdvanceFaceTarget(s32 argument);
    BOOL AdvancePatrol(s32 argument);
    BOOL TryRequestEndIfAllOutOfBounds();
    BOOL IsOutOfBounds(Vector *point, BoundsRect *bounds);
    void RefreshColliderOffset();
    u16 ComputeAngleToNearestSlotObject();
    void MarkHomePoint();
    void StartMovingAwayFromAnchor();
    void RequestEndUnlessFlying();
    BOOL AdvanceRotationToFacing();
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(WanwanFn newFunc, s32 funcArgument);
    WanwanChainFn GetStretchToAnchorFunc();
    WanwanFn LungeFromFaceTarget();
    WanwanFn FlyApartFromPlayerAttack();
    WanwanFn FlyApartFromEnemyContact();
    WanwanFn FlyApartFromBlueShellSlide();
    WanwanFn PostLungeFromLunge();
    WanwanFn FaceTargetFromPatrolRight();
    WanwanFn PatrolFromPostLungeLeft();
    WanwanFn MoveAwayFromAnchorStart();
    WanwanFn PatrolFromInit();
    WanwanChainFn GetHangFunc();
    WanwanFn FlyApartFromPowerThree();
    WanwanFn FaceTargetFromPatrolLeft();
    WanwanFn FaceTargetFromPostLungeRight();
    WanwanFn FaceTargetFromPostLungeLeft();
    WanwanFn PatrolFromPostLungeRight();

    /* 3f4 */ WanwanChain mChain;
    /* 7c4 */ WanwanFn mCurrentFunc;
    /* 7cc */ ModelRenderAnimation mWanwanNsbmdAndNsbca;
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
