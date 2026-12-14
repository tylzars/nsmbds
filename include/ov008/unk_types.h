#pragma once

#include "types.h"
#include "ov000/unk_types.h"
#include "main/second_startup_screen.h"
#include "main/file_slot.h"
#include "main/code_020a0edc.h"
#include "main/code_02018fb8.h"
#include "main/code_02018b1c.h"

extern Vector gCameraTargetPos;

// ScaleWave: a scale factor of 0x1000 plus a sine of mWaveAngle times mAmplitude; mMode selects the timer length and
// the end test.
typedef struct ScaleWave {
    ScaleWave() {
        StartWave(0);
    }
    ~ScaleWave();
    void AdvanceWave();
    void StartWave(s32 mode);
    /* 00 */ s32 mScaleFactor;
    /* 04 */ s32 mAmplitude;
    /* 08 */ s32 mWaveAngle;
    /* 0c */ s32 mTimer;
    /* 10 */ s32 mDecayFrames;
    /* 14 */ s32 mMode;
} ScaleWave;
extern ScaleWave gScaleWave;

extern Vector gInitialPos;
extern Vector gEndKpjrPos;

#define SCRIPTED_CURSOR_STATE_FOLLOW_PATH 1
#define SCRIPTED_CURSOR_STATE_HIDE_TIMER 2
#define SCRIPTED_CURSOR_STATE_END_TIMER 3

class ScriptedCursor;
typedef void (ScriptedCursor::*ScriptedCursorFn)();

class ScriptedCursor : public WorldObject {
public:
    ScriptedCursor() {}
    virtual ~ScriptedCursor() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    void AdvanceState();
    void SetState(s32 newState);
    void AdvanceEndTimer();
    void EnterEndTimer();
    void AdvanceHideTimer();
    void EnterHideTimer();
    void AdvanceFollowPath();
    void EnterFollowPath();
    void AdvanceStartOnHandlersEnabled();
    void NopStateHandler();
    static ScriptedCursorFn AdvanceHideTimerFunc();
    static ScriptedCursorFn AdvanceFollowPathFunc();
    static ScriptedCursorFn EnterFollowPathFunc();
    static ScriptedCursorFn AdvanceEndTimerFunc();
    static ScriptedCursorFn EnterHideTimerFunc();
    static ScriptedCursorFn EnterEndTimerFunc();
    static ScriptedCursorFn NopStateHandlerFunc();
    static ScriptedCursorFn AdvanceStartOnHandlersEnabledFunc();

    /* 120 */ ModelRenderAnimation mCursorModel;
    /* 1c8 */ ModelRenderAnimation mPlayerCursorNsbmdAndMoveNsbca;
    /* 270 */ u8 *mScriptPairPtr;
    /* 274 */ Vector mNodePos;
    /* 284 */ void (ScriptedCursor::*mStateFunc)();
    /* 28c */ s32 mState;
    /* 290 */ s32 mEnterPending;
    /* 294 */ s32 mTimer;
    /* 298 */ s32 mIsAnimationReversed;
    /* 29c */ s32 mIsModelShown;
    /* 2a0 */ s32 mScriptIndex;
    /* 2a4 */ u32 mOnGroundObjectId;
    /* 2a8 */ s32 mRemainingDistance;
    /* 2ac */ s32 mPrevHeight;
    /* 2b0 */ u8 mIsInAir;
    /* 2b1 */ u8 mFilePairIndex;
    /* 2b2 */ u8 pad_2b2[0x2];
};

extern void (ScriptedCursor::*gScriptedCursorEnterFuncs[])();
extern void (ScriptedCursor::*gScriptedCursorStateFuncs[])();

class RoamingModel {
public:
    RoamingModel();
    virtual ~RoamingModel();
    void AdvanceAnimations();
    void DrawModelsWithTexPlttBase(MtxFx43 *drawMatrix, Vector *scale, Vector *roamingOffset);
    BOOL TryInitModelsAndAnimations(s32 kind);
    void StartAnimations(s32 animationIndex);

    /* 004 */ ModelRenderAnimation mBodyNsbmdAndNsbca;
    /* 0ac */ AnimationHolder mBodyNsbtp;
    /* 0d8 */ ModelRender mSecondNsbmd;
    /* 168 */ AnimationHolder mSecondNsbca;
    /* 194 */ s32 mKind;
};

class WorldSelectCamera : public CameraPose {
public:
    virtual ~WorldSelectCamera() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    void NopStateHandler();
    void NopEnterHandler();
    void SetState(s32 newState);
    void AdvanceState();

    /* 108 */ void (WorldSelectCamera::*mStateFunc)();
    /* 110 */ s32 mState;
    /* 114 */ s32 mEnterPending;
    /* 118 */ s32 mDistance;
    /* 11c */ s16 mPitchAngle;
    /* 11e */ u8 pad_11e[0x2];
};

#define WORLD_MAP_CAMERA_STATE_FOLLOW_SCROLL_TARGET 0

class WorldMapCamera : public CameraPose {
public:
    virtual ~WorldMapCamera() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    void AdvanceState();
    void SetState(s32 state);
    void AdvanceEaseToView();
    void EnterToggleViewState();
    void AdvanceFollowScrollTarget();
    void NopHandler();

    /* 108 */ void (WorldMapCamera::*mStateFunc)();
    /* 110 */ s32 mState;
    /* 114 */ s32 mEnterPending;
    /* 118 */ Vector mViewOffset;
    /* 128 */ Vector mLightDirection;
    /* 138 */ Vector mTargetPos;
    /* 148 */ s32 mViewIndex;
    /* 14c */ s32 mAngleDegrees;
    /* 150 */ s32 mTargetMinHorizontal;
    /* 154 */ s32 mTargetMaxHorizontal;
    /* 158 */ u8 pad_158[0xc];
    /* 164 */ s32 mEaseFrames;
};

extern void (WorldMapCamera::*gWorldMapCameraStateEnterFuncs[])();
extern void (WorldMapCamera::*gWorldMapCameraStateAdvanceFuncs[])();

class FixedOrthographicCamera : public CameraPose {
public:
    virtual ~FixedOrthographicCamera() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    Vector VectorWrapper(s32 valueX, s32 valueY, s32 valueZ);
    void SetOrthoProjection(s32 top, s32 bottom, s32 left, s32 right);
    void AdvanceState();
    void SetState(s32 stateIndex);
    void AdvanceOrthoView();
    void NopStateHandler();

    /* 108 */ void (FixedOrthographicCamera::*mStateFunc)();
    /* 110 */ Vector mUnk_110;
    /* 120 */ s32 mState;
    /* 124 */ s32 mEnterPending;
    /* 128 */ u8 pad_128[0x10];
};

extern void (FixedOrthographicCamera::*gFixedOrthographicCameraStateFuncs[])();
extern void (FixedOrthographicCamera::*gFixedOrthographicCameraEnterFuncs[])();

class SaveSlotScene : public ScreenTransitionProcess {
public:
    SaveSlotScene() {}
    virtual ~SaveSlotScene() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();

    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mSelectedIndex;
};

class WorldSelectScene : public ScreenTransitionProcess {
public:
    WorldSelectScene() {}
    virtual ~WorldSelectScene() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();

    /* 64 */ u8 pad_64[0x4];
};

#define WORLD_SELECT_RING_STATE_SELECTION 0
#define WORLD_SELECT_RING_STATE_SLIDE_OFFSET_AND_SELECTED_INDEX 1

class WorldSelectRing : public WorldObject {
public:
    virtual ~WorldSelectRing() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual BOOL TryCreateModelsOrLocateTexture();
    void AdvanceState();
    void SetState(s32 stateNumber);
    void AdvanceSlideOffsetAndSelectedIndex();
    void EnterSlideOffsetAndSelectedIndex();
    void AdvanceSelection();
    void NopEnterSelection();

    /* 120 */ ModelRender mWorldNsbmd[8];
    /* 5a0 */ void (WorldSelectRing::*mStateFunc)();
    /* 5a8 */ s32 mStateNumber;
    /* 5ac */ s32 mEnterPending;
    /* 5b0 */ s32 mTimer;
    /* 5b4 */ s32 mRadius;
    /* 5b8 */ s16 mAngle;
    /* 5ba */ u8 mIsSlideReversed;
    /* 5bb */ u8 mSelectedIndex;
};

extern s32 gTextureCount;

#define MENU_SUB_STATE_SELECTION_SCREEN 2
#define MENU_SUB_STATE_CHOICE_THEN_REQUEST_SCENE 3
#define MENU_SUB_STATE_UNTIL_CONFIRMED 4

extern u8 gMenuSubState;

extern u8 gIsSaveChoiceEntered;

extern u8 gIsEnterPending;

extern u8 gIsChoicePanelStarted;

extern u8 gIsMapPaused;

extern u8 gIsCharacterModelDrawn;

extern u8 gIsWorldMapTimerExpired;

extern u8 gWorldFirstNodesLowSetMask;

extern u8 gIsScrolling;

#define WINDOW_DRAW_MODE_CHOICE_EDGES 2
#define WINDOW_DRAW_MODE_LINES_AND_OPTIONS_ONLY 3
#define WINDOW_DRAW_MODE_SHIFTED_ENTRY_LINES_AND_OPTIONS 4

extern u8 gWindowDrawMode;

extern u8 gIsRequirementMet;

extern u8 gDisplayedValueDrawMode;

extern u8 gSelectedChoiceIndex;

extern u8 gUnreadRoamingKind;

extern u8 gIsTargetFromCameraHorizontal;

extern u8 gBuildingIndex;

extern s32 gCanvasMessageIndex;

extern s32 gTargetWorldIndex;

extern s32 gIsMapHandlersEnabled;

// ButtonCombo: counts steps of a table of eight getters; at the eighth step it flips one global flag.
class ButtonCombo {
public:
    ButtonCombo() {
        ClearMatchedCount();
    }
    ~ButtonCombo();
    void ClearMatchedCount();
    BOOL AdvanceMatch();
    /* 00 */ u32 mMatchedCount;
};
extern ButtonCombo gButtonCombo;

extern s32 gWorldMapFlags;

extern s32 gViewOffsetZScale;

extern s32 gCameraShakeAmount;

extern s32 gState;

extern s32 gCurrentPathCount;

typedef struct WorldMapNodeRevealPosition {
    /* 00 */ u8 mRevealPathIndices[2][4];
    /* 08 */ u16 mRevealFocusNodeIndices[2];
    /* 0c */ s32 mPosX;
    /* 10 */ s32 mPosY;
    /* 14 */ s32 mPosZ;
} WorldMapNodeRevealPosition;
extern WorldMapNodeRevealPosition *gCurrentNodePositionsAndReveals;

extern u8 (*gCurrentRoamingEntries)[2];

extern s32 gDisplayedValueScale;

extern s32 gIsWorldTouchEnabled;

extern s32 gCurrentNodeCount;

extern s32 gCurrentFlags;

extern u16 gTexPlttBase;

extern u8 gFlyOffStage;

extern u8 gIsSubBlendFadeRequested;

extern s32 gScaledFramesPerLine;

extern s32 gPrevLineFrameSum;

extern s32 gAddedLineCount;

extern u8 gSelectedOptionIndex;

#define CHOICE_PANEL_STATE_FADE_IN_UNTIL_TIMER 4
#define CHOICE_PANEL_STATE_OPTIONS_STARTED_WITH_FIRST_SELECTED 5
#define CHOICE_PANEL_STATE_OPTIONS_STARTED_WITH_SECOND_SELECTED 6
#define CHOICE_PANEL_STATE_LINES_UNTIL_TIMER_WRITE_SLOT 7
#define CHOICE_PANEL_STATE_LINES_UNTIL_TIMER_AND_PRESS 8
#define CHOICE_PANEL_STATE_FADE_OUT_REQUESTED 9

extern u8 gChoicePanelState;

extern s32 gTextureFrameCount;

#define WORLD_MAP_PATH_BIT_ZERO_ALPHA 1
#define WORLD_MAP_PATH_BIT_COUNT_GATED 2
#define WORLD_MAP_PATH_BIT_FREEZES_ANIMATION 4

typedef struct WorldMapPath {
    /* 00 */ u8 mAnimationIndex;
    /* 01 */ u8 mRequiredCount;
    /* 02 */ u8 mBits;
    /* 03 */ u8 pad_03;
} WorldMapPath;
extern WorldMapPath *gCurrentPaths;

extern s32 gClampedCameraHorizontal;

extern s32 gWindowScale;

extern s32 gCameraHorizontal;

struct LoadedFile;
extern LoadedFile *gWorldMapMessageFile;

typedef struct WorldMapNodePosition {
    /* 00 */ s32 mNodeIndex;
    /* 04 */ s32 mPosX;
    /* 08 */ s32 mPosY;
    /* 0c */ s32 mPosZ;
} WorldMapNodePosition;
extern WorldMapNodePosition *gCurrentKinokoPositions;

typedef struct WorldMapPathPosition {
    /* 00 */ s32 mPathIndex;
    /* 04 */ s32 mPosX;
    /* 08 */ s32 mPosY;
    /* 0c */ s32 mPosZ;
} WorldMapPathPosition;
extern WorldMapPathPosition *gCurrentDragonPositions;

#define WORLD_MAP_NODE_EXIT_LIST_END 0xff

#define WORLD_MAP_EXIT_BIT_NOT_RANDOM_CHOICE 0x10
#define WORLD_MAP_EXIT_BIT_CURSOR_REVERSED 0x40

typedef struct WorldMapNodeExit {
    BOOL IsExitAndPathBitsMatching();
    BOOL IsDestinationNodeBitsMatching();
    /* 00 */ u8 mDestinationNodeIndex;
    /* 01 */ u8 mPathIndex;
    /* 02 */ u16 mExitBits;
} WorldMapNodeExit;

extern u8 **gCurrentScriptPairs;

#define WORLD_MAP_NODE_BIT_HAS_COURSE_BITS 1
#define WORLD_MAP_NODE_BIT_FIRST_SCRIPT 2
#define WORLD_MAP_NODE_BIT_SECOND_SCRIPT 4
#define WORLD_MAP_NODE_BIT_DRAWS_MAP_POINT 8
#define WORLD_MAP_NODE_BIT_NEXT_WORLD_TRAVEL 0x10
#define WORLD_MAP_NODE_BIT_THIRD_SCRIPT 0x20
#define WORLD_MAP_NODE_BIT_FOURTH_SCRIPT 0x40
#define WORLD_MAP_NODE_BITS_ANY_SCRIPT 0x66
#define WORLD_MAP_NODE_BIT_SETS_BRIDGE_STATE 0x80
#define WORLD_MAP_NODE_BIT_COUNTS_OPEN_EXITS 0x100
// Values of WorldMapNode.mKind for which the world map files select a tower or a castle building by building index.
#define WORLD_MAP_NODE_KIND_TOWER_FIRST_BUILDING 13
#define WORLD_MAP_NODE_KIND_CASTLE_FIRST_BUILDING 14
#define WORLD_MAP_NODE_KIND_TOWER_SECOND_BUILDING 21
#define WORLD_MAP_NODE_KIND_CASTLE_SECOND_BUILDING 22

// Value of WorldMapNode.mKind whose entries have the 0x80 flag bit counted by CountFirstHighBitsAndCombineFlags to
// decide SLOT_SAVE_PROGRESS_FLAG_FIRST_KIND_HIGH_SET.
#define WORLD_MAP_NODE_KIND_FIRST_KIND_HIGH_SET_GROUP 0x10
// Value of WorldMapNode.mKind of a kinoko position node whose kinoko flags are set only once
// SLOT_SAVE_PROGRESS_FLAG_CHOICE_PANEL_STARTED is set.
#define WORLD_MAP_NODE_KIND_CHOICE_PANEL_GATED_KINOKO 23
typedef struct WorldMapNode {
    /* 00 */ WorldMapNodeExit *mRecords;
    /* 04 */ u16 mFlatItemIndex;
    /* 06 */ u8 mCameraNodeIndex;
    /* 07 */ u8 mKind;
    /* 08 */ u16 mBits;
    /* 0a */ u8 pad_0a[2];
} WorldMapNode;
extern WorldMapNode *gCurrentNodes;

extern s32 gFadeFrames;

extern s32 gStateTimer;

#define SUB_SCREEN_STATE_UNTIL_LINES_AT_HOME 2
#define SUB_SCREEN_STATE_UNTIL_TIMER_START_FLY_OFF 3
#define SUB_SCREEN_STATE_LINES_FLY_OFF 4
#define SUB_SCREEN_STATE_UNTIL_TIMER_NEXT_GROUP 5
#define SUB_SCREEN_STATE_UNTIL_BLEND_FADE_REQUEST 6
#define SUB_SCREEN_STATE_BLEND_FADE_UNTIL_FRAMES 7
#define SUB_SCREEN_STATE_AFTER_BLEND_FADE 8

extern s32 gSubScreenState;

extern s32 gLineEntryCount;

extern s32 gGlyphCount;

extern s32 gGroupIndex;

extern s32 gGroupCount;

extern s32 gChoicePanelTimer;

extern void *gMessageFileBlock;

extern s32 gQueuedUploadCount;
