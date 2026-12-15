#pragma once

#include "types.h"
#include "ov000/reactive_object.h"
#include "ov010/unk_types.h"
#include "ov054/unk_types.h"
#include "main/second_startup_screen.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "main/line_rider.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/file_slot.h"
#include "ov107/unk_types.h"

class Kuruma4;

typedef void (Kuruma4::*Kuruma4VoidNoArgFn)();
typedef BOOL (Kuruma4::*Kuruma4Fn)(s32);

void LoadWTutaNsbtx(void);

class PlaneVector;
class Vector;

// WTuta: tuta is the Japanese word for ivy (file /enemy/W_tuta.nsbtx).
class WTuta : public PendulumChain {
public:
    virtual ~WTuta() {}
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual void ResetPointsAndLengths();
    virtual void SetPointOffset(PlaneVector *planeVector, s32 pointIndex);
    virtual void SetSegmentLength(s32 length, s32 segmentIndex);
    virtual void DrawThroughPoints(Vector *pos, s32 pointCount);

    /* 784 */ ThreePartCurveBand mWTutaDrawer;
};

class Kuruma4Line {
public:
    Kuruma4Line();

    /* 00 */ AngleLine mLine;
    /* 70 */ PlaneVector mPos;
    /* 7c */ PlaneVector mPrevPos;
    /* 88 */ u16 mAngle;
    /* 8a */ u8 pad_8a[2];
};

// Kuruma4: kuruma is Japanese for a car or cart.
class Kuruma4 : public ZIndexReactiveObject {
public:
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceHiddenState(s32 funcArgument);
    BOOL AdvanceShownState(s32 funcArgument);
    void UpdateAnglePerCallFromRider();
    void ReduceAnglePerCallTowardZero();
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(Kuruma4Fn newFunc, s32 funcArgument);
    void FlushBufferAndDrawWithModel();
    void NopDraw();
    void AddLinesToList();
    void RemoveLinesFromList2();
    void AddCrossingRipplesForLines();
    BOOL IsAnyLineSideOnTileBit();
    BOOL TryGetRiderLineAngle(s16 *angleOut);
    void SetPrevPositions();
    void UpdateLineOffsetsAndPositions();
    void DrawAtEachRoundedPosition();
    void UpdateLinePointsFromOwner();
    void RemoveLinesFromList();
    void InitLines();
    BOOL IsTileBitSetAtPos(PlaneVector *pos);

    /* 3f4 */ ModelRender mKuruma4Nsbmd;
    /* 484 */ ThreePartQuad mKurumaLiftNsbtx;
    /* 4b8 */ Kuruma4Line mLines[4];
    /* 6e8 */ Kuruma4VoidNoArgFn mDrawFunc;
    /* 6f0 */ Kuruma4Fn mCurrentFunc;
    /* 6f8 */ TileFollower mTileFollower;
    /* 76c */ Vector mHomePos;
    /* 77c */ s32 mFlagGated;
    /* 780 */ s16 mAngle;
    /* 782 */ s16 mAnglePerCall;
    /* 784 */ s8 mCurrentFuncStep;
    /* 785 */ u8 mIsFollowingTiles;
};

class Barrel;

typedef BOOL (Barrel::*BarrelFn)(s32);

class Barrel : public ReactiveObject {
public:
    virtual ~Barrel() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceBobByImpactDepth(s32 funcArgument);
    BOOL AdvanceRiseThenSinkNearSurface(s32 funcArgument);
    BOOL AdvanceRiseUntilSurfaceThenBob(s32 funcArgument);
    BOOL AdvanceTwoFramesThenSecondSpin(s32 funcArgument);
    BOOL AdvanceSinkWithRiderState(s32 funcArgument);
    BOOL AdvanceRiseState(s32 funcArgument);
    BOOL AdvanceLowerState(s32 funcArgument);
    BOOL AdvanceTinyRiderAtSurfaceState(s32 funcArgument);
    BOOL AdvanceFollowSurfaceState(s32 funcArgument);
    BOOL TryUpdateRiderPower();
    void SetCurrentFunc(BarrelFn newFunc, s32 funcArgument);

    /* 3f4 */ ModelRender mBarrelNsbmd;
    /* 484 */ BarrelFn mCurrentFunc;
    /* 48c */ s16 mCurrentFuncStep;
    /* 48e */ u8 pad_48e[2];
    /* 490 */ s32 mSurfaceY;
    /* 494 */ s32 mVelocityYDecreasePerCall;
    /* 498 */ s32 mVelocityYPerCall;
    /* 49c */ u16 mStateFrames;
    /* 49e */ u16 mFirstSpinTimer;
    /* 4a0 */ u16 mSecondSpinTimer;
    /* 4a2 */ s16 mFirstSpinAnglePerCall;
    /* 4a4 */ s16 mSecondSpinAnglePerCall;
    /* 4a6 */ u8 mImpactDepth;
    /* 4a7 */ s8 mRiderPower;
    /* 4a8 */ u8 mIsEndCheckSkipped;
    /* 4a9 */ u8 mHasHalvedVelocity;
    /* 4aa */ u8 mIsFirstSpinReturning;
    /* 4ab */ u8 mIsSecondSpinReturning;
    /* 4ac */ AngleLine mLine;
};

BOOL ResetNextZIndex(void);
LoadedFile *LoadFileById(u32 fileId);
