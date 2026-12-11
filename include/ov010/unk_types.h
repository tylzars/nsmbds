#pragma once

#include "types.h"
#include "ov000/unk_types.h"
#include "ov011/unk_types.h"
#include "ov000/reactive_object.h"
#include "ov010/code_020fad9c.h"
#include "main/second_startup_screen.h"
#include "main/file_slot.h"
#include "main/code_020a0edc.h"
#include "main/code_02018fb8.h"
#include "main/frame_counter.h"
#include "main/code_020030d8.h"
#include "main/sub_oam.h"
#include "main/code_02018b1c.h"
#include "main/smoothed_value.h"
#include "code_0204baf0.h"
#include "ov011/data_ov011.h"

class Heap;

extern Rotation gSpinRotation;
extern Rotation gQuarterRotation;

extern s8 gProjectileCounts[3];

extern Collider gProjectileCollider;

class TransientPool;
extern TransientPool *gTransientPool;

extern Collider gModelProjectileCollider;

extern Vector gDrawScale;
extern PlaneVector gUnreadPlaneVector;
extern PlaneVector gSlopeFollowHalfExtents;
extern Vector gDrawPosition;
extern Vector gDrawModelScale;
extern Vector gContactPosition;

class SceneDriver : public WorldObject {
public:
    virtual ~SceneDriver() {}
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
};

class FrameCycles {
public:
    FrameCycles();
    virtual ~FrameCycles();
    static void operator delete(void *memory) {
        ::operator delete(memory);
    }
};

class Projectile;
typedef BOOL (Projectile::*ProjectileFn)(s32);

class Projectile {
public:
    Projectile();
    virtual ~Projectile();
    void UpdateSlotKindOrRemove();
    BOOL AdvanceKindThree(s32 funcArgument);
    void SetupKindThree();
    BOOL IsOverlappingObject();
    BOOL AdvanceDiagonal(s32 funcArgument);
    void SetupDiagonal();
    BOOL TryContactForSlot();
    void SetKindThreeVelocityFromSlope(s32 slopeClass, u8 slopeSide);
    void SetVelocityFromSlope(s32 slopeClass, u8 slopeSide);
    void CreateEmittersAndRemove();
    void SetupSlotKind();
    BOOL AdvanceSlotKind(s32 funcArgument);
    BOOL SetCurrentFunc(ProjectileFn func, s32 argument);
    void Update();
    void RemoveFromPool();
    BOOL SetupAtPosition(s8 kind, Vector *pos, u8 direction, Vector *unusedPos, u8 poolIndex);
    void UpdateTileDrawBits(Vector *pos);
    void UpdateVelocityY();
    static void operator delete(void *memory) {
        ::operator delete(memory);
    }

    /* 04 */ ProjectileFn mCurrentFunc;
    /* 0c */ Vector mPos;
    /* 1c */ Vector mPrevPos;
    /* 2c */ Vector mVelocity;
    /* 3c */ Vector mScale;
    /* 4c */ Rotation mRotation;
    /* 58 */ EntryTableAnimation mEntryTable;
    /* 70 */ s32 mVelocityYPerCall;
    /* 74 */ s32 mVelocityYLimit;
    /* 78 */ u8 pad_78[8];
    /* 80 */ s8 mPresent;
    /* 81 */ s8 mKind;
    /* 82 */ s8 mUnk_82;
    /* 83 */ s8 mCurrentFuncStep;
    /* 84 */ u8 mTileDrawBits;
    /* 85 */ u8 mDirection;
    /* 86 */ u8 mPoolIndex;
    /* 87 */ u8 mTrailFrames;
    /* 88 */ u8 mPosRectId;
    /* 89 */ u8 pad_89[3];
};

class ProjectilePool {
public:
    ProjectilePool();
    virtual ~ProjectilePool();
    BOOL AddProjectile(s8 kind, Vector *pos, u8 direction, Vector *unusedPos);
    void UpdateSlotKindsOrRemove();
    void UpdateProjectiles();
    void DrawProjectiles();
    BOOL NopAlwaysTrue();
    static void operator delete(void *memory) {
        ::operator delete(memory);
    }

    /* 004 */ Projectile mProjectiles[16];
};

#define TRANSIENT_PART_DRAW_FRAME_COUNT 4
#define TRANSIENT_PART_DRAW_FRAME_INDEX_MASK 3
class TransientPart {
public:
    TransientPart();
    ~TransientPart();

    /* 00 */ u8 mDrawBits;
    /* 01 */ u8 mDrawFrameIndex;
    /* 02 */ u8 pad_02[2];
    /* 04 */ Vector mPos;
    /* 14 */ Vector mVelocity;
};

class Transient;
typedef void (Transient::*TransientFn)();

#define TRANSIENT_KIND_LIVE_THROTTLED_PARTS 22
class Transient {
public:
    Transient();
    virtual ~Transient();
    static void operator delete(void *memory) {
        ::operator delete(memory);
    }
    void DrawEntryTable();
    void SetupEntryTable();
    void AdvanceFallInWorld();
    void AdvanceFallOnScreen();
    void AdvanceToCountPosition();
    void AdvanceRiseThenToCountPosition();
    void DrawFixedFrame();
    void NopHandler();
    void AdvanceFrameSequence();
    void DrawSequenceFrame();
    void SetupFrameSequence();
    void AdvanceRiseAndPulse();
    void DrawByInitValue();
    void NopSetupForKind24();
    void AdvanceUntilTimerOrChange();
    void DrawByKind();
    void CopySlotValue();
    void AdvanceCurrentFunc();
    void Draw();
    void ClearPresent();
    void SetCurrentFunc(TransientFn func);
    static TransientFn DrawByKindForKind4();
    static TransientFn DrawFixedFrameForKind17();
    static TransientFn CopySlotValueForKind0();
    static TransientFn DrawByKindForKind5();
    static TransientFn AdvanceUntilTimerOrChangeForKind5();
    static TransientFn CopySlotValueForKind6();
    static TransientFn DrawByKindForKind0();
    static TransientFn AdvanceUntilTimerOrChangeForKind6();
    static TransientFn CopySlotValueForKind7();
    static TransientFn AdvanceEntryTableThenRemoveForKind18();
    static TransientFn AdvanceUntilTimerOrChangeForKind7();
    static TransientFn CopySlotValueForKind8();
    static TransientFn DrawByKindForKind8();
    static TransientFn AdvanceUntilTimerOrChangeForKind8();
    static TransientFn SetupFirstPartsForKind21();
    static TransientFn AdvanceFramesThenRemoveForKind19();
    static TransientFn AdvanceFramesThenRemoveForKind20();
    static TransientFn SetupFrameSequenceForKind10();
    static TransientFn AdvanceUntilTimerOrChangeForKind9();
    static TransientFn AdvanceFrameSequenceForKind10();
    static TransientFn SetupFrameSequenceForKind11();
    static TransientFn DrawSequenceFrameForKind11();
    static TransientFn DrawByKindForKind9();
    static TransientFn SetupFrameSequenceForKind12();
    static TransientFn DrawSequenceFrameForKind12();
    static TransientFn AdvanceFrameSequenceForKind12();
    static TransientFn SetupFrameSequenceForKind13();
    static TransientFn DrawSequenceFrameForKind13();
    static TransientFn AdvanceFrameSequenceForKind13();
    static TransientFn SetupFrameSequenceForKind14();
    static TransientFn DrawSequenceFrameForKind14();
    static TransientFn AdvanceFrameSequenceForKind14();
    static TransientFn NopHandlerForKind15();
    static TransientFn AdvanceThrottledPartsForKind22();
    static TransientFn DrawFixedFrameForKind15();
    static TransientFn DrawScatteredPartsForKind23();
    static TransientFn DrawByKindForKind1();
    static TransientFn AdvanceToCountPositionAfterRise();
    static TransientFn DrawFixedFrameForKind16();
    static TransientFn AdvanceUntilTimerOrChangeForKind3();
    static TransientFn CopySlotValueForKind4();
    static TransientFn AdvanceUntilTimerOrChangeForKind1();
    static TransientFn CopySlotValueForKind1();
    static TransientFn SetupEntryTableForKind18();
    static TransientFn AdvanceUntilTimerOrChangeForKind4();
    static TransientFn CopySlotValueForKind5();
    static TransientFn DrawByKindForKind6();
    static TransientFn DrawByInitValueForKind24();
    static TransientFn DrawSixFramesForKind19();
    static TransientFn DrawSequenceFrameForKind10();
    static TransientFn CopySlotValueForKind9();
    static TransientFn SetupFiveFramesForKind20();
    static TransientFn AdvanceUntilTimerOrChangeForKind0();
    static TransientFn DrawFirstPartsForKind21();
    static TransientFn AdvanceFrameSequenceForKind11();
    static TransientFn SetupThrottledPartsForKind22();
    static TransientFn DrawThrottledPartsForKind22();
    static TransientFn AdvanceFirstPartsForKind21();
    static TransientFn AdvanceScatteredPartsForKind23();
    static TransientFn SetupScatteredPartsForKind23();
    static TransientFn DrawByKindForKind3();
    static TransientFn NopHandlerForKind17();
    static TransientFn AdvanceFallInWorldForKind17();
    static TransientFn AdvanceRiseAndPulseForKind24();
    static TransientFn DrawFiveFramesForKind20();
    static TransientFn DrawByKindForKind7();
    static TransientFn SetupSixFramesForKind19();
    static TransientFn CopySlotValueForKind2();
    static TransientFn DrawEntryTableForKind18();
    static TransientFn AdvanceRiseThenToCountPositionForKind15();
    static TransientFn NopHandlerForKind16();
    static TransientFn AdvanceFallOnScreenForKind16();
    static TransientFn SetupForKind24();
    static TransientFn DrawByKindForKind2();
    static TransientFn AdvanceUntilTimerOrChangeForKind2();
    static TransientFn CopySlotValueForKind3();
    BOOL SetupAtPosition(s32 kind, Vector *pos, u32 unreadValue, s16 direction, s8 slotIndex, u32 initValue);
    void AdvanceScatteredParts();
    void DrawScatteredParts();
    void SetupScatteredParts();
    void AdvanceThrottledParts();
    void DrawThrottledParts();
    void SetupThrottledParts();
    void AdvanceFirstParts();
    void DrawFirstParts();
    void SetupFirstParts();
    void DrawFiveFrames();
    void SetupFiveFrames();
    void AdvanceFramesThenRemove();
    void DrawSixFrames();
    void SetupSixFrames();
    void AdvanceEntryTableThenRemove();
    void UpdateVelocityY();
    void AddOffsetToPos(Vector *offset);
    void UpdatePos();

    /* 04 */ TransientFn mDrawFunc;
    /* 0c */ TransientFn mCurrentFunc;
    /* 14 */ EntryTableAnimation mEntryTable;
    /* 2c */ Vector mPos;
    /* 3c */ Vector mVelocity;
    /* 4c */ Vector mVelocityLimit;
    /* 5c */ Vector mScale;
    /* 6c */ Rotation mRotation;
    /* 78 */ s32 mVelocityYPerCall;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mScreenPosX;
    /* 84 */ s32 mScreenPosY;
    /* 88 */ u8 pad_88[8];
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mDrawParam;
    /* 98 */ u8 pad_98[8];
    /* a0 */ s16 mUnk_a0;
    /* a2 */ s16 mUnk_a2;
    /* a4 */ s16 mUnk_a4;
    /* a6 */ s16 mDrawParamCycleIndex;
    /* a8 */ s16 mDirection;
    /* aa */ s8 mPoolIndex;
    /* ab */ s8 mPresent;
    /* ac */ s8 mKind;
    /* ad */ s8 mCurrentFuncStep;
    /* ae */ u8 mCounter;
    /* af */ s8 mSlotIndex;
    /* b0 */ u32 mInitValue;
    /* b4 */ TransientPart mFirstParts[4];
    /* 144 */ TransientPart mSecondParts[4];
};

class TransientPool {
public:
    TransientPool();
    virtual ~TransientPool();
    void RemoveTransient(s32 poolIndex);
    void UpdateTransients();
    void DrawTransients();
    BOOL AddTransient(s32 kind, Vector *pos, u32 unreadValue, s16 direction, s8 slotIndex, u32 initValue);
    BOOL NopAlwaysTrue();
    static void operator delete(void *memory) {
        ::operator delete(memory);
    }

    /* 0004 */ Transient mTransients[32];
    /* 3a84 */ s8 mActiveIndices[32];
    /* 3aa4 */ s8 mActiveCount;
};

class ModelProjectile;
typedef BOOL (ModelProjectile::*ModelProjectileFn)();

class ModelProjectile {
public:
    ModelProjectile();
    virtual ~ModelProjectile();
    void UpdatePos();
    void UpdateVelocityY();
    BOOL SetCurrentFunc(ModelProjectileFn newFunc);
    void Update();
    BOOL SetDrawFunc(ModelProjectileFn newFunc);
    void Draw();
    void RemoveFromPool();
    void DrawWithKindModelInPool();
    BOOL SetupWithRotation(s32 kind, Vector *startPos, s32 startValue, s32 initValue, Vector *scale,
                           Rotation *rotation);
    BOOL SetupWithDirection(s32 kind, Vector *startPos, s32 startValue, u8 direction, Vector *scale);
    BOOL ApplyFirstKindContact();
    BOOL AdvanceFirstKind();
    BOOL DrawKindModel();
    BOOL SetupFirstKind();
    BOOL ApplySecondKindContact();
    BOOL AdvanceSecondKind();
    BOOL DrawSecondKindModel();
    BOOL SetupSecondKind();
    BOOL ApplyThirdKindContact();
    BOOL AdvanceThirdKind();
    BOOL DrawKindModelAfterFirstCall();
    BOOL SetupThirdKind();
    s32 ClassifyContact();
    BOOL ApplyFourthKindContact();
    BOOL AdvanceFourthKind();
    BOOL DrawFourthKindModelAfterFirstCall();
    BOOL SetupFourthKind();
    BOOL ApplyFifthKindContact();
    BOOL AdvanceFifthKind();
    BOOL DrawFifthKindModelAfterFirstCall();
    BOOL SetupFifthKind();

    /* 04 */ ModelProjectileFn mDrawFunc;
    /* 0c */ ModelProjectileFn mCurrentFunc;
    /* 14 */ u8 pad_14[0x18];
    /* 2c */ Vector mPos;
    /* 3c */ Vector mVelocity;
    /* 4c */ Vector mScale;
    /* 5c */ Rotation mRotation;
    /* 68 */ u8 pad_68[8];
    /* 70 */ s32 mVelocityYLimit;
    /* 74 */ s32 mVelocityYPerCall;
    /* 78 */ u8 pad_78[4];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ u8 pad_80[8];
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ u32 mVelocityYStage;
    /* 98 */ u32 mVelocityXStage;
    /* 9c */ s16 mRotationPerCall;
    /* 9e */ s16 mColliderEnabled;
    /* a0 */ u8 pad_a0[4];
    /* a4 */ u16 mTimer;
    /* a6 */ u16 mVelocityXTimer;
    /* a8 */ s8 mPresent;
    /* a9 */ s8 mKind;
    /* aa */ s8 mKindModelIndex;
    /* ab */ u8 mDirection;
    /* ac */ s32 mInitValue;
    /* b0 */ s8 mOwnerSlot;
    /* b1 */ s8 mDrawFuncStep;
    /* b2 */ s8 mCurrentFuncStep;
    /* b3 */ u8 mPosRectId;
};

class KindModel {
public:
    KindModel();
    virtual ~KindModel();
    virtual BOOL TryCreateModel();
    virtual void DrawProjectileModel(ModelProjectile *projectile);
    static void *operator new(unsigned long size);
};

class ModelProjectilePool {
public:
    ModelProjectilePool();
    virtual ~ModelProjectilePool();
    void ReleaseKindModels();
    void UpdateModelProjectiles();
    void DrawWithKindModel(ModelProjectile *projectile);
    void DrawModelProjectiles();
    BOOL AddWithRotation(s32 kind, Vector *startPos, s32 startValue, s32 initValue, Vector *scale, Rotation *rotation);
    BOOL AddWithDirection(s32 kind, Vector *startPos, s32 startValue, u8 direction, Vector *scale);
    BOOL InitKindModels();

    /* 0004 */ ModelProjectile mModelProjectiles[32];
    /* 1684 */ KindModel *mKindModels[5];
    /* 1698 */ Heap *mHeap;
};

class GuidedByObjectState {
public:
    GuidedByObjectState();
    virtual ~GuidedByObjectState();

    /* 04 */ Vector mAnchorPos;
    /* 14 */ s32 mExitSpeed;
    /* 18 */ s32 mHorizontalOffset;
    /* 1c */ s16 mAngle;
    /* 1e */ s16 mLiftRemaining;
    /* 20 */ s8 mGuided;
    /* 21 */ u8 mContactThisCall;
    /* 22 */ s8 mUnk_22;
};

class ColorApproach {
public:
    ColorApproach();
    virtual ~ColorApproach();
    BOOL ApproachColor(s32 color, s32 stepFraction);
    s16 ApproachChannel(s16 *channel, s16 target, s16 step);

    /* 04 */ s16 mChannels[3];
    /* 0a */ s16 mTargetChannels[3];
    /* 10 */ s16 mChannelPerCall[3];
};

struct TextureParams {
    void SetTextureParams(u32 texImageParam, u32 paletteBase);
    /* 00 */ u32 mTexImageParam;
    /* 04 */ u32 mTexPlttBase;
};

class QuadGrid {
public:
    QuadGrid();
    virtual ~QuadGrid();
    static void operator delete(void *memory) {
        ::operator delete(memory);
    }

    /* 004 */ TextureParams *mCells[22][28];
    /* 9a4 */ TextureParams mTextureParams[143];
};

struct PathPoint {
    /* 00 */ s16 mX;
    /* 02 */ s16 mY;
    /* 04 */ s32 mTargetSpeed;
    /* 08 */ s32 mSpeedPerCall;
    /* 0c */ u16 mDelay;
    /* 0e */ u16 mBits;
};

#define PATH_FOLLOWER_FLAG_DELAYING 4
#define PATH_FOLLOWER_FLAG_STOPPED 8

class PathFollower {
public:
    PathFollower();
    ~PathFollower();
    virtual void UpdateSpeedAndVelocity(s32 *argument);
    BOOL AdvanceAlongPath(s32 *argument);
    void RefreshTarget();
    void AdvanceTargetIndex();
    BOOL TryStartOnPath(u8 pathId, Vector *position, Vector *velocity, s32 *speed, u32 startIndex, u8 reversed);

    /* 04 */ PathPoint *mPoints;
    /* 08 */ PlaneVector mTargetPos;
    /* 14 */ Vector *mPos;
    /* 18 */ Vector *mVelocity;
    /* 1c */ s32 *mSpeed;
    /* 20 */ u16 mPointCount;
    /* 22 */ s16 mReachedIndex;
    /* 24 */ s16 mTargetIndex;
    /* 26 */ u16 mDelayTimer;
    /* 28 */ u16 mTargetAngle;
    /* 2a */ u16 mFlags;
    /* 2c */ u16 mPointBits;
    /* 2e */ u8 mReversed;
    /* 2f */ u8 mAngleTimer;
};

class JumpStartParams {
public:
    JumpStartParams();
    JumpStartParams(s32 jumpSpeed, u8 withSound, u8 refreshChain, u8 forceSpeed, s8 jumpKind);
    virtual ~JumpStartParams();

    /* 04 */ s32 mJumpSpeed;
    /* 08 */ u8 mWithSound;
    /* 09 */ u8 mRefreshChain;
    /* 0a */ u8 mForceSpeed;
    /* 0b */ s8 mJumpKind;
};

class SpinJumpStartParams {
public:
    SpinJumpStartParams();
    SpinJumpStartParams(s32 jumpSpeed, s16 spinAnglePerCall, u8 withSound);
    virtual ~SpinJumpStartParams();

    /* 04 */ s32 mJumpSpeed;
    /* 08 */ s16 mSpinAnglePerCall;
    /* 0a */ u8 mWithSound;
};

class CourseCamera : public CameraPose {
public:
    virtual ~CourseCamera() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    void SetOrthoProjection(s32 top, s32 bottom, s32 left, s32 right, s32 zoom);
    Vector ComputeWrappedPosition(s32 horizontal, s32 vertical, s32 depth);
    void AdvanceState();
    void SetState(s32 state);
    void AdvanceFollowState();
    void EnterFollowState();
    void AdvanceViewState();
    void NopHandler();

    /* 108 */ void (CourseCamera::*mStateFunc)();
    /* 110 */ Vector mFocusPos;
    /* 120 */ s32 mState;
    /* 124 */ s32 mEnterPending;
    /* 128 */ s32 mHalfWidth;
    /* 12c */ s32 mGoalHalfWidth;
    /* 130 */ s32 mTiltAngle;
    /* 134 */ u8 pad_134[0x4];
};

class AttributeRectMarker : public ReactiveObject {
public:
    virtual ~AttributeRectMarker() {}
    virtual s32 TryInitOnCreate();
};

class AttributeEdgeMarker : public ReactiveObject {
public:
    virtual ~AttributeEdgeMarker() {}
    virtual s32 TryInitOnCreate();
};

class AttributeEdgeRowMarker : public ReactiveObject {
public:
    virtual ~AttributeEdgeRowMarker() {}
    virtual s32 TryInitOnCreate();
};

class ScrollZoneMarker : public ReactiveObject {
public:
    virtual ~ScrollZoneMarker() {}
    virtual s32 TryInitOnCreate();
};

class PathScrollMarker : public ReactiveObject {
public:
    virtual ~PathScrollMarker() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
};

class ScrollEdgeMarker : public ReactiveObject {
public:
    virtual ~ScrollEdgeMarker() {}
    virtual s32 TryInitOnCreate();
    virtual BOOL AdvanceNormalState();
};

class ScrollingQuadGrid;
typedef void (ScrollingQuadGrid::*ScrollingQuadGridFn)();

class ScrollingQuadGrid : public ReactiveObject {
public:
    ScrollingQuadGrid();
    virtual ~ScrollingQuadGrid() {}
    virtual s32 TryInitOnCreate();
    virtual BOOL TryPassExecuteGate();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void AdvanceScroll();
    void AdvanceWaveOffset();
    void NopScrollingQuadGrid();
    void ComputePosY();
    void ComputePosX();
    void SetTextureOffsetCoarse(u32 initWord);
    void SetTextureOffsetFine(u32 initWord);
    void SetWaveParams(u32 initWord);

    /* 3f4 */ u8 pad_3f4[0x3f8 - 0x3f4];
    /* 3f8 */ u32 mTexImageParam;
    /* 3fc */ u32 mTexPlttBase;
    /* 400 */ Vector mDrawPos;
    /* 410 */ PlaneVector mQuadOffset;
    /* 41c */ PlaneVector mScrollPos;
    /* 428 */ PlaneVector mTextureCoordEnd;
    /* 434 */ PlaneVector mScrollPerCall;
    /* 440 */ PlaneVector mSlotPosScale;
    /* 44c */ PlaneVector mTextureOffset;
    /* 458 */ PlaneVector mDrawOffset;
    /* 464 */ s16 mQuadWidth;
    /* 466 */ s16 mQuadHeight;
    /* 468 */ s16 mGridWidth;
    /* 46a */ s16 mGridHeight;
    /* 46c */ u16 mKind;
    /* 46e */ u16 mWaveAngle;
    /* 470 */ u16 mWaveAnglePerCall;
    /* 472 */ u8 pad_472[0x2];
    /* 474 */ s32 mWaveAmplitude;
    /* 478 */ s32 mWaveOffset;
    /* 47c */ s32 mAlpha;
    /* 480 */ s32 mPolygonId;
};

extern ScrollingQuadGridFn gWaveAdvanceFuncs[];

class CrossWatcher : public ReactiveObject {
public:
    CrossWatcher() {}
    virtual ~CrossWatcher() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();

    /* 3f4 */ s32 mCrossLeftValue;
    /* 3f8 */ s32 mCrossRightValue;
    /* 3fc */ s32 mLeftX;
    /* 400 */ s32 mRightX;
    /* 404 */ s32 mBandHeight;
    /* 408 */ s32 mDistanceLimitX;
    /* 40c */ s32 mCrossDivisor;
    /* 410 */ s32 mOnLeft[2];
};

class ZIndexReactiveObject : public ReactiveObject {
public:
    virtual ~ZIndexReactiveObject();
    virtual s32 TryInitOnCreate();
};

enum TileFollowerTile {
    TILE_FOLLOWER_TILE_DIAGONAL_RISE = 1,
    TILE_FOLLOWER_TILE_DIAGONAL_LOWER = 2,
    TILE_FOLLOWER_TILE_CORNER_BOTTOM_AND_RIGHT_EDGE = 4,
    TILE_FOLLOWER_TILE_BOTTOM_EDGE = 5,
    TILE_FOLLOWER_TILE_RIGHT_EDGE = 6,
    TILE_FOLLOWER_TILE_SHALLOW_RISE_BOTTOM = 8,
    TILE_FOLLOWER_TILE_SHALLOW_RISE_TOP = 9,
    TILE_FOLLOWER_TILE_SHALLOW_LOWER_TOP = 10,
    TILE_FOLLOWER_TILE_SHALLOW_LOWER_BOTTOM = 11,
    TILE_FOLLOWER_TILE_STEEP_RISE_RIGHT = 12,
    TILE_FOLLOWER_TILE_STEEP_RISE_LEFT = 13,
    TILE_FOLLOWER_TILE_STEEP_LOWER_RIGHT = 14,
    TILE_FOLLOWER_TILE_STEEP_LOWER_LEFT = 15,
    TILE_FOLLOWER_TILE_CENTER_ORBIT = 16,
    TILE_FOLLOWER_TILE_SMALL_ORBIT_BOTTOM_RIGHT = 17,
    TILE_FOLLOWER_TILE_SMALL_ORBIT_BOTTOM_LEFT = 18,
    TILE_FOLLOWER_TILE_SMALL_ORBIT_TOP_RIGHT = 19,
    TILE_FOLLOWER_TILE_SMALL_ORBIT_TOP_LEFT = 20,
    TILE_FOLLOWER_TILE_LARGE_ORBIT_BOTTOM_RIGHT_NO_SHIFT = 21,
    TILE_FOLLOWER_TILE_LARGE_ORBIT_BOTTOM_RIGHT_SHIFT_MINUS_X = 22,
    TILE_FOLLOWER_TILE_LARGE_ORBIT_BOTTOM_LEFT_NO_SHIFT = 23,
    TILE_FOLLOWER_TILE_LARGE_ORBIT_BOTTOM_LEFT_SHIFT_MINUS_X = 24,
    TILE_FOLLOWER_TILE_LARGE_ORBIT_BOTTOM_RIGHT_SHIFT_PLUS_Y = 25,
    TILE_FOLLOWER_TILE_LARGE_ORBIT_BOTTOM_LEFT_SHIFT_MINUS_X_PLUS_Y = 26,
    TILE_FOLLOWER_TILE_LARGE_ORBIT_TOP_RIGHT_NO_SHIFT = 27,
    TILE_FOLLOWER_TILE_LARGE_ORBIT_TOP_LEFT_SHIFT_MINUS_X = 28,
    TILE_FOLLOWER_TILE_LARGE_ORBIT_TOP_RIGHT_SHIFT_PLUS_Y = 29,
    TILE_FOLLOWER_TILE_LARGE_ORBIT_TOP_RIGHT_SHIFT_MINUS_X_PLUS_Y = 30,
    TILE_FOLLOWER_TILE_LARGE_ORBIT_TOP_LEFT_SHIFT_PLUS_Y = 31,
    TILE_FOLLOWER_TILE_LARGE_ORBIT_TOP_LEFT_SHIFT_MINUS_X_PLUS_Y = 32,
};

class TileFollower;
typedef void (TileFollower::*TileFollowerHandlerFn)();

#define TILE_FOLLOWER_HANDLER_KIND_DIAGONAL_RISE 2
#define TILE_FOLLOWER_HANDLER_KIND_DIAGONAL_LOWER 3
class TileFollower {
public:
    void StartOnLeftTileOrFall();
    s32 SetSpeedWithDirection(s32 speed);
    void SetPos(PlaneVector *pos);
    void AdvanceTileCenterOrbit();
    void AdvanceSteepLowerLeft();
    void AdvanceSteepLowerRight();
    void AdvanceSteepRiseLeft();
    void AdvanceSteepRiseRight();
    void AdvanceShallowLowerBottom();
    void AdvanceShallowLowerTop();
    void AdvanceShallowRiseTop();
    void AdvanceShallowRiseBottom();
    void AdvanceRightEdge();
    void AdvanceBottomEdge();
    void AdvanceCornerBottomEdge();
    void AdvanceCornerRightEdge();
    void AdvanceDiagonalLower();
    void AdvanceDiagonalRise();
    void SetBlockOffset(PlaneVector *offset, u32 index);
    PlaneVector GetPos();
    void AdvanceUnlessStopped();
    void InitAtPosWithSpeed(PlaneVector *pos, s32 speed, u8 noReverse);
    void AdvanceLargeOrbitTopLeft();
    void AdvanceLargeOrbitTopRight();
    void AdvanceLargeOrbitBottomRight();
    void AdvanceLargeOrbitBottomLeft();
    void AdvanceSmallOrbitTopLeft();
    void AdvanceSmallOrbitTopRight();
    void AdvanceSmallOrbitBottomLeft();
    void AdvanceSmallOrbitBottomRight();
    void RaiseOneAndStartRiseThenLower();
    void AdvanceOrbitTopLeft(s32 radius, s32 angleFactor);
    void AdvanceOrbitTopRight(s32 radius, s32 angleFactor);
    void AdvanceOrbitBottomRight(s32 radius, s32 angleFactor);
    void AdvanceOrbitBottomLeft(s32 radius, s32 angleFactor);
    void StartLowerThenRiseSegment();
    void StartLowerThenRiseSegmentLeft();
    void StartRiseThenLowerSegment();
    void StartRiseThenLowerSegmentLeft();
    BOOL StartLowerSegmentIfTileMatches();
    BOOL StartRiseSegmentIfTileMatches();
    void AdvanceFall();
    void NopHandler();
    void StartLargeOrbitTopLeft();
    void StartLargeOrbitTopRight();
    void StartLargeOrbitBottomRight();
    void StartLargeOrbitBottomLeft();
    void StartSmallOrbitTopLeft();
    void StartSmallOrbitTopRight();
    void StartSmallOrbitBottomLeft();
    void StartSmallOrbitBottomRight();
    void StartTileCenterOrbit();
    void StartSteepLowerLeft();
    void StartSteepLowerRight();
    void StartSteepRiseLeft();
    void StartSteepRiseRight();
    void StartShallowLowerBottom();
    void StartShallowLowerTop();
    void StartShallowRiseTop();
    void StartShallowRiseBottom();
    void StartRightEdge();
    void StartBottomEdge();
    void StartCornerBottomEdge();
    void StartCornerRightEdge();
    void StartDiagonalLower();
    void StartDiagonalRise();
    void StartFall();
    void SetNopHandlerFunc();
    void StartOnCrossedTile();
    BOOL TryStartLargeOrbitTopLeft(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos);
    BOOL TryStartLargeOrbitTopRight(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos);
    BOOL TryStartLargeOrbitBottomRight(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos);
    BOOL TryStartLargeOrbitBottomLeft(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos);
    BOOL TryStartSmallOrbitTopLeft(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos);
    BOOL TryStartSmallOrbitTopRight(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos);
    BOOL TryStartSmallOrbitBottomLeft(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos);
    BOOL TryStartSmallOrbitBottomRight(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos);
    BOOL TryStartTileCenterOrbit(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos);
    BOOL TryStartSteepLowerLeft(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos);
    BOOL TryStartSteepLowerRight(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos);
    BOOL TryStartSteepRiseLeft(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos);
    BOOL TryStartSteepRiseRight(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos);
    BOOL TryStartShallowLowerBottom(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos);
    BOOL TryStartShallowLowerTop(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos);
    BOOL TryStartShallowRiseTop(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos);
    BOOL TryStartShallowRiseBottom(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos);
    BOOL TryStartRightEdge(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos);
    BOOL TryStartBottomEdge(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos);
    BOOL TryStartCornerRightEdge(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos);
    BOOL TryStartCornerBottomEdge(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos);
    BOOL TryStartDiagonalLower(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos);
    BOOL TryStartDiagonalRise(PlaneVector *tilePos, PlaneVector *prevPos, PlaneVector *pos);
    BOOL DoesMotionCrossCircle(s32 radiusSquared, PlaneVector *prevPos, PlaneVector *pos);
    BOOL TryGetCrossingYAtZeroX(s32 limit, PlaneVector *prevPos, PlaneVector *pos, s32 *crossingY);
    BOOL TryReverseOnBlock();
    void ClearBlockOffsets();
    void ReverseSpeed();
    BOOL TryGetCrossingOnSlopeLine(s32 lineSlope, s32 xLimit, PlaneVector *prevPos, PlaneVector *pos,
                                   PlaneVector *outPoint);

    /* 00 */ PlaneVector mBlockOffsets[3];
    /* 24 */ TileFollowerHandlerFn mHandlerFunc;
    /* 2c */ PlaneVector mVelocity;
    /* 38 */ PlaneVector mPos;
    /* 44 */ PlaneVector mPrevPos;
    /* 50 */ PlaneVector mOrbitTilePos;
    /* 5c */ PlaneVector mOrbitCenter;
    /* 68 */ s32 mSpeed;
    /* 6c */ u16 mAngle;
    /* 6e */ u8 mHandlerKind;
    /* 6f */ u8 mBlockedFlags;
    /* 70 */ u8 mStopped;
    /* 71 */ u8 mReversed;
    /* 72 */ u8 mNoReverseOnBlock;
    /* 73 */ u8 pad_73;
};

class ThreePartQuad {
public:
    void DrawQuadsOfLength(Vector *drawPos, Vector *origin, s32 length, u16 rotationAngle);
    void SetupWithFlipBits(s32 flipBits);
    void SetScale(s32 scaleValue);
    void SetupTextureParams();
    BOOL TryLocateTextureById(u32 fileId);

    /* 00 */ TextureHolder mTextureParts;
    /* 08 */ TextureParams mFirstTextureParams;
    /* 10 */ TextureParams mMiddleTextureParams;
    /* 18 */ TextureParams mLastTextureParams;
    /* 20 */ Vector mScale;
    /* 30 */ u8 mFlipBits;
    /* 31 */ u8 pad_31[3];
};

class ThreePartQuadObject : public ZIndexReactiveObject {
public:
    virtual ~ThreePartQuadObject();
    virtual s32 TryInitOnCreate();
    virtual BOOL TryCreateModelsOrLocateTexture();
    void SetScaleFull();
    void StartScaleShrink();
    void StartScaleWave();
    void AdvanceScale();
    void ResetScale();

    /* 3f4 */ ThreePartQuad mThreePartQuad;
    /* 428 */ s16 mScaleValue;
    /* 42a */ s16 mAmplitude;
    /* 42c */ u16 mWaveAngle;
    /* 42e */ u8 mScaleState;
    /* 42f */ u8 pad_42f;
};

class CountdownTimer : public ExecuteGatedObject {
public:
    virtual ~CountdownTimer() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();

    /* 121 */ u8 pad_121[7];
    /* 128 */ u16 mTimer;
    /* 12a */ u8 pad_12a[0x2];
};

class RiderPlatform;
typedef void (RiderPlatform::*RiderPlatformVoidNoArgFn)();
typedef s32 (RiderPlatform::*RiderPlatformFn)(s32);

class RiderPlatform : public ReactiveObject {
public:
    virtual ~RiderPlatform();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    u32 IsAnyRiderOn();
    s32 AdvanceLineAndRiders(s32 funcArgument);
    void UpdateRiders();
    void AdvanceCurrentFunc(s32 argument);
    s32 SetCurrentFunc(RiderPlatformFn newFunc, s32 argument);
    void FlushAndDraw();
    void StartWave();
    s32 AdvanceFallAndEndIfOutOfBounds(s32 funcArgument);
    s32 AdvanceFirstStepOnly(s32 funcArgument);
    void UpdateAngleFromWave();
    void AdvanceSecondCurrentFunc(s32 argument);
    s32 SetSecondCurrentFunc(RiderPlatformFn newFunc, s32 argument);

    /* 3f4 */ ThreePartQuad mThreePartQuad;
    /* 428 */ AngleLine mLine;
    /* 498 */ Vector mDrawOffset;
    /* 4a8 */ RiderPlatformFn mCurrentFunc;
    /* 4b0 */ RiderPlatformVoidNoArgFn mDrawFunc;
    /* 4b8 */ s32 mLength;
    /* 4bc */ s32 mLineHalfLength;
    /* 4c0 */ s32 mRiderOffsetSum;
    /* 4c4 */ u8 mRiderFlags[2];
    /* 4c6 */ s8 mCurrentFuncStep;
    /* 4c7 */ u8 mRemoveFromListPending;
    /* 4c8 */ RiderPlatformFn mSecondCurrentFunc;
    /* 4d0 */ s16 mWaveAngle;
    /* 4d2 */ s16 mWaveAmplitude;
    /* 4d4 */ s8 mSecondCurrentFuncStep;
    /* 4d5 */ u8 pad_4d5[3];
};

class RoundBanner : public ExecuteGatedObject {
public:
    virtual ~RoundBanner() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    BOOL AdvanceScaleTable(s32 *table, u8 *drawArguments);
    void AdvanceHoldThenDrop();
    void AdvanceHoldThenSlide();
    void InitDropInWithHold();
    void InitSlideInWithHold();
    void AdvanceScaleInThenCompare();
    void DrawAtCenterX();
    void InitRecordAndY();
    void AdvanceScaleOrRequestEnd();
    void DrawAtScreenCenter();
    void InitScaleIn();
    void AdvanceDropInAndOut();
    void DrawWithStretch();
    void InitDropIn();
    void AdvanceSlideInAndOut();
    void DrawAtPosition();
    void InitSlideIn();
    void DrawSlotValues();
    void AdvanceStart();
    void NopDraw();
    void InitStart();
    static RoundBannerFn InitStartOnCreate();
    static RoundBannerFn InitDropInOnCreate();
    static RoundBannerFn InitScaleInOnCreate();
    static RoundBannerFn InitSlideInWithHoldOnCreate();
    static RoundBannerFn InitDropInWithHoldOnCreate();
    static RoundBannerFn AdvanceHoldThenSlideOnExecute();
    static RoundBannerFn InitRecordAndYOnCreate();
    static RoundBannerFn NopDrawForState0();
    static RoundBannerFn DrawAtPositionForState1();
    static RoundBannerFn DrawWithStretchForState2();
    static RoundBannerFn DrawAtScreenCenterForState3();
    static RoundBannerFn DrawAtCenterXForState4();
    static RoundBannerFn DrawAtPositionForState5();
    static RoundBannerFn DrawWithStretchForState6();
    static RoundBannerFn InitSlideInOnCreate();
    static RoundBannerFn AdvanceDropInAndOutOnExecute();
    static RoundBannerFn AdvanceScaleOrRequestEndOnExecute();
    static RoundBannerFn AdvanceScaleInThenCompareOnExecute();
    static RoundBannerFn AdvanceSlideInAndOutOnExecute();
    static RoundBannerFn AdvanceHoldThenDropOnExecute();
    static RoundBannerFn AdvanceStartOnExecute();

    /* 121 */ u8 pad_121[3];
    /* 124 */ s32 mState;
    /* 128 */ s32 mInitialState;
    /* 12c */ s32 mStep;
    /* 130 */ s32 mScaleTableIndex;
    /* 134 */ s32 mTimer;
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 mVariant;
    /* 140 */ s32 mTargetPosY;
    /* 144 */ OamSourceEntry *mOamSourceEntry;
    /* 148 */ SmoothedValue mScaleSpring;
    /* 168 */ u8 mDrawArgument;
    /* 169 */ u8 mValuesVisible;
};

class BoomerangKindModel : public KindModel {
public:
    BoomerangKindModel();
    virtual ~BoomerangKindModel();
    virtual BOOL TryCreateModel();
    virtual void DrawProjectileModel(ModelProjectile *projectile);

    /* 04 */ ModelRender mModelRender;
};

class IHanmmerKindModel : public KindModel {
public:
    IHanmmerKindModel();
    virtual ~IHanmmerKindModel();
    virtual BOOL TryCreateModel();
    virtual void DrawProjectileModel(ModelProjectile *projectile);

    /* 04 */ ModelRender mModelRender;
};

class ThirdKindModel : public KindModel {
public:
    ThirdKindModel();
    virtual ~ThirdKindModel();
    virtual BOOL TryCreateModel();
    virtual void DrawProjectileModel(ModelProjectile *projectile);

    /* 04 */ ModelRender mModelRender;
};

class FourthKindModel : public KindModel {
public:
    FourthKindModel();
    virtual ~FourthKindModel();
    virtual BOOL TryCreateModel();
    virtual void DrawProjectileModel(ModelProjectile *projectile);

    /* 04 */ ModelRender mModelRender;
};

class Bone0KindModel : public KindModel {
public:
    Bone0KindModel();
    virtual ~Bone0KindModel();
    virtual BOOL TryCreateModel();
    virtual void DrawProjectileModel(ModelProjectile *projectile);

    /* 04 */ ModelRender mModelRender;
};

extern u16 gMatTexPlttBaseAddend;

extern u8 gNextZIndex;

extern u8 gHoldTimer;

extern u8 gCycleFrames;

extern u8 gQuarterTimer;

extern s16 gThrottledPartsLive;

extern u16 gZoomHoldTimer;

extern s32 gContactHalfOverlapRow;

extern s32 gContactHalfOverlapRowLimit;

extern ProjectilePool *gProjectilePool;

extern ModelProjectilePool *gModelProjectilePool;

extern s32 gPathTotalLength;

extern s32 gZoomDecreasePerCall;

extern s32 gZoomIncreasePerCall;

extern s32 gZoomYOffset;

// gContactSide: ComputeContactSide did not return SLOT_PLAYER_CONTACT_SIDE_Y_GREATER or SLOT_PLAYER_CONTACT_SIDE_Y_LESS
// and the x of the object it is called on is smaller than the x of the other object.
#define SLOT_PLAYER_CONTACT_SIDE_X_LESS 0
// gContactSide: ComputeContactSide did not return SLOT_PLAYER_CONTACT_SIDE_Y_GREATER or SLOT_PLAYER_CONTACT_SIDE_Y_LESS
// and the x of the object it is called on is not smaller than the x of the other object.
#define SLOT_PLAYER_CONTACT_SIDE_X_NOT_LESS 1
// gContactSide: the y positions differ and the y of the object ComputeContactSide is called on is greater than the y of
// the other object.
#define SLOT_PLAYER_CONTACT_SIDE_Y_GREATER 2
// gContactSide: the y positions differ and the y of the object ComputeContactSide is called on is smaller than the y of
// the other object.
#define SLOT_PLAYER_CONTACT_SIDE_Y_LESS 3
extern s32 gContactSide;
