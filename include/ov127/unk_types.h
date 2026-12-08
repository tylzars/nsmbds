#pragma once

#include "types.h"
#include "main/code_020249dc.h"
#include "main/code_0200bed4.h"
#include "main/code_020030d8.h"
#include "code_0204430c.h"
#include "main/code_02023acc.h"
#include "code_0206c648.h"
#include "main/code_020247a8.h"

struct MtxFx43;
struct MtxFx44;
struct NNSG3dResFileHeader;
struct Quaternion;

class UnkStruct_02099be0;
class TouchButton;

typedef struct MicState {
    void InitMicSampleAnalysis();
    /* 00 */ MICAutoParam mAutoParam;
    /* 1c */ u16 mPeakIndex;
    /* 1e */ u16 mPeakAmplitude;
    /* 20 */ void *mCopyBuffer;
    /* 24 */ u16 mCopyCapacity;
    /* 26 */ u16 mCopiedCount;
    /* 28 */ s32 mIsSampling;
    /* 2c */ s32 mIsSetup;
    /* 30 */ s32 mPeakFlags;
    /* 34 */ void *mReadPtr;
    /* 38 */ s32 mAmpGain;
    /* 3c */ u8 mIsClearRequested;
    /* 3d */ u8 mPauseRemaining;
} MicState;
extern MicState gMicState;

class SceneForwarder : public UnkStruct_02023e00 {
public:
    SceneForwarder();
    virtual s32 TryContinueFrameStart();
    virtual s32 UpdateBeforeGeometryFlush();
    virtual s32 TryContinueVBlankWrite();
    virtual s32 UpdateOnVBlank();

    /* 04 */ UnkStruct_02099be0 *mScene;
};
extern SceneForwarder gSceneForwarder;

class UnkStruct_02099be0 : public UnkStruct_0203d2d0 {
public:
    UnkStruct_02099be0();
    virtual ~UnkStruct_02099be0();
    virtual void ProcessCreateResult(s32 a);
    virtual void ProcessDeleteResult(s32 a);
    virtual void StampLinePoint(s32 a, s32 b, s32 c, s32 d);
    virtual void ResetForStartCode(s32 a);
    virtual s32 TryAllowSceneFinish(s32 a);
    virtual void NotifyDealCycleReached();
    virtual s32 UpdateBeforeGeometryFlush() = 0;
    virtual s32 TryContinueFrameStart() = 0;
    virtual s32 TryContinueVBlankWrite() = 0;
    virtual s32 UpdateOnVBlank() = 0;
    virtual void StartNextSceneRequest() = 0;
    virtual s32 GetScreenMode() = 0;
    virtual s32 GetOpenCount() = 0;

    void ResetWithStartCode(s32 a);
    void DrawLine(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
    void ResetDrawingBg(u8 a, s32 b, s32 c);

// UnkStruct_02099be0.mRoundIndex: zero-based number that the touch button shows plus one; several scenes raise it
// by one in ResetForStartCode for one start code and set it to 0 for the others; UnkStruct_020ee494 sets it from
// gOffscreenCount / 10.
    /* 64 */ s32 mRoundIndex;
// UnkStruct_02099be0.mIsFadeClearSkipped: 1 lets the execute gate run before the fade is clear.
    /* 68 */ s32 mIsFadeClearSkipped;
    /* 6c */ u8 mIsMainDrawn;
    /* 6d */ u8 pad_6d[0x3];
    /* 70 */ s32 mDrawingBgIndex;
    /* 74 */ s32 mMusicId;
    /* 78 */ s32 mMusicKind;
    /* 7c */ s32 mUnk_7c;
};
extern UnkStruct_02099be0 *gActiveScene;

typedef void (TouchButton::*Unk020b7260Fn)();

typedef struct Unk020b7260A {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
} Unk020b7260A;

class TouchButton {
public:
    void Remove();
    void Draw();
    void AdvanceHandler();
    void Open(s32 a, s32 b, s32 c, s32 d, s32 e, s16 f);
    void DrawEntriesGrowAndSpread();
    void AdvanceGrowAndSlideThenBurst();
    void StartGrowAndSlide();
    void DrawEntriesShrinkInThenRock();
    void func_ov127_0209bbd8();
    void AdvanceShrinkInThenRock();
    void StartShrinkInThenRock();
    void DrawPressedEntry();
    void DrawUnpressedEntry();
    void AdvancePressedProgress();
    void StartPressed();
    BOOL IsPressFinished();
    void DrawEntries();
    void StartGrowThenPulse();
    void DrawEntriesGrowThenPulse();
    void DrawEntriesBigGrowThenPulse();
    void func_ov127_0209c464();
    void AdvanceGrowThenPulse();
    void StartGrowThenPulseWithBurst();
    void AdvanceSlideThenEnable();
    void StartSlideFromRight();
    void func_ov127_0209c8dc();
    void StartSlideFromLeft();
    void AdvanceSlideVertical();
    void StartSlideFromBottom();
    void func_ov127_0209c93c();
    void StartSlideFromTop();
    TouchButton();
    ~TouchButton();
    void DrawEntriesBobbing();
    void AdvanceSlideDownThenBob();
    void StartSlideDownAndBob();
    void DrawEntriesAndPlayerEntries();
    void DrawEntriesAndPlayerMarker();
    void AdvanceSlideHorizontal();
    void StartSlideFromRightAndProgress();
    void DrawEntriesAndNumber();
    void NopHandler();
    void DrawEntriesRocking();
    void AdvanceProgressCycle();
    void EnterRockingState();
    void AdvanceFramesThenSlideAndRock();
    void StartSlideFromAboveScreen();
    void DrawEntriesPulse();
    void func_ov127_0209b6a8();
    void StartPulseWithBurst();

    /* 00 */ Unk020b7260Fn mHandlerFunc;
    /* 08 */ Unk020b7260Fn mDrawFunc;
    /* 10 */ Unk020b7260A mPos;
    /* 14 */ s16 mFinalPosX;
    /* 16 */ s16 mFinalPosY;
    /* 18 */ s32 mPriority;
    /* 1c */ s32 mScreen;
    /* 20 */ s32 mKind;
    /* 24 */ s32 mProgress;
    /* 28 */ s32 mProgressEnd;
    /* 2c */ s16 mEntryCount;
    /* 2e */ s16 mPlayerEntryCounts[6];
    /* 3a */ s16 mUnk_3a;
    /* 3c */ s16 mUnk_3c;
    /* 3e */ s16 mEntranceStyle;
    /* 40 */ s16 mFirstTileSlot;
    /* 42 */ u8 mIsShown;
    /* 43 */ u8 mIsEnabled;
    /* 44 */ u8 mUsesTwoTileSlots;
    /* 45 */ u8 pad_45[0x3];
    /* 48 */ OamSourceEntry mEntries[32];
};

typedef struct Unk020a6d00 {
    /* 00 */ s32 mUnk_00[3];
} Unk020a6d00;
extern const Unk020a6d00 gSlotFirstTiles;
extern Unk020b7260Fn gStyleAdvanceFuncs[16];
extern Unk020b7260Fn gStyleStartFuncs[16];
extern Unk020b7260Fn gStyleDrawFuncs[16];
extern OamSourceEntry *gKindEntryLists[];
extern OamSourceEntry *data_ov127_020b2208[];
extern OamSourceEntry *data_ov127_020b2218[];
extern OamSourceEntry *data_ov127_020b22c8[];
extern const u8 *gKindChars[];
extern void *data_ov127_020b6ef0[];
void DrawNumberUncapped(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
s32 GetMenuLevel(void);
extern OamSourceEntry *data_ov127_020b1d10[];

extern void *data_ov129_0211bc44[];
extern void *data_ov128_02100dec[];
extern TouchButton gButtons[6];

extern s32 gStartVelocityXFactor;

extern s32 gLaunchVelocityXPerPixel;

extern u8 data_ov127_020b6f04[];

extern u32 gPaletteFreeStart;

extern u32 gFourthRegionFreeEnd;

extern u32 gThirdRegionFreeEnd;

extern u32 gSecondRegionFreeEnd;

extern u32 gFirstRegionFreeEnd;

extern u32 gFourthRegionFreeStart;

extern u32 gThirdRegionFreeStart;

extern u32 gSecondRegionFreeStart;

extern u32 gFirstRegionFreeStart;

extern u32 gPaletteFreeEnd;

extern u32 gDotRowScratch;

extern u8 gTileSlotInUse[2][3];

extern s32 gContactTargetCount;

extern u8 gIsIndicatorShown;

extern u16 gIndicatorAngle;

extern s32 gStartTableIndex;

extern NNSG3dResFileHeader *gAlternateJumpAnimation;

extern NNSG3dResFileHeader *gWjmpAnimation;

extern s32 gCharacterTotal;

extern NNSG3dResFileHeader *gJumpAnimation;

extern NNSG3dResFileHeader *gStruggleAnimation;

extern NNSG3dResFileHeader *gSdownAnimation;

extern NNSG3dResFileHeader *gRollJumpAnimation;

extern u8 gMicLevel;

extern s32 gMicMatchCount;
extern s32 gMicPeakAmplitude;
extern s32 gMicCrossingRate;
extern s32 gMicLoudCount;
extern s32 gMicLongestPeriods[];

extern s32 gLaunchVelocityY;

extern s32 gRequestLaunchVelocityY;

extern s32 gMaxFallVelocityY;

extern s32 gFallGravity;

class Floater;
extern Floater *gFloaters;

class ContactTarget;
extern ContactTarget *gContactTargets[];

extern s32 gStartLayoutIndex;
extern void *data_ov127_020b8654;
extern s32 gUsedStartRowIndices[];

typedef struct FloaterParams {
    /* 00 */ s32 mStartScale;
    /* 04 */ Vec3 mStartVelocity;
    /* 10 */ s32 mBounds[4];
    /* 20 */ Vec3 mHomePos;
    /* 2c */ s32 mPatternKind;
} FloaterParams;
extern const FloaterParams gEarlyAppearRecords[][2];
extern const FloaterParams gLateAppearRecords[][5];
extern const FloaterParams gStartLayouts[][3];
extern const FloaterParams gRandomStartRecords[][4];
extern const MtxFx43 gFigureIdentityMatrix;

extern s32 gFallOutCount;
extern void **gFallMarkerImages;
extern void *data_ov127_020b381c[];
extern s32 gIsMicAnalysisActive;
extern MicState *gAnalysisMicState;
extern s8 *data_ov127_020b88d8;
extern u8 gMicPeriodBuckets[4];

extern s32 gWasKindOneOrTwoPressed;

class Particle;
typedef void (Particle::*Unk020b7a10Fn)();

class Particle {
public:
    Particle();
    ~Particle();
    void DrawFixedEntry();
    void DrawEntryByTimer();
    void DrawByKind();
    void AdvanceBetweenPoints();
    void AdvanceWithDragAndGravity();
    void AdvanceByKind();
    void Start(s32 a, s16 b, UnkStruct_020030d8 *c, UnkStruct_020030d8 *d, UnkStruct_020030d8 *e, void (*f)());

    /* 00 */ void (*mArrivalFunc)();
    /* 04 */ UnkStruct_020030d8 mPos;
    /* 10 */ UnkStruct_020030d8 mVelocityOrStartPos;
    /* 1c */ UnkStruct_020030d8 mGravityOrEndPos;
    /* 28 */ u8 pad_28[0x2];
    /* 2a */ s16 mTimer;
    /* 2c */ s16 mTotalFrameCounts;
    /* 2e */ s16 mKind;
};
extern Particle gParticles[64];
extern Unk020b7a10Fn gParticleAdvanceFuncs[2];
extern Unk020b7a10Fn gParticleDrawFuncs[2];
extern OamSourceEntry *data_ov127_020b214c[];
extern OamSourceEntry *data_ov127_020b1f80;
extern OamSourceEntry *data_ov127_020b1f84;
extern OamSourceEntry *data_ov127_020b1f88;
extern OamSourceEntry *data_ov127_020b1f8c;
extern OamSourceEntry *data_ov127_020b1f90;
extern OamSourceEntry *data_ov127_020b1f94;
extern OamSourceEntry *data_ov127_020b1f98;
extern OamSourceEntry *data_ov127_020b1f9c;
extern OamSourceEntry *data_ov127_020b1fa0;
extern OamSourceEntry *data_ov127_020b1fa4;
extern OamSourceEntry *data_ov127_020b1fa8;
extern OamSourceEntry *data_ov127_020b1fac;
extern OamSourceEntry *data_ov127_020b1fb0;
extern OamSourceEntry *data_ov127_020b1fb4;
extern OamSourceEntry *data_ov127_020b1fb8;
extern OamSourceEntry *data_ov127_020b1fbc;
extern OamSourceEntry *data_ov127_020b1fc0;
extern OamSourceEntry *data_ov127_020b1fc4;
extern OamSourceEntry *data_ov127_020b1fc8;
extern OamSourceEntry *data_ov127_020b1fcc;
extern OamSourceEntry *data_ov127_020b1fd0;
extern OamSourceEntry *data_ov127_020b1fd4;
extern OamSourceEntry *data_ov127_020b1fd8;
extern OamSourceEntry *data_ov127_020b1fdc;
extern OamSourceEntry *data_ov127_020b1fe0;
extern OamSourceEntry *data_ov127_020b1fe4;
extern OamSourceEntry *data_ov127_020b1fe8;
extern OamSourceEntry *data_ov127_020b1fec;
extern OamSourceEntry *data_ov127_020b1ff0;
extern OamSourceEntry *data_ov127_020b1ff4;
extern OamSourceEntry *data_ov127_020b1ff8;
extern OamSourceEntry *data_ov127_020b1ffc;
extern OamSourceEntry *data_ov127_020b2000;
extern void *data_ov127_020b1cfc[5];

extern const u8 gDrawingBgPalette[];

class Camera;
class PlaneVector;
extern Camera *gFirstCamera;
extern Camera *gSecondCamera;
extern Camera *gSceneSecondCamera;
void AddNumberPopup(s32 a, s32 b, s32 c);
void func_ov130_02123270(s32 a, s32 b);
BOOL func_ov130_021233e0(s32 a, s32 b, s32 c, s32 d, s32 e);
void func_ov130_021236b0(s32 a);
void AddOamEntriesWithScaleAndAngle(s32 a, void *b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j);
void AddOamEntriesToSecondListEx(void *a, s32 b, s32 c, s32 d, s32 e);
struct Unk020247c8;
void AddOamEntryWithMatrix(s32 a, void *b, s32 c, s32 d, s32 e, s32 f, void *g);

void WriteQuaternionBetweenVectors(Quaternion *a, Vector *b, Vector *c);
void WriteRotationMatrixAtOrigin(Quaternion *a, MtxFx43 *b);

void func_ov128_020bb608(s32 a, s32 b, s32 c);
void func_ov130_021232a8(s32 a);
void *func_ov130_02124a5c(void *a, u32 b);
void *func_ov130_021249ec(void *a, u32 b);
Unk0204430c *func_ov130_02124a48(Unk0204430c *a);
Unk0204430c *func_ov130_021249d8(Unk0204430c *a);
NNSG3dResFileHeader *func_ov130_02124a00(Unk0204430c *a);
NNSG3dResFileHeader *func_ov130_021249cc(Unk0204430c *a);

// ModelFile: file object whose located data is passed to the model resource setup.
class ModelFile : public Unk0204430c {
public:
    ModelFile(u32 a) {
        func_ov130_02124a5c(this, a);
    }
    ~ModelFile() {
        func_ov130_02124a48(this);
    }
};

class UnkStruct_021249ec : public Unk0204430c {
public:
    UnkStruct_021249ec(u32 a) {
        func_ov130_021249ec(this, a);
    }
    ~UnkStruct_021249ec() {
        func_ov130_021249d8(this);
    }
};

#include "ov130/code_02123944_ov130.h"

extern UnkStruct_02124a5cD gFloaterModelFile;
extern UnkStruct_021249ecD gFloaterAnimationFile;
extern UnkStruct_02124a5cD gModelFile;
extern UnkStruct_021249ecD gJumpAnimationFile;
extern UnkStruct_021249ecD gAlternateJumpAnimationFile;
extern UnkStruct_021249ecD gRollJumpAnimationFile;
extern UnkStruct_021249ecD gWjmpAnimationFile;
extern UnkStruct_021249ecD gSdownAnimationFile;
extern UnkStruct_021249ecD gStruggleAnimationFile;

extern MtxFx44 data_027e00d0;
