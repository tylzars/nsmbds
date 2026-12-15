#pragma once

#include "types.h"
#include "ov010/unk_types.h"
#include "ov000/reactive_object.h"
#include "ov000/tile_contact_find.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "main/smoothed_value.h"
#include "main/second_startup_screen.h"
#include "main/line_rider.h"
#include "main/slot_players.h"
#include "main/file_slot.h"
#include "ov000/tile_contact.h"
#include "main/line_attachment.h"
#include "code_0204baf0.h"
#include "itcm/tile_contact_itcm.h"

class SunaSurface;
class HeightBump;
class PendulumPlatform;

typedef void (SunaSurface::*SunaSurfaceFn)();
typedef void (HeightBump::*HeightBumpFn)();
typedef BOOL (PendulumPlatform::*PendulumPlatformFn)(s32);

struct SunaSurfaceCreationBits {
    u32 mUnk_00 : 24;
    u32 mShapeIndex : 4;
    u32 mEaseKind : 4;
};

union SunaSurfaceCreationView {
    u32 mWord;
    SunaSurfaceCreationBits mFields;
};

struct PointRecord {
    /* 00 */ s32 mX;
    /* 04 */ s32 mY;
    /* 08 */ s32 mTargetY;
};

s32 ComputeAngleFromSineRatio(s32 numerator, s32 denominator);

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
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void SetState(s32 state);
    void AdvanceState();
    void AdvanceRampDownState();
    void NopEnterRampDownState();
    void AdvanceUntilFlagClear();
    void NopEnterUntilFlagClearState();
    void AdvanceRampUpState();
    void NopEnterRampUpState();
    void AdvanceUntilFlagSet();
    void NopEnterUntilFlagSetState();

    /* 3f4 */ TwoPointLine mSegments[11];
    /* 8c4 */ PlaneVector mPoints[12];
    /* 954 */ PlaneVector mPointRanges[12];
    /* 9e4 */ SmoothedValue mHeightFraction;
    /* a04 */ TextureHolder mTexture;
    /* a0c */ u32 mTextureImageParams[2];
    /* a14 */ u32 mTexturePaletteBase;
    /* a18 */ SunaSurfaceFn mStateFunc;
    /* a20 */ s32 mState;
    /* a24 */ s32 mEnterPending;
    /* a28 */ s32 mFillBottomY;
    /* a2c */ u8 mUsesFractionEase;
    /* a2d */ u8 pad_a2d[3];
};

class HeightBump {
public:
    BOOL TryStart(s32 bumpColumn, s32 ownerSlot);
    void AdvanceHandler();
    void Init(s32 bumpColumn);
    void StartRise();
    void Reset();
    void AdvanceRiseAndFall();
    void NopHandler();

    /* 00 */ HeightBumpFn mUnk_00;
    /* 08 */ s32 mCenterX;
    /* 0c */ s32 mRiseSpeed;
    /* 10 */ s32 mHeight;
    /* 14 */ s8 mOwnerSlot;
    /* 15 */ u8 pad_15[3];
};

// ThreePartHeightBand: mTextureParams[1] is drawn first, then [0] and then [2].
class ThreePartHeightBand {
public:
    void DrawWithHeights(Vector *drawPos, s16 *heights, s32 columnCount, s32 leftX, s32 useFirstHeightOnly);
    void SetupTextureParams();
    BOOL TryLocateAllTexture();
    static void LoadThreePartHeightBandFiles();
    static BOOL LoadThreePartHeightBandFilesWrapper();

    /* 00 */ TextureHolder mTextureHolders[3];
    /* 18 */ TextureParams mTextureParams[3];
};

class HeightBumpSurface : public ReactiveObject {
public:
    virtual ~HeightBumpSurface() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual BOOL TryCreateModelsOrLocateTexture();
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

extern SunaSurfaceFn gStateEnterFuncsOv097[];
extern SunaSurfaceFn gStateAdvanceFuncsOv097[];
extern s32 gFillBottomYs[2];
extern const PointRecord gPointsPositiveY[12];
extern const PointRecord gPointsNegativeY[12];
extern const PointRecord *gPointTables[2];
extern const u16 gThreePartHeightBandFileIds[3];
extern const s32 gTileBoundsRecordValues[3];
extern u32 gSunaStripTextureCoords[28];
extern s16 gSunaStripPoints[56];
extern const s16 gPendulumPlatformNodeAnglePerCall[2];
extern const s32 gPendulumPlatformFollowerSpeed[2];

// WBouDrawer: draws two quads end to end, turned about z by the angle it is given, with the texture file W_bou.nsbtx,
// which LoadWBouNsbtx requests.
class WBouDrawer {
public:
    void DrawAtAngle(Vector *drawPos, u16 angle);
    void SetupWithLength(s32 length);
    void SetupTextureParams();
    void RefreshFromLength(s32 length);
    BOOL TryLocateWBouTexture();

    /* 00 */ TextureHolder mTextureHolder;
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
    virtual BOOL TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void UpdateAmplitude(s32 inputValue, s32 otherInputCount);
    void UpdateAngleFromPhase();
    s32 ComputeRiderInputs(s32 *direction, s32 *directionInputCount, s32 *otherInputCount);
    void AdvanceCurrentFunc(s32 funcArgument);
    BOOL SetCurrentFunc(PendulumPlatformFn newFunc, s32 funcArgument);
    void SetRenderObjectCallback(NNSG3dSbcCallBackFunc sbcCallback);
    void SetRenderObjectUser(void *userPtr);
    BOOL AdvanceRiderDriven(s32 funcArgument);

    /* 3f4 */ ModelRender mWNegiNsbmd;
// mWBouDrawer: locates the texture file W_bou.nsbtx, which LoadWBouNsbtx requests.
    /* 484 */ WBouDrawer mWBouDrawer;
    /* 4a8 */ StraightLine mLine;
    /* 504 */ TileFollower mTileFollower;
    /* 578 */ Rotation mNodeRotation;
    /* 584 */ PendulumPlatformFn mCurrentFunc;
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
