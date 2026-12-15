#pragma once

#include "types.h"
#include "sub_bg2_control.h"
#include "main/unk_types.h"
#include "ov127/dealer.h"
#include "code_0205d4b0.h"
#include "main/end_fade_process.h"
#include "main/emitter_managers.h"
#include "main/textured_strip.h"
#include "code_0204f4e0.h"
#include "code_0204e924.h"
#include "main/scene_hooks.h"
#include "main/screen_oam.h"
#include "main/brightness_fade.h"
#include "main/kind_overlays.h"
#include "main/main_oam_entries.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"

struct NNSSndArc;
struct NNSSndHeap;
struct Quaternion;

typedef struct SoundEntry {
    void StopEntry();
    void StartEntry(s32 entryId, s32 archiveIndex, s32 index, s16 frameCount);
    /* 00 */ s32 mId;
    /* 04 */ s16 mStopFrameCount;
    /* 06 */ u8 mIsRenewed;
    /* 07 */ u8 pad_07[0x1];
    /* 08 */ NNSSndHandle mHandle;
    /* 0c */ struct SoundEntry *mPrev;
    /* 10 */ struct SoundEntry *mNext;
} SoundEntry;

typedef struct SoundEntryPool {
    SoundEntryPool();
    void RemoveEntry(SoundEntry *entry);
    void AddEntryToBucket(SoundEntry *entry);
    s32 StartEntryInFreeSlot(s32 archiveIndex, s32 index, s16 frameCount);
    SoundEntry *FindEntryById(s32 entryId);
    void ExpireEntriesNotRenewed();
    void InitEntrySndHandles();
    void InitEntries();
    /* 000 */ s32 mLastId;
    /* 004 */ u8 mFreeSearchIndex;
    /* 005 */ u8 pad_005[0x3];
    /* 008 */ SoundEntry mEntries[64];
    /* 508 */ SoundEntry *mBucketHeads[16];
    /* 548 */ u8 pad_548[0x18];
} SoundEntryPool;
extern SoundEntryPool gSoundEntryPool;

extern PlainEntryCell gPlainEntryCells[];

typedef struct PlayableSeqCountRow {
    /* 00 */ s32 mPlayerNo;
    /* 04 */ s32 mPlayableSeqCount;
} PlayableSeqCountRow;
extern PlayableSeqCountRow gPlayableSeqCounts[];

class WindowFade;
extern WindowFade gWindowFade;

class Widget {
public:
    Widget();
    virtual ~Widget();
    virtual void UpdateItem();
    virtual void DrawItem();
    void FlipImageAndStartTimer();
    void ShowAlternateImageOrFlip();
    BOOL TryTakePress(s32 slotIndex);
    void InitWidget(s32 touchKind, s32 centerColumn, s32 centerRow, s16 halfWidth, s16 halfHeight);

    /* 04 */ s16 mPosX;
    /* 06 */ s16 mPosY;
    /* 08 */ s16 mTouchHalfWidth;
    /* 0a */ s16 mTouchHalfHeight;
    /* 0c */ s32 mFlipTimer;
    /* 10 */ u8 mIsAlternateImage;
    /* 11 */ u8 mIsEnabled;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mTouchKind;
    /* 18 */ s32 mFlipTimerMax;
    /* 1c */ u8 mWasInside;
    /* 1d */ u8 pad_1d[0x3];
};

class EntryMenuScreen : public EndFadeProcess {
public:
    EntryMenuScreen() {}
    virtual ~EntryMenuScreen();
    virtual BOOL TryPassCreateGate();
    virtual BOOL TryPassExecuteGate();
    virtual void SetEntryCount() = 0;
    virtual char *GetEntryText(s32 entryIndex) = 0;
    virtual void RequestEntryScene(s32 entryIndex) = 0;
    void RefreshBg1Scr();
    void MoveSelectedEntry();
    BOOL TryAdvanceDownRepeat();
    BOOL TryAdvanceUpRepeat();
    void PickSelectedOrTouchedEntry();

// Gate for the touch pick only; the press that picks the selected entry does not test it.
    /* 64 */ BOOL mIsTouchPickEnabled;
    /* 68 */ s32 mEntryCount;
    /* 6c */ s32 mSelectedEntryIndex;
// Calls the bit has been held since the last repeat; counts up to the limit and then restarts.
    /* 70 */ s16 mUpRepeatFrames;
    /* 72 */ s16 mDownRepeatFrames;
// Call count after which the next repeat comes: set from the table entry at the stage, then the stage steps up to 4; 0
// while the bit is not held.
    /* 74 */ s16 mUpRepeatFrameCount;
    /* 76 */ s16 mUpRepeatStage;
    /* 78 */ s16 mDownRepeatFrameCount;
    /* 7a */ s16 mDownRepeatStage;
};

#define WINDOW_FADE_STATE_FADING_IN 1
#define WINDOW_FADE_STATE_CLEAR 2
#define WINDOW_FADE_STATE_FADING_OUT 3
#define WINDOW_FADE_STATE_FADED 4

class WindowFade : public BlendBrightnessFade {
public:
    WindowFade();
    virtual ~WindowFade();
    virtual void UpdateFade();
    virtual s32 StartFadeIn(s32 stepDivisor, s32 b);
    virtual s32 StartFadeOut(s32 stepDivisor, s32 b);
    virtual BOOL IsFadeClear();
    virtual BOOL IsFaded();
    virtual BOOL IsFading();
    virtual void SetFaded();
    virtual void SetFadeClear();
    void RequestFadeKind(s32 fadeKind);
    void ResetFade();
    void RefreshCircleTable();
    void RefreshCurveTable();
    void RefreshWindowTable();
    void ResetWindows();
    void StopHBlankWindows();

    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mIsHBlankActive;
    /* 10 */ s32 mState;
    /* 14 */ s32 mFadeKind;
    /* 18 */ s32 mPendingFadeKind;
    /* 1c */ s32 mFadeLevel;
    /* 20 */ s32 mSpeedPerCall;
    /* 24 */ s32 mAccelerationPerCall;
    /* 28 */ u8 mHasPendingFadeKind;
};

class BackgroundAffineWriter : public SceneHooks {
public:
    virtual BOOL TryContinueVBlankWrite();
    void UpdateScalePulse();
    void ResetBackgroundAffine(MtxFx22 *matrix, s32 centerX, s32 centerY, s32 scrollX, s32 scrollY, s32 isSubScreen);

    /* 04 */ MtxFx22 mMatrix;
    /* 14 */ s32 mCenterX;
    /* 18 */ s32 mCenterY;
    /* 1c */ s32 mScrollX;
    /* 20 */ s32 mScrollY;
    /* 24 */ s32 mIsSubScreen;
    /* 28 */ s32 mAmplitude;
    /* 2c */ s32 mAmplitudePerCall;
    /* 30 */ u8 mDirection;
    /* 31 */ u8 pad_31[0x3];
};
extern BackgroundAffineWriter gBackgroundAffineWriter;

// SubBgControlWriter: scene hook whose UpdateOnVBlank writes the sub BG0 and BG2 control registers.
class SubBgControlWriter : public SceneHooks {
public:
    virtual s32 UpdateOnVBlank();
};
extern SubBgControlWriter gSubBgControlWriter;

class MovingWidget : public Widget {
public:
    MovingWidget();
    virtual ~MovingWidget();
    virtual void UpdateItem();
    void StartEasedMove(PlaneVector *targetPos, s32 speed);
    void StartLinearMove(PlaneVector *targetPos, s32 speed);
    BOOL TryTakePressUnlessMoving(s32 slotIndex);
    void InitMovingWidget(s32 touchKind, s32 centerColumn, s32 centerRow, s16 halfWidth, s16 halfHeight);

    /* 20 */ PlaneVector mFixedPos;
    /* 2c */ PlaneVector mTargetFixedPos;
    /* 38 */ s32 mSpeedPerCall;
    /* 3c */ s32 mMoveState;
};

class MenuButton : public MovingWidget {
public:
    MenuButton();
    virtual ~MenuButton();
    virtual void DrawItem();
    void StartSlideIn(s32 buttonIndex);
    BOOL TryTakeMenuPress(s32 slotIndex);
    void InitMenuButton(s32 buttonIndex, s32 imageKind, s32 nextState, s32 slotIndex);

    /* 40 */ s32 mImageIndex;
    /* 44 */ s32 mNextState;
};

class LevelButton : public Widget {
public:
    LevelButton();
    virtual ~LevelButton();
    virtual void DrawItem();
    void SetImageFromTable(s32 buttonKind);
    BOOL TryTakeLevelPress();
    void InitLevelButton(s32 buttonKind, s32 column, s32 row);

    /* 20 */ s32 mImageIndex;
};

class PlayerNameplate : public MovingWidget {
public:
    PlayerNameplate();
    virtual ~PlayerNameplate();
    virtual void DrawItem();
    void StartBlinkIfOwnPlayer();
    void InitPlayerNameplate(s32 playerIndex, s32 column, s32 row, s32 oamListKind);

    /* 40 */ u16 mNameImageIndex;
    /* 42 */ u8 mPlayerIndex;
    /* 43 */ u8 mOamListKind;
    /* 44 */ u8 mIsBlinking;
    /* 45 */ u8 mCycle;
};

class BackButton : public MovingWidget {
public:
    BackButton();
    virtual ~BackButton();
    virtual void UpdateItem();
    virtual void DrawItem();
    void StartSlideToShownOrStart(s32 useShownPos);
    BOOL TryTakeBackPress(s32 slotIndex);
    void InitBackButton(s16 shownColumn, s16 shownRow, s32 isParentOrChooser, u8 isShownAtOnce);

    /* 40 */ PlaneVector mStartFixedPos;
    /* 4c */ PlaneVector mShownFixedPos;
    /* 58 */ s32 mIsShown;
    /* 5c */ u16 mImageIndex;
};

class CornerBadge : public MovingWidget {
public:
    CornerBadge();
    virtual ~CornerBadge();
    virtual void UpdateItem();
    virtual void DrawItem();
    void StartSlideToShownPos();
    void InitCornerBadge(s16 shownColumn, s16 shownRow, u8 isDrawn, u8 isShownAtOnce);

    /* 40 */ PlaneVector mShownFixedPos;
    /* 4c */ s32 mIsShown;
    /* 50 */ u16 mImageIndex;
    /* 52 */ u8 mIsDrawn;
};

class TitleButton : public MovingWidget {
public:
    TitleButton();
    virtual ~TitleButton();
    virtual void DrawItem();
    BOOL TryTakeTitlePress();
    void InitTitleButton(s32 buttonIndex);

    /* 40 */ s32 mImageIndex;
};

class BottomMarkers : public MovingWidget {
public:
    BottomMarkers();
    virtual ~BottomMarkers();
    virtual void DrawItem();
    void InitBottomMarkers();

    /* 40 */ s32 mTimer;
    /* 44 */ s32 mDirection;
    /* 48 */ s32 mIsShown;
    /* 4c */ s32 mOffset;
};

// LobbyKindButton: its screen answers a taken press by requesting the lobby screen with kind 0 or 3.
class LobbyKindButton : public MovingWidget {
public:
    LobbyKindButton();
    virtual ~LobbyKindButton();
    virtual void DrawItem();
    BOOL TryTakeLobbyKindPress();
    void InitLobbyKindButton(s32 buttonIndex);

    /* 40 */ s32 mImageIndex;
};

class ModeMenuScreen : public EntryMenuScreen {
public:
    ModeMenuScreen() {}
    virtual ~ModeMenuScreen() {}
    virtual void SetEntryCount();
    virtual char *GetEntryText(s32 entryIndex);
    virtual void RequestEntryScene(s32 entryIndex);
};

// TitleScreen: process of kind 0x148 with two title buttons, a back button and the bottom markers.
class TitleScreen : public EndFadeProcess {
public:
    TitleScreen() {}
    virtual ~TitleScreen() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();

    /* 64 */ BackButton mBackButton;
    /* c4 */ TitleButton mFirstTitleButton;
    /* 108 */ TitleButton mSecondTitleButton;
    /* 14c */ BottomMarkers mBottomMarkers;
    /* 19c */ u8 mState;
    /* 19d */ u8 pad_19d[0x3];
};

// LobbyKindScreen: two lobby kind buttons slide in; a taken press requests the lobby screen with kind 0 or 3.
class LobbyKindScreen : public EndFadeProcess {
public:
    LobbyKindScreen() {}
    virtual ~LobbyKindScreen() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();

    /* 64 */ BackButton mBackButton;
    /* c4 */ LobbyKindButton mFirstLobbyKindButton;
    /* 108 */ LobbyKindButton mSecondLobbyKindButton;
    /* 14c */ s32 mHasStartedButtonMoves;
};

class LobbyStartButton : public MovingWidget {
public:
    LobbyStartButton();
    virtual ~LobbyStartButton();
    virtual void UpdateItem();
    virtual void DrawItem();
    void StartSlideToColumn(s32 sideIndex);
    BOOL TryTakeStartPress(s32 slotIndex);
    void InitLobbyStartButton();

    /* 40 */ s32 mIsShown;
};

class SlotButton : public MovingWidget {
public:
    SlotButton();
    virtual ~SlotButton();
    virtual void DrawItem();
    void ResetAndSlideOut();
    void StartSlideToRow(s32 presentCount, s32 slotIndex);
    void InitSlotButton(s32 slotIndex);

    /* 40 */ u16 mSlotIndex;
    /* 42 */ u16 mImageIndex;
};

class TallyRow : public MovingWidget {
public:
    TallyRow();
    virtual ~TallyRow();
    virtual void DrawItem();
    void ResetForRankDisplay(s32 row, s32 oamListKind, s32 isRankAbove);
    void RefreshRank(u8 *orderTable);
    BOOL IsAtSlideTarget();
    void StartSlideInFromRight(u8 *orderTable);
    void StartSlideToOrderColumn();
    void StartSlideOutLeft();
    void StartSlideToCenter();
    void AddOneRemainingToCount();
    void InitTallyRow(s32 playerIndex, s32 rank, s32 count, s32 remaining, u8 *orderTable, u8 isAllTied);

    /* 40 */ PlaneVector mSlideTarget;
    /* 4c */ s32 mIndex;
    /* 50 */ s32 mOamListKind;
    /* 54 */ s32 mIsRankShown;
    /* 58 */ s32 mIsRemainingShown;
    /* 5c */ s32 mCount;
    /* 60 */ s32 mCountRemaining;
    /* 64 */ s32 mRank;
    /* 68 */ s32 mIsRankAbove;
    /* 6c */ s32 mIsOwnPlayer;
    /* 70 */ s32 mCycle;
    /* 74 */ s32 mSoundHandle;
    /* 78 */ u8 mIsAllTied;
    /* 79 */ u8 pad_79[0x3];
};

class ContinueButton : public MovingWidget {
public:
    ContinueButton();
    virtual ~ContinueButton();
    virtual void DrawItem();
    BOOL TryTakeContinuePress(s32 slotIndex);
    void ResetContinueButton();

    /* 40 */ u8 pad_40[0x4];
    /* 44 */ s32 mIsChoiceOwnIndex;
};

class ExitButton : public MovingWidget {
public:
    ExitButton();
    virtual ~ExitButton();
    virtual void DrawItem();
    BOOL TryTakeExitPress(s32 slotIndex);
    void ResetExitButton();

    /* 40 */ u8 pad_40[0x4];
    /* 44 */ s32 mIsChoiceOwnIndex;
};

class EntryButton : public MovingWidget {
public:
    EntryButton();
    virtual ~EntryButton();
    virtual void DrawItem();
    BOOL TryTakeEntryPress();
    BOOL IsAtSlideTarget();
    void StartSlideIn();
    void InitEntryButton(s32 entryIndex);

    /* 40 */ PlaneVector mSlideTarget;
    /* 4c */ s32 mEntryIndex;
};

class TensNumber : public MovingWidget {
public:
    TensNumber();
    virtual ~TensNumber();
    virtual void DrawItem();
    void ResetForNumber(s32 numberIndex);

    /* 40 */ s32 mNumberIndex;
};

class CountColumn : public MovingWidget {
public:
    CountColumn();
    virtual ~CountColumn();
    virtual void DrawItem();
    void InitCountColumn(s32 playerIndex, s32 orderIndex, s32 count);

    /* 40 */ s32 mIndex;
    /* 44 */ s32 mOrderIndex;
    /* 48 */ s32 mCount;
    /* 4c */ s32 mIsOwnPlayer;
    /* 50 */ s32 mCycle;
};

class NumberCaption : public MovingWidget {
public:
    NumberCaption();
    virtual ~NumberCaption();
    virtual void DrawItem();
    void ResetForNumber(s32 numberIndex);
};

class NumberAdjustButton : public MovingWidget {
public:
    NumberAdjustButton();
    virtual ~NumberAdjustButton();
    virtual void DrawItem();
    void InitNumberAdjustButton(s32 buttonIndex);

    /* 40 */ s32 mButtonIndex;
    /* 44 */ u8 mImageIndex;
    /* 45 */ u8 pad_45[0x3];
};

class LevelAdjustButton : public MovingWidget {
public:
    LevelAdjustButton();
    virtual ~LevelAdjustButton();
    virtual void DrawItem();
    void StartSlideIn();
    void InitLevelAdjustButton(s32 buttonIndex);

    /* 40 */ PlaneVector mSlideTargetFixedPos;
    /* 4c */ s32 mButtonIndex;
};

class LevelCycleButton : public MovingWidget {
public:
    LevelCycleButton();
    virtual ~LevelCycleButton();
    void DrawLevelImage(s32 level);
    void StartSlideIn();
    void InitLevelCycleButton(s32 imageGroup);

    /* 40 */ PlaneVector mSlideTargetFixedPos;
    /* 4c */ s32 mImageGroup;
};

class ProceedButton : public MovingWidget {
public:
    ProceedButton();
    virtual ~ProceedButton();
    virtual void DrawItem();
    BOOL TryTakeProceedPress(s32 slotIndex);
    void StartSlideIn();
    void InitProceedButton();

    /* 40 */ PlaneVector mSlideTargetFixedPos;
    /* 4c */ u8 pad_4c[0x4];
};

class RankBanner : public MovingWidget {
public:
    RankBanner();
    virtual ~RankBanner();
    virtual void DrawItem();
    void InitRankBanner(s32 nameImageIndex, s32 rank);

    /* 40 */ s32 mNameImageIndex;
    /* 44 */ s32 mRank;
};

class HubButton : public MovingWidget {
public:
    HubButton();
    virtual ~HubButton();
    BOOL TryTakeHubPress();
    void DrawParentOrChildImage(s32 buttonIndex);
    void InitHubButton(s32 buttonIndex);
};

class ConfirmButton : public MovingWidget {
public:
    ConfirmButton();
    virtual ~ConfirmButton();
    virtual void DrawItem();
    void ResetToOkButton();
    void StartSlideIn(s32 buttonIndex);
    BOOL TryTakeConfirmPress(s32 slotIndex);
    void InitConfirmButton(s32 buttonIndex, s32 slotIndex);

    /* 40 */ s32 mImageIndex;
};

#define POPUP_MENU_STATE_MENU_BUTTONS 1
#define POPUP_MENU_STATE_OUTPUT_LEVEL_BUTTONS 2
#define POPUP_MENU_STATE_CONFIRM_END_WIRELESS 3
#define POPUP_MENU_STATE_END_WIRELESS_RESET_AND_REQUEST_TITLE 4
#define POPUP_MENU_STATE_OK_THEN_POWER_OFF 5
#define POPUP_MENU_STATE_FORCE_POWER_OFF 6
#define POPUP_MENU_STATE_CONFIRM_RESET_VALUE_TABLE 7
#define POPUP_MENU_STATE_CONFIRM_POWER_OFF 8
#define POPUP_MENU_STATE_CHOICE_BUTTONS 9
#define POPUP_MENU_STATE_AFTER_CONFIRM 10
class PopupMenu {
public:
    PopupMenu();
    virtual ~PopupMenu();
    virtual void SaveScreenState();
    virtual BOOL TryRestoreScreenState(s32 menuState);
    virtual void PrintMainScreenMessage(s32 messageIndex);
    virtual void PrintSubScreenMessage(s32 messageIndex);
    virtual void HideMainScreenMessage();
    virtual void HideSubScreenMessage();
    virtual void StartSoundForPressedButton(s32 buttonIndex);
    u8 DrawMenu();
    u8 UpdateMenu();
    void Open(s32 menuState);
    void SetupStateWidgets(s32 menuState);
    void EnterMenuState(s32 menuState);
    void StartStateTimer(s32 nextState, s32 timerFrames);
    void CloseWhenRestored();
    void AdvanceChoiceButtons();
    void AdvanceConfirmToState10OrState0();
    void AdvanceConfirmPrintMessageOrMenu();
    void AdvanceOkButtonThenPowerOff();
    void AdvanceConfirmEndWirelessOrMenu();
    void AdvanceOutputLevelButtons();
    void AdvanceMenuButtons();
    void InitButtonsForSlot(s32 slotIndex);

    /* 004 */ s32 mPressedButtonIndex;
    /* 008 */ MenuButton mMenuButtons[3];
    /* 0e0 */ LevelButton mLevelButtons[4];
    /* 170 */ ConfirmButton mConfirmButtons[2];
    /* 1f8 */ Widget *mActiveWidgets[4];
    /* 208 */ u16 mTimer;
    /* 20a */ u8 mState;
    /* 20b */ u8 mNextState;
    /* 20c */ u8 mTransitionState;
    /* 20d */ u8 mActiveCount;
    /* 20e */ u8 mSlotIndex;
};

class EntryScreenPopupMenu : public PopupMenu {
public:
    EntryScreenPopupMenu();
    virtual ~EntryScreenPopupMenu();
    virtual void SaveScreenState();
    virtual BOOL TryRestoreScreenState(s32 menuState);
    virtual void PrintMainScreenMessage(s32 messageIndex);
    virtual void PrintSubScreenMessage(s32 messageIndex);
    virtual void HideMainScreenMessage();
    virtual void HideSubScreenMessage();

    /* 20f */ u8 pad_20f[0x1];
    /* 210 */ s16 mSavedMessageIndex;
};

class RoundCountButton : public MovingWidget {
public:
    RoundCountButton();
    virtual ~RoundCountButton();
    virtual void DrawItem();
    void StartSlideIn();
    void InitRoundCountButton(s32 buttonIndex);

    /* 40 */ PlaneVector mSlideTarget;
    /* 4c */ s32 mButtonIndex;
};

// EntryPickPopupMenu: the popup menu of EntryPickScreen; it saves and restores the sub BG2 control, the scroll and the
// shown message.
class EntryPickPopupMenu : public PopupMenu {
public:
    EntryPickPopupMenu();
    virtual ~EntryPickPopupMenu();
    virtual void SaveScreenState();
    virtual BOOL TryRestoreScreenState(s32 menuState);
    virtual void PrintMainScreenMessage(s32 messageIndex);
    virtual void PrintSubScreenMessage(s32 messageIndex);
    virtual void HideMainScreenMessage();
    virtual void HideSubScreenMessage();
    virtual void StartSoundForPressedButton(s32 buttonIndex);
    void PrintBackMenuSubScreenMessage();

    /* 20f */ u8 pad_20f[0x1];
    /* 210 */ SubBg2Control mSavedSubBg2Control;
    /* 212 */ u8 pad_212[0x2];
    /* 214 */ s32 mSavedScrollX;
    /* 218 */ s32 mSavedScrollY;
    /* 21c */ s16 mSavedMessageIndex;
};

class PlayerRow : public PlayerNameplate {
public:
    PlayerRow();
    virtual ~PlayerRow();
    virtual void DrawItem();
    void InitPlayerRow(s32 playerIndex, s32 oamListKind, s32 isRankAndCountShown);

    /* 46 */ u8 pad_46[0x2];
    /* 48 */ s32 mCount;
    /* 4c */ u8 mIsRankAndCountShown;
    /* 4d */ u8 mRank;
};

class SlidingPlayerNameplate : public PlayerNameplate {
public:
    SlidingPlayerNameplate();
    virtual ~SlidingPlayerNameplate();
    void StartSlideIn();
    void InitSlidingPlayerNameplate(s32 playerIndex);
};

#define LOBBY_SCREEN_STATE_TAKE_START_PRESS 1
#define LOBBY_SCREEN_STATE_SLOT_PRESS 3
#define LOBBY_SCREEN_STATE_COUNT_DOWN_THEN_SLOT_PRESS 5
#define LOBBY_SCREEN_STATE_COUNT_DOWN_THEN_STOP_AND_START_OUTPUT_EFFECT 8
#define LOBBY_SCREEN_STATE_SLOT_PRESS_AFTER_BACK_PRESS 0
#define LOBBY_SCREEN_STATE_START_PRESS_RENEW_SOUND 2
#define LOBBY_SCREEN_STATE_SLOT_PRESS_POLL 4
#define LOBBY_SCREEN_STATE_RENEW_SOUND_UNTIL_CONNECTION_LEVEL_2 6
#define LOBBY_SCREEN_STATE_RENEW_SOUND_UNTIL_START_FRAMES 7
#define LOBBY_SCREEN_STATE_WAIT_ALL_SYNC_BITS 9
#define LOBBY_SCREEN_STATE_REQUEST_OBJECT 12
#define LOBBY_SCREEN_STATE_AFTER_SHUT_DOWN_CONNECTION 13
#define LOBBY_SCREEN_STATE_WAIT_FADE_CLEAR 14
#define LOBBY_SCREEN_STATE_OBJECT_REQUESTED 15

#define LOBBY_SCREEN_KIND_START_PARENT 0
#define LOBBY_SCREEN_KIND_START_FAKE_SCAN 3

class LobbyScreen : public EndFadeProcess {
public:
    LobbyScreen() {}
    virtual ~LobbyScreen() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    void RenewPlayingSound();
    void StartShutDownConnection();
    void ResetToSlotPressState();
    void PrintMainScreenMessage(s32 textIndex);
    void PrintSlotEntryTexts();

    /* 64 */ BackButton mBackButton;
    /* c4 */ SlidingPlayerNameplate mEntries[4];
    /* 1e4 */ SlotButton mSlotButtons[4];
    /* 2f4 */ LobbyStartButton mStartButton;
    /* 338 */ s32 mScrollFixedX;
    /* 33c */ u32 mKind;
    /* 340 */ s32 mState;
    /* 344 */ s32 mStateCounter;
    /* 348 */ s32 mTouchedSlotIndex;
    /* 34c */ s32 mPlayingSoundId;
    /* 350 */ u16 mIsMessageTimerActive;
    /* 352 */ u16 mMessageTimer;
    /* 354 */ u16 mStartFrames;
    /* 356 */ u8 mUnloadsArchiveSlotList;
    /* 357 */ u8 mSlideInEntryCount;
    /* 358 */ u8 mIsStartCounting;
    /* 359 */ u8 pad_359[0x3];
};

void ResetVramAllocators(void);

#define TALLY_SCREEN_STATE_WAIT_FADE_CLEAR 0
#define TALLY_SCREEN_STATE_SLIDE_TO_CENTER 1
#define TALLY_SCREEN_STATE_COUNT_DOWN_THEN_SHOW_REMAINING 2
#define TALLY_SCREEN_STATE_COUNT_DOWN_THEN_ADD_REMAINING 3
#define TALLY_SCREEN_STATE_ADD_REMAINING_TO_COUNT 4
#define TALLY_SCREEN_STATE_SLIDE_OUT_LEFT 5
#define TALLY_SCREEN_STATE_RANK_BY_SCORE 6
#define TALLY_SCREEN_STATE_ADVANCE_REORDER 7
#define TALLY_SCREEN_STATE_SLIDE_TO_ORDER_COLUMN 8
#define TALLY_SCREEN_STATE_PRESS_THEN_MOVE_BUTTONS 9
#define TALLY_SCREEN_STATE_FADE_OUT 10
#define TALLY_SCREEN_STATE_FADE_IN 11
#define TALLY_SCREEN_STATE_UNTIL_FADE_CLEAR 12
#define TALLY_SCREEN_STATE_RESET_FOR_RANK_DISPLAY 13
#define TALLY_SCREEN_STATE_COUNT_DOWN_THEN_START_JINGLE 14
#define TALLY_SCREEN_STATE_TAKE_PRESS 15
#define TALLY_SCREEN_STEP_SLIDE_OUT_LEFT 0
#define TALLY_SCREEN_STEP_COUNT_DOWN_THEN_MOVE_BANNER 1
#define TALLY_SCREEN_STEP_MOVE_BANNER 2
#define TALLY_SCREEN_STEP_COUNT_DOWN_THEN_SLIDE_IN_FROM_RIGHT 3
#define TALLY_SCREEN_STEP_SLIDE_IN_FROM_RIGHT 4
#define TALLY_SCREEN_STEP_DONE 5

class TallyScreen : public EndFadeProcess {
public:
    TallyScreen() {}
    virtual ~TallyScreen() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    void UpdateBackground();
    void LoadBackground();
    void RefreshChoiceIndex();
    BOOL AdvanceReorder();
    void RankByScore();
    void SortIndices();
    void DrawChoiceNotice();
    void DrawOwnRank();
    void DrawBanner();
    void DrawCornerIcon();
    void DrawPrompt();
    void DrawRemainingToGoal();

    /* 64 */ u8 pad_64[0x78];
    /* dc */ Camera mCamera;
    /* 1a4 */ TallyRow mTallyRows[4];
    /* 394 */ ContinueButton mContinueButton;
    /* 3dc */ ExitButton mExitButton;
    /* 424 */ EmitterManagerHolder mEmitterManagers;
    /* c18 */ MtxFx22 mBackgroundMatrix;
// Set to 0 for each player index in TryInitOnCreate; never read.
    /* c28 */ u8 mUnk_c28[4];
    /* c2c */ u8 pad_c2c[0x8];
// Set from mUnk_c3c in LoadBackground; never read.
    /* c34 */ s32 mUnk_c34;
    /* c38 */ s32 mFixedY;
// Set to 0 in LoadBackground and copied to mUnk_c34; no other read.
    /* c3c */ s32 mUnk_c3c;
    /* c40 */ s32 mTargetFixedY;
    /* c44 */ s32 mFixedYPerCall;
    /* c48 */ s32 mMaxSpeed;
    /* c4c */ s32 mIsSubScreen;
    /* c50 */ s32 mCycle;
    /* c54 */ s32 mBackgroundPosY;
    /* c58 */ s32 mPromptCycle;
    /* c5c */ s32 mPromptPosY;
    /* c60 */ u32 mFirstEmitterHandle;
    /* c64 */ u32 mSecondEmitterHandle;
    /* c68 */ u16 mTimer;
    /* c6a */ s16 mBannerPosY;
    /* c6c */ u16 mStepTimer;
    /* c6e */ u8 mCount;
    /* c6f */ u8 mState;
    /* c70 */ u8 mIsLeaveStarted;
    /* c71 */ u8 mIsNextRequested;
    /* c72 */ u8 mCornerIconCycle;
    /* c73 */ u8 mIndex;
    /* c74 */ u8 mTopTieCount;
    /* c75 */ u8 mLowerTableRow;
// Set in TryInitOnCreate to the highest group code when it is 1 or 2, otherwise to 3; never read.
    /* c76 */ u8 mUnk_c76;
    /* c77 */ u8 mStep;
    /* c78 */ u8 mBannerKind;
    /* c79 */ u8 pad_c79[0x1];
    /* c7a */ u8 mIsGoalReached;
    /* c7b */ s8 mSoundStage;
    /* c7c */ u8 mChoiceIndex;
    /* c7d */ u8 pad_c7d[0xc];
    /* c89 */ u8 mIndices[4];
// Set to 0 for each player index in TryInitOnCreate; never read.
    /* c8d */ u8 mUnk_c8d[4];
// Set to 0x80 at the player of each mIndices entry in TryInitOnCreate; never read.
    /* c91 */ u8 mUnk_c91[4];
    // Set at the player of each mIndices entry in TryInitOnCreate from the player count and the loop index; never read.
    /* c95 */ u8 mUnk_c95[4];
    /* c99 */ u8 pad_c99[0xb];
};

#define ENTRY_SCREEN_STATE_SLIDE_IN_ENTRY_BUTTONS 1
#define ENTRY_SCREEN_STATE_SCROLL_SUB_BG2 2
#define ENTRY_SCREEN_STATE_WAIT_FADE_CLEAR 0
#define ENTRY_SCREEN_STATE_WAIT_BACK_BUTTON_MOVE_STATE_ZERO 3
#define ENTRY_SCREEN_STATE_ENTRY_TAKEN 5
#define ENTRY_SCREEN_STATE_TAKE_ENTRY_PRESS 4

class EntryScreen : public EndFadeProcess {
public:
    EntryScreen() {}
    virtual ~EntryScreen() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();

    /* 64 */ EntryScreenPopupMenu mPopupMenu;
    /* 278 */ PlayerRow mPlayerRows[4];
    /* 3b8 */ EntryButton mEntryButtons[5];
    /* 548 */ RoundCountButton mIncreaseButton;
    /* 598 */ RoundCountButton mDecreaseButton;
    /* 5e8 */ BackButton mBackButton;
    /* 648 */ CornerBadge mCornerBadge;
    /* 69c */ u16 mMessageTimer;
    /* 69e */ u16 mTimer;
    /* 6a0 */ u8 mState;
    /* 6a1 */ u8 mNextEntryButtonIndex;
    /* 6a2 */ u8 mRoundCount;
    /* 6a3 */ u8 pad_6a3[0x1];
};

#define ROULETTE_SCREEN_STATE_WAIT_FADE_CLEAR 1
#define ROULETTE_SCREEN_STATE_RANDOM_ENTRY_SPIN 2
#define ROULETTE_SCREEN_STATE_CYCLE_UNTIL_TIMER_ENDS 3
#define ROULETTE_SCREEN_STATE_TIMER_THEN_SECOND_CELL_PALETTE 6
#define ROULETTE_SCREEN_STATE_SPIN_UNTIL_FRAME_COUNT 7
#define ROULETTE_SCREEN_STATE_TIMER_THEN_SET_ROUND_INDEX 8
#define ROULETTE_SCREEN_STATE_SCROLL_SUB_BG0 4
#define ROULETTE_SCREEN_STATE_MOVE_CURSOR 5

class RouletteScreen : public EndFadeProcess {
public:
    RouletteScreen() {}
    virtual ~RouletteScreen() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    void DrawRoundNumbers(s32 isFixed);
    void DrawRevealedNumber();
    void DrawCursor();
    void DrawRandomEntryAndRoundNumbers();
    void NopOnCycleStep();
    void LoadCursorCellPalette(s32 useEvenRow);
    void LoadSubBgPaletteByEntry();
    void RefreshSubScreenScroll();

    /* 64 */ PlayerRow mPlayerRows[4];
    /* 1a4 */ s32 mPlayingSoundId;
    /* 1a8 */ s32 mSpinFrames;
    /* 1ac */ s32 mSpinFrameCount;
    /* 1b0 */ s32 mTimer;
    /* 1b4 */ s32 mMoveFrames;
    /* 1b8 */ s32 mMoveFrameCount;
    /* 1bc */ s32 mSequenceFrames;
    /* 1c0 */ s32 mSequenceIndex;
    /* 1c4 */ u8 mLapCount;
    /* 1c5 */ u8 mState;
    /* 1c6 */ u8 mCursorIndex;
    /* 1c7 */ u8 pad_1c7[0x1];
    /* 1c8 */ u8 mRoundIndex;
    /* 1c9 */ u8 mRandomEntryIndex;
    /* 1ca */ u8 mPrevRandomEntryIndex;
    /* 1cb */ u8 mCycleIndex;
    /* 1cc */ u8 mCycleFrames;
    /* 1cd */ u8 mEntryIndex;
    /* 1ce */ u8 pad_1ce[0x2];
};

// EntryTab: one of the four strips of EntryPickScreen that slide in from the left; a touched strip becomes the
// selected entry group, except the fourth strip when three or more players are present.
class EntryTab {
public:
    EntryTab();
    ~EntryTab();
    void DrawTab(s32 isSelected);
    void AdvanceSlideIn();
    void InitEntryTab(s32 index, s32 isSlidingIn);

    /* 00 */ PlaneVector mPos;
    /* 0c */ PlaneVector mTargetPos;
    /* 18 */ s32 mSpeedPerCall;
    /* 1c */ s32 mIndex;
    /* 20 */ s32 mTimer;
};

// ENTRY_PICK_STATE_*: SLIDE_IN_TABS: the four tabs slide in; SCROLL_SUB: the sub screen scrolls; REMOVE_HOOK: one call
// that sets gSceneHooks to NULL; INPUT: the screen takes input.
#define ENTRY_PICK_STATE_SLIDE_IN_TABS 0
#define ENTRY_PICK_STATE_SCROLL_SUB 1
#define ENTRY_PICK_STATE_REMOVE_HOOK 2
#define ENTRY_PICK_STATE_INPUT 3

// EntryPickScreen: a pen touch picks an entry tab (not the fourth with three or more players), then a cell of its 3 x 3
// grid; the fields of the picked table record are copied into gNextObjectId and the globals beside it.
class EntryPickScreen : public EndFadeProcess {
public:
    EntryPickScreen() {}
    virtual ~EntryPickScreen() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    void AdvanceBackMenu();
    void OpenBackMenuIfBackPressed();
    void UpdateCellPick();
    void UpdateEntrySelection();
    void AdvanceMenuWithSavedPalettes();
    void UploadMainAndSubBgPalettes();
    void CopyBgPalettesAndFlush();
    void LoadWholeSubBgPalette();
    void LoadSubBgPalettes();
    void NopAfterRandomAdvance();
    void ClearTimerAndPrintEntryMessage(s32 entryIndex);
    u8 DrawMenuWrapper();
    void DrawTabsAndWidgets();
    u8 DrawMenuWrapper2();
    void LoadPickedCellPalette(s32 recordIndex);
    void RefreshEntryScrollAndPalettes();
    void RefreshScroll();

    /* 64 */ s32 mState;
    /* 68 */ EntryTab mEntryTabs[4];
    /* f8 */ PlaneVector mScrollFixedPos;
    /* 104 */ PlaneVector mScrollTargetFixedPos;
    /* 110 */ s32 mScrollX;
    /* 114 */ s32 mScrollY;
    /* 118 */ u16 mSavedPltt[0x200];
    /* 518 */ s32 mSelectedIndex;
    /* 51c */ s32 mSelectedTimer;
    /* 520 */ u8 mChoiceLatch;
    /* 521 */ u8 pad_521[0x3];
    /* 524 */ EntryPickPopupMenu mPopupMenu;
    /* 744 */ u8 mIsMenuOpenWithSavedPalettes;
    /* 745 */ u8 mIsSelectionHandled;
    /* 746 */ u8 mIsPressedWhileCellPickBlocked;
    /* 747 */ u8 pad_747[0x1];
    /* 748 */ s32 mTimer;
    /* 74c */ PlayerRow mPlayerRows[4];
    /* 88c */ BackButton mBackButton;
    /* 8ec */ CornerBadge mCornerBadge;
    /* 940 */ u8 mIsBackMenuOpen;
    /* 941 */ u8 pad_941[0x3];
};

class PickedEntryScreen : public EndFadeProcess {
public:
    PickedEntryScreen();
    virtual ~PickedEntryScreen() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    void DrawValueDigitsAndImages();
    void RefreshValueDigits();
    void DrawCornerIcon();

    /* 64 */ BackButton mBackButton;
    /* c4 */ CountColumn mCountColumns[4];
    /* 214 */ RankBanner mRankBanner;
    /* 25c */ NumberCaption mNumberCaption;
    /* 29c */ TensNumber mTensNumber;
    /* 2e0 */ LevelAdjustButton mIncreaseLevelButton;
    /* 330 */ LevelAdjustButton mDecreaseLevelButton;
    /* 380 */ LevelCycleButton mCycleLevelButton;
    /* 3d0 */ ProceedButton mProceedButton;
    /* 420 */ NumberAdjustButton mIncreaseNumberButton;
    /* 468 */ NumberAdjustButton mDecreaseNumberButton;
    /* 4b0 */ s32 mCycle;
    /* 4b4 */ BOOL mIsQueuedCallbackDone;
    /* 4b8 */ BOOL mIsStartReady;
    /* 4bc */ s32 mIsControlsShown;
    /* 4c0 */ u8 pad_4c0[0x4];
    /* 4c4 */ u16 mTimer;
    /* 4c6 */ s16 mTimeoutTimer;
    /* 4c8 */ u8 mSelectedIndex;
    // Set to 8 by each of the three level button takes; never read.
    /* 4c9 */ u8 mUnk_4c9;
    // Set to 1 by the increase and cycle level takes and to 2 by the decrease take; never read.
    /* 4ca */ u8 mUnk_4ca;
    /* 4cb */ u8 mInitLatch;
    /* 4cc */ s8 mStartDelayTimer;
    /* 4cd */ u8 mNumber;
    /* 4ce */ u8 mBackButtonLatch;
    /* 4cf */ u8 mValues[5][6];
    /* 4ed */ u8 pad_4ed[0x3];
};

#define HUB_SCREEN_STATE_UNTIL_FADE_CLEAR 0
#define HUB_SCREEN_STATE_BUTTON_DELAY_TIMER 1
#define HUB_SCREEN_STATE_TAKE_HUB_PRESS 2
#define HUB_SCREEN_STATE_OBJECT_REQUESTED 3

// HubScreen: process of kind 0x14a with four player rows and two hub buttons.
class HubScreen : public EndFadeProcess {
public:
    HubScreen() {}
    virtual ~HubScreen() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();

    /* 64 */ PlayerRow mPlayerRows[4];
    /* 1a4 */ HubButton mHubButtons[2];
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ u16 mButtonDelayTimer;
    /* 22e */ u8 mState;
    /* 22f */ u8 pad_22f[0x1];
};

class EntryCodeMenu : public EntryMenuScreen {
public:
    EntryCodeMenu() {}
    virtual ~EntryCodeMenu() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual void SetEntryCount();
    virtual char *GetEntryText(s32 entryIndex);
    virtual void RequestEntryScene(s32 entryIndex);
};

extern u8 gLevelAdjustButtonImageIndices[];
extern u8 gNumberAdjustButtonColumns[];
extern u8 gNumberAdjustButtonImageIndices[];
extern u8 gProceedButtonImageIndices[];
extern s16 gLevelAdjustButtonColumns[];

extern const s32 gEntryCellRecordsByteSize;

extern const Vec3 gDrawWithScaleAddressDefaultScale;

extern const Vec3 gDrawWithScaleDefaultScale;

extern s32 gPickedRecordIndex;

extern s32 gJingleId;

extern s32 gRoundCount;

extern u16 gPickedObjectId;

extern u8 gUnreadSoundEngine;

extern s32 gMusicVolume;

extern s32 gJingleVolume;

extern s32 gUnreadLowMusicStepFlag;

extern u8 gIsSoundGroupSetUp;

extern u8 gRouletteNumberIndex;

extern u8 gMessageCycleCount;

extern u8 gMessageCycleIndex;

extern u16 gMessageFirstTextIndex;

extern u16 gMessageCycleTimer;

extern u8 gPlayerByOrder[4];

extern volatile u8 gWindowFirstRowWritten;

extern s32 gRoundIndex;

extern s32 gStoredEntryIndex;

extern s32 gChoiceIndex;

extern s32 gPressedEntry;

extern s32 gMenuLevel;

extern s32 gSelectedEntryGroup;

extern s32 gMusicId;

extern s32 gVolumeStep;

extern NNSSndHeap *gSoundHeap;

extern s32 data_ov130_021395fc;

extern s8 gSavedJingleVolumeTarget;

extern s8 gSavedMusicVolumeTarget;

extern u8 data_ov130_02138598;

extern s8 gMusicVolumeTarget;

extern s32 data_ov130_021385a0;

extern s32 gLastStartedMusicId;

extern s32 data_ov130_021385ac;

extern s8 gJingleVolumeTarget;

extern u8 gIsVolumeMuted;

extern u8 gLoadedGroupId;

extern s32 data_ov130_02139644;

extern NNSSndHandle gMusicHandle;

extern NNSSndHandle gSoundHandle;

extern s32 gSavedHeapState;

extern NNSSndHandle gJingleHandle;

extern s32 gLaterGroupHeapState;

extern NNSSndArc gSoundArc;

extern u8 gCaptureBuffer[];

extern u8 gRowSpacingByPlayerCount[];

extern u8 gFirstRowByPlayerCount[];

extern u8 gPlayerRanks[4];

extern u16 gPlayerCounts[4];

extern const s32 gRankSoundIds[4];

extern const s16 gTiedRowPositions[16];

extern const s16 gLowerRowPositions[16];

extern const s16 gEntryMenuRepeatFrameCounts[];

extern const u8 gTitleButtonHalfSizes[2][2];

extern const u16 gTitleButtonImageIndices[2];

extern const s16 gTitleButtonStartPositions[2][2];

extern char *gMenuEntryLabels[];

extern u8 gHasReadBlocks;

extern u8 gLobbyKindButtonHalfSizes[][2];

extern s16 gLobbyKindButtonStartPositions[][2];

extern const u16 gLobbyKindButtonImageIndices[2];

extern s16 gStartButtonPosX[];

extern u8 gSlotButtonRowByCount[][4];

extern u8 gContinueButtonImageIndices[];

extern u8 gExitButtonImageIndices[];

extern u8 gOffsetY[];

extern u8 gSpacingY[];

extern s32 gAmplitudeByDirection[];

u8 IsChoiceOwnIndex(void);

s32 GetChoiceIndex(void);

void SetChoiceIndex(u8 choiceIndex);

s32 GetPressedEntry(void);

void StorePlayerRankOrLast(u8 playerIndex, u8 rank);

extern s32 data_ov130_0213ac68[4];

void SetMenuLevel(u32 menuLevel);

extern u8 gRoundCountButtonImageIndices[];

extern u8 gRoundCountButtonColumns[];

extern u8 gEntryButtonRows[];

extern u8 gEntryButtonImageIndices[];

extern u8 gCursorImageSequence[];

extern u8 gCursorCellPosY[];

extern u8 gCursorCellPosX[];

extern u16 gObjectIdByEntryAndCell[];

extern u8 gCellUsedFlags[8];

extern const u32 gPaletteFileIdByEntry[4];

extern const u32 gSubBgScrollXByEntry[4];

extern const u32 gSubBgScrollYByEntry[4];

extern u16 gMenuEntryCodes[];
extern u16 gFadeInColorKind2;
extern u16 gFadeOutColorKind2;
typedef struct WindowEdgeRow {
    /* 00 */ u8 mFirstRightEdge;
    /* 01 */ u8 mFirstLeftEdge;
    /* 02 */ u8 mSecondRightEdge;
    /* 03 */ u8 mSecondLeftEdge;
} WindowEdgeRow;
extern WindowEdgeRow gWindowEdgeTables[2][192];
extern u16 gFadeOutColorDefault;
extern u16 gFadeInColorDefault;
extern u8 gPopupMenuButtonCenterRows[];
extern u16 gConfirmButtonOtherImageIndexTable[];
extern u16 gConfirmButtonOwnImageIndexTable[];
extern u16 gLevelButtonImageIndexTable[];
extern u8 gLevelButtonHalfSizes[][2];

void AdvanceMessageCycle(void);

void StartMessageCycle(s32 textIndex, s32 count);

s32 GetCursorIndex(void);

void SetCursorIndex(s32 cursorIndex);

s32 GetRoundIndex(void);

// Number of grid cells of each entry, indexed by the entry index.
extern const s32 gEntryCounts[4];

typedef struct EntryCellRecord {
    /* 00 */ u16 mObjectId;
    /* 02 */ s16 mFirstTextIndex;
    /* 04 */ s16 mSecondTextIndex;
    /* 06 */ s16 mTableIndex;
    /* 08 */ u8 mLevelImageGroupPlusOne;
    /* 09 */ u8 pad_09;
} EntryCellRecord;
extern EntryCellRecord gEntryCellRecords[];

s32 GetRoundCount(void);

void SetRoundCount(s32 roundCount);

s32 GetStoredEntryIndex(void);

void SetStoredEntryIndex(s32 storedEntryIndex);

extern u8 gCountColumnPosXByOrderIndex[];

extern u8 gRemainingCountTable[];

extern u8 gHubButtonRows[];

extern u8 gHubButtonImageIndices[];

extern s16 gHubButtonStartColumns[];

extern u8 gPlayerRemainingCounts[4];

void SetRoundIndex(s32 roundIndex);

void SetPressedEntry(s32 pressedEntry);

s32 GetMenuLevel(void);

extern const Quaternion gIdentityQuaternion;

extern u8 gLevelButtonInitPosX[];
extern u8 gLevelButtonInitPosY[];
extern u16 gMenuButtonOtherImageIndexTable[];
extern u16 gMenuButtonOwnImageIndexTable[];

extern s32 gCursorIndex;
