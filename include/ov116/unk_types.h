#pragma once

#include "types.h"
#include "ov010/code_02108bec.h"
#include "ov000/reactive_object.h"
#include "ov000/unk_types.h"
#include "ov010/unk_types.h"
#include "main/second_startup_screen.h"
#include "main/file_slot.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_020a0edc.h"
#include "main/code_020030d8.h"

class Mominoki;
class Collider;

typedef BOOL (Mominoki::*MominokiFn)(s32);

extern const s32 gDrawTargetsPowerTiny[2];
extern const s32 gDrawTargetsPower0[2];
extern const s32 gDrawTargetsPowerOther[2];
extern const s32 gSurfaceTargetsPowerTiny[2];
extern const s32 gSurfaceTargetsPower0[3];
extern const s32 gSurfaceTargetsPowerOther[5];
extern const s32 gSurfaceTargetsPowerGiant[7];
extern const s32 gDrawTargetsPowerGiant[7];
extern const TileBoundsRecord gMominokiTopBounds;
extern const ColliderParams gMominokiColliderParams;

class SurfaceDrawer : public TextureHolder {
public:
    void DrawSurface(Vector *position, PlaneVector *drawPoints, PlaneVector *drawPointsEnd, PlaneVector *curvePoints);
    void InitTextureParams();
    void DrawRightCap(s32 endPosition, s32 endHeight);
    void DrawLeftCap(s32 endPosition, s32 endHeight);
    void DrawStripAlongCurve(PlaneVector *pointPtr, PlaneVector *pointsEnd);
    BOOL TryLocateIYukiYukaTexture();

    /* 08 */ TextureParams mStripParams;
    /* 10 */ TextureParams mLeftCapParams;
    /* 18 */ TextureParams mRightCapParams;
};

class SinkingSurface : public ReactiveObject {
public:
    SinkingSurface() {}
    virtual ~SinkingSurface() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void UpdateSegmentPointsFromOwner();
    void UpdateSegments();
    void UpdateDrawHeights();
    void UpdateSurfaceHeights();
    void ClampTargetsToSlope();
    void UpdateTargetsFromRiders();
    void ClearSlopedFlags();
    void InitSegments();
    void InitPoints();

    /* 3f4 */ TextureHolder mDrawer;
    /* 3fc */ TextureParams mUnk_3fc;
    /* 404 */ TextureParams mUnk_404;
    /* 40c */ TextureParams mUnk_40c;
    /* 414 */ TwoPointLine mSegments[33];
    /* 1284 */ PlaneVector mSurfacePoints[34];
    /* 141c */ PlaneVector mDrawPoints[34];
    /* 15b4 */ PlaneVector mCurvePoints[129];
    /* 1bc0 */ s32 mSurfaceTargets[34];
    /* 1c48 */ s32 mDrawTargets[34];
    /* 1cd0 */ u8 mSlotOnSurface[2];
    /* 1cd2 */ u8 pad_1cd2[2];
    /* 1cd4 */ s32 mTargetByteCount;
    /* 1cd8 */ PlaneVector *mSurfacePointsEnd;
    /* 1cdc */ PlaneVector *mDrawPointsEnd;
    /* 1ce0 */ TwoPointLine *mSegmentsEnd;
    /* 1ce4 */ u8 mLastSegmentIndex;
    /* 1ce5 */ u8 pad_1ce5[3];
};

// Mominoki: momi no ki is Japanese for a fir tree; eda is Japanese for a branch and yuki for snow, as in the stems of
// its four model files.
class Mominoki : public ReactiveObject {
public:
    Mominoki() {}
    virtual ~Mominoki() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject);
    BOOL AdvanceNoYukiState(s32 isSoundSuppressed);
    BOOL AdvanceHoldThenNoYuki(s32 funcArgument);
    BOOL AdvanceShrinkYukiState(s32 funcArgument);
    BOOL AdvanceFallState(s32 funcArgument);
    BOOL AdvanceStartFallState(s32 funcArgument);
    BOOL AdvanceSwayState(s32 funcArgument);
    BOOL AdvanceUntilPlayerNear(s32 funcArgument);
    BOOL SetCurrentFunc(MominokiFn newFunc, s32 funcArgument);
    MominokiFn GetNoYukiFromHoldContactPlayer();
    MominokiFn GetNoYukiFromFall();
    MominokiFn GetFallWhenContacted();
    MominokiFn GetNoYukiOnContact();
    MominokiFn GetNoYukiOnBlueShellSlide();
    MominokiFn GetSwayWhenPlayerNear();
    MominokiFn GetStartFallAfterSway();
    MominokiFn GetFallAfterStartFall();
    MominokiFn GetShrinkYukiFromFallOnTopContact();
    MominokiFn GetUntilPlayerNearFromTryInitOnCreate();
    MominokiFn GetNoYukiFromHoldNoContactPlayer();
    MominokiFn GetNoYukiSilentFromFall();
    MominokiFn GetHoldAfterShrinkReachesZero();
    MominokiFn GetHoldAfterShrinkAlreadyZero();
    MominokiFn GetShrinkYukiFromFallOnPlayerContactFlag();

    /* 3f4 */ ModelRender mModels[4];
    /* 634 */ SlotPlayer *mContactPlayer;
    /* 638 */ Vector mHomePos;
    /* 648 */ Vector mYukiPos;
    /* 658 */ Vector mYukiHomePos;
    /* 668 */ Vector mEdaPos;
    /* 678 */ Vector mLandedYukiScale;
    /* 688 */ Rotation mEdaRotation;
    /* 694 */ s32 mColliderOffsetX;
    /* 698 */ s32 mColliderOffsetY;
    /* 69c */ s32 mColliderHalfWidth;
    /* 6a0 */ s32 mColliderHalfHeight;
    /* 6a4 */ u8 pad_6a4[4];
    /* 6a8 */ s32 mGravity;
    /* 6ac */ s32 mTimer;
    /* 6b0 */ s32 mUnk_6b0;
    /* 6b4 */ s32 mSwayOffset;
    /* 6b8 */ MominokiFn mCurrentFunc;
    /* 6c0 */ s16 mCurrentFuncStep;
    /* 6c2 */ u16 mYukiModelKind;
    /* 6c4 */ u8 mIsMirrored;
    /* 6c5 */ u8 mIsSwayMovingDown;
    /* 6c6 */ u8 mEdaAngleZUnits;
    /* 6c7 */ u8 pad_6c7;
};
