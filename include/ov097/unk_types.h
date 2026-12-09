#pragma once

#include "types.h"
#include "ov010/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"
#include "main/code_0201da28.h"
#include "main/code_020018ec.h"
#include "main/code_020030d8.h"
#include "main/code_02019c88.h"
#include "main/code_020a0edc.h"
#include "ov000/code_020a6c28.h"
#include "code_02057b94.h"

class SunaSurface;
class HeightBump;
class PendulumPlatform;

typedef void (SunaSurface::*Unk02188844Fn)();
typedef void (HeightBump::*Unk0218629cFn)();
typedef BOOL (PendulumPlatform::*Unk02188aacFn)(s32);

struct Unk02185fc8A {
    u32 mUnk_00 : 24;
    u32 mShapeIndex : 4;
    u32 mEaseKind : 4;
};

struct PointRecord {
    /* 00 */ s32 mX;
    /* 04 */ s32 mY;
    /* 08 */ s32 mTargetY;
};

struct Unk021872d0A {
    /* 00 */ u8 pad_00[4];
    /* 04 */ ReactiveObject *mUnk_04;
    /* 08 */ u8 pad_08[0x10];
    /* 18 */ FixedTileBoundsRecord *mUnk_18;
    /* 1c */ u8 pad_1c[0xc];
    /* 28 */ Unk021872d0A *mUnk_28;
    /* 2c */ Unk021872d0A *mUnk_2c;
    /* 30 */ u8 pad_30[0x8e - 0x30];
    /* 8e */ s8 mUnk_8e;
};

s32 ComputeAngleFromSineRatio(s32 a, s32 b);

extern Vector gDrawScale;

#define SUNA_SURFACE_STATE_UNTIL_FLAG_SET 0
#define SUNA_SURFACE_STATE_RAMP_UP 1
#define SUNA_SURFACE_STATE_UNTIL_FLAG_CLEAR 2
#define SUNA_SURFACE_STATE_RAMP_DOWN 3

// SunaSurface: suna is the Japanese word for sand (file /enemy/I_suna.nsbtx).
class SunaSurface : public ReactiveObject {
public:
    virtual ~SunaSurface() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void SetState(s32 a);
    void AdvanceState();
    void AdvanceRampDownState();
    void func_ov097_021859b8();
    void AdvanceUntilFlagClear();
    void func_ov097_02185a08();
    void AdvanceRampUpState();
    void func_ov097_02185b24();
    void AdvanceUntilFlagSet();
    void func_ov097_02185b74();

    /* 3f4 */ TwoPointLine mSegments[11];
    /* 8c4 */ UnkStruct_020030d8 mPoints[12];
    /* 954 */ UnkStruct_020030d8 mPointRanges[12];
    /* 9e4 */ SmoothedValue mHeightFraction;
    /* a04 */ UnkStruct_02018b68 mTexture;
    /* a0c */ u32 mTextureImageParams[2];
    /* a14 */ u32 mTexturePaletteBase;
    /* a18 */ Unk02188844Fn mStateFunc;
    /* a20 */ s32 mState;
    /* a24 */ s32 mEnterPending;
    /* a28 */ s32 mFillBottomY;
    /* a2c */ u8 mUsesFractionEase;
    /* a2d */ u8 pad_a2d[3];
};

class HeightBump {
public:
    BOOL TryStart(s32 a, s32 b);
    void AdvanceHandler();
    void Init(s32 a);
    void StartRise();
    void Reset();
    void AdvanceRiseAndFall();
    void NopHandler();

    /* 00 */ Unk0218629cFn mUnk_00;
    /* 08 */ s32 mCenterX;
    /* 0c */ s32 mRiseSpeed;
    /* 10 */ s32 mHeight;
    /* 14 */ s8 mUnk_14;
    /* 15 */ u8 pad_15[3];
};

// ThreePartHeightBand: mTextureParams[1] is drawn first, then [0] and then [2].
class ThreePartHeightBand {
public:
    void DrawWithHeights(Vector *a, s16 *b, s32 c, s32 d, s32 e);
    void SetupTextureParams();
    BOOL TryLocateAllTexture();
    static void LoadThreePartHeightBandFiles();
    static BOOL LoadThreePartHeightBandFilesWrapper();

    /* 00 */ UnkStruct_02018b68 mTextureHolders[3];
    /* 18 */ TextureParams mTextureParams[3];
};

class HeightBumpSurface : public ReactiveObject {
public:
    virtual ~HeightBumpSurface() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void UpdateColumnHeights();
    void UpdateContactsAndStartBump();

    /* 3f4 */ TileBoundsRecord mTileBoundsRecord;
    /* 400 */ ThreePartHeightBand mHeightBand;
    /* 430 */ Bounds mBounds;
    /* 49c */ HeightBump mBumps[1];
    /* 4b4 */ s16 mColumnHeights[0x42];
    /* 538 */ s32 mLeftX;
    /* 53c */ u8 mColumnCount;
    /* 53d */ u8 pad_53d[3];
};

extern Unk02188844Fn gStateEnterFuncsOv097[];
extern Unk02188844Fn gStateAdvanceFuncsOv097[];
extern s32 gFillBottomYs[2];
extern const PointRecord gPointsPositiveY[12];
extern const PointRecord gPointsNegativeY[12];
extern const PointRecord *gPointTables[2];
extern const u16 gThreePartHeightBandFileIds[3];
extern const s32 data_ov097_021886d8[3];
extern u32 gSunaStripTextureCoords[28];
extern s16 gSunaStripPoints[56];
extern const s16 gPendulumPlatformNodeAnglePerCall[2];
extern const s32 gPendulumPlatformFollowerSpeed[2];

// WBouDrawer: draws two quads one below the other with the texture file W_bou.nsbtx, which LoadWBouNsbtx requests.
class WBouDrawer {
public:
    void DrawAtAngle(Vector *a, u16 b);
    void SetupWithLength(s32 a);
    void SetupTextureParams();
    void RefreshFromLength(s32 a);
    BOOL TryLocateWBouTexture();

    /* 00 */ UnkStruct_02018b68 mTextureHolder;
    /* 08 */ TextureParams mTextureParams[2];
    /* 18 */ s32 mBottomLeftTextureCoord;
    /* 1c */ s32 mBottomRightTextureCoord;
    /* 20 */ s16 mFirstQuadLength;
    /* 22 */ u8 pad_22[2];
};

class PendulumPlatform : public ReactiveObject {
public:
    virtual ~PendulumPlatform() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void UpdateAmplitude(s32 a, s32 b);
    void UpdateAngleFromPhase();
    s32 ComputeRiderInputs(s32 *a, s32 *b, s32 *c);
    void AdvanceCurrentFunc(s32 a);
    BOOL SetCurrentFunc(Unk02188aacFn a, s32 b);
    void SetRenderObjectCallback(NNSG3dSbcCallBackFunc a);
    void SetRenderObjectUser(void *a);
    BOOL AdvanceRiderDriven(s32 a);

    /* 3f4 */ ModelRender mWNegiNsbmd;
// mWBouDrawer: locates the texture file W_bou.nsbtx, which LoadWBouNsbtx requests.
    /* 484 */ WBouDrawer mWBouDrawer;
    /* 4a8 */ StraightLine mLine;
    /* 504 */ TileFollower mTileFollower;
    /* 578 */ Rotation mNodeRotation;
    /* 584 */ Unk02188aacFn mCurrentFunc;
    /* 58c */ s32 mUnk_58c;
    /* 590 */ s16 mPhase;
    /* 592 */ s16 mPhasePerCall;
    /* 594 */ s16 mUnk_594;
    /* 596 */ s16 mAmplitude;
    /* 598 */ s16 mPushGain;
    /* 59a */ s16 mOpposedPushGain;
    /* 59c */ s16 mDecayGain;
    /* 59e */ s16 mNodeAnglePerCall;
    /* 5a0 */ s8 mCurrentFuncStep;
    /* 5a1 */ u8 mRiderCount;
    /* 5a2 */ u8 mUseTileFollower;
    /* 5a3 */ u8 mTimer;
};
