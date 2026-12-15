#pragma once
#include "types.h"
#include "main/second_startup_screen.h"
#include "main/sub_screen_animation.h"
#include "main/file_slot.h"
#include "main/s16_point_xy.h"
#include "main/text_reader_and_canvas.h"
#include "main/text_panel.h"
#include "main/system_init_and_sleep.h"
#include "main/connection_callback_queue.h"
#include "main/sound_requests.h"
#include "main/display_and_geometry_init.h"
#include "code_02056c7c.h"
#include "main/sub_oam_entries.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"

class SettingsScreen;

typedef void (SettingsScreen::*SettingsScreenFn)();

#define SETTINGS_SCREEN_STATE_SLIDE_IN_UNTIL_READY 0

#define SETTINGS_SCREEN_STATE_UNTIL_PARTICIPANTS_READY 1

#define SETTINGS_SCREEN_STATE_ENTER_ROWS 2

#define SETTINGS_SCREEN_STATE_ROW_LEVELS_AND_SELECTED_ROW 3

#define SETTINGS_SCREEN_STATE_HOLD_THEN_MANUAL_OR_RANDOM_ENTRY 4

#define SETTINGS_SCREEN_STATE_RESET_BG_SCREENS_AND_STATE 5

#define SETTINGS_SCREEN_STATE_SELECTED_ENTRY_BY_INPUT 6

#define SETTINGS_SCREEN_STATE_HOLD_THEN_CONFIRM_OR_BACK 7

#define SETTINGS_SCREEN_STATE_UNTIL_TRANSITION_DONE 8

#define SETTINGS_SCREEN_STATE_START_GAME_WITH_LIVES 9

#define SETTINGS_SCREEN_STATE_SLIDE_IN_TO_ROWS 11

#define SETTINGS_SCREEN_STATE_SLIDE_OUT_TO_ENTRIES 12

#define SETTINGS_SCREEN_STATE_EASE_OFFSET_THEN_RESET 13

#define SETTINGS_SCREEN_STATE_SLIDE_IN_TO_ENTRIES 14

#define SETTINGS_SCREEN_STATE_SLIDE_OUT_TO_ROWS 15

#define SETTINGS_SCREEN_STATE_EASE_OFFSET_AND_RESTORE_SUB_BG1 16

#define SETTINGS_SCREEN_STATE_CONFIRM_SHIFT_AWAY 17

#define SETTINGS_SCREEN_STATE_CONFIRM_SHIFT_BACK 18

#define SETTINGS_SCREEN_STATE_ENTER_ENTRY_INPUT 19

class SettingsScreen : public ScreenTransitionProcess {
public:
    SettingsScreen();
    virtual ~SettingsScreen();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();

    void CopySubBgPaletteColors();
    void WriteSubBg2Tiles();
    void StartGameWithLives();
    void AdvanceUntilTransitionDone();
    void AdvanceHoldThenConfirmOrBack();
    void AdvanceSelectedEntryByInput();
    void EnterEntryInputState();
    void AdvanceSlideInToEntries();
    void ResetBgScreensAndState();
    void AdvanceEaseOffsetThenReset();
    void AdvanceSlideOutToEntries();
    void AdvanceHoldThenManualOrRandomEntry();
    void AdvanceConfirmShiftBack();
    void AdvanceConfirmShiftAway();
    void AdvanceRowLevelsAndSelectedRow();
    void EnterRowsState();
    void AdvanceSlideInToRows();
    void AdvanceUntilParticipantsReady();
    void AdvanceSlideInUntilReady();
    void AdvanceSlideTowardZero();
    void LoadBgScreenFiles();
    void LoadPalettes();
    void LoadBgAndObjCharFiles();

    void RefreshDrawOffsetFromEntry();
    void ConfirmSelectedEntry();
    void DrawEntriesAndBackButtonWrapper();
    void DrawEntriesForSlideOutToRows();
    void DrawByManualSelection();
    void DrawByManualForUntilTransitionDone();
    void DrawEntriesForHoldThenConfirmOrBack();
    void DrawEntriesAndBackButton();
    void DrawEntriesForSlideInToEntries();
    void DrawEntriesForResetBgScreens();
    void DrawRowsAndButtonsWrapper();
    void DrawRowsForEaseOffsetThenReset();
    void DrawRowsForSlideOutToEntries();
    void DrawEntriesForEnterEntryInputState();
    void DrawRowsForConfirmShiftBack();
    void DrawRowsForConfirmShiftAway();
    void DrawRowsAndButtons();
    void DrawRowsForEnterRowsState();
    void DrawRowsForSlideInToRows();
    void DrawRowsForUntilParticipantsReady();
    void DrawRowsForSlideInUntilReady();
    void AdvanceEaseOffsetAndRestoreSubBg1();
    void AdvanceSlideOutToRows();
    void LoadSettingFilesByState();
    static SettingsScreenFn HandlerForGroup1(s32 use);

    /* 064 */ u8 mState;
    /* 065 */ u8 mSelectedRow;
    /* 066 */ s8 mHoldTimer;
    /* 067 */ u8 pad_067[0x1];
    /* 068 */ u8 mBackSelected;
    /* 069 */ u8 pad_069[0x3];
    /* 06c */ s32 mUnk_6c;
    /* 070 */ LayoutEntry *mUnk_70;
    /* 074 */ TextPanel mTextPanel;
    /* 124 */ void *mSubBg1ScreenData;
    /* 128 */ s32 mSubBg1ScreenSize;
    /* 12c */ PlaneVector mSlideOffset;
    /* 138 */ PlaneVector mDrawOffset;
    /* 144 */ s16 mTimer;
    /* 146 */ u8 pad_146[0x2];
};

class RoundResultScreen;

typedef void (RoundResultScreen::*RoundResultScreenFn)();

#define ROUND_RESULT_SCREEN_STATE_SLIDE_IN_BUTTONS 1

#define ROUND_RESULT_SCREEN_STATE_BUTTON_INPUT 2

#define ROUND_RESULT_SCREEN_STATE_BUTTON_OFFSET_GROW 3

#define ROUND_RESULT_SCREEN_STATE_BUTTON_OFFSET_SHRINK 4

#define ROUND_RESULT_SCREEN_STATE_HOLD_THEN_REQUEST_SCENE 5

class RoundResultScreen : public ScreenTransitionProcess {
public:
    RoundResultScreen();
    virtual ~RoundResultScreen();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();

    void AdvanceUntilParticipantsReady();
    void AdvanceUntilSeqSlotEmpty();
    void CycleBg1BitsByTable();
    void CycleBg1BitsAndPalette();
    void WriteSelectionPalette(s32 paletteIndex);
    void DrawWinsAndButtonsWrapperHold();
    void DrawWinsAndButtonsWrapperOffsetShrink();
    void DrawWinsAndButtonsWrapperOffsetGrow();
    void DrawWinsAndButtons();
    void DrawWinsAndButtonsWrapper();
    void NopDraw();
    void AdvanceHoldThenRequestScene();
    void AdvanceButtonOffsetShrink();
    void AdvanceButtonOffsetGrow();
    void AdvanceButtonInput();
    void AdvanceSlideInButtons();
    void EnterSlideInState();
    static RoundResultScreenFn HandlerForGroup2(s32 use);

    /* 64 */ RoundResultScreenFn mStartupFunc;
    /* 6c */ s32 mIsReady;
    /* 70 */ u8 mState;
    /* 71 */ u8 mSelectedButton;
    /* 72 */ s8 mHoldTimer;
    /* 73 */ u8 mBg1BitsIndex;
    /* 74 */ s16 mBg1BitsTimer;
    /* 76 */ u8 mPaletteFrame;
    /* 77 */ u8 pad_77[0x1];
    /* 78 */ s16 mPaletteFrameTimer;
    /* 7a */ u8 pad_7a[0x2];
    /* 7c */ u8 *mPaletteSeries;
    /* 80 */ PlaneVector mButtonOffsets[2];
    /* 98 */ s16 mTimer;
    /* 9a */ u8 mSelectedPaletteOffset;
    /* 9b */ u8 mOwnSlot;
    /* 9c */ TextPanel mTextPanel;
};

extern u8 gDecidedRoundCount;
extern u8 gManualSelection;
extern u8 gSecondRowLevel;
extern u8 gSelectedEntry;
extern u8 gFirstRowLevel;
extern u8 gUsedEntryMask;
extern const u8 gGoalCountByLevel[4];
extern const u8 gGoalWinCountByLevel[4];
extern const u8 gEntryArchiveIndexByEntry[8];
extern const u8 gSelectionPaletteOffsets[4];
extern const u8 gBg1BitsByIndex[8];
extern const u16 gEntryOffsetX[6];
extern const u16 gEntryOffsetY[6];
extern const u32 gLivesByLevel[3];
extern s32 gLastWinnerSlot;
