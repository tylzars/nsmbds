#pragma once

#include "types.h"
#include "main/code_0200b8c8.h"
#include "main/code_02012638.h"
#include "main/code_02016e98.h"
#include "main/second_startup_screen.h"
#include "main/textured_strip.h"
#include "ov009/unk_types.h"

struct TouchRectTable {
    /* 00 */ TouchRect mRects[2];
};

struct TitleMenuOffsetEntry {
    /* 00 */ s32 mOffsetX;
    /* 04 */ s32 mOffsetY;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mOffsetSpeedPerCall;
};

class TitleMenu;
typedef void (TitleMenu::*TitleMenuFn)();

#define TITLE_MENU_STATE_SLOT_LIST 1
#define TITLE_MENU_STATE_SLOT_PAIR 2
#define TITLE_MENU_STATE_SINGLE_SLOT 3
#define TITLE_MENU_STATE_BUTTON_ROWS 4
#define TITLE_MENU_SLOT_LIST_SELECTED_FIRST_EXTRA_BUTTON 3
#define TITLE_MENU_SLOT_LIST_SELECTED_SECOND_EXTRA_BUTTON 4
#define TITLE_MENU_ENTRY_INDEX_BACK_BUTTON 6
#define TITLE_MENU_ENTRY_INDEX_FIRST_BUTTON 7
#define TITLE_MENU_ENTRY_INDEX_SECOND_BUTTON 8
#define TITLE_MENU_SINGLE_SLOT_ENTRY_INDEX_BACK_BUTTON 3
#define TITLE_MENU_SINGLE_SLOT_ENTRY_INDEX_FIRST_BUTTON 4
#define TITLE_MENU_SINGLE_SLOT_ENTRY_INDEX_SECOND_BUTTON 5

class TitleMenu : public ScreenTransitionProcess {
public:
    TitleMenu();
    virtual ~TitleMenu();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    void AdvanceSlotListSlideIn();
    void LoadMenuSelectSubScreenFiles();
    void AdvanceSlotList();
    void AdvanceMenuSlideOutAndOpenEntry();
    void AdvanceMenuHold();
    void AdvanceMenuEntryOffsetShrink();
    void AdvanceMenuEntryOffsetGrow();
    void AdvanceMenuSelectionInput();
    void AdvanceMenuSlideInAfterKeysUp();
    void ResetMenu();
    void AdvanceMenu();
    void LoadMenuTitleSubScreenFiles();
    void DrawButtonRows();
    void DrawSingleSlot();
    void DrawSlotPair();
    void DrawSlotList();
    void DrawMenu();
    void AdvanceButtonRowsSlideOutToMenu();
    void AdvanceButtonRowsHold();
    void AdvanceButtonRowsOffsetShrink();
    void AdvanceButtonRowsOffsetGrow();
    void AdvanceButtonRowsSelectionInput();
    void AdvanceButtonRowsSlideIn();
    void ResetButtonRows();
    void AdvanceButtonRows();
    void AdvanceSingleSlotInputSlideIn();
    void AdvanceSingleSlotSlideOutToInput();
    void AdvanceSingleSlotChoiceSlideIn();
    void AdvanceSingleSlotSlideOutToChoice();
    void AdvanceSingleSlotSlideOutToSlotList();
    void AdvanceSingleSlotBranchOnEntry();
    void AdvanceSingleSlotEntryOffsetShrink();
    void AdvanceSingleSlotEntryOffsetGrow();
    void AdvanceSingleSlotSlideThenSlotList();
    void AdvanceSingleSlotEraseAfterTimer();
    void AdvanceSingleSlotSlideAndSound();
    void SetSingleSlotEntryOffset(s32 entryOffset);
    void DeclineSingleSlotChoice();
    void AcceptSingleSlotChoice();
    void AdvanceSingleSlotChoiceInput();
    void CancelSingleSlot();
    void ConfirmSingleSlot();
    void AdvanceSingleSlotSelectionInput();
    void AdvanceSingleSlotSlideIn();
    void ResetSingleSlot();
    void AdvanceSingleSlot();
    void AdvanceSlotPairDeclineSlideOut();
    void AdvanceSlotPairAcceptSlideOut();
    void AdvanceSlotPairSecondSlideOut();
    void AdvanceSlotPairCancelSecondSlideOut();
    void AdvanceSlotPairCancelFirstSlideOut();
    void AdvanceSlotPairBranchOnEntry();
    void AdvanceSlotPairEntryOffsetShrink();
    void AdvanceSlotPairEntryOffsetGrow();
    void SetSlotPairEntryOffset(s32 entryOffset);
    void AdvanceSlotPairSlideOutToSlotList();
    void AdvanceSlotPairSlideThenSlotList();
    void AdvanceSlotPairCopyAfterTimer();
    void AdvanceSlotPairIndicatorSlideIn();
    void DeclineSlotPairChoice();
    void AcceptSlotPairChoice();
    void AdvanceSlotPairChoiceInput();
    void AdvanceSlotPairChoiceSlideIn();
    void CancelSlotPairSecond();
    void ConfirmSlotPairSecond();
    void AdvanceSlotPairDeclineSlideIn();
    void AdvanceSlotPairSecondSelectionInput();
    void AdvanceSlotPairSecondSlideIn();
    void AdvanceSlotPairFirstSlideOut();
    void CancelSlotPairFirst();
    void ConfirmSlotPairFirst();
    void AdvanceSlotPairFirstSelectionInput();
    void AdvanceSlotPairSlideIn();
    void ResetSlotPair();
    void AdvanceSlotPair();
    void AdvanceSlotListSlideOutToExtra();
    void AdvanceSlotListSlideOutToMenu();
    void AdvanceSlotListOpenSelected();
    void AdvanceSlotListEntryOffsetShrink();
    void AdvanceSlotListEntryOffsetGrow();
    void SetSlotListEntryOffset(s32 entryOffset);
    void AdvanceSlotListSelectionInput();
    void ResetSlotList();
    BOOL IsAnySlotInUse();
    BOOL IsTouchInRect();
    void ClearRecordArrays();
    void RefreshSlotInfos();
    void StartStepTimerAndInputSound(s32 stepBefore, s32 stepCompared, s32 selectedBefore, u8 selectedNow,
                                     s8 timerStart);
    u8 ComputeChoiceButtonImage(s32 choiceIndex);
    u8 ComputeSecondExtraButtonImage();
    u8 ComputeFirstExtraButtonImage();
    u8 ComputeSlotPanelImage(s32 panelIndex);
    void DrawHeader(u8 headerImage);
    void DrawBackButton();
    void DrawSlotPanel(s32 panelIndex, u8 panelImage);
    TitleMenuFn GetAdvanceMenuSlideInAfterKeysUp();
    TitleMenuFn GetAdvanceSlotPairChoiceInput();
    TitleMenuFn GetDrawSlotList();
    TitleMenuFn GetAdvanceSlotPairSecondSelectionInput();
    TitleMenuFn GetAdvanceSlotPair();
    TitleMenuFn GetResetMenu();
    TitleMenuFn GetAdvanceSlotListSelectionInput();
    TitleMenuFn GetAdvanceSlotListEntryOffsetGrow();
    TitleMenuFn GetAdvanceSlotListEntryOffsetShrink();
    TitleMenuFn GetAdvanceSlotListOpenSelected();
    TitleMenuFn GetAdvanceSlotListSlideOutToMenu();
    TitleMenuFn GetAdvanceSlotListSlideOutToExtra();
    TitleMenuFn GetResetSlotPair();
    TitleMenuFn GetAdvanceSlotPairFirstSlideOut();
    TitleMenuFn GetAdvanceSlotPairSecondSlideIn();
    TitleMenuFn GetDrawSlotPair();
    TitleMenuFn GetAdvanceSlotPairDeclineSlideIn();
    TitleMenuFn GetAdvanceSlotPairFirstSelectionInput();
    TitleMenuFn GetAdvanceSlotPairSlideThenSlotList();
    TitleMenuFn GetAdvanceSlotPairSlideIn();
    TitleMenuFn GetAdvanceSlotPairBranchOnEntry();
    TitleMenuFn GetAdvanceSlotPairEntryOffsetShrink();
    TitleMenuFn GetAdvanceSlotPairAcceptSlideOut();
    TitleMenuFn GetAdvanceSlotPairSecondSlideOut();
    TitleMenuFn GetAdvanceSingleSlotSelectionInput();
    TitleMenuFn GetAdvanceSingleSlotEntryOffsetGrow();
    TitleMenuFn GetAdvanceSingleSlotEntryOffsetShrink();
    TitleMenuFn GetAdvanceSingleSlotBranchOnEntry();
    TitleMenuFn GetAdvanceSingleSlotSlideOutToSlotList();
    TitleMenuFn GetAdvanceSingleSlotSlideOutToChoice();
    TitleMenuFn GetAdvanceSingleSlotInputSlideIn();
    TitleMenuFn GetAdvanceSingleSlotChoiceInput();
    TitleMenuFn GetAdvanceSingleSlotEraseAfterTimer();
    TitleMenuFn GetAdvanceSingleSlotSlideThenSlotList();
    TitleMenuFn GetAdvanceButtonRowsOffsetShrink();
    TitleMenuFn GetAdvanceButtonRowsHold();
    TitleMenuFn GetAdvanceButtonRowsSlideOutToMenu();
    TitleMenuFn GetAdvanceMenu();
    TitleMenuFn GetAdvanceMenuHold();
    TitleMenuFn GetDrawSingleSlot();
    TitleMenuFn GetAdvanceSingleSlotChoiceSlideIn();
    TitleMenuFn GetAdvanceMenuSelectionInput();
    TitleMenuFn GetAdvanceButtonRowsOffsetGrow();
    TitleMenuFn GetAdvanceButtonRowsSlideIn();
    TitleMenuFn GetResetSingleSlot();
    TitleMenuFn GetAdvanceSlotPairCancelSecondSlideOut();
    TitleMenuFn GetAdvanceSlotPairEntryOffsetGrow();
    TitleMenuFn GetAdvanceSlotListSlideIn();
    TitleMenuFn GetAdvanceSlotPairChoiceSlideIn();
    TitleMenuFn GetAdvanceSlotPairIndicatorSlideIn();
    TitleMenuFn GetAdvanceSlotPairSlideOutToSlotList();
    TitleMenuFn GetAdvanceSlotPairCancelFirstSlideOut();
    TitleMenuFn GetAdvanceSlotList();
    TitleMenuFn GetDrawMenu();
    TitleMenuFn GetResetButtonRows();
    TitleMenuFn GetAdvanceButtonRowsSelectionInput();
    TitleMenuFn GetDrawButtonRows();
    TitleMenuFn GetAdvanceMenuEntryOffsetShrink();
    TitleMenuFn GetAdvanceSingleSlotSlideOutToInput();
    TitleMenuFn GetAdvanceSingleSlotSlideIn();
    TitleMenuFn GetAdvanceSlotPairCopyAfterTimer();
    TitleMenuFn GetAdvanceSlotPairDeclineSlideOut();
    TitleMenuFn GetAdvanceMenuEntryOffsetGrow();
    TitleMenuFn GetAdvanceMenuSlideOutAndOpenEntry();
    TitleMenuFn GetAdvanceButtonRows();
    TitleMenuFn GetAdvanceSingleSlot();
    TitleMenuFn GetResetSlotList();

    /* 64 */ u8 mState;
    /* 65 */ u8 mStep;
    /* 66 */ u8 mNextStep;
    /* 67 */ s8 mStepTimer;
    /* 68 */ u8 mSlotListSelected;
    /* 69 */ u8 mSlotPairFirst;
    /* 6a */ u8 mSlotPairSecond;
    /* 6b */ u8 mSlotPairOther;
    /* 6c */ u8 mSingleSlotSelected;
    /* 6d */ u8 mSingleSlotEntryIndex;
    /* 6e */ u8 mButtonRowsSelected;
    /* 6f */ u8 mChoiceIndex;
    /* 70 */ u8 mIsBackEntry;
    /* 71 */ u8 mBackButtonImageIndex;
    /* 72 */ u8 mBackButtonHidden;
    /* 73 */ u8 mChoiceVisible;
    /* 74 */ u8 mIndicatorVisible;
    /* 75 */ u8 mIndicatorStopPending;
    /* 76 */ u8 mIndicatorImageIndex;
    /* 77 */ u8 mSlideCounter;
    /* 78 */ u8 mIsSlotListReentered;
    /* 79 */ u8 mIsSingleSlotConfirmed;
// counts down from 24: the sub canvas slides out for 12 calls, SetupSubCanvas runs at 12, then it slides in.
    /* 7a */ u8 mSubCanvasSlideTimer;
    /* 7b */ u8 mEntryIndex;
    /* 7c */ u8 mFirstConfirmed;
    /* 7d */ u8 mStateUpdateStopped;
    /* 7e */ u8 pad_7e[0x2];
    /* 80 */ s32 mMenuEntryOffset;
    /* 84 */ s32 mFirstButtonOffset;
    /* 88 */ s32 mSecondButtonOffset;
    /* 8c */ s32 mLastEntrySlideOffsetY;
    /* 90 */ s32 mButtonRowsOffset;
    /* 94 */ s32 mSlideOffset;
    /* 98 */ s32 mBackButtonSlideOffset;
    /* 9c */ s32 mBackButtonOffset;
    /* a0 */ s32 mFirstRowLevel;
    /* a4 */ s32 mSecondRowFlag;
    /* a8 */ s32 mSlotPanelTargetY[3];
    /* b4 */ TitleMenuOffsetEntry mMenuEntries[4];
    /* f4 */ TitleMenuOffsetEntry mSlotPanels[3];
    /* 124 */ TitleMenuOffsetEntry mUnk_124[2];
    /* 144 */ TitleMenuOffsetEntry mUnk_144[2];
    /* 164 */ SlotSummary mSlotInfos[3];
    /* 1ac */ TitleSequence mTitleSequence;
    /* ab4 */ TextPanel mTextPanel;
};

extern const TouchRectTable gTouchRects;
extern const s32 gTileImageByteOffsets[];
extern const s32 gBgIdentityMatrix[];
extern void *gSlotPanelSourceEntries[];
extern void *gSlotStatusSourceEntries[];
extern void *gSlotWorldSourceEntries[];
extern OamSourceEntry gBackButtonSourceEntries[];
extern u16 gTitleMenuBgPaletteSource[];

void ResetTitleSLogo(SLogo *logo);
void ResetTitleSHana(SHana *sHana);
void ResetTitleTtlBird(TtlBird *ttlBird);
BOOL LoadSLogoNsbmd(void);
BOOL LoadMatTextureParamsCallback(void);
BOOL LoadSHanaFiles(void);
BOOL LoadTtlBirdFiles(void);
void SetLightAndMaterialFromTable(u32 tableIndex);
