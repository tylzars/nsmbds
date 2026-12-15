#pragma once

#include "main/code_020148b4.h"
#include "types.h"
#include "code_02056c7c.h"
#include "main/file_slot.h"
#include "main/sub_oam_entries.h"
struct NNSG2dFont;

class TextRenderer;

class Vector;

class TextPanel;

typedef void (TextPanel::*TextPanelFn)();

class TextPanel {
public:
    TextPanel();
    virtual ~TextPanel();
    void WriteSubOamSourceEntries(const TileRecord *tileRecords, s32 recordCount, OamSourceEntry *entries, u16 tileBase,
                                  u16 lhValue, u16 phValue);
    void ResetOamEntries();
    void AddCycleMainOamEntry();
    void AddCanvasSubOamEntrySet();
    void AddTwoCanvasMainOamEntrySets();
    void AddTwoCanvasSubOamEntrySets();
    void AddCycleAndCanvasMainOamEntries();
    void SetupMainCanvas(s32 *entryIndexPtr, u32 baseTile, u32 lhValue);
    void StopCycle();
    void AdvanceCycle();
    void StartCycle();
    void SetupMainCanvasAtTileZero(s32 *entryIndexPtr);
    void SetupSubCanvas(s32 *entryIndexPtr, s32 firstPositionX, s32 firstPositionY);
    void SetupTwoMainCanvases(s32 firstPositionX, s32 firstPositionY, s32 secondPositionX, s32 secondPositionY);
    void SetupMainCanvasWrapper(s32 *entryIndexPtr);
    void SetupTwoSubCanvases(u32 isSelectedOpponentKindZero, u32 useAlternatePalette);
    void SetupMainCanvasWithArgument(s32 *entryIndexPtr);
    void Reset();
    void Draw();
    void ReleaseMessages();
    void LoadMessages(s32 messageFileIndex);

    /* 04 */ void *mMessages;
// Called by Draw; every Setup method sets it and Reset clears it.
    /* 08 */ TextPanelFn mDrawFunc;
    /* 10 */ OamSourceEntry mOamEntries[16];
    /* 90 */ OamSourceEntry mCycleOamEntry;
    // The position of the first entry set in AddCanvasSubOamEntrySet, AddTwoCanvasSubOamEntrySets (plus a constant) and
    // AddTwoCanvasMainOamEntrySets.
    /* 98 */ s32 mFirstPositionX;
    /* 9c */ s32 mFirstPositionY;
    // The same use as the first pair, for the second entry set.
    /* a0 */ s32 mSecondPositionX;
    /* a4 */ s32 mSecondPositionY;
    /* a8 */ s32 mCycleFrames;
    /* ac */ s32 mCycleFrameIndex;
};

extern TextPanel *gMessageScreenPanel;
extern const u32 gMessageFileIds[5];
extern const OamSourceEntry gEmptyOamSourceEntry;
extern const TileRecord gMainCanvasTileRecords[12];

extern s32 (*gAfterIrqWaitHook)(void);

extern "C" {}

void LoadFont(NNSG2dFont *font, u32 fileId);
void LoadFontWrapper(NNSG2dFont *font, u32 fileId);
u32 GetMessageFileId(u32 messageFileIndex);
u8 ComputeFirstLineRow(s32 areaHeight, s32 lineCount, s32 lineSpacing);
s32 UpdateMessageScreen(void);
void RunFirstTwoMessageFrames(void);
void SetupMessageScreen(void);
void RunMessageScreen(void);
void RunMessageScreenWithLcdAndSound(void);
void EnableLcdPowerAndRestoreBacklight(void);
void ClearSleepStateDelayedUpdateLoop(void);
void UpdateSleepWhileStateThenForward(u32 forwardedArgument);
void AdvanceConnection(void);
void UpdateSoundRequest(void);
void WriteBgScrollThenBuildAndUploadOam(void);
void ResetOamBuffersWrapper(void);
