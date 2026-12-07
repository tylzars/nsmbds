#pragma once

#include "types.h"
#include "main/code_0200bed4.h"
#include "main/code_02012638.h"
#include "main/code_02016e98.h"
#include "main/code_020018ec.h"
#include "main/code_02021108.h"
#include "ov009/unk_types.h"

struct Unk020d963c {
    /* 00 */ Unk020217a0 mUnk_00[2];
};

struct Unk020ce6c4A {
    /* 00 */ s32 mOffsetX;
    /* 04 */ s32 mOffsetY;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mOffsetSpeedPerCall;
};

class TitleMenu;
typedef void (TitleMenu::*Unk020ce6c4Fn)();

class TitleMenu : public UnkStruct_020137b8 {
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
    void AdvanceState1();
    void AdvanceMenuSlideOutAndOpenEntry();
    void AdvanceMenuHold();
    void AdvanceMenuEntryOffsetShrink();
    void AdvanceMenuEntryOffsetGrow();
    void AdvanceMenuSelectionInput();
    void AdvanceMenuSlideInAfterKeysUp();
    void ResetMenu();
    void AdvanceState0();
    void LoadMenuTitleSubScreenFiles();
    void DrawState4();
    void DrawState3();
    void DrawState2();
    void DrawState1();
    void DrawState0();
    void AdvanceButtonRowsSlideOutToMenu();
    void AdvanceButtonRowsHold();
    void AdvanceButtonRowsOffsetShrink();
    void AdvanceButtonRowsOffsetGrow();
    void AdvanceButtonRowsSelectionInput();
    void AdvanceButtonRowsSlideIn();
    void ResetButtonRows();
    void AdvanceState4();
    void AdvanceSingleSlotInputSlideIn();
    void AdvanceSingleSlotSlideOutToInput();
    void AdvanceSingleSlotChoiceSlideIn();
    void AdvanceSingleSlotSlideOutToChoice();
    void AdvanceSingleSlotSlideOutToSlotList();
    void AdvanceSingleSlotBranchOnEntry();
    void AdvanceSingleSlotEntryOffsetShrink();
    void AdvanceSingleSlotEntryOffsetGrow();
    void func_ov009_020d0338();
    void func_ov009_020d0478();
    void func_ov009_020d054c();
    void SetSingleSlotEntryOffset(s32 a);
    void DeclineSingleSlotChoice();
    void AcceptSingleSlotChoice();
    void AdvanceSingleSlotChoiceInput();
    void func_ov009_020d08e0();
    void func_ov009_020d0900();
    void AdvanceSingleSlotSelectionInput();
    void AdvanceSingleSlotSlideIn();
    void ResetSingleSlot();
    void AdvanceState3();
    void func_ov009_020d0dd8();
    void func_ov009_020d0e94();
    void func_ov009_020d0f38();
    void AdvanceSlotPairCancelSecondSlideOut();
    void AdvanceSlotPairCancelFirstSlideOut();
    void AdvanceSlotPairBranchOnEntry();
    void AdvanceSlotPairEntryOffsetShrink();
    void AdvanceSlotPairEntryOffsetGrow();
    void SetSlotPairEntryOffset(s32 a);
    void AdvanceSlotPairSlideOutToSlotList();
    void func_ov009_020d1568();
    void func_ov009_020d16b0();
    void func_ov009_020d17b8();
    void DeclineSlotPairChoice();
    void AcceptSlotPairChoice();
    void AdvanceSlotPairChoiceInput();
    void AdvanceSlotPairChoiceSlideIn();
    void CancelSlotPairSecond();
    void ConfirmSlotPairSecond();
    void func_ov009_020d1bb0();
    void AdvanceSlotPairSecondSelectionInput();
    void AdvanceSlotPairSecondSlideIn();
    void AdvanceSlotPairFirstSlideOut();
    void CancelSlotPairFirst();
    void ConfirmSlotPairFirst();
    void AdvanceSlotPairFirstSelectionInput();
    void AdvanceSlotPairSlideIn();
    void ResetSlotPair();
    void AdvanceState2();
    void AdvanceSlotListSlideOutToExtra();
    void AdvanceSlotListSlideOutToMenu();
    void AdvanceSlotListOpenSelected();
    void AdvanceSlotListEntryOffsetShrink();
    void AdvanceSlotListEntryOffsetGrow();
    void SetSlotListEntryOffset(s32 a);
    void AdvanceSlotListSelectionInput();
    void ResetSlotList();
    BOOL IsAnySlotInUse();
    BOOL IsTouchInRect();
    void ClearRecordArrays();
    void RefreshSlotInfos();
    void StartStepTimerAndInputSound(s32 a, s32 b, s32 c, u8 d, s8 e);
    u8 ComputeChoiceButtonImage(s32 a);
    u8 ComputeSecondExtraButtonImage();
    u8 ComputeFirstExtraButtonImage();
    u8 ComputeSlotPanelImage(s32 a);
    void DrawHeader(u8 a);
    void DrawBackButton();
    void DrawSlotPanel(s32 a, u8 b);

    /* 64 */ u8 mState;
    /* 65 */ u8 mStep;
    /* 66 */ u8 mNextStep;
    /* 67 */ s8 mStepTimer;
    /* 68 */ u8 mState1Selected;
    /* 69 */ u8 mState2First;
    /* 6a */ u8 mState2Second;
    /* 6b */ u8 mState2Other;
    /* 6c */ u8 mState3Selected;
    /* 6d */ u8 mSingleSlotEntryIndex;
    /* 6e */ u8 mState4Selected;
    /* 6f */ u8 mChoiceIndex;
    /* 70 */ u8 mUnk_70;
    /* 71 */ u8 mUnk_71;
    /* 72 */ u8 mUnk_72;
    /* 73 */ u8 mChoiceVisible;
    /* 74 */ u8 mIndicatorVisible;
    /* 75 */ u8 mUnk_75;
    /* 76 */ u8 mIndicatorImageIndex;
    /* 77 */ u8 mSlideCounter;
    /* 78 */ u8 mUnk_78;
    /* 79 */ u8 mUnk_79;
    /* 7a */ u8 mUnk_7a;
    /* 7b */ u8 mEntryIndex;
    /* 7c */ u8 mFirstConfirmed;
    /* 7d */ u8 mStateUpdateStopped;
    /* 7e */ u8 pad_7e[0x2];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mFirstButtonOffset;
    /* 88 */ s32 mSecondButtonOffset;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mSlideOffset;
    /* 98 */ s32 mBackButtonSlideOffset;
    /* 9c */ s32 mBackButtonOffset;
    /* a0 */ s32 mFirstRowLevel;
    /* a4 */ s32 mSecondRowFlag;
    /* a8 */ s32 mSlotPanelTargetY[3];
    /* b4 */ Unk020ce6c4A mMenuEntries[4];
    /* f4 */ Unk020ce6c4A mSlotPanels[3];
    /* 124 */ Unk020ce6c4A mUnk_124[2];
    /* 144 */ Unk020ce6c4A mUnk_144[2];
    /* 164 */ SlotSummary mSlotInfos[3];
    /* 1ac */ Unk020dbbb0 mUnk_1ac;
    /* ab4 */ UnkStruct_02017768 mUnk_ab4;
};

extern const Unk020d963c gTouchRects;
extern const s32 data_ov009_020d964c[];
extern const s32 data_ov009_020d965c[];
extern void *data_ov009_020da9e4[];
extern void *data_ov009_020da9f0[];
extern void *data_ov009_020daa6c[];
extern OamSourceEntry data_ov009_020daa54[];
extern u16 data_ov009_020dbb88[];

void func_ov009_020d8bb8(SLogo *a);
void func_ov009_020d8f1c(UnkStruct_020d8c50 *a);
void func_ov009_020d92d0(TtlBird *a);
BOOL LoadSLogoNsbmd(void);
BOOL LoadMatTextureParamsCallback(void);
BOOL func_ov009_020d8cb0(void);
BOOL LoadTtlBirdFiles(void);
void SetLightAndMaterialFromTable(u32 a);
