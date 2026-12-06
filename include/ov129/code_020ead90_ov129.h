#pragma once

#include "types.h"
#include "registers.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020bc9b0_ov129.h"
#include "ov129/code_020bcfc4_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_020c970c_ov129.h"
#include "main/code_0200da60.h"
#include "main/code_0200aed8.h"
#include "main/code_0200e73c.h"
#include "main/code_02003bf8.h"
#include "main/code_02021108.h"
#include "main/code_02023f80.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043380.h"
#include "code_02063894.h"
#include "code_02067258.h"

struct Unk020ead90A {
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
    /* 17 */ u8 mOpenedByPlayer;
};

struct Unk020ead90B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 pad_13[0x1];
};

class UnkStruct_020ead90;
typedef void (UnkStruct_020ead90::*Unk020ead90Fn)(s32);
extern Unk020ead90Fn data_ov129_0211a398;
extern Unk020ead90Fn data_ov129_0211a3b8;
extern Unk020ead90Fn data_ov129_0211a3d8;
extern Unk020ead90Fn data_ov129_0211a3e0;
extern Unk020ead90Fn data_ov129_0211a3e8;
extern Unk020ead90Fn data_ov129_0211a3f8;
extern Unk020ead90Fn data_ov129_0211a408;
extern Unk020ead90Fn data_ov129_0211a420;
typedef void (UnkStruct_020ead90::*Unk020ead90FnB)();
extern Unk020ead90FnB data_ov129_0211a3a0;
extern Unk020ead90FnB data_ov129_0211a3a8;
extern Unk020ead90FnB data_ov129_0211a3b0;
extern Unk020ead90FnB data_ov129_0211a3c0;
extern Unk020ead90FnB data_ov129_0211a3c8;
extern Unk020ead90FnB data_ov129_0211a3d0;
extern Unk020ead90FnB data_ov129_0211a3f0;
extern Unk020ead90FnB data_ov129_0211a400;
extern Unk020ead90FnB data_ov129_0211a410;
extern Unk020ead90FnB data_ov129_0211a418;
extern Unk020ead90FnB data_ov129_0211a428;
extern Unk020ead90FnB data_ov129_0211a430;

extern Unk020ead90Fn gMultiPairCardStateAdvanceFuncs[];
extern Unk020ead90FnB gMultiPairResultStepAdvanceFuncs[];
extern Unk020ead90FnB gMultiPairStateAdvanceFuncs[];
extern Unk020ead90FnB gMultiPairDealStepAdvanceFuncs[];
extern void *gMultiCardImages[];
extern const s32 gMultiThirdRowEndCounts[];
extern const s32 gMultiFourthRowEndCounts[];
extern const s32 gMultiFirstRowEndCounts[];
extern const s32 gMultiSecondRowEndCounts[];
extern const s32 gMultiSlideRowLengths[];
extern u16 gMultiCardImageShownFrames[];
extern u16 *gMultiCardSlotTables[];
extern u16 gMultiCardImageIndices[];

class UnkStruct_020ead90 : public UnkStruct_020b979c {
public:
    UnkStruct_020ead90() {}
    virtual ~UnkStruct_020ead90();
    virtual s32 func_v0();
    void EnterResultWhenAllPairsMatched();
    void ResolveOpenedPair();
    void DrawCards();
    void AdvanceCards();
    void AdvanceCardSlideOff(s32 a);
    void AdvanceCardClose(s32 a);
    void func_ov129_020eb320(s32 a);
    void AdvanceCardOpenThenHideMarkers(s32 a);
    void AdvanceCardUntilPressed(s32 a);
    void NopCardStateHandler(s32 a);
    void AdvanceCardToSlot(s32 a);
    void func_ov129_020eb6e4(s32 a);
    void AdvanceResultTimerThenShowRank();
    void EnterMatchStateAndBlinkEntry();
    void AdvanceDealFourthRow();
    void AdvanceDealThirdRow();
    void AdvanceDealSecondRow();
    void AdvanceDealFirstRow();
    void StartDealSequenceAfterCycle();
    void AssignCardKinds();
    void ResetCardsAndCounters();
    void AdvanceCardsAndTimer();
    void AdvanceResultStep();
    void AdvanceCardsAndResolvePair();
    void AdvanceDealStepAndCards();
    void SetupCardsAndEnterDealState();
    void SetTierAndPairCount();
    virtual s32 func_v6();
    virtual s32 func_v9();
    virtual void func_v19(s32 a);

    /* 097c */ UnkStruct_0209dcac mUnk_097c;
    /* 0cec */ UnkStruct_020bfab8 mEntriesAndCounters;
    /* 0de8 */ PenMarkers mPenMarkers;
    /* 0e28 */ PlayerCycle mPlayerCycle;
    /* 0e3c */ Unk020ead90A mCards[20];
    /* 101c */ Unk020ead90B mUnk_101c[3];
    /* 1058 */ u8 pad_1058[0xc];
    /* 1064 */ u8 mUnk_1064;
    /* 1065 */ u8 mUnk_1065;
    /* 1066 */ u8 mUnk_1066;
    /* 1067 */ u8 pad_1067[0x1];
    /* 1068 */ s32 mState;
    /* 106c */ s32 mStep;
    /* 1070 */ u8 pad_1070[0x4];
    /* 1074 */ u16 mUnk_1074;
    /* 1076 */ u16 mTimer;
    /* 1078 */ u16 mResultTimer;
    /* 107a */ s16 mDealSequenceCount;
    /* 107c */ s16 mDealtCount;
    /* 107e */ u16 mPairCount;
    /* 1080 */ u8 pad_1080[0x2];
    /* 1082 */ u8 mOpenedKinds[2];
    /* 1084 */ u8 mOpenedIndices[2];
    /* 1086 */ u8 mKindUseCounts[11];
    /* 1091 */ u8 mUnk_1091[8];
    /* 1099 */ u8 mOpenedThisCallByPlayer[4];
    /* 109d */ u8 mMatchedPairCount;
    /* 109e */ u8 mOpenedCount;
    /* 109f */ u8 mUnk_109f;
    /* 10a0 */ u8 mTier;
    /* 10a1 */ u8 mCurrentPlayer;
};
