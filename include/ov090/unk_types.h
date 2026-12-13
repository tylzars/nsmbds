#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov000/unk_types.h"
#include "ov010/unk_types.h"
#include "main/second_startup_screen.h"
#include "main/file_slot.h"
#include "main/code_02018b1c.h"
#include "main/code_020030d8.h"
#include "main/code_0201cd7c.h"
#include "code_0204baf0.h"

typedef struct AngleAccelerations {
    /* 00 */ s16 mAngleAccelerationByCreationParam[4];
} AngleAccelerations;
extern const AngleAccelerations gAngleAccelerations;

extern const u32 gCapTextureFileIds[];
extern const u32 gRideHeightCapFileIds[];

class RockingMushroom;
class TravelingRockingMushroom;
typedef BOOL (RockingMushroom::*RockingMushroomFn)(s32);
typedef BOOL (TravelingRockingMushroom::*TravelingRockingMushroomFn)();

extern TravelingRockingMushroomFn gTravelingRockingMushroomHandler;
extern TravelingRockingMushroomFn gTravelFuncEntry;
extern const u32 gMinHeights[];
extern const TileBoundsRecord gTravelingBounds;

BOOL LoadTextureById(u32 fileId);

// AngledCapDrawer: draws a run of quads turned about z by the angle it is given.
class AngledCapDrawer {
public:
    void DrawAtAngle(Vector *drawPos, s32 angle);
    void SetupWithOffsetAndWidthIndex(s32 offset, s32 widthIndex);
    void RefreshVertexYs(s32 offset);
    BOOL TryLocateTextureByTableIndex(u32 tableIndex);
    BOOL TryLocateIKinokoAshibSTexture();

    /* 00 */ TextureHolder mTextureHolder;
    /* 08 */ TextureParams mTextureParams;
    /* 10 */ s16 mTopVertexY;
    /* 12 */ s16 mBottomVertexY;
    /* 14 */ s16 mLeftVertexX;
    /* 16 */ s16 mMiddleEndVertexX;
};

// StalkBand: kuki is Japanese for stalk, as in the I_kinoko_kuki_l.nsbtx stalk texture file.
class StalkBand {
public:
    void DrawAtAngle(Vector *drawPos, s32 angle);
    void InitBand(s32 length, u8 halfWidth, s32 textureHeight, u16 angle);
    void RefreshControlPoints(s32 angle);
    BOOL TryLocateTextureByIdWrapper(u32 textureId);
    BOOL TryLocateIKinokoKukiTLTexture();
    BOOL TryLocateIKinokoKukiYLTexture();
    BOOL TryLocateIKinokoKukiSLTexture();

    /* 000 */ TextureHolder mUnk_000;
    /* 008 */ u8 pad_008[0x14];
    /* 01c */ PlaneVector mUnk_01c[9];
    /* 088 */ s32 mUnk_088[8];
    /* 0a8 */ BandPoint mUnk_0a8[9];
    /* 138 */ PlaneVector mControlPoints[3];
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mLength;
};

class RockingMushroomDrawer {
public:
    virtual ~RockingMushroomDrawer();
    static void operator delete(void *memory) {
        ::operator delete(memory);
    }
    void SetHeight(s32 height);
    void DrawAtAngle(Vector *drawPos, s32 angle);
    void InitSizes(s32 height, s32 widthIndex, s32 unusedValue);
    BOOL TryLocateTextures(u32 tableIndex);

    /* 04 */ AngledCapDrawer mCapDrawer;
    /* 1c */ StalkBand mStalkBand;
};

// SpringCapDrawer: draws a vertex strip; its top and bottom y move by a sine of the column angle times a displacement.
class SpringCapDrawer {
public:
    void DrawWithDisplacement(Vector *drawPos, s32 displacement);
    void SetupWithOffset(s32 offset);
    void RefreshVertexYs(s32 offset);
    BOOL TryLocateIKinokoAshibTTexture();

    /* 00 */ TextureHolder mTextureHolder;
    /* 08 */ TextureParams mTextureParams;
    /* 10 */ s16 mTopVertexY;
    /* 12 */ s16 mBottomVertexY;
};

class SpringMushroomDrawer {
public:
    void DrawWithDisplacement(Vector *drawPos, s32 displacement);
    void InitSizes(s32 height);
    BOOL TryLocateTextures();

    /* 00 */ SpringCapDrawer mCapDrawer;
    /* 14 */ StalkBand mStalkBand;
};

class PulsingCapDrawer {
public:
    void DrawWithExtraWidth(Vector *drawPos, s32 extraWidth);
    void SetupWithTopAndBottom(s32 top, s32 bottom);
    void RefreshBottomVertexY(s32 bottom);
    void RefreshTopVertexY(s32 top);
    BOOL TryLocateIKinokoAshibYTexture();

    /* 00 */ TextureHolder mTextureHolder;
    /* 08 */ TextureParams mTextureParams;
    /* 10 */ s16 mTopVertexY;
    /* 12 */ s16 mBottomVertexY;
};

class PulsingMushroomDrawer {
public:
    void SetCapThickness(s32 capThickness);
    void DrawWithExtraWidth(s32 extraWidth);
    void InitSizes(Vector *drawPos, s32 height, s32 capThickness);
    BOOL TryLocateTextures();

    /* 000 */ PulsingCapDrawer mCapDrawer;
    /* 014 */ StalkBand mStalkBand;
    /* 17c */ Vector mDrawPos;
    /* 18c */ s32 mHeight;
    /* 190 */ s32 mStalkLength;
};

class SeesawMushroomDrawer {
public:
    void DrawAtAngle(Vector *drawPos, u16 angle);
    void InitSizes(s32 widthIndex);
    BOOL TryLocateTextures();

    /* 00 */ AngledCapDrawer mCapDrawer;
    /* 18 */ StalkBand mStalkBand;
};

class RideHeightCapDrawer {
public:
    void DrawAtPosition(Vector *drawPos);
    void SetupWithOffsetAndWidthIndex(s32 offset, s32 widthIndex);
    void RefreshVertexYs(s32 offset);
    BOOL TryLocateTextureByTableIndex(u32 tableIndex);

    /* 00 */ TextureHolder mTextureHolder;
    /* 08 */ TextureParams mTextureParams;
    /* 10 */ s16 mTopVertexY;
    /* 12 */ s16 mBottomVertexY;
    /* 14 */ s16 mLeftVertexX;
    /* 16 */ s16 mMiddleEndVertexX;
};

class RideHeightStalkBodyDrawer {
public:
    void DrawAtPositionWithHeights(Vector *drawPos, s32 maxHeight, s32 height);
    void RefreshTextureParams();
    BOOL TryLocateIKinokoKukiUTexture();

    /* 00 */ TextureHolder mTextureHolder;
    /* 08 */ u32 mTexImageParam;
    /* 0c */ u32 mDerivedTexImageParam;
    /* 10 */ u32 mTexPlttBase;
};

class RideHeightMushroomDrawer {
public:
    void SetHeight(s32 height);
    void DrawAtPosition(Vector *drawPos);
    void InitSizes(s32 maxHeight, s32 height, s32 widthIndex);
    BOOL TryLocateTextures(u32 tableIndex);

    /* 00 */ RideHeightCapDrawer mCapDrawer;
    /* 18 */ RideHeightStalkBodyDrawer mStalkBody;
    /* 2c */ s32 mMaxHeight;
    /* 30 */ s32 mHeight;
};

// RockingMushroom: kinoko ashiba is Japanese for mushroom platform (file I_kinoko_ashiba.nsbtx).
class RockingMushroom : public ZIndexReactiveObject {
public:
    RockingMushroom() {}
    virtual ~RockingMushroom() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void RefreshFromWaveAngle();
    BOOL AdvanceRocking(s32 funcArgument);
    BOOL AdvanceUntilRidden(s32 funcArgument);
    BOOL IsPlayerOnLines();
    void RefreshLines(PlaneVector *centerPos, s32 angle);
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(RockingMushroomFn newFunc, s32 funcArgument);

    /* 3f4 */ AngleLine mLines[3];
    /* 544 */ RockingMushroomDrawer mDrawer;
    /* 6c8 */ Vector mDrawPos;
    /* 6d8 */ RockingMushroomFn mCurrentFunc;
    /* 6e0 */ s32 mTopLineRise;
    /* 6e4 */ s32 mHeightAmplitude;
    /* 6e8 */ s32 mMinHeight;
    /* 6ec */ s32 mHalfWidth;
    /* 6f0 */ s32 mTopLineOffset;
    /* 6f4 */ s16 mWaveAnglePerCall;
    /* 6f6 */ u16 mWaveAngle;
    /* 6f8 */ u16 mAngleAmplitude;
    /* 6fa */ u16 mAngle;
    /* 6fc */ s8 mCurrentFuncStep;
    /* 6fd */ u8 mTextureTableIndex;
    /* 6fe */ u8 pad_6fe[2];
};

class TravelingRockingMushroom : public RockingMushroom {
public:
    TravelingRockingMushroom() {}
    virtual ~TravelingRockingMushroom() {}
    virtual s32 TryInitOnCreate();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceTravel();
    BOOL AdvanceUntilRiddenThenTravel();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(TravelingRockingMushroomFn *newFuncEntry);

    /* 700 */ TravelingRockingMushroomFn *mCurrentFuncEntry;
    /* 704 */ TileFollower mTileFollower;
    /* 778 */ s32 mTargetSpeedByFacing[2];
    /* 780 */ s32 mSpeedMultiplier;
    /* 784 */ s32 mFollowsTiles;
    /* 788 */ u16 mInitialAngleAmplitude;
    /* 78a */ u16 mDoubledAngleAmplitude;
    /* 78c */ u16 mUnk_78c;
    /* 78e */ u16 mGrowingAngleAmplitude;
    /* 790 */ u8 mAmplitudeStep;
    /* 791 */ u8 mGrowingHeightAmplitudeInteger;
    /* 792 */ u8 mInitialHeightAmplitudeInteger;
    /* 793 */ u8 mIsPositiveHalf;
    /* 794 */ s8 mCurrentFuncStep;
    /* 795 */ u8 pad_795[3];
};

// SeesawMushroom: kinoko is Japanese for mushroom, as in the I_kinoko_ashib_s.nsbtx texture file.
class SeesawMushroom : public ZIndexReactiveObject {
public:
    SeesawMushroom() {}
    virtual ~SeesawMushroom() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    s32 ComputeRiderAccelerationOrHold();
    s32 ComputeRestoringAcceleration();
    void RefreshLinesAtAngle(u16 angle);

    /* 3f4 */ AngleLine mLines[3];
    /* 544 */ SeesawMushroomDrawer mDrawer;
    /* 6c4 */ Vector mDrawPos;
    /* 6d4 */ PlaneVector mLineCenter;
    /* 6e0 */ s32 mHalfWidth;
    /* 6e4 */ s16 mAngleSpeed;
    /* 6e6 */ s16 mAngle;
    /* 6e8 */ u8 mTimer;
    /* 6e9 */ u8 pad_6e9[3];
};

class RideHeightMushroom;
typedef void (RideHeightMushroom::*RideHeightMushroomVoidNoArgFn)();
typedef BOOL (RideHeightMushroom::*RideHeightMushroomFn)(s32);

extern const ColliderParams gRideHeightMushroomColliderParams;

class Collider;

// RideHeightMushroom: kinoko is Japanese for mushroom, as in the I_kinoko_ashib_u.nsbtx texture file.
class RideHeightMushroom : public ZIndexReactiveObject {
public:
    RideHeightMushroom() {}
    virtual ~RideHeightMushroom() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    virtual void ResolveContactWithPlayer(Collider *collider, ReactiveObject *reactiveObject);
    BOOL AdvanceVanishing(s32 funcArgument);
    BOOL AdvanceTowardStartHeight(s32 funcArgument);
    BOOL AdvanceTowardRiddenHeight(s32 funcArgument);
    BOOL AdvanceOneWayToRiddenHeight(s32 funcArgument);
    BOOL AdvanceUntilRidden(s32 funcArgument);
    BOOL AdvanceRemoved(s32 funcArgument);
    void StartParticlesAtTop();
    s32 GetRiderContactCode();
    void StartMoveSound();
    void AdvanceHeightToward(s32 target);
    void RefreshLines(PlaneVector *center, s32 topOffset);
    void RemoveLines();
    void AddLines();
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(RideHeightMushroomFn newFunc, s32 funcArgument);
    RideHeightMushroomFn GetAdvanceRemovedFromTryInitOnCreate();
    RideHeightMushroomVoidNoArgFn GetFlushBufferAndDrawAtPositionFromAdvanceTowardStartHeight();
    RideHeightMushroomVoidNoArgFn GetNopDrawFromAdvanceRemoved();
    RideHeightMushroomFn GetAdvanceTowardStartHeightFromAdvanceRemoved();
    RideHeightMushroomFn GetAdvanceUntilRiddenFromAdvanceRemoved();
    RideHeightMushroomVoidNoArgFn GetFlushBufferAndDrawAtPositionFromAdvanceUntilRidden();
    RideHeightMushroomFn GetAdvanceVanishingFromAdvanceUntilRidden();
    RideHeightMushroomFn GetAdvanceOneWayToRiddenHeightFromAdvanceUntilRidden();
    RideHeightMushroomFn GetAdvanceVanishingFromAdvanceOneWayToRiddenHeight();
    RideHeightMushroomVoidNoArgFn GetFlushBufferAndDrawAtPositionFromAdvanceTowardRiddenHeight();
    RideHeightMushroomFn GetAdvanceVanishingFromAdvanceTowardRiddenHeight();
    RideHeightMushroomFn GetAdvanceTowardStartHeightFromAdvanceTowardRiddenHeight();
    RideHeightMushroomVoidNoArgFn GetFlushBufferAndDrawAtPositionFromTryInitOnCreate();
    RideHeightMushroomFn GetAdvanceVanishingFromAdvanceTowardStartHeight();
    RideHeightMushroomFn GetAdvanceTowardRiddenHeightFromAdvanceTowardStartHeight();
    RideHeightMushroomFn GetAdvanceRemovedFromAdvanceVanishing();
    RideHeightMushroomFn GetAdvanceTowardStartHeightFromTryInitOnCreate();
    RideHeightMushroomFn GetAdvanceUntilRiddenFromTryInitOnCreate();
    void FlushBufferAndDrawAtPosition();
    void NopDraw();

    /* 3f4 */ AngleLine mLines[3];
    /* 544 */ RideHeightMushroomDrawer mDrawer;
    /* 578 */ RideHeightMushroomVoidNoArgFn mDrawFunc;
    /* 580 */ RideHeightMushroomFn mCurrentFunc;
    /* 588 */ s32 mHeight;
    /* 58c */ s32 mStartHeight;
    /* 590 */ s32 mRiddenHeight;
    /* 594 */ s32 mHalfWidth;
    /* 598 */ s16 mHeightSpeed;
    /* 59a */ s8 mCurrentFuncStep;
    /* 59b */ u8 mIsFlagControlled;
    /* 59c */ u8 mMovesBothWays;
    /* 59d */ u8 mTimer;
    /* 59e */ u8 mPlayerTouched;
    /* 59f */ u8 mTextureIndex;
};

class PulsingMushroom;
typedef BOOL (PulsingMushroom::*PulsingMushroomFn)();

extern const s32 gExtraWidthAmplitudes[];

// PulsingMushroom: kinoko is Japanese for mushroom, as in the I_kinoko_ashib_y.nsbtx texture file.
class PulsingMushroom : public ZIndexReactiveObject {
public:
    PulsingMushroom() {}
    virtual ~PulsingMushroom() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceHoldAfterQuiverNarrowed();
    BOOL AdvanceQuiverNarrowed();
    BOOL AdvanceHoldNarrowed();
    BOOL AdvanceNarrow();
    BOOL AdvanceHoldAfterQuiverWidened();
    BOOL AdvanceQuiverWidened();
    BOOL AdvanceHoldWidened();
    BOOL AdvanceWiden();
    void EnterStateByCyclePosition();
    void RefreshLinesAndRescaleRiders();
    void RescaleRiderDistances();
    void RefreshLines();
    BOOL IsOwnerReactiveObjectInSlideState(LineAttachment *lineAttachment);
    s32 ComputeExtraWidthAndSetCapThickness(u16 widthAngle);
    void AdvanceCurrentFunc(s32 funcArg);
    BOOL SetCurrentFunc(PulsingMushroomFn newFunc, s32 funcArg);

    /* 3f4 */ AngleLine mLines[3];
    /* 544 */ PulsingMushroomDrawer mDrawer;
    /* 6d8 */ Vector mUnk_6d8;
    /* 6e8 */ PulsingMushroomFn mCurrentFunc;
    /* 6f0 */ s32 mExtraWidthAmplitude;
    /* 6f4 */ s32 mExtraWidth;
    /* 6f8 */ s32 mDrawExtraWidth;
    /* 6fc */ s32 mPrevExtraWidth;
    /* 700 */ s32 mCapThicknessAmplitude;
    /* 704 */ s32 mHeight;
    /* 708 */ s16 mWidthAngle;
    /* 70a */ u16 mQuiverAngle;
    /* 70c */ s8 mCurrentFuncStep;
    /* 70d */ u8 mTimer;
    /* 70e */ u8 pad_70e[2];
};

// SpringMushroom: kinoko is Japanese for mushroom, as in the I_kinoko_ashib_t.nsbtx texture file.
class SpringMushroom : public ZIndexReactiveObject {
public:
    SpringMushroom() {}
    virtual ~SpringMushroom() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void LaunchPlayersAndStartSpring();
    void RefreshDisplacement();

    /* 3f4 */ AngleLine mLine;
    /* 464 */ SpringMushroomDrawer mDrawer;
    /* 5e0 */ u8 mBoostWindowBySlot[2][2];
    /* 5e4 */ Vector mDrawPos;
    /* 5f4 */ s32 mDisplacement;
    /* 5f8 */ s32 mSpringAmplitude;
    /* 5fc */ u16 mSpringAngle;
    /* 5fe */ u8 pad_5fe[2];
};

class TiltingMushroom;
class MushroomCap;
typedef BOOL (TiltingMushroom::*TiltingMushroomFn)(s32);

extern u32 gStalkStripTextureCoords[];

class StalkStrip {
public:
    void SetStripAndDrawTexturedStrip(Vector *drawPos, u16 unusedTiltAngle);
    void RefreshStripPoints(Vector *tipPosition, s32 tiltAngle);
    void ReadTextureParams(s32 tiltAngle);

    /* 00 */ TextureHolder mTextureHolder;
    /* 08 */ s16 mStripPoints[18][2];
    /* 50 */ u32 mTexImageParam;
    /* 54 */ u32 mTexPlttBase;
};

class MushroomCap {
public:
    void FlushBufferAndDrawAtOffsetPosition(Vector *basePos, u16 angle);
    s32 GetPlayerSideOnCap(s32 ownerX);
    void RotateOutlinePoints(PlaneVector *rotatedPoints, s32 angle);
    void RefreshLinePoints(TiltingMushroom *owner);
    void AddLinesAtOwner(TiltingMushroom *owner);
    void RefreshOutline();

    /* 00 */ Vector mTipOffset;
    /* 10 */ u8 mSizeIndex;
    /* 11 */ u8 pad_11[3];
    /* 14 */ TwoPointLine mLines[3];
    /* 164 */ PlaneVector mOutlinePoints[4];
    /* 194 */ AngledCapDrawer mCapDrawer;
};

#define TILTING_MUSHROOM_SIDE_INCREASE_TILT_ANGLE 1
#define TILTING_MUSHROOM_SIDE_DECREASE_TILT_ANGLE 2

// TiltingMushroom: kinoko kuki is Japanese for mushroom stalk.
class TiltingMushroom : public ReactiveObject {
public:
    TiltingMushroom() {}
    virtual ~TiltingMushroom() {
        mCap.mLines[0].RemoveFromList();
        mCap.mLines[1].RemoveFromList();
        mCap.mLines[2].RemoveFromList();
    }
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceCurrentFunc(s32 funcArgument);
    void AdvanceTiltAngle(s32 side);
    BOOL AdvanceTilt(s32 funcArgument);
    BOOL SetCurrentFunc(TiltingMushroomFn newFunc, s32 funcArgument);

    /* 3f4 */ TiltingMushroomFn mCurrentFunc;
    /* 3fc */ s16 mCurrentFuncStep;
    /* 3fe */ s16 mTiltAngle;
    /* 400 */ s16 mAppliedTiltAngle;
    /* 402 */ s8 mSide;
    /* 403 */ u8 pad_403;
    /* 404 */ Vector mUnk_404;
    /* 414 */ Vector mDrawPos;
    /* 424 */ s16 mAngleSpeed;
    /* 426 */ s16 mAngleAcceleration;
    /* 428 */ StalkStrip mStalk;
    /* 480 */ MushroomCap mCap;
};
