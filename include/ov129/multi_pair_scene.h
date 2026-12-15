#pragma once

#include "types.h"
#include "ov127/dealer.h"
#include "ov129/entries_and_counters.h"
#include "ov129/unk_types.h"
#include "ov129/pen_markers.h"
#include "ov129/player_cycle.h"
#include "code_0206f3bc.h"
#include "code_02048890.h"
#include "code_02097ed8.h"
#include "code_02072498.h"
#include "main/course_table.h"
#include "ov130/model_render_default_scale.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "code_02057ec0.h"

struct KindTableRecord;

#define MULTI_PAIR_CARD_STATE_TO_SLOT 0

#define MULTI_PAIR_CARD_STATE_WAIT 1

#define MULTI_PAIR_CARD_STATE_UNTIL_PRESSED 2

#define MULTI_PAIR_CARD_STATE_OPEN_THEN_HIDE_MARKERS 3

#define MULTI_PAIR_CARD_STATE_OPEN_FINISHED 4

#define MULTI_PAIR_CARD_STATE_SLIDE_OFF 6

#define MULTI_PAIR_CARD_IMAGE_FULLY_OPEN 4

class MultiPairScene;

typedef void (MultiPairScene::*MultiPairSceneIndexFn)(s32);

struct MultiPairCard {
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

typedef void (MultiPairScene::*MultiPairSceneVoidNoArgFn)();

extern MultiPairSceneIndexFn gMultiPairCardStateAdvanceFuncs[];
extern MultiPairSceneVoidNoArgFn gMultiPairResultStepAdvanceFuncs[];
extern MultiPairSceneVoidNoArgFn gMultiPairStateAdvanceFuncs[];
extern MultiPairSceneVoidNoArgFn gMultiPairDealStepAdvanceFuncs[];
extern void *gMultiCardImages[];
extern const s32 gMultiThirdRowEndCounts[];
extern const s32 gMultiFourthRowEndCounts[];
extern const s32 gMultiFirstRowEndCounts[];
extern const s32 gMultiSecondRowEndCounts[];
extern const s32 gMultiSlideRowLengths[];
extern u16 gMultiCardImageShownFrames[];
extern u16 *gMultiCardSlotTables[];
extern u16 gMultiCardImageIndices[];

class MultiPairScene : public MultiSingleCameraScene {
public:
    MultiPairScene() {}
    virtual ~MultiPairScene() {}
    virtual s32 TryInitOnCreate();
    void EnterResultWhenAllPairsMatched();
    void ResolveOpenedPair();
    void DrawCards();
    void AdvanceCards();
    void AdvanceCardSlideOff(s32 cardIndex);
    void AdvanceCardClose(s32 cardIndex);
    void NopCardStateHandler2(s32 cardIndex);
    void AdvanceCardOpenThenHideMarkers(s32 cardIndex);
    void AdvanceCardUntilPressed(s32 cardIndex);
    void NopCardStateHandler(s32 cardIndex);
    void AdvanceCardToSlot(s32 cardIndex);
    void NopResultStepAdvance();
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
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void ResetForStartCode(s32 startCode);

    /* 097c */ Dealer mDealer;
    /* 0cec */ EntriesAndCounters mEntriesAndCounters;
    /* 0de8 */ PenMarkers mPenMarkers;
    /* 0e28 */ PlayerCycle mPlayerCycle;
    /* 0e3c */ MultiPairCard mCards[20];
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

class Process;

Process *CreateMultiPairScene(void);

extern s32 gMultiPairSceneArchiveSlots[];
extern KindTableRecord gMultiPairSceneRecord;
extern u16 gMultiCardSlotsSixteen[];
extern u16 gMultiCardSlotsEighteen[];
extern u16 gMultiCardSlotsTwenty[];
