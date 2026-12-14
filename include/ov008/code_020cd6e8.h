#pragma once

#include "types.h"
#include "main/code_02022a50.h"
#include "main/code_02003bf8.h"
#include "main/second_startup_screen.h"
#include "main/code_020030d8.h"
#include "main/file_slot.h"
#include "fixed12.h"

class Process;

struct ButtonComboStep;
struct WorldPair;

class TextRenderCanvas;
struct WorldMapPath;
struct WorldMapNodePosition;
struct WorldMapPathPosition;
struct WorldMapNodeRevealPosition;
struct WorldMapNode;
struct WorldMapNodeExit;
class ChoicePanel;
class WorldSelectRing;

typedef struct WorldMapTables {
    /* 00 */ WorldMapNode *mNodes;
    /* 04 */ WorldMapPath *mPaths;
    /* 08 */ u8 (*mRoamingEntries)[2];
    /* 0c */ WorldMapNodeRevealPosition *mNodePositionsAndReveals;
    /* 10 */ WorldMapPathPosition *mDragonPositions;
    /* 14 */ WorldMapNodePosition *mBuildingPositions;
    /* 18 */ WorldMapNodePosition *mKinokoPositions;
    /* 1c */ u8 **mScriptPairs;
    /* 20 */ u16 mNodeCount;
    /* 22 */ u16 mPathCount;
    /* 24 */ u16 mFlags;
    /* 26 */ u8 pad_26[2];
} WorldMapTables;
extern WorldMapTables gWorldMapTables[];

typedef struct RoamingOffset {
    /* 00 */ s32 mX;
    /* 04 */ s32 mY;
    /* 08 */ s32 mZ;
} RoamingOffset;
extern const RoamingOffset gRoamingOffsets[];

typedef struct LightDirection {
    /* 00 */ s32 mX;
    /* 04 */ s32 mY;
    /* 08 */ s32 mZ;
} LightDirection;
extern LightDirection gLightDirections[];

typedef struct TargetHorizontalLimit {
    /* 00 */ s32 mTargetMinHorizontal;
    /* 04 */ s32 mTargetMaxHorizontal;
} TargetHorizontalLimit;
extern TargetHorizontalLimit gTargetHorizontalLimits[];

typedef struct ViewTableEntry {
    /* 00 */ s32 mViewOffsetY;
    /* 04 */ s32 mViewOffsetZ;
    /* 08 */ s32 mViewOffsetX;
    /* 0c */ s32 mAngleDegrees;
} ViewTableEntry;
extern ViewTableEntry gViewTable[][2];

extern const s32 gRoamingExtraAmplitudes[];
extern u32 gWorldMapSeqIds[];
extern u8 gMenuEntryIndices[][2];
extern s32 gMessageIndexBySubStateAndPanel[][2];
extern s32 gWorldFileIds[][16];
extern s32 gFlatItemIndexByEntryFlag[];
extern ChoicePanel gWorldMapChoicePanel;
extern const s32 gDigitEntryIndices[2];
extern const u32 gSubBg3ScreenFileIds[5];
extern const s32 gEntryOffsetYByStep[7];
extern const u32 gFogTable[8];
extern const u32 gProgressFlagMasks[9];
extern const s16 gEntryOffsetYByFrame[22];
extern const ButtonComboStep gButtonComboSteps[8];
extern s8 gTouchedWorldIndex;
extern u8 gMaxSelectedIndexByPanel[4];
extern s32 gOamEntryPosByCourseBit[3];
extern void *gStoredPowerSourceEntries[6];
extern void *gWorldMapOamEntries[24];
extern WorldPair gWorldPairs[9];

#define WORLD_MAP_SCENE_MENU_STEP_GROW_WINDOW 0
#define WORLD_MAP_SCENE_MENU_STEP_RUN_SUB_STATE 1
#define WORLD_MAP_SCENE_MENU_STEP_START_CLOSE 2
#define WORLD_MAP_SCENE_MENU_STEP_SHRINK_WINDOW 3

#define WORLD_MAP_SCENE_MENU_SAVE_STEP_SELECT_ANSWER 0
#define WORLD_MAP_SCENE_MENU_SAVE_STEP_UNTIL_WRITE_TIMER 1
#define WORLD_MAP_SCENE_MENU_SAVE_STEP_UNTIL_CONFIRMED 2

#define WORLD_MAP_SCENE_SAVE_CHOICE_STEP_GROW_WINDOW 0
#define WORLD_MAP_SCENE_SAVE_CHOICE_STEP_SELECT_ANSWER 1
#define WORLD_MAP_SCENE_SAVE_CHOICE_STEP_UNTIL_WRITE_TIMER 2
#define WORLD_MAP_SCENE_SAVE_CHOICE_STEP_UNTIL_CONFIRMED 3
#define WORLD_MAP_SCENE_SAVE_CHOICE_STEP_SHRINK_WINDOW 4

class WorldMapScene;
typedef void (WorldMapScene::*WorldMapSceneFn)();

// WorldMapScene: the process of the world map screen; it creates the camera, the map object and the node marker process
// and runs one of five state handlers chosen by gState.
class WorldMapScene : public ScreenTransitionProcess {
public:
    WorldMapScene() {}
    virtual ~WorldMapScene() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual void ProcessExecuteResult(s32 executeResult);
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    void NopStateHandler();
    void AdvanceSaveChoiceState();
    void AdvanceMenuState();
    void AdvanceMapState();
    void AdvanceInitialState();
    void UploadShowBgsStartShrinkWrapper();
    void AdvanceSelectionInputWrapper();
    void AdvanceRowOffsetsOrScrollShrink();
    void InitSelectionRowsWrapper();
    void AdvanceBySelectionScreenState();
    void RecordTouchedEntry();
    void DrawSelectionRowsWrapper();
    void DrawEntries();
    BOOL AdvanceButtonCombo();
    void ClearMatchedCountWrapper();
    void AdvanceSelectionState();
    void DrawSelectionState();
    static const WorldMapSceneFn &GetAdvanceSaveChoiceStateFunc();
    static const WorldMapSceneFn &GetNopStateHandlerFunc();
    static const WorldMapSceneFn &GetAdvanceMenuStateFunc();
    const WorldMapSceneFn &GetUploadShowBgsStartShrinkWrapperFunc();
    const WorldMapSceneFn &GetDrawSelectionRowsWrapperForDrawSelectionState7Func();
    const WorldMapSceneFn &GetDrawEntriesForDrawSelectionState1Func();
    const WorldMapSceneFn &GetDrawSelectionRowsWrapperForDrawSelectionState2Func();
    const WorldMapSceneFn &GetAdvanceBySelectionScreenStateForAdvanceSelectionState8Func();
    const WorldMapSceneFn &GetDrawEntriesForDrawSelectionState0Func();
    const WorldMapSceneFn &GetAdvanceRowOffsetsOrScrollShrinkForAdvanceSelectionState10Func();
    const WorldMapSceneFn &GetRecordTouchedEntryFunc();
    const WorldMapSceneFn &GetDrawSelectionRowsWrapperForDrawSelectionState4Func();
    const WorldMapSceneFn &GetDrawEntriesForDrawSelectionState9Func();
    const WorldMapSceneFn &GetDrawEntriesForDrawSelectionState10Func();
    const WorldMapSceneFn &GetAdvanceBySelectionScreenStateForAdvanceSelectionState1Func();
    const WorldMapSceneFn &GetDrawSelectionRowsWrapperForDrawSelectionState3Func();
    const WorldMapSceneFn &GetAdvanceBySelectionScreenStateForAdvanceSelectionState5Func();
    const WorldMapSceneFn &GetAdvanceBySelectionScreenStateForAdvanceSelectionState7Func();
    const WorldMapSceneFn &GetInitSelectionRowsWrapperFunc();
    const WorldMapSceneFn &GetAdvanceSelectionInputWrapperFunc();
    static const WorldMapSceneFn &GetAdvanceMapStateFunc();
    const WorldMapSceneFn &GetAdvanceRowOffsetsOrScrollShrinkForAdvanceSelectionState3Func();
    const WorldMapSceneFn &GetDrawSelectionRowsWrapperForDrawSelectionState6Func();
    const WorldMapSceneFn &GetDrawSelectionRowsWrapperForDrawSelectionState8Func();
    const WorldMapSceneFn &GetAdvanceBySelectionScreenStateForAdvanceSelectionState6Func();
    static const WorldMapSceneFn &GetAdvanceInitialStateFunc();
    const WorldMapSceneFn &GetDrawSelectionRowsWrapperForDrawSelectionState5Func();

    /* 064 */ EmitterManagerHolder mEmitterManagers;
    /* 858 */ PlaneVector mDrawScale;
    /* 864 */ s32 mClosePending;
    /* 868 */ s32 mSaveWriteTimer;
    /* 86c */ s32 mDisplayedValue;
    /* 870 */ s32 mDecrementTimer;
    /* 874 */ s32 mUnk_874;
    /* 878 */ u8 pad_878[0x2];
    /* 87a */ u16 mScaleAngle;
    /* 87c */ u8 mSelectedIndex;
    /* 87d */ u8 mMaxSelectedIndex;
    /* 87e */ u8 mIsWindowVisible;
    /* 87f */ u8 mSaveStep;
    /* 880 */ u8 mMenuStep;
    /* 881 */ u8 pad_881[0x1];
    /* 882 */ u16 mDrawFrames;
    /* 884 */ LayoutEntry *mEntries;
};

extern void (WorldMapScene::*gStateHandlerTable[])();

Process *CreateWorldSelectRing(void);
u8 GetPathBits(s32 worldIndex, s32 pathIndex, u32 mask);
u16 GetEntryBits(s32 worldIndex, s32 entryIndex, u32 mask);
u16 GetWorldNodeCount(s32 worldIndex);
WorldMapNodeExit *GetEntryRecords(s32 worldIndex, s32 entryIndex);
BOOL IsAnyFlaggedEntryHighBitSet(s32 worldIndex);
void StopSeqAndRequestScene(u32 sceneNumber, u32 sceneValue);
void DrawLinesAndOptionsByMode(s32 drawMode, s32 selectedIndex);
void CreateCanvasForSubState(void);
TextRenderCanvas *CreateWorldMapCanvasIfLayoutChanged(s32 messageIndex, s32 useOptionsLayout, void *messageFile);
u8 GetMenuEntryIndex(s32 entryIndex);
void CombineWorldFlagBitsThrough(u32 lastWorldIndex);
u32 CountSecondHighBitsAndCombineFlags(void);
u32 CountFirstHighBitsAndCombineFlags(void);
u32 ComputeSecondTotalAndCombineFlags(void);
u32 CountFirstLowBitsAndCombineFlags(void);
void RefreshEntryTotalsAndFlags(void);
s32 GetRoamingExtraAmplitude(s32 index);
Vector GetRoamingOffset(s32 rowIndex);
s32 GetWorldSeqId(s32 worldIndex);
s32 GetLightDirectionZ(s32 worldIndex);
s32 GetLightDirectionY(s32 worldIndex);
s32 GetLightDirectionX(s32 worldIndex);
s32 GetTargetMaxHorizontal(s32 worldIndex);
s32 GetTargetMinHorizontal(s32 worldIndex);
s32 GetAngleDegrees(s32 worldIndex, s32 viewIndex);
s32 GetViewOffsetX(s32 worldIndex, s32 viewIndex);
s32 GetViewOffsetZ(s32 worldIndex, s32 viewIndex);
s32 GetViewOffsetY(s32 worldIndex, s32 viewIndex);
s32 GetWorldFileId(s32 worldIndex, s32 columnIndex);
void CombineWorldFlagBitAndRequestScene(void);
s32 ComputeNextWorldIndex(s32 worldIndex);
void EnterSaveChoiceState(void);
void EnterMapMenuState(void);
