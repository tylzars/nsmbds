#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov010/unk_types.h"
#include "ov054/unk_types.h"
#include "main/code_020018ec.h"
#include "main/code_02018fb8.h"
#include "main/code_02019c88.h"
#include "main/code_020030d8.h"
#include "main/code_0200a234.h"
#include "ov107/unk_types.h"

class Kuruma4;

typedef void (Kuruma4::*Unk02188054Fn)();
typedef BOOL (Kuruma4::*Unk02188054FnA)(s32);

void LoadWTutaNsbtx(void);

class PlaneVector;
class Vector;

// WTuta: tuta is the Japanese word for ivy (file /enemy/W_tuta.nsbtx).
class WTuta : public PendulumChain {
public:
    virtual ~WTuta() {}
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual void ResetPointsAndLengths();
    virtual void SetPointOffset(PlaneVector *a, s32 b);
    virtual void SetSegmentLength(s32 a, s32 b);
    virtual void DrawThroughPoints(Vector *a, s32 b);

    /* 784 */ ThreePartCurveBand mWTutaDrawer;
};

class Kuruma4Line {
public:
    Kuruma4Line();

    /* 00 */ AngleLine mLine;
    /* 70 */ UnkStruct_020030d8 mPos;
    /* 7c */ UnkStruct_020030d8 mPrevPos;
    /* 88 */ u16 mAngle;
    /* 8a */ u8 pad_8a[2];
};

// Kuruma4: kuruma is Japanese for a car or cart.
class Kuruma4 : public UnkStruct_021256bc {
public:
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceHiddenState(s32 a);
    BOOL AdvanceShownState(s32 a);
    void UpdateAnglePerCallFromRider();
    void ReduceAnglePerCallTowardZero();
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk02188054FnA a, s32 b);
    void FlushBufferAndDrawWithModel();
    void NopDraw();
    void AddLinesToList();
    void func_ov096_02186654();
    void func_ov096_02186690();
    BOOL IsAnyLineSideOnTileBit();
    BOOL TryGetRiderLineAngle(s16 *a);
    void SetPrevPositions();
    void UpdateLineOffsetsAndPositions();
    void DrawAtEachRoundedPosition();
    void UpdateLinePointsFromOwner();
    void RemoveLinesFromList();
    void InitLines();
    BOOL IsTileBitSetAtPos(PlaneVector *a);

    /* 3f4 */ ModelRender mKuruma4Nsbmd;
    /* 484 */ ThreePartQuad mKurumaLiftNsbtx;
    /* 4b8 */ Kuruma4Line mLines[4];
    /* 6e8 */ Unk02188054Fn mDrawFunc;
    /* 6f0 */ Unk02188054FnA mCurrentFunc;
    /* 6f8 */ TileFollower mTileFollower;
    /* 76c */ Vector mHomePos;
    /* 77c */ s32 mFlagGated;
    /* 780 */ s16 mAngle;
    /* 782 */ s16 mAnglePerCall;
    /* 784 */ s8 mCurrentFuncStep;
    /* 785 */ u8 mIsFollowingTiles;
};

class Barrel;

typedef BOOL (Barrel::*Unk0218821cFn)(s32);

class Barrel : public ReactiveObject {
public:
    virtual ~Barrel() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceBobByImpactDepth(s32 a);
    BOOL AdvanceRiseThenSinkNearSurface(s32 a);
    BOOL AdvanceRiseUntilSurfaceThenBob(s32 a);
    BOOL AdvanceTwoFramesThenSecondSpin(s32 a);
    BOOL AdvanceSinkWithRiderState(s32 a);
    BOOL AdvanceRiseState(s32 a);
    BOOL AdvanceLowerState(s32 a);
    BOOL AdvanceTinyRiderAtSurfaceState(s32 a);
    BOOL AdvanceFollowSurfaceState(s32 a);
    BOOL TryUpdateRiderPower();
    void SetCurrentFunc(Unk0218821cFn a, s32 b);

    /* 3f4 */ ModelRender mBarrelNsbmd;
    /* 484 */ Unk0218821cFn mCurrentFunc;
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
Unk02022cb4 *LoadFileById(u32 a);
