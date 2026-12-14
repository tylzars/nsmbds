#pragma once

#include "types.h"
#include "main/end_fade_process.h"
#include "main/code_0200b8c8.h"
#include "main/code_020030d8.h"
#include "code_0204430c.h"
#include "main/code_02023acc.h"
#include "code_0206c648.h"
#include "main/screen_oam.h"
#include "ov130/mgvs_sound_ids.h"
#include "ov127/data_ov127.h"

struct MtxFx43;
struct MtxFx44;
struct NNSG3dResFileHeader;
struct Quaternion;

class Scene;
class TouchButton;

#define PEAK_FLAG_TRACK_INDEX 1
#define PEAK_FLAG_TRACK_AMPLITUDE 2
#define PAUSE_REMAINING_NO_COUNTDOWN 255
// gMicState.mAutoParam.mType values, named by the copy loop each takes in the sample reader.
#define MICROPHONE_SAMPLE_TYPE_COPY_BYTES_FIRST 0
#define MICROPHONE_SAMPLE_TYPE_COPY_HALFWORDS_FIRST 1
#define MICROPHONE_SAMPLE_TYPE_COPY_BYTES_SECOND 2
#define MICROPHONE_SAMPLE_TYPE_COPY_HALFWORDS_SECOND 3
#define MICROPHONE_SAMPLE_TYPE_COPY_HALFWORDS_THIRD 4
#define MICROPHONE_SAMPLE_TYPE_COPY_HALFWORDS_FOURTH 5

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

class SceneForwarder : public SceneHooks {
public:
    SceneForwarder();
    virtual s32 TryContinueFrameStart();
    virtual s32 UpdateBeforeGeometryFlush();
    virtual BOOL TryContinueVBlankWrite();
    virtual s32 UpdateOnVBlank();

    /* 04 */ Scene *mScene;
};
extern SceneForwarder gSceneForwarder;

class Scene : public EndFadeProcess {
public:
    Scene();
    virtual ~Scene();
    virtual void ProcessCreateResult(s32 createResult);
    virtual void ProcessDeleteResult(s32 deleteResult);
    virtual void StampLinePoint(s32 centerColumn, s32 centerRow, s32 color, s32 size);
    virtual void ResetForStartCode(s32 startCode);
    virtual BOOL TryAllowSceneFinish(s32 callerState);
    virtual void NotifyDealCycleReached();
    virtual s32 UpdateBeforeGeometryFlush() = 0;
    virtual BOOL TryContinueFrameStart() = 0;
    virtual BOOL TryContinueVBlankWrite() = 0;
    virtual s32 UpdateOnVBlank() = 0;
    virtual void StartNextSceneRequest() = 0;
    virtual s32 GetScreenMode() = 0;
    virtual s32 GetOpenCount() = 0;

    void ResetWithStartCode(s32 startCode);
    void DrawLine(s32 startColumn, s32 startRow, s32 endColumn, s32 endRow, s32 color, s32 size);
    void ResetDrawingBg(u8 isMainDrawn, s32 bgIndex, s32 paletteBank);

// Scene.mRoundIndex: zero-based number that the touch button shows plus one; several scenes raise it
// by one in ResetForStartCode for one start code and set it to 0 for the others; RibbonScene sets it from
// gOffscreenCount / 10.
    /* 64 */ s32 mRoundIndex;
// Scene.mIsFadeClearSkipped: 1 lets the execute gate run before the fade is clear.
    /* 68 */ s32 mIsFadeClearSkipped;
    /* 6c */ u8 mIsMainDrawn;
    /* 6d */ u8 pad_6d[0x3];
    /* 70 */ s32 mDrawingBgIndex;
    /* 74 */ s32 mMusicId;
    /* 78 */ s32 mMusicKind;
    /* 7c */ s32 mUnk_7c;
};
extern Scene *gActiveScene;

typedef void (TouchButton::*TouchButtonFn)();

typedef struct ColumnRowPos {
    /* 00 */ s16 mColumn;
    /* 02 */ s16 mRow;
} ColumnRowPos;

#define TOUCH_BUTTON_KIND_TITLE_BUTTON 0
#define TOUCH_BUTTON_KIND_PLAYER_PASS 21
#define TOUCH_BUTTON_KIND_PARTICIPANT_FIRST 28
#define TOUCH_BUTTON_KIND_PARTICIPANT_LAST 31
#define TOUCH_BUTTON_KIND_PLAYER_ENTRIES 46
#define TOUCH_BUTTON_KIND_REMOVED 0x2f
class TouchButton {
public:
    void Remove();
    void Draw();
    void AdvanceHandler();
    void Open(s32 kind, s32 column, s32 row, s32 screen, s32 priority, s16 entranceStyle);
    void DrawEntriesGrowAndSpread();
    void AdvanceGrowAndSlideThenBurst();
    void StartGrowAndSlide();
    void DrawEntriesShrinkInThenRock();
    void DrawEntriesShrinkInThenRock2();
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
    void DrawEntriesGrowThenPulse2();
    void AdvanceGrowThenPulse();
    void StartGrowThenPulseWithBurst();
    void AdvanceSlideThenEnable();
    void StartSlideFromRight();
    void AdvanceSlideThenEnable2();
    void StartSlideFromLeft();
    void AdvanceSlideVertical();
    void StartSlideFromBottom();
    void AdvanceSlideVertical2();
    void StartSlideFromTop();
    TouchButton();
    ~TouchButton() {}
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
    void AdvanceProgressCycle2();
    void StartPulseWithBurst();

    static TouchButtonFn GetAdvanceFramesThenSlideAndRockFunc();
    TouchButtonFn GetDrawUnpressedEntryFunc();
    TouchButtonFn GetDrawEntriesPulseFunc();
    static TouchButtonFn GetAdvanceGrowAndSlideThenBurstFunc();
    static TouchButtonFn GetAdvanceSlideThenEnableFunc();
    static TouchButtonFn GetAdvanceSlideHorizontalFunc();
    TouchButtonFn GetAdvancePressedProgressFunc();
    static TouchButtonFn GetStartSlideFromTopFunc();
    static TouchButtonFn GetStartSlideFromBottomFunc();
    static TouchButtonFn GetStartSlideFromLeftFunc();
    static TouchButtonFn GetStartSlideFromRightFunc();
    static TouchButtonFn GetStartGrowThenPulseWithBurstForEntranceStyle5();
    static TouchButtonFn GetDrawEntriesShrinkInThenRockForEntranceStyle7();
    static TouchButtonFn GetStartGrowThenPulseWithBurstForEntranceStyle9();
    static TouchButtonFn GetStartShrinkInThenRockForEntranceStyle10();
    static TouchButtonFn GetStartSlideFromAboveScreenFunc();
    static TouchButtonFn GetAdvanceGrowThenPulseForEntranceStyle8();
    TouchButtonFn GetDrawPressedEntryFunc();
    static TouchButtonFn GetStartSlideDownAndBobFunc();
    static TouchButtonFn GetAdvanceSlideDownThenBobForEntranceStyle15();
    static TouchButtonFn GetAdvanceSlideVerticalForEntranceStyle1();
    static TouchButtonFn GetAdvanceSlideVerticalFunc();
    static TouchButtonFn GetAdvanceSlideThenEnableForEntranceStyle3();
    TouchButtonFn GetAdvanceSlideDownThenBobFromStartSlideDownAndBob();
    static TouchButtonFn GetAdvanceGrowThenPulseForEntranceStyle5();
    static TouchButtonFn GetAdvanceShrinkInThenRockForEntranceStyle7();
    static TouchButtonFn GetAdvanceGrowThenPulseForEntranceStyle9();
    static TouchButtonFn GetStartGrowAndSlideFunc();
    static TouchButtonFn GetStartGrowThenPulseFunc();
    TouchButtonFn GetDrawEntriesAndPlayerMarkerFunc();
    static TouchButtonFn GetDrawEntriesGrowThenPulseForEntranceStyle5();
    static TouchButtonFn GetDrawEntriesBigGrowThenPulseFunc();
    static TouchButtonFn GetDrawEntriesGrowThenPulseFunc();
    static TouchButtonFn GetDrawEntriesShrinkInThenRockFunc();
    static TouchButtonFn GetNopHandlerFunc();
    static TouchButtonFn GetDrawEntriesAndNumberFunc();
    static TouchButtonFn GetDrawEntriesBobbingFunc();
    TouchButtonFn GetDrawEntriesAndPlayerEntriesFunc();
    static TouchButtonFn GetStartGrowThenPulseWithBurstForEntranceStyle6();
    static TouchButtonFn GetAdvanceShrinkInThenRockForEntranceStyle10();
    TouchButtonFn GetAdvanceProgressCycle2Func();
    static TouchButtonFn GetStartShrinkInThenRockForEntranceStyle7();
    static TouchButtonFn GetStartSlideFromRightAndProgressFunc();
    static TouchButtonFn GetAdvanceGrowThenPulseForEntranceStyle6();
    TouchButtonFn GetAdvanceProgressCycleFunc();
    static TouchButtonFn GetDrawEntriesGrowThenPulseForEntranceStyle8();
    TouchButtonFn GetDrawEntriesRockingFunc();
    static TouchButtonFn GetDrawEntriesGrowAndSpreadFunc();

    /* 00 */ TouchButtonFn mHandlerFunc;
    /* 08 */ TouchButtonFn mDrawFunc;
    /* 10 */ ColumnRowPos mPos;
    /* 14 */ s16 mFinalPosX;
    /* 16 */ s16 mFinalPosY;
    /* 18 */ s32 mPriority;
    /* 1c */ s32 mScreen;
    /* 20 */ s32 mKind;
    /* 24 */ s32 mProgress;
    /* 28 */ s32 mProgressEnd;
    /* 2c */ s16 mEntryCount;
    /* 2e */ s16 mPlayerEntryCounts[6];
    /* 3a */ s16 mAfterPlayerEntryCount;
    /* 3c */ s16 mTrailingEntryIndex;
    /* 3e */ s16 mEntranceStyle;
    /* 40 */ s16 mFirstTileSlot;
    /* 42 */ u8 mIsShown;
    /* 43 */ u8 mIsEnabled;
    /* 44 */ u8 mUsesTwoTileSlots;
    /* 45 */ u8 pad_45[0x3];
    /* 48 */ OamSourceEntry mEntries[32];
};

typedef struct FirstTileTable {
    /* 00 */ s32 mFirstTileBySlot[3];
} FirstTileTable;
extern const FirstTileTable gSlotFirstTiles;
extern TouchButtonFn gStyleAdvanceFuncs[16];
extern TouchButtonFn gStyleStartFuncs[16];
extern TouchButtonFn gStyleDrawFuncs[16];
extern OamSourceEntry *gKindEntryLists[];
extern const u8 *gKindChars[];
void DrawNumberUncapped(s32 drawX, s32 drawY, s32 value, s32 drawMode, s32 drawArg, s32 alignment, s32 glyphBase);
s32 GetMenuLevel(void);

extern void *gMultiEntryLists[];
extern TouchButton gButtons[6];

extern s32 gStartVelocityXFactor;

extern s32 gLaunchVelocityXPerPixel;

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
extern void *gUnreadFloaterStartArgument;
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
extern s32 gIsMicAnalysisActive;
extern MicState *gAnalysisMicState;
extern s8 *gMicReadPtr;
extern u8 gMicPeriodBuckets[4];

extern s32 gWasKindOneOrTwoPressed;

class Particle;
typedef void (Particle::*ParticleFn)();

class Particle {
public:
    Particle();
    ~Particle() {}
    void DrawFixedEntry();
    void DrawEntryByTimer();
    void DrawByKind();
    void AdvanceBetweenPoints();
    void AdvanceWithDragAndGravity();
    void AdvanceByKind();
    void Start(s32 kind, s16 frames, PlaneVector *position, PlaneVector *velocityOrStartPos,
               PlaneVector *gravityOrEndPos, void (*arrivalFunc)());

    static ParticleFn GetAdvanceBetweenPointsFunc();
    static ParticleFn GetDrawFixedEntryFunc();
    static ParticleFn GetDrawEntryByTimerFunc();
    static ParticleFn GetAdvanceWithDragAndGravityFunc();

    /* 00 */ void (*mArrivalFunc)();
    /* 04 */ PlaneVector mPos;
    /* 10 */ PlaneVector mVelocityOrStartPos;
    /* 1c */ PlaneVector mGravityOrEndPos;
    /* 28 */ u8 pad_28[0x2];
    /* 2a */ s16 mTimer;
    /* 2c */ s16 mTotalFrameCounts;
    /* 2e */ s16 mKind;
};
extern Particle gParticles[64];
extern ParticleFn gParticleAdvanceFuncs[2];
extern ParticleFn gParticleDrawFuncs[2];

extern const u8 gDrawingBgPalette[];

class Camera;
class PlaneVector;
extern Camera *gFirstCamera;
extern Camera *gSecondCamera;
extern Camera *gSceneSecondCamera;
void AddNumberPopup(s32 popupX, s32 popupY, s32 number);
void StartSoundWithPanFromFixedX(s32 soundId, s32 positionX);
BOOL TryStartJingleAndSetVolumeTargets(s32 jingleId, s32 musicVolumeTarget, s32 jingleVolumeTarget, s32 amount,
                                       s32 overrideCurrentJingle);
void StartMusicOrStopIfNegative(s32 musicId);
void AddOamEntriesWithScaleAndAngle(s32 listIndex, void *entries, s32 anchorColumn, s32 anchorRow, s32 upperField,
                                    s32 lowerField, s32 horizontalScale, s32 verticalScale, s32 angle,
                                    s32 overrideField);
void AddOamEntriesToSecondListEx(void *entries, s32 anchorColumn, s32 anchorRow, s32 upperField, s32 lowerField);
struct OamRecord;
void AddOamEntryWithMatrix(s32 listIndex, void *entries, s32 anchorColumn, s32 anchorRow, s32 upperField,
                           s32 lowerField, void *matrix);

void WriteQuaternionBetweenVectors(Quaternion *quat, Vector *firstVector, Vector *secondVector);
void WriteRotationMatrixAtOrigin(Quaternion *quat, MtxFx43 *matrix);

void StartSoundSeqWithPanFromX(s32 offsetTableIndex, s32 seqIndex, s32 fixedX);
void StartSound2(s32 soundId);
void *InitModelFileAndReturn(void *file, u32 fileId);
void *InitAnimationFileAndReturn(void *file, u32 fileId);
ReferenceCountedFile *SetFileIdGlobalAndReturnFile(ReferenceCountedFile *referenceCountedFile);
ReferenceCountedFile *SetFileIdGlobalAndReturnFile2(ReferenceCountedFile *referenceCountedFile);
NNSG3dResFileHeader *AcquireFileHeaderWithResSetup(ReferenceCountedFile *referenceCountedFile);
NNSG3dResFileHeader *AcquireFileHeader(ReferenceCountedFile *referenceCountedFile);

class ReferenceCountedFileById : public ReferenceCountedFile {
public:
    ReferenceCountedFileById(u32 fileId) {
        InitAnimationFileAndReturn(this, fileId);
    }
    ~ReferenceCountedFileById() {
        SetFileIdGlobalAndReturnFile2(this);
    }
};

#include "ov130/code_02123944_ov130.h"

extern ModelFile gFloaterModelFile;
extern AnimationFile gFloaterAnimationFile;
extern ModelFile gModelFile;
extern AnimationFile gJumpAnimationFile;
extern AnimationFile gAlternateJumpAnimationFile;
extern AnimationFile gRollJumpAnimationFile;
extern AnimationFile gWjmpAnimationFile;
extern AnimationFile gSdownAnimationFile;
extern AnimationFile gStruggleAnimationFile;

extern MtxFx44 gProjectionMatrix;
