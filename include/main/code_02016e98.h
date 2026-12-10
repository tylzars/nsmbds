#pragma once

#include "main/code_020148b4.h"
#include "types.h"
#include "code_02056c7c.h"
#include "main/code_0200a234.h"
#include "main/code_0200bed4.h"
struct NNSG2dFont;

class TextRenderer;

class Vector;

class TextPanel;

typedef void (TextPanel::*Unk02017768Fn)();

class TextPanel {
public:
    TextPanel();
    virtual ~TextPanel();
    void WriteSubOamSourceEntries(const TileRecord *a, s32 b, OamSourceEntry *c, u16 d, u16 e, u16 f);
    void ResetOamEntries();
    void AddCycleMainOamEntry();
    void AddCanvasSubOamEntrySet();
    void AddTwoCanvasMainOamEntrySets();
    void AddTwoCanvasSubOamEntrySets();
    void AddCycleAndCanvasMainOamEntries();
    void SetupMainCanvas(s32 *a, u32 b, u32 c);
    void StopCycle();
    void AdvanceCycle();
    void StartCycle();
    void SetupMainCanvasAtTileZero(s32 *a);
    void SetupSubCanvas(s32 *a, s32 b, s32 c);
    void SetupTwoMainCanvases(s32 a, s32 b, s32 c, s32 d);
    void SetupMainCanvasWrapper(s32 *a);
    void SetupTwoSubCanvases(u32 b, u32 c);
    void SetupMainCanvasWithArgument(s32 *a);
    void Reset();
    void Draw();
    void ReleaseMessages();
    void LoadMessages(s32 a);

    /* 04 */ void *mMessages;
// Called by Draw; every Setup method sets it and Reset clears it.
    /* 08 */ Unk02017768Fn mDrawFunc;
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
void UpdateSleepWhileStateThenForward(u32 a);
void AdvanceConnection(void);
void UpdateSoundRequest(void);
void WriteBgScrollThenBuildAndUploadOam(void);
void ResetOamBuffersWrapper(void);
