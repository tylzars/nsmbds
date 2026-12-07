#pragma once

#include "types.h"
#include "main/code_020018ec.h"
#include "main/code_02003bf8.h"
#include "main/code_02026014.h"
#include "main/code_02016e98.h"
#include "main/code_020030d8.h"

struct Unk02159fd4A {
    /* 0 */ s16 x;
    /* 2 */ s16 y;

    Unk02159fd4A() {}
    Unk02159fd4A(const Unk02159fd4A &a) {
        x = a.x;
        y = a.y;
    }
    ~Unk02159fd4A() {}
};

class UnkStruct_021570b0;

class UnkStruct_02157190 {
public:
    UnkStruct_02157190() : mUnk_26(0) {}
    ~UnkStruct_02157190() {}
    virtual void AdvancePosition();
    virtual void DrawAtPosition();

    void func_ov052_0215727c();
    void func_ov052_02157298(s32 a, s32 b);
    void func_ov052_021572b4(s32 a, s32 b);
    void func_ov052_021572c8(s32 a, s32 b, s32 c, s32 d);

    /* 04 */ UnkStruct_020391e8 mUnk_04;
    /* 10 */ UnkStruct_020391e8 mUnk_10;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s8 mUnk_24;
    /* 25 */ u8 mUnk_25;
    /* 26 */ u8 mUnk_26;
    /* 27 */ u8 pad_27[0x1];
};

class UnkStruct_02159464 : public UnkStruct_02157190 {
public:
    UnkStruct_02159464();
    ~UnkStruct_02159464();
    virtual void AdvancePosition();
    virtual void DrawAtPosition();

    void func_ov052_021571dc(s32 a, s32 b, UnkStruct_021570b0 *c);

    /* 28 */ UnkStruct_021570b0 *mUnk_28;
};

class SettingsScreen : public UnkStruct_020137b8 {
public:
    SettingsScreen();
    virtual ~SettingsScreen();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();

    void func_ov052_02153760();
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
    void func_ov052_02155c9c();
    void LoadBgAndObjCharFiles();

    void RefreshDrawOffsetFromEntry();
    void ConfirmSelectedEntry();
    void func_ov052_02153ab8();
    void func_ov052_02153ac4();
    void func_ov052_02153ad0();
    void func_ov052_02153b04();
    void func_ov052_02153b38();
    void DrawEntriesAndBackButton();
    void func_ov052_02153cfc();
    void func_ov052_02153d08();
    void func_ov052_02153d14();
    void func_ov052_02153d20();
    void func_ov052_02153d2c();
    void func_ov052_02153d38();
    void func_ov052_02153d44();
    void func_ov052_02153d50();
    void DrawRowsAndButtons();
    void func_ov052_02154220();
    void func_ov052_0215422c();
    void func_ov052_02154238();
    void func_ov052_02154244();
    void AdvanceEaseOffsetAndRestoreSubBg1();
    void AdvanceSlideOutToRows();
    void func_ov052_02155b00();

    /* 064 */ u8 mState;
    /* 065 */ u8 mSelectedRow;
    /* 066 */ s8 mHoldTimer;
    /* 067 */ u8 pad_067[0x1];
    /* 068 */ u8 mBackSelected;
    /* 069 */ u8 pad_069[0x3];
    /* 06c */ s32 mUnk_6c;
    /* 070 */ Unk02003bf8B *mUnk_70;
    /* 074 */ UnkStruct_02017768 mUnk_74;
    /* 124 */ void *mSubBg1ScreenData;
    /* 128 */ s32 mSubBg1ScreenSize;
    /* 12c */ UnkStruct_020391e8 mSlideOffset;
    /* 138 */ UnkStruct_020391e8 mDrawOffset;
    /* 144 */ s16 mTimer;
    /* 146 */ u8 pad_146[0x2];
};

typedef void (SettingsScreen::*Unk0215ae64Fn)();

class UnkStruct_02155d64;

typedef void (UnkStruct_02155d64::*Unk02155d64Fn)();

class UnkStruct_02155d64 : public UnkStruct_020137b8 {
public:
    UnkStruct_02155d64();
    virtual ~UnkStruct_02155d64();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();

    void func_ov052_02155d64();
    void func_ov052_02155db4();
    void CycleBg1BitsByTable();
    void CycleBg1BitsAndPalette();
    void func_ov052_02155f54(s32 a);
    void func_ov052_02155f88();
    void func_ov052_02155f94();
    void func_ov052_02155fa0();
    void func_ov052_02155fac();
    void func_ov052_02156344();
    void func_ov052_02156350();
    void func_ov052_02156450();
    void func_ov052_021564f8();
    void func_ov052_02156540();
    void func_ov052_0215658c();
    void func_ov052_021566ec();
    void func_ov052_02156768();

    /* 64 */ Unk02155d64Fn mUnk_64;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 mUnk_70;
    /* 71 */ u8 mUnk_71;
    /* 72 */ s8 mUnk_72;
    /* 73 */ u8 mUnk_73;
    /* 74 */ s16 mUnk_74;
    /* 76 */ u8 mUnk_76;
    /* 77 */ u8 pad_77[0x1];
    /* 78 */ s16 mUnk_78;
    /* 7a */ u8 pad_7a[0x2];
    /* 7c */ u8 *mUnk_7c;
    /* 80 */ UnkStruct_020030d8 mUnk_80[2];
    /* 98 */ s16 mUnk_98;
    /* 9a */ u8 mUnk_9a;
    /* 9b */ u8 mUnk_9b;
    /* 9c */ UnkStruct_02017768 mUnk_9c;
};

typedef void (UnkStruct_021570b0::*Unk021570b0Fn)();

struct Page {
    Page() : mEnterFunc(0), mHandlerFunc(0), mDrawFunc(0), mUnk_18(0) {}
    Page(Unk021570b0Fn a, Unk021570b0Fn b, Unk021570b0Fn c)
        : mEnterFunc(a), mHandlerFunc(b), mDrawFunc(c), mUnk_18(0) {}

    /* 00 */ Unk021570b0Fn mEnterFunc;
    /* 08 */ Unk021570b0Fn mHandlerFunc;
    /* 10 */ Unk021570b0Fn mDrawFunc;
    /* 18 */ s32 mUnk_18;
};

class UnkStruct_021570b0 : public UnkStruct_020137b8 {
public:
    UnkStruct_021570b0() {}
    virtual ~UnkStruct_021570b0();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();

    void func_ov052_02157ae8();
    void func_ov052_02157ba8();
    void func_ov052_02157be8();
    void func_ov052_02157c2c();
    void func_ov052_02157c98();
    void func_ov052_02157cd8();
    void func_ov052_02157e84();
    void func_ov052_02157ee4();
    void AdvanceFourthPage();
    void EnterFourthPage();
    void func_ov052_02158398();
    void AdvanceThirdPage();
    void EnterThirdPage();
    void func_ov052_0215867c();
    void AdvanceSecondPage();
    void EnterSecondPage();
    void func_ov052_021589dc();
    void AdvanceInitialPage();
    void EnterInitialPage();
    void SetPage(Page *a);
    void RequestPageAndStartTimer(Page *a, s32 b, s32 c);

    void func_ov052_02157698();
    void func_ov052_02157454(s32 a);
    u8 *func_ov052_021574a4();
    BOOL func_ov052_021575a8();
    void func_ov052_02157604();
    void func_ov052_02157638();
    void func_ov052_0215765c(s32 a);
    void func_ov052_021576d8();
    void func_ov052_02157748();
    void func_ov052_02157790();
    void func_ov052_021577ec();

    /* 64 */ UnkStruct_02157190 mUnk_64[3];
    /* dc */ UnkStruct_02159464 mUnk_dc[2];
    /* 134 */ UnkStruct_02157190 *mUnk_134[3];
    /* 140 */ Page mPage;
    /* 15c */ Page *mNextPage;
    /* 160 */ s32 mNextPageTimer;
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 mUnk_168;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 mUnk_174[6];
    /* 17a */ u8 mUnk_17a;
    /* 17b */ u8 mUnk_17b;
    /* 17c */ u8 mUnk_17c;
    /* 17d */ u8 mUnk_17d;
    /* 17e */ u8 mUnk_17e;
    /* 17f */ u8 mUnk_17f;
    /* 180 */ u8 mUnk_180;
    /* 181 */ u8 pad_181[0x3];
    /* 184 */ UnkStruct_02003878 mUnk_184;
    /* 204 */ UnkStruct_02010b34 mUnk_204;
    /* 21c */ u8 mUnk_21c;
    /* 21d */ u8 mUnk_21d;
    /* 21e */ u8 pad_21e[0x2];
    /* 220 */ UnkStruct_02017768 mUnk_220;
    /* 2d0 */ UnkStruct_02017768 mUnk_2d0;
};

class PlayerPanel;

class PanelSlotInfo {
public:
    PanelSlotInfo();
    ~PanelSlotInfo();

    void SaveCoinCount();
    void RefreshCoinCount();
    void InitForSlot(u8 a);

    /* 00 */ u8 mCoinCount;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mSlotIndex;
    /* 03 */ u8 mCharacter;
};

class WinMarks;

typedef BOOL (WinMarks::*Unk02159680Fn)(PlayerPanel *);
typedef void (WinMarks::*Unk02159680FnB)(PlayerPanel *);

struct Unk0215cc00 {
    /* 00 */ Unk02159680Fn mUnk_00;
    /* 08 */ Unk02159680FnB mUnk_08;
};

class WinMarks {
public:
    WinMarks();
    ~WinMarks();

    void HideMarks(PlayerPanel *a);
    void StartShowingWins(PlayerPanel *a);
    void DrawMarks(PlayerPanel *a);
    void Update(PlayerPanel *a);
    BOOL EnterHiddenState(PlayerPanel *a);
    void AdvanceNewMarkHidden(PlayerPanel *a);
    BOOL EnterNewMarkHiddenState(PlayerPanel *a);
    void AdvanceNewMarkShown(PlayerPanel *a);
    BOOL EnterNewMarkShownState(PlayerPanel *a);
    void AdvanceShrinkNewMark(PlayerPanel *a);
    BOOL EnterShrinkNewMarkState(PlayerPanel *a);
    void AdvanceShowWins(PlayerPanel *a);
    BOOL EnterShowWinsState(PlayerPanel *a);
    void EnterStateByIndex(s32 a, PlayerPanel *b);
    void Init(PlayerPanel *a);

    /* 00 */ Unk02159680FnB mStateFunc;
    /* 08 */ UnkStruct_020391e8 mMarkScale;
    /* 14 */ s16 mTimer;
    /* 16 */ u8 mShownMarkBits;
    /* 17 */ u8 mIsVisible;
    /* 18 */ u8 mNewMarkIndex;
    /* 19 */ u8 mWinCount;
    /* 1a */ u8 mBlinkRemaining;
    /* 1b */ u8 pad_1b[0x1];
};

class LifeIcons;

typedef BOOL (LifeIcons::*Unk02159b68Fn)();
typedef void (LifeIcons::*Unk02159b68FnB)(PlayerPanel *);

struct Unk0215cba0 {
    /* 00 */ Unk02159b68Fn mUnk_00;
    /* 08 */ Unk02159b68FnB mUnk_08;
};

class LifeIcons {
public:
    LifeIcons();
    ~LifeIcons();

    void DrawIcons(PlayerPanel *a);
    void Update(PlayerPanel *a);
    void AdvanceLastLifeShown(PlayerPanel *a);
    BOOL EnterLastLifeShownState();
    void AdvanceLastLifeHidden(PlayerPanel *a);
    BOOL EnterLastLifeHiddenState();
    void AdvanceWhilePlayerDying(PlayerPanel *a);
    BOOL EnterRemoveLifeState();
    void AdvanceBlinkShown(PlayerPanel *a);
    BOOL EnterBlinkShownState();
    void AdvanceBlinkHidden(PlayerPanel *a);
    BOOL func_ov052_02159e54();
    void AdvanceUntilPlayerDying(PlayerPanel *a);
    void EnterStateByIndex(s32 a);
    void Init(PlayerPanel *a);

    /* 00 */ Unk02159b68FnB mStateFunc;
    /* 08 */ s16 mTimer;
    /* 0a */ u8 mShownIconBits;
    /* 0b */ u8 mLivesRemaining;
    /* 0c */ u8 mBlinkRemaining;
    /* 0d */ u8 pad_0d[0x3];
};

class CoinIcons;

typedef void (CoinIcons::*Unk02159fd4Fn)(PlayerPanel *, s32);
typedef BOOL (CoinIcons::*Unk02159fd4FnB)();

struct Unk0215cb50 {
    /* 00 */ Unk02159fd4FnB mUnk_00;
    /* 08 */ Unk02159fd4Fn mUnk_08;
};

class CoinIcons {
public:
    CoinIcons();
    ~CoinIcons();

    void DrawIcons(PlayerPanel *a);
    void Update(PlayerPanel *a, s32 b);
    void AdvanceSlideIconsApart(PlayerPanel *a, s32 b);
    BOOL EnterSlideIconsApartState();
    void AdvanceSlideIconsTogether(PlayerPanel *a, s32 b);
    BOOL EnterSlideIconsTogetherState();
    void AdvanceBlinkShown(PlayerPanel *a, s32 b);
    BOOL EnterBlinkShownState();
    void AdvanceBlinkHidden(PlayerPanel *a, s32 b);
    BOOL EnterBlinkHiddenState();
    void AdvanceFollowCoinCount(PlayerPanel *a, s32 b);
    BOOL EnterFollowCoinCountState();
    void EnterStateByIndex(s32 a);
    void Init(PlayerPanel *a);
    void StaggerPulseAngles();
    void ResetPulse();

    /* 00 */ Unk02159fd4Fn mStateFunc;
    /* 08 */ s32 mRowIndex;
    /* 0c */ UnkStruct_02026014 mIconPositions[2][5];
    /* 34 */ UnkStruct_020030d8 mIconScales[6];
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
    void Update(s32 a);
    void Init(u8 a);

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
    BOOL IsNewDeathOnLastLife(s32 a);
    BOOL IsSecondAheadWithRandomTie(s32 a, s32 b);

    /* 5c */ PlayerPanel mPanels[2];
    /* 20c */ s32 mWinnerSlot;
    /* 210 */ u8 mWasDying[2];
    /* 212 */ u8 pad_212[0x2];
};

extern u8 data_ov052_0215c884;

extern u8 gManualSelection;

extern u8 gSecondRowLevel;

extern u8 gSelectedEntry;

extern u8 gFirstRowLevel;

extern u8 gUsedEntryMask;

extern const u8 data_ov052_0215aee4[4];
extern const u8 data_ov052_0215aee8[4];
extern const u8 data_ov052_0215aeec[8];
extern const u8 data_ov052_0215af18[4];
extern const u8 data_ov052_0215af1c[8];
extern const s32 data_ov052_0215af24[3];

extern Page gSecondPage;
extern Page data_ov052_0215ca88;
extern Page gThirdPage;
extern Page gFourthPage;
extern Page data_ov052_0215cadc;
extern Page data_ov052_0215caf8;
extern Page data_ov052_0215cb14;
extern Page gInitialPage;
extern const u16 gEntryOffsetX[6];
extern const u16 gEntryOffsetY[6];
extern const u32 gLivesByLevel[3];

extern s32 gLastWinnerSlot;

extern RoundScoreboard *gRoundScoreboard;
extern Unk0215cb50 gCoinIconsStateFuncs[];
extern Unk0215cc00 gWinMarksStateFuncs[];
extern Unk0215cba0 gLifeIconsStateFuncs[];
