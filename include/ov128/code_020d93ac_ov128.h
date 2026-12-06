#pragma once

#include "types.h"
#include "ov128/unk_types.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020bb930_ov128.h"
#include "ov128/code_020be344_ov128.h"
#include "main/code_02021108.h"
#include "main/code_0201c1e4.h"
#include "main/code_0200aed8.h"
#include "main/code_02023f80.h"

struct Unk020db350A {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mSpeedPerCall;
    /* 0c */ u16 mAngle;
    /* 0e */ u16 mImageShownFrames;
    /* 10 */ u8 mKind;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mIsVisible;
    /* 13 */ u8 mIsPresent;
    /* 14 */ u8 mState;
    /* 15 */ u8 mImageIndex;
    /* 16 */ u8 mIsPushed;
    /* 17 */ u8 pad_17[0x1];
};

struct Unk020db350B {
    /* 00 */ s32 mPosX;
    /* 04 */ s32 mPosY;
    /* 08 */ s32 mSpeedPerCall;
    /* 0c */ u16 mAngle;
    /* 0e */ u16 mTimer;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mState;
    /* 13 */ u8 pad_13[0x1];
};

class UnkStruct_020db350;
typedef void (UnkStruct_020db350::*Unk020db350Fn)(s32);
extern Unk020db350Fn gPairCardStateAdvanceFuncs[];
extern Unk020db350Fn gPairIconStateAdvanceFuncs[];
extern u16 gCardImageIndices[];
extern void *data_ov128_02106084[];
extern u16 gCardImageShownFrames[];
extern u16 *gCardSlotTables[];
extern u16 gCardSlotsEight[];
extern u16 gCardSlotsTwelve[];
extern u16 gCardSlotsSixteen[];
extern u16 gCardSlotsTwenty[];
extern s32 data_ov128_020ff744[];

typedef void (UnkStruct_020db350::*Unk020db350Fn0)();
extern Unk020db350Fn0 gPairResultStepAdvanceFuncs[];
extern Unk020db350Fn0 gPairStateAdvanceFuncs[];
extern Unk020db350Fn0 gPairDealStepAdvanceFuncs[];

class UnkStruct_020db350 : public UnkStruct_020bbd50 {
public:
    UnkStruct_020db350() {}
    virtual ~UnkStruct_020db350() {}
    virtual s32 func_v0();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);
    virtual BOOL func_v20(s32 a);
    virtual void func_v21();
    void AdvanceCloseRevealCards();
    void AdvanceOpenRevealCards();
    void func_ov128_020da6bc();
    void func_ov128_020da728();
    void func_ov128_020da7a4();
    void func_ov128_020da824();
    void StartDealSequence();
    void AssignCardKinds();
    void RefreshRevealCards();
    void ResetCardsAndCounters();
    void AdvanceCardsAndTimer();
    void AdvanceResultStep();
    void AdvanceCardsAndResolvePair();
    void AdvanceDealStepAndCards();
    void SetupCardsAndEnterDealState();
    void RefreshTierAndPairCount();
    void DrawTallyIfShown();
    void DrawTouchPrompt();
    void AdvanceTouchPromptBlink();
    void ShowTouchPrompt();
    void HideTouchPrompt();
    void func_ov128_020d955c();
    void AdvanceMistakeIconFly(s32 a);
    void AdvanceMistakeIconWait(s32 a);
    void StartMistakeIcons();
    void EnterResultIfDone();
    void ResolveOpenedPair();
    void DrawCards();
    void AdvanceCards();
    void AdvanceCardSlideOff(s32 a);
    void AdvanceCardClose(s32 a);
    void func_ov128_020d9c18(s32 a);
    void AdvanceCardOpen(s32 a);
    void AdvanceCardUntilPressed(s32 a);
    void NopCardStateHandler(s32 a);
    void AdvanceCardToSlot(s32 a);
    void AdvanceUntilTouchThenEnd();
    void OpenRemainingCardsAndShowPrompt();
    void AdvanceTimerThenStartAddAmount();
    void AdvanceResultTimerThenChangeTally();
    void AdvanceTimerThenEnterMatchState();
    void EnterMatchStateWhenCardsAtSlot();
    void AdvanceCardsBackToSlot();

    /* 2ddc */ UnkStruct_0209dcac mUnk_2ddc;
    /* 314c */ Unk020db350A mCards[20];
    /* 332c */ Unk020db350B mMistakeIcons[3];
    /* 3368 */ s32 mUnk_3368;
    /* 336c */ s32 mUnk_336c;
    /* 3370 */ u16 mPromptBlinkFrames;
    /* 3372 */ u8 pad_3372[0x2];
    /* 3374 */ u8 mIsPromptBlinking;
    /* 3375 */ u8 mPromptBlinkPhase;
    /* 3376 */ u8 mIsPromptShown;
    /* 3377 */ u8 pad_3377[0x1];
    /* 3378 */ s32 mState;
    /* 337c */ s32 mStep;
    /* 3380 */ u8 pad_3380[0x4];
    /* 3384 */ u16 mUnk_3384;
    /* 3386 */ u16 mTimer;
    /* 3388 */ u16 mResultTimer;
    /* 338a */ s16 mDealSequenceCount;
    /* 338c */ s16 mDealtCount;
    /* 338e */ u16 mPairCount;
    /* 3390 */ u16 mRevealTimer;
    /* 3392 */ u8 mOpenedKinds[2];
    /* 3394 */ u8 mOpenedIndices[2];
    /* 3396 */ u8 mKindUseCounts[11];
    /* 33a1 */ u8 mRevealCards[12];
    /* 33ad */ u8 mMatchedPairCount;
    /* 33ae */ u8 mOpenedCount;
    /* 33af */ u8 mUnk_33af;
    /* 33b0 */ u8 mMistakeCount;
    /* 33b1 */ u8 mMistakeLimit;
    /* 33b2 */ u8 mTier;
    /* 33b3 */ u8 mIsTallyShown;
    /* 33b4 */ u8 mHasOpened;
    /* 33b5 */ u8 pad_33b5[0x3];
};
