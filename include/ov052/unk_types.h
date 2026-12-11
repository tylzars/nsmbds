#pragma once

#include "types.h"
#include "main/second_startup_screen.h"
#include "main/code_02003bf8.h"
#include "main/code_02026014.h"
#include "main/code_02016e98.h"
#include "main/code_020030d8.h"

class OpponentSearchScreen;
class SettingsScreen;

typedef void (SettingsScreen::*SettingsScreenFn)();

#define SLIDING_BUTTON_STATE_SLIDE 1
#define SLIDING_BUTTON_STATE_NUDGE 2
// SlidingButton.mNudgeFrames value of the last nudge step: the button is moved back by one pixel step and mState
// returns to 0.
#define SLIDING_BUTTON_NUDGE_LAST_FRAME 7

class SlidingButton {
public:
    SlidingButton() : mState(0) {}
    ~SlidingButton() {}
    virtual void AdvancePosition();
    virtual void DrawAtPosition();

    void StartNudge();
    void StartSlideTo(s32 horizontal, s32 vertical);
    void SetPos(s32 horizontal, s32 vertical);
    void SetPositionAndImage(s32 anchorIndex, s32 horizontal, s32 vertical, s32 imageIndex);

    /* 04 */ PlaneVector mPos;
    /* 10 */ PlaneVector mTargetPos;
    /* 1c */ s32 mAnchorIndex;
    /* 20 */ s32 mImageIndex;
    /* 24 */ s8 mNudgeFrames;
    /* 25 */ u8 mPaletteOffset;
    /* 26 */ u8 mState;
    /* 27 */ u8 pad_27[0x1];
};

class LabeledButton : public SlidingButton {
public:
    LabeledButton();
    ~LabeledButton();
    virtual void AdvancePosition();
    virtual void DrawAtPosition();

    void StartSlideAndSetScreen(s32 horizontal, s32 vertical, OpponentSearchScreen *screen);

    /* 28 */ OpponentSearchScreen *mScreen;
};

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
    SettingsScreenFn GetUntilParticipantsReadyFunc();
    SettingsScreenFn GetResetBgScreensAndStateFunc();
    SettingsScreenFn GetDrawEntriesForEnterEntryInputStateFunc();
    SettingsScreenFn GetUntilTransitionDoneFunc();
    SettingsScreenFn GetHoldThenManualOrRandomEntryFunc();
    SettingsScreenFn GetDrawEntriesForHoldThenConfirmOrBackFunc();
    SettingsScreenFn GetDrawRowsForSlideInUntilReadyFunc();
    SettingsScreenFn GetEaseOffsetAndRestoreSubBg1Func();
    SettingsScreenFn GetRowLevelsAndSelectedRowFunc();
    SettingsScreenFn GetEnterRowsStateFunc();
    SettingsScreenFn GetStartGameWithLivesFunc();
    SettingsScreenFn GetUntilTransitionDoneAtState10Func();
    SettingsScreenFn GetDrawRowsForEaseOffsetThenResetFunc();
    SettingsScreenFn GetEaseOffsetThenResetFunc();
    SettingsScreenFn GetDrawEntriesForSlideOutToRowsFunc();
    SettingsScreenFn GetSlideOutToRowsFunc();
    SettingsScreenFn GetConfirmShiftAwayFunc();
    SettingsScreenFn GetConfirmShiftBackFunc();
    SettingsScreenFn GetEnterEntryInputStateFunc();
    SettingsScreenFn GetDrawRowsForConfirmShiftBackFunc();
    SettingsScreenFn GetDrawEntriesAndBackButtonFunc();
    SettingsScreenFn GetDrawEntriesForResetBgScreensFunc();
    SettingsScreenFn GetDrawRowsAndButtonsWrapperFunc();
    SettingsScreenFn GetDrawRowsAndButtonsFunc();
    SettingsScreenFn GetDrawRowsForEnterRowsStateFunc();
    SettingsScreenFn GetDrawRowsForUntilParticipantsReadyFunc();
    SettingsScreenFn GetDrawByManualForUntilTransitionDoneFunc();
    SettingsScreenFn GetSlideOutToEntriesFunc();
    SettingsScreenFn GetSlideInUntilReadyFunc();
    SettingsScreenFn GetSelectedEntryByInputFunc();
    SettingsScreenFn GetDrawByManualSelectionFunc();
    SettingsScreenFn GetDrawByManualForUntilTransitionDoneAtState10Func();
    SettingsScreenFn GetDrawRowsForSlideInToRowsFunc();
    SettingsScreenFn GetDrawRowsForSlideOutToEntriesFunc();
    SettingsScreenFn GetHoldThenConfirmOrBackFunc();
    SettingsScreenFn GetDrawEntriesForSlideInToEntriesFunc();
    SettingsScreenFn GetSlideInToRowsFunc();
    SettingsScreenFn GetDrawEntriesAndBackButtonWrapperFunc();
    SettingsScreenFn GetDrawRowsForConfirmShiftAwayFunc();
    SettingsScreenFn GetSlideInToEntriesFunc();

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
    RoundResultScreenFn GetUntilSeqSlotEmptyFunc();
    RoundResultScreenFn GetButtonInputFunc();
    RoundResultScreenFn GetHoldThenRequestSceneFunc();
    RoundResultScreenFn GetButtonOffsetGrowFunc();
    RoundResultScreenFn GetEnterSlideInStateFunc();
    RoundResultScreenFn GetDrawButtonOffsetShrinkFunc();
    RoundResultScreenFn GetRoundResultScreenUntilParticipantsReadyFunc();
    RoundResultScreenFn GetSlideInButtonsFunc();
    RoundResultScreenFn GetDrawHoldThenRequestSceneFunc();
    RoundResultScreenFn GetButtonOffsetShrinkFunc();
    RoundResultScreenFn GetDrawWinsAndButtonsFunc();
    RoundResultScreenFn GetDrawWinsAndButtonsWrapperFunc();
    RoundResultScreenFn GetDrawButtonOffsetGrowFunc();
    RoundResultScreenFn GetNopDrawFunc();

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

typedef void (OpponentSearchScreen::*OpponentSearchScreenFn)();

struct Page {
    Page() : mEnterFunc(0), mHandlerFunc(0), mDrawFunc(0), mUnk_18(0) {}
    Page(OpponentSearchScreenFn a, OpponentSearchScreenFn b, OpponentSearchScreenFn c)
        : mEnterFunc(a), mHandlerFunc(b), mDrawFunc(c), mUnk_18(0) {}

    /* 00 */ OpponentSearchScreenFn mEnterFunc;
    /* 08 */ OpponentSearchScreenFn mHandlerFunc;
    /* 10 */ OpponentSearchScreenFn mDrawFunc;
    /* 18 */ s32 mUnk_18;
};

#define OPPONENT_SEARCH_CONNECT_STEP_WAIT_LINK_STATE_CHANGE 0
#define OPPONENT_SEARCH_CONNECT_STEP_WAIT_LINK_CONNECTED 1
#define OPPONENT_SEARCH_CONNECT_STEP_START_MAIN_SCREEN_THREAD 2
#define OPPONENT_SEARCH_CONNECT_STEP_WAIT_THREAD_END 3
#define OPPONENT_SEARCH_CONNECT_STEP_SEND_VALUE 4
#define OPPONENT_SEARCH_CONNECT_STEP_WAIT_RECEIVED_BITS 5
#define OPPONENT_SEARCH_CONNECT_STEP_REQUEST_OBJECT 6
#define OPPONENT_SEARCH_CONNECT_STEP_DONE 7
#define OPPONENT_SEARCH_FOURTH_PAGE_STEP_BUTTONS_ARRIVE 0
#define OPPONENT_SEARCH_FOURTH_PAGE_STEP_ANSWER_INPUT 1
#define OPPONENT_SEARCH_FOURTH_PAGE_STEP_COUNT_DOWN_THEN_CONNECT 2
#define OPPONENT_SEARCH_FOURTH_PAGE_STEP_SHUT_DOWN_TO_THIRD_PAGE 3
#define OPPONENT_SEARCH_FOURTH_PAGE_STEP_SHUT_DOWN_TO_OPPONENT_LEFT_PAGE 4
#define OPPONENT_SEARCH_KIND_PARENT_SESSION 0
#define OPPONENT_SEARCH_KIND_MESSAGE_THREAD 1
#define OPPONENT_SEARCH_KIND_FIND_ENTRY 2
#define OPPONENT_SEARCH_KIND_UNDECIDED 3

class OpponentSearchScreen : public ScreenTransitionProcess {
public:
    OpponentSearchScreen() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();

    void EnterConnectPage();
    void DrawOpponentLeftPageCenterImage();
    void AdvanceOpponentLeftPage();
    void EnterOpponentLeftPage();
    void DrawEntryRequestPageCenterImage();
    void AdvanceEntryRequestPage();
    void EnterEntryRequestPage();
    void DrawFourthPageCenterImage();
    void AdvanceFourthPage();
    void EnterFourthPage();
    void DrawThirdPageCenterImage();
    void AdvanceThirdPage();
    void EnterThirdPage();
    void DrawCenterImage();
    void AdvanceSecondPage();
    void EnterSecondPage();
    void NopDrawInitialPage();
    void AdvanceInitialPage();
    void EnterInitialPage();
    void SetPage(Page *page);
    void RequestPageAndStartTimer(Page *page, s32 timerFrameCount, s32 withSound);

    void DrawStartFailedPageCenterImage();
    void ReceiveSlotValue(s32 slotIndex);
    u8 *FindEntry();
    BOOL TryStartSearch();
    void UpdateLabelPositions();
    void RefreshLabels();
    void RefreshButtonPaletteOffsets(s32 buttonIndex);
    void AdvanceStartFailedPage();
    void EnterStartFailedPage();
    void DrawConnectPage();
    void AdvanceConnectPage();

    /* 64 */ SlidingButton mButtons[3];
    /* dc */ LabeledButton mLabeledButtons[2];
    /* 134 */ SlidingButton *mActiveButtons[3];
    /* 140 */ Page mPage;
    /* 15c */ Page *mNextPage;
    /* 160 */ s32 mNextPageTimer;
    /* 164 */ s32 mFoundIdTimer;
    /* 168 */ s32 mSearchKind;
    /* 16c */ s32 mStep;
    /* 170 */ s32 mCounter;
    /* 174 */ u8 mLastFoundId[6];
    /* 17a */ u8 mFoundIndex;
    /* 17b */ u8 mSelectedOpponentKind;
    /* 17c */ u8 mSelectedCharacter;
    /* 17d */ u8 mSelectedAnswer;
    /* 17e */ u8 mReceivedMask;
    /* 17f */ u8 mIsGoingBack;
    /* 180 */ u8 mHasLastFoundId;
    /* 181 */ u8 pad_181[0x3];
    /* 184 */ SubScreenAnimation mSubScreen;
    /* 204 */ ValueExchange mValueExchange;
    /* 21c */ u8 mSentValue;
    /* 21d */ u8 mUnk_21d;
    /* 21e */ u8 pad_21e[0x2];
    /* 220 */ TextPanel mTextPanel;
    /* 2d0 */ TextPanel mSecondTextPanel;
};

class PlayerPanel;

class PanelSlotInfo {
public:
    PanelSlotInfo();
    ~PanelSlotInfo();

    void SaveCoinCount();
    void RefreshCoinCount();
    void InitForSlot(u8 slotIndex);

    /* 00 */ u8 mCoinCount;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mSlotIndex;
    /* 03 */ u8 mCharacter;
};

class WinMarks;

typedef BOOL (WinMarks::*WinMarksBoolPlayerPanelArgFn)(PlayerPanel *);
typedef void (WinMarks::*WinMarksVoidPlayerPanelArgFn)(PlayerPanel *);

struct WinMarksStateEntry {
    /* 00 */ WinMarksBoolPlayerPanelArgFn mEnterFunc;
    /* 08 */ WinMarksVoidPlayerPanelArgFn mStateFunc;
};

#define WIN_MARKS_STATE_SHOW_WINS 1
#define WIN_MARKS_STATE_SHRINK_NEW_MARK 2
#define WIN_MARKS_STATE_NEW_MARK_SHOWN 3
#define WIN_MARKS_STATE_NEW_MARK_HIDDEN 4

class WinMarks {
public:
    WinMarks();
    ~WinMarks();
    static WinMarksVoidPlayerPanelArgFn AdvanceNewMarkHiddenFunc();
    static WinMarksVoidPlayerPanelArgFn AdvanceShrinkNewMarkFunc();
    static WinMarksVoidPlayerPanelArgFn AdvanceNewMarkShownFunc();
    static WinMarksBoolPlayerPanelArgFn EnterNewMarkHiddenStateFunc();
    static WinMarksBoolPlayerPanelArgFn EnterHiddenStateFunc();
    static WinMarksVoidPlayerPanelArgFn AdvanceShowWinsFunc();
    static WinMarksBoolPlayerPanelArgFn EnterShrinkNewMarkStateFunc();
    static WinMarksBoolPlayerPanelArgFn EnterShowWinsStateFunc();
    static WinMarksBoolPlayerPanelArgFn EnterNewMarkShownStateFunc();

    void HideMarks(PlayerPanel *panel);
    void StartShowingWins(PlayerPanel *panel);
    void DrawMarks(PlayerPanel *panel);
    void Update(PlayerPanel *panel);
    BOOL EnterHiddenState(PlayerPanel *panel);
    void AdvanceNewMarkHidden(PlayerPanel *panel);
    BOOL EnterNewMarkHiddenState(PlayerPanel *panel);
    void AdvanceNewMarkShown(PlayerPanel *panel);
    BOOL EnterNewMarkShownState(PlayerPanel *panel);
    void AdvanceShrinkNewMark(PlayerPanel *panel);
    BOOL EnterShrinkNewMarkState(PlayerPanel *panel);
    void AdvanceShowWins(PlayerPanel *panel);
    BOOL EnterShowWinsState(PlayerPanel *panel);
    void EnterStateByIndex(s32 stateIndex, PlayerPanel *panel);
    void Init(PlayerPanel *panel);

    /* 00 */ WinMarksVoidPlayerPanelArgFn mStateFunc;
    /* 08 */ PlaneVector mMarkScale;
    /* 14 */ s16 mTimer;
    /* 16 */ u8 mShownMarkBits;
    /* 17 */ u8 mIsVisible;
    /* 18 */ u8 mNewMarkIndex;
    /* 19 */ u8 mWinCount;
    /* 1a */ u8 mBlinkRemaining;
    /* 1b */ u8 pad_1b[0x1];
};

class LifeIcons;

typedef BOOL (LifeIcons::*LifeIconsEnterFn)();
typedef void (LifeIcons::*LifeIconsStateFn)(PlayerPanel *);

struct LifeIconsStateEntry {
    /* 00 */ LifeIconsEnterFn mEnterFunc;
    /* 08 */ LifeIconsStateFn mStateFunc;
};

#define LIFE_ICONS_STATE_UNTIL_PLAYER_DYING 0
#define LIFE_ICONS_STATE_BLINK_HIDDEN 1
#define LIFE_ICONS_STATE_BLINK_SHOWN 2
#define LIFE_ICONS_STATE_WHILE_PLAYER_DYING 3
#define LIFE_ICONS_STATE_LAST_LIFE_HIDDEN 4
#define LIFE_ICONS_STATE_LAST_LIFE_SHOWN 5

class LifeIcons {
public:
    LifeIcons();
    ~LifeIcons();
    static LifeIconsStateFn AdvanceBlinkShownFunc();
    static LifeIconsStateFn AdvanceBlinkHiddenFunc();
    static LifeIconsEnterFn EnterBlinkShownStateFunc();
    static LifeIconsStateFn AdvanceLastLifeHiddenFunc();
    static LifeIconsEnterFn EnterLastLifeHiddenStateFunc();
    static LifeIconsEnterFn EnterLastLifeShownStateFunc();
    static LifeIconsStateFn AdvanceLastLifeShownFunc();
    static LifeIconsEnterFn EnterBlinkHiddenStateFunc();
    static LifeIconsStateFn AdvanceUntilPlayerDyingFunc();
    static LifeIconsStateFn AdvanceWhilePlayerDyingFunc();
    static LifeIconsEnterFn EnterRemoveLifeStateFunc();

    void DrawIcons(PlayerPanel *panel);
    void Update(PlayerPanel *panel);
    void AdvanceLastLifeShown(PlayerPanel *panel);
    BOOL EnterLastLifeShownState();
    void AdvanceLastLifeHidden(PlayerPanel *panel);
    BOOL EnterLastLifeHiddenState();
    void AdvanceWhilePlayerDying(PlayerPanel *panel);
    BOOL EnterRemoveLifeState();
    void AdvanceBlinkShown(PlayerPanel *panel);
    BOOL EnterBlinkShownState();
    void AdvanceBlinkHidden(PlayerPanel *panel);
    BOOL EnterLastLifeHiddenState2();
    void AdvanceUntilPlayerDying(PlayerPanel *panel);
    void EnterStateByIndex(s32 stateIndex);
    void Init(PlayerPanel *panel);

    /* 00 */ LifeIconsStateFn mStateFunc;
    /* 08 */ s16 mTimer;
    /* 0a */ u8 mShownIconBits;
    /* 0b */ u8 mLivesRemaining;
    /* 0c */ u8 mBlinkRemaining;
    /* 0d */ u8 pad_0d[0x3];
};

class CoinIcons;

typedef void (CoinIcons::*CoinIconsVoidPlayerPanelS32ArgFn)(PlayerPanel *, s32);
typedef BOOL (CoinIcons::*CoinIconsBoolNoArgFn)();

struct CoinIconsStateEntry {
    /* 00 */ CoinIconsBoolNoArgFn mEnterFunc;
    /* 08 */ CoinIconsVoidPlayerPanelS32ArgFn mStateFunc;
};

#define COIN_ICONS_STATE_FOLLOW_COIN_COUNT 0
#define COIN_ICONS_STATE_BLINK_HIDDEN 1
#define COIN_ICONS_STATE_BLINK_SHOWN 2
#define COIN_ICONS_STATE_SLIDE_ICONS_TOGETHER 3
#define COIN_ICONS_STATE_SLIDE_ICONS_APART 4

class CoinIcons {
public:
    CoinIcons();
    ~CoinIcons();
    static CoinIconsBoolNoArgFn EnterBlinkHiddenStateFunc();
    static CoinIconsVoidPlayerPanelS32ArgFn AdvanceBlinkHiddenFunc();
    static CoinIconsBoolNoArgFn EnterBlinkShownStateFunc();
    static CoinIconsVoidPlayerPanelS32ArgFn AdvanceBlinkShownFunc();
    static CoinIconsBoolNoArgFn EnterSlideIconsTogetherStateFunc();
    static CoinIconsVoidPlayerPanelS32ArgFn AdvanceSlideIconsTogetherFunc();
    static CoinIconsBoolNoArgFn EnterSlideIconsApartStateFunc();
    static CoinIconsVoidPlayerPanelS32ArgFn AdvanceSlideIconsApartFunc();
    static CoinIconsBoolNoArgFn EnterFollowCoinCountStateFunc();
    static CoinIconsVoidPlayerPanelS32ArgFn AdvanceFollowCoinCountFunc();

    void DrawIcons(PlayerPanel *panel);
    void Update(PlayerPanel *panel, s32 winnerSlot);
    void AdvanceSlideIconsApart(PlayerPanel *panel, s32 winnerSlot);
    BOOL EnterSlideIconsApartState();
    void AdvanceSlideIconsTogether(PlayerPanel *panel, s32 winnerSlot);
    BOOL EnterSlideIconsTogetherState();
    void AdvanceBlinkShown(PlayerPanel *panel, s32 winnerSlot);
    BOOL EnterBlinkShownState();
    void AdvanceBlinkHidden(PlayerPanel *panel, s32 winnerSlot);
    BOOL EnterBlinkHiddenState();
    void AdvanceFollowCoinCount(PlayerPanel *panel, s32 winnerSlot);
    BOOL EnterFollowCoinCountState();
    void EnterStateByIndex(s32 stateIndex);
    void Init(PlayerPanel *panel);
    void StaggerPulseAngles();
    void ResetPulse();

    /* 00 */ CoinIconsVoidPlayerPanelS32ArgFn mStateFunc;
    /* 08 */ s32 mRowIndex;
    /* 0c */ S16PointXY mIconPositions[2][5];
    /* 34 */ PlaneVector mIconScales[6];
    /* 7c */ s16 mIconOffsetX[5];
    /* 86 */ s16 mIconOffsetPerCallX[5];
    /* 90 */ s16 mTimer;
    /* 92 */ u8 mShownIconBits;
    /* 93 */ u8 mLostIconCount;
    /* 94 */ u8 mFirstLostIconIndex;
    /* 95 */ u8 mBlinkRemaining;
    /* 96 */ u8 mShownCoinCount;
    /* 97 */ u8 pad_97[0x1];
    /* 98 */ u8 mUnk_98;
    /* 99 */ u8 mPulseBits;
    /* 9a */ u16 mPulseAngles[6];
    /* a6 */ u8 pad_a6[0x2];
};

class PlayerPanel : public PanelSlotInfo {
public:
    PlayerPanel();
    ~PlayerPanel();

    void HideWinMarks();
    void StartShowingWins();
    void Draw();
    void Update(s32 winnerSlot);
    void Init(u8 slotIndex);

    /* 04 */ CoinIcons mCoinIcons;
    /* ac */ LifeIcons mLifeIcons;
    /* bc */ WinMarks mWinMarks;
};

class RoundScoreboard : public EndOnFailedCreateProcess {
public:
    RoundScoreboard();
    virtual ~RoundScoreboard();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();

    void UpdateRoundWinner();
    BOOL IsNewDeathOnLastLife(s32 slotIndex);
    BOOL IsSecondAheadWithRandomTie(s32 firstCount, s32 secondCount);

    /* 5c */ PlayerPanel mPanels[2];
    /* 20c */ s32 mWinnerSlot;
    /* 210 */ u8 mWasDying[2];
    /* 212 */ u8 pad_212[0x2];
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
extern const s32 gSearchMessageByKind[3];

extern Page gSecondPage;
extern Page gOpponentLeftPage;
extern Page gThirdPage;
extern Page gFourthPage;
extern Page gStartFailedPage;
extern Page gConnectPage;
extern Page gEntryRequestPage;
extern Page gInitialPage;
extern const u16 gEntryOffsetX[6];
extern const u16 gEntryOffsetY[6];
extern const u32 gLivesByLevel[3];

extern s32 gLastWinnerSlot;

extern RoundScoreboard *gRoundScoreboard;
extern CoinIconsStateEntry gCoinIconsStateFuncs[];
extern WinMarksStateEntry gWinMarksStateFuncs[];
extern LifeIconsStateEntry gLifeIconsStateFuncs[];
