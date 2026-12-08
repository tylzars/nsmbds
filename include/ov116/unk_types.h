#pragma once

#include "types.h"
#include "ov010/code_02108bec.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "ov010/unk_types.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_020a0edc.h"
#include "main/code_020030d8.h"

class Mominoki;
class Collider;

typedef BOOL (Mominoki::*Unk0218f17cFn)(s32);

extern const s32 data_ov116_0218ef14[2];
extern const s32 data_ov116_0218ef1c[2];
extern const s32 data_ov116_0218ef24[2];
extern const s32 data_ov116_0218ef2c[2];
extern const s32 data_ov116_0218ef34[3];
extern const s32 data_ov116_0218ef40[5];
extern const s32 data_ov116_0218ef54[7];
extern const s32 data_ov116_0218ef70[7];
extern const TileBoundsRecord gMominokiTopBounds;
extern const ColliderParams gMominokiColliderParams;

class SurfaceDrawer : public UnkStruct_02018b68 {
public:
    void DrawSurface(Vector *a, PlaneVector *b, PlaneVector *c, PlaneVector *d);
    void InitTextureParams();
    void DrawRightCap(s32 a, s32 b);
    void DrawLeftCap(s32 a, s32 b);
    void DrawStripAlongCurve(PlaneVector *a, PlaneVector *b);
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
    virtual s32 TryCreateModelsOrLocateTexture();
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

    /* 3f4 */ UnkStruct_02018b68 mDrawer;
    /* 3fc */ TextureParams mUnk_3fc;
    /* 404 */ TextureParams mUnk_404;
    /* 40c */ TextureParams mUnk_40c;
    /* 414 */ UnkStruct_020030a4 mSegments[33];
    /* 1284 */ UnkStruct_020030d8 mSurfacePoints[34];
    /* 141c */ UnkStruct_020030d8 mDrawPoints[34];
    /* 15b4 */ UnkStruct_020030d8 mCurvePoints[129];
    /* 1bc0 */ s32 mSurfaceTargets[34];
    /* 1c48 */ s32 mDrawTargets[34];
    /* 1cd0 */ u8 mSlotOnSurface[2];
    /* 1cd2 */ u8 pad_1cd2[2];
    /* 1cd4 */ s32 mTargetByteCount;
    /* 1cd8 */ UnkStruct_020030d8 *mSurfacePointsEnd;
    /* 1cdc */ UnkStruct_020030d8 *mDrawPointsEnd;
    /* 1ce0 */ UnkStruct_020030a4 *mSegmentsEnd;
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
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveContactWithPlayer(Collider *a, ReactiveObject *b);
    BOOL AdvanceNoYukiState(s32 a);
    BOOL AdvanceHoldThenNoYuki(s32 a);
    BOOL AdvanceShrinkYukiState(s32 a);
    BOOL AdvanceFallState(s32 a);
    BOOL AdvanceStartFallState(s32 a);
    BOOL AdvanceSwayState(s32 a);
    BOOL AdvanceUntilPlayerNear(s32 a);
    BOOL SetCurrentFunc(Unk0218f17cFn a, s32 b);

    /* 3f4 */ UnkStruct_02019948 mModels[4];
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
    /* 6ac */ s32 mUnk_6ac;
    /* 6b0 */ s32 mUnk_6b0;
    /* 6b4 */ s32 mSwayOffset;
    /* 6b8 */ Unk0218f17cFn mCurrentFunc;
    /* 6c0 */ s16 mCurrentFuncStep;
    /* 6c2 */ u16 mYukiModelKind;
    /* 6c4 */ u8 mIsMirrored;
    /* 6c5 */ u8 mIsSwayMovingDown;
    /* 6c6 */ u8 mUnk_6c6;
    /* 6c7 */ u8 pad_6c7;
};
