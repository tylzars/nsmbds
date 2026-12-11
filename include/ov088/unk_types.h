#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "main/second_startup_screen.h"
#include "main/file_slot.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "ov010/unk_types.h"
#include "ov000/code_020abcfc.h"
#include "code_02057b94.h"

class MirroredLinePair;
class AJiku;

typedef void (MirroredLinePair::*MirroredLinePairFn)();
typedef void (AJiku::*AJikuVoidNoArgFn)();
typedef BOOL (AJiku::*AJikuFn)(s32);

struct CreationParamFields {
    u32 mUnk_00 : 4;
    u32 mUnk_04 : 4;
    u32 mUnk_08 : 4;
    u32 mUnk_0c : 4;
    u32 mUnk_10 : 4;
    u32 mUnk_14 : 4;
    u32 mUnk_18 : 4;
    u32 mUnk_1c : 4;
};

union CreationParamView {
    u32 mWord;
    CreationParamFields mFields;
};

extern MirroredLinePairFn gMirroredLinePairStateEnterFuncs[6];
extern MirroredLinePairFn gMirroredLinePairStateAdvanceFuncs[6];
extern AngleLineRecord gMirroredLinePairLineRecords[2];
extern const s16 gAJikuAnglesPerCall[2];

#define MIRRORED_LINE_PAIR_STATE_HOLD_AFTER_ADD_SPEED 0
#define MIRRORED_LINE_PAIR_STATE_ANGLE_TOWARD_LIMIT 1
#define MIRRORED_LINE_PAIR_STATE_SUBTRACT_SPEED_FROM_ANGLE 2
#define MIRRORED_LINE_PAIR_STATE_HOLD_AFTER_SUBTRACT_SPEED 3
#define MIRRORED_LINE_PAIR_STATE_ANGLE_TOWARD_ZERO 4
#define MIRRORED_LINE_PAIR_STATE_ADD_SPEED_TO_ANGLE 5

// MirroredLinePair: two line records at the object angle and its negative, two three part quads drawn with flip bits 0
// and 1, and a six state table that moves the angle.
class MirroredLinePair : public ReactiveObject {
public:
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceTimerOrFlagCondition(s32 invertTimerResult);
    void MarkAttachedAndSetLineAngles();
    void AdvanceState();
    void SetState(s32 state);
    void AdvanceAddSpeedToAngle();
    void EnterAddSpeedToAngleState();
    void AdvanceAngleTowardZero();
    void NopEnterAngleTowardZeroState();
    void AdvanceHoldAfterSubtractSpeed();
    void EnterHoldAfterSubtractSpeedState();
    void AdvanceSubtractSpeedFromAngle();
    void EnterSpeedCyclesState();
    void AdvanceAngleTowardLimit();
    void NopStateHandler();
    void AdvanceHoldAfterAddSpeed();
    void EnterHoldAfterAddSpeedState();
    static MirroredLinePairFn AdvanceHoldAfterAddSpeedFunc();
    static MirroredLinePairFn AdvanceAddSpeedToAngleFunc();
    static MirroredLinePairFn NopStateHandlerFunc();
    static MirroredLinePairFn EnterSpeedCyclesStateFunc();
    static MirroredLinePairFn EnterHoldAfterSubtractSpeedStateFunc();
    static MirroredLinePairFn NopEnterAngleTowardZeroStateFunc();
    static MirroredLinePairFn EnterAddSpeedToAngleStateFunc();
    static MirroredLinePairFn AdvanceHoldAfterSubtractSpeedFunc();
    static MirroredLinePairFn AdvanceAngleTowardZeroFunc();
    static MirroredLinePairFn AdvanceAngleTowardLimitFunc();
    static MirroredLinePairFn AdvanceSubtractSpeedFromAngleFunc();
    static MirroredLinePairFn EnterHoldAfterAddSpeedStateFunc();

    /* 3f4 */ AngleLine mLines[2];
    /* 4d4 */ ThreePartQuad mThreePartQuads[2];
    /* 53c */ MirroredLinePairFn mStateFunc;
    /* 544 */ s32 mState;
    /* 548 */ s32 mEnterPending;
    /* 54c */ s32 mTimer;
    /* 550 */ s32 mQuadXOffsets[2];
    /* 558 */ s32 mQuadLength;
    /* 55c */ s16 mAnglePerCall;
    /* 55e */ s16 mAngleSpeed;
    /* 560 */ s16 mSpeedAmplitude;
    /* 562 */ s16 mSpeedReductionPerCall;
    /* 564 */ s16 mAngleLimit;
    /* 566 */ u16 mCyclesRemaining;
    /* 568 */ u8 mIsFlagInverted;
    /* 569 */ u8 pad_569[3];
};

class Swing : public ReactiveObject {
public:
    virtual ~Swing() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();

    /* 3f4 */ ModelRender mSwingNsbmd;
    /* 484 */ AngleLine mLine;
    /* 4f4 */ s32 mAngleAmplitude;
    /* 4f8 */ u16 mWaveAngle;
    /* 4fa */ u16 mWaveAnglePerCall;
};

// AJiku: jiku is Japanese for an axis or axle.
class AJiku : public ZIndexReactiveObject {
public:
    virtual ~AJiku() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceShownState(s32 funcArgument);
    BOOL AdvanceHiddenState(s32 funcArgument);
    void AddLinesToList();
    void RemoveLinesFromList2();
    void UpdateLineOffsets();
    void DrawAtFourOffsets();
    void UpdateLinePointsFromOwner();
    void RemoveLinesFromList();
    void InitLines();
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(AJikuFn newFunc, s32 funcArgument);
    void FlushBufferAndDrawWithModel();
    void NopDraw();

    /* 3f4 */ ModelRender mAJikuNsbmd;
    /* 484 */ ThreePartQuad mWheelLiftNsbtx;
    /* 4b8 */ AJikuVoidNoArgFn mDrawFunc;
    /* 4c0 */ AJikuFn mCurrentFunc;
    /* 4c8 */ AngleLine mLines[4];
    /* 688 */ s32 mFlagGated;
    /* 68c */ s16 mAnglePerCall;
    /* 68e */ s8 mCurrentFuncStep;
    /* 68f */ u8 pad_68f;
};

class ShiftingLift;
void DefeatAndAddScore(ReactiveObject *object);
typedef BOOL (ShiftingLift::*ShiftingLiftFn)(s32);

extern const s16 gShiftFactorByRiderCount[4];
extern const s32 gMiddleSegmentTextureIndices[2];
extern const s32 gLiftVerticalSpeeds[2];

class LiftDrawer {
public:
    void DrawSegments(Vector *translation, u16 angleZ);
    void InitSegments();

    /* 00 */ TextureHolder mTextureHolder;
    /* 08 */ TextureParams mTextureParams[9];
    /* 50 */ u8 mSegmentTextureIndices[7];
    /* 57 */ u8 pad_57;
};

#define SHIFTING_LIFT_MOVE_KIND_ADD_SPEED 0
#define SHIFTING_LIFT_MOVE_KIND_SUBTRACT_SPEED 1
#define SHIFTING_LIFT_MOVE_KIND_BY_MOVING_DOWN_FLAG 2
#define SHIFTING_LIFT_LIFETIME_KIND_COUNT_DOWN 1
#define SHIFTING_LIFT_LIFETIME_KIND_RESET_WITH_ONE_RIDER 2
#define SHIFTING_LIFT_LIFETIME_KIND_RESET_WITH_ALL_RIDERS 3

class ShiftingLift : public ReactiveObject {
public:
    virtual ~ShiftingLift() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceStopped(s32 funcArgument);
    BOOL AdvanceMoving(s32 funcArgument);
    BOOL AdvanceUntilEnoughRiders(s32 funcArgument);
    void AdvanceRotationToward(s16 targetAngle);
    s32 ScanRidersAndDefeatGroupTwo(s32 *offsetSum, s32 *diveFlag, s32 *contactFlags);
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(ShiftingLiftFn newFunc, s32 funcArgument);

    /* 3f4 */ LiftDrawer mDrawer;
    /* 44c */ AngleLine mLine;
    /* 4bc */ ShiftingLiftFn mCurrentFunc;
    /* 4c4 */ s32 mKeepsLineOnRelease;
    /* 4c8 */ s16 mLifetimeFrameCount;
    /* 4ca */ s16 mLifetimeRemaining;
    /* 4cc */ u8 mMoveKind;
    /* 4cd */ u8 mRidersToStart;
    /* 4ce */ u8 mLifetimeKind;
    /* 4cf */ u8 mRidersToKeep;
    /* 4d0 */ u8 mDiveTimer;
    /* 4d1 */ u8 mUnk_4d1;
    /* 4d2 */ u8 mMovingDownTimer;
    /* 4d3 */ s8 mCurrentFuncStep;
    /* 4d4 */ u8 mIsMovingDown : 1;
    /* 4d5 */ u8 pad_4d5[3];
};

class RiderStartedQuad;
typedef void (RiderStartedQuad::*RiderStartedQuadVoidNoArgFn)();
typedef BOOL (RiderStartedQuad::*RiderStartedQuadFn)(s32);

struct RiderStartedQuadVelocity {
    /* 00 */ s32 mVelocityX;
    /* 04 */ s32 mVelocityY;
};

extern const RiderStartedQuadVelocity gRiderStartedQuadVelocities[3][4];

class RiderStartedQuad : public ThreePartQuadObject {
public:
    virtual ~RiderStartedQuad() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL AdvanceNormalState();
    void FlushBufferAndDrawAtRoundedPosition();
    void NopDraw();
    BOOL AdvanceMovingState(s32 funcArgument);
    BOOL AdvanceShownState(s32 funcArgument);
    BOOL AdvanceHiddenState(s32 funcArgument);
    BOOL TryCombineRiderPushedSideBit();
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(RiderStartedQuadFn newFunc, s32 funcArgument);

    /* 430 */ AngleLine mLine;
    /* 4a0 */ Vector mDrawOffset;
    /* 4b0 */ RiderStartedQuadFn mCurrentFunc;
    /* 4b8 */ RiderStartedQuadVoidNoArgFn mDrawFunc;
    /* 4c0 */ Vector mHomePos;
    /* 4d0 */ s32 mLength;
    /* 4d4 */ s32 mFlagGated;
    /* 4d8 */ s8 mCurrentFuncStep;
// mIsYClamped: creation bit 20; the moving state keeps y at or below -0x128000.
    /* 4d9 */ u8 mIsYClamped;
    /* 4da */ u8 pad_4da[2];
};

class WNegi;
typedef BOOL (WNegi::*WNegiFn)(s32);

extern const s16 gWNegiAnglesPerCall[2][4];
extern const s16 gWNegiFollowerSpeeds[2][4];

struct QuadDrawer {
    void DrawQuadsAtPosition(Vector *drawPosition);
    void InitQuadsFromSize(s32 sizeX, s32 sizeY);
    void DrawQuads();
    void RefreshVertexPositions(s32 sizeX, s32 sizeY);
    void RefreshTexCoords(s32 sizeX, s32 sizeY);

    /* 00 */ TextureHolder mTextureHolder;
    /* 08 */ TextureParams mTextureParams;
    /* 10 */ u32 mTexCoordSizeXHighY;
    /* 14 */ u32 mTexCoordSizeXLowY;
    /* 18 */ u32 mTexCoordSizeYLowX;
    /* 1c */ u32 mTexCoordSizeYHighX;
    /* 20 */ u16 mLeftEdge;
    /* 22 */ u16 mRightEdge;
    /* 24 */ u16 mLeftInnerEdge;
    /* 26 */ u16 mBottomEdge;
    /* 28 */ u16 mRightInnerEdge;
    /* 2a */ u8 pad_2a[2];
};

// WNegi: negi is Japanese for a green onion.
class WNegi : public ReactiveObject {
public:
    virtual ~WNegi() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void SetRenderObjectCallback(NNSG3dSbcCallBackFunc renderCallback);
    void SetRenderObjectUser(void *user);
    BOOL AdvanceMovingState(s32 funcArgument);
    BOOL AdvanceUntilPlayerContact(s32 funcArgument);
    void CarryFlaggedPlayers();
    void RecordSlotCarried(u32 slot);
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(WNegiFn newFunc, s32 funcArgument);
    void ResolveSideContact(ReactiveObject *reactiveObject, Bounds *bounds);
    void RecordContactAndCarriedSlot(ReactiveObject *reactiveObject);

    /* 3f4 */ ModelRender mWNegiNsbmd;
    /* 484 */ QuadDrawer mQuadDrawer;
    /* 4b0 */ Bounds mFullWidthBounds;
    /* 51c */ Bounds mLeftBounds;
    /* 588 */ Bounds mRightBounds;
    /* 5f4 */ TileFollower mTileFollower;
    /* 668 */ Vector mPrevPos;
    /* 678 */ u8 mIsSlotCarried[2];
    /* 67a */ u8 pad_67a[2];
    /* 67c */ WNegiFn mCurrentFunc;
    /* 684 */ s16 mAnglePerCall;
    /* 686 */ s16 mNodeAngleZ;
    /* 688 */ s8 mCurrentFuncStep;
    /* 689 */ u8 mHasPlayerContact;
    /* 68a */ u8 mTimer;
    /* 68b */ u8 pad_68b;
};
