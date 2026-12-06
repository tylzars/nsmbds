#include "ov129/code_020ead90_ov129.h"
#include "ov129/data_ov129.h"
#include "ov129/code_020ec1c4_ov129.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "ov129/code_020ed714_ov129.h"
#include "ov129/code_020ed918_ov129.h"
#include "ov129/code_020ee0fc_ov129.h"
#include "main/unk_types.h"
#include "ov129/code_020f08d4_ov129.h"
#include "ov129/code_020ef39c_ov129.h"
#include "main/code_02007f70.h"
#include "main/code_0200da60.h"
#include "main/code_0201b518.h"
#include "main/code_02023f80.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov129/code_020b8920_ov129.h"
#include "registers.h"
#include "code_02063894.h"
#include "code_02067258.h"

static inline BOOL func_ov129_020eba2c_inline(PlayerCycle *a) {
    if (a->mTimer < 0) {
        return 1;
    }
    return 0;
}

UnkStruct_020ead90 *func_ov129_020ec1c4(void) {
    return new UnkStruct_020ead90();
}

const s32 gMultiThirdRowEndCounts[3] = {0xc, 0x12, 0xf};
const s32 gMultiSlideRowLengths[3] = {4, 6, 5};
const s32 gMultiFirstRowEndCounts[3] = {4, 6, 5};
const s32 gMultiSecondRowEndCounts[3] = {8, 0xc, 0xa};
const s32 gMultiFourthRowEndCounts[3] = {0x10, 0x12, 0x14};
u16 gMultiCardImageShownFrames[6] = {8, 6, 4, 6, 0x18, 0x18};
u16 *gMultiCardSlotTables[3] = {gMultiCardSlotsSixteen, gMultiCardSlotsEighteen, gMultiCardSlotsTwenty};
s32 data_ov129_0211a450[4] = {0x12, 0xe, 0xd, 0x2f};
Unk02118e0c data_ov129_0211a460 = {(void *) func_ov129_020ec1c4, 0x16e016e, 2, 6, data_ov129_0211a450};
u16 gMultiCardSlotsSixteen[32] = {0x50, 0xa8, 0x70, 0xa8, 0x90, 0xa8, 0xb0, 0xa8, 0x50, 0x78, 0x70,
                                  0x78, 0x90, 0x78, 0xb0, 0x78, 0x50, 0x48, 0x70, 0x48, 0x90, 0x48,
                                  0xb0, 0x48, 0x50, 0x18, 0x70, 0x18, 0x90, 0x18, 0xb0, 0x18};
u16 gMultiCardSlotsEighteen[36] = {0x30, 0x90, 0x50, 0x90, 0x70, 0x90, 0x90, 0x90, 0xb0, 0x90, 0xd0, 0x90,
                                   0x30, 0x60, 0x50, 0x60, 0x70, 0x60, 0x90, 0x60, 0xb0, 0x60, 0xd0, 0x60,
                                   0x30, 0x30, 0x50, 0x30, 0x70, 0x30, 0x90, 0x30, 0xb0, 0x30, 0xd0, 0x30};
u16 gMultiCardSlotsTwenty[40] = {0x40, 0xa8, 0x60, 0xa8, 0x80, 0xa8, 0xa0, 0xa8, 0xc0, 0xa8, 0x40, 0x78, 0x60, 0x78,
                                 0x80, 0x78, 0xa0, 0x78, 0xc0, 0x78, 0x40, 0x48, 0x60, 0x48, 0x80, 0x48, 0xa0, 0x48,
                                 0xc0, 0x48, 0x40, 0x18, 0x60, 0x18, 0x80, 0x18, 0xa0, 0x18, 0xc0, 0x18};
u16 gMultiCardImageIndices[56] = {0,    0,   0, 0, 0,   0,    1,    2, 4, 3,   0,    1,    2, 6, 5,   0,    1,    2, 8,
                                  7,    0,   1, 2, 0xa, 9,    0,    1, 2, 0xc, 0xb,  0,    1, 2, 0xe, 0xd,  0,    1, 2,
                                  0x10, 0xf, 0, 1, 2,   0x12, 0x11, 0, 1, 2,   0x14, 0x13, 0, 1, 2,   0x16, 0x15, 0};

void *gMultiCardImages[23] = {
    data_ov127_020b2d40.mUnk_00, data_ov127_020b2d40.mUnk_04, data_ov127_020b2d40.mUnk_08, data_ov127_020b2d40.mUnk_2c,
    data_ov127_020b2d40.mUnk_30, data_ov127_020b2d40.mUnk_34, data_ov127_020b2d40.mUnk_38, data_ov127_020b2d40.mUnk_0c,
    data_ov127_020b2d40.mUnk_10, data_ov127_020b2d40.mUnk_14, data_ov127_020b2d40.mUnk_18, data_ov127_020b2d40.mUnk_24,
    data_ov127_020b2d40.mUnk_28, data_ov127_020b2d40.mUnk_1c, data_ov127_020b2d40.mUnk_20, data_ov127_020b2d40.mUnk_3c,
    data_ov127_020b2d40.mUnk_40, data_ov127_020b2d40.mUnk_44, data_ov127_020b2d40.mUnk_48, data_ov127_020b2d40.mUnk_4c,
    data_ov127_020b2d40.mUnk_50, data_ov127_020b2d40.mUnk_54, data_ov127_020b2d40.mUnk_58};

static inline Unk020ead90FnB func_ov129_020ebeec_inline();
static inline Unk020ead90FnB func_ov129_020ebf34_inline();
static inline Unk020ead90FnB func_ov129_020eb6e8_inline();
static inline Unk020ead90FnB func_ov129_020eb9c8_inline();
static inline Unk020ead90FnB func_ov129_020ebecc_inline();
static inline Unk020ead90FnB func_ov129_020ebe88_inline();
static inline Unk020ead90FnB func_ov129_020eb88c_inline();

static inline Unk020ead90FnB func_ov129_020ebe64_inline() {
    return &UnkStruct_020ead90::AdvanceCardsAndTimer;
}

static inline Unk020ead90FnB func_ov129_020eb6e4_inline() {
    return (Unk020ead90FnB) &UnkStruct_020ead90::func_ov129_020eb6e4;
}

static inline Unk020ead90Fn func_ov129_020eb558_inline() {
    return &UnkStruct_020ead90::NopCardStateHandler;
}

static inline Unk020ead90FnB func_ov129_020eb964_inline() {
    return &UnkStruct_020ead90::AdvanceDealSecondRow;
}

static inline Unk020ead90FnB func_ov129_020eb8f0_inline() {
    return &UnkStruct_020ead90::AdvanceDealThirdRow;
}

Unk020ead90FnB gMultiPairStateAdvanceFuncs[5] = {func_ov129_020ebf34_inline(), func_ov129_020ebeec_inline(),
                                                 func_ov129_020ebecc_inline(), func_ov129_020ebe88_inline(),
                                                 func_ov129_020ebe64_inline()};

static inline Unk020ead90Fn func_ov129_020eb324_inline() {
    return &UnkStruct_020ead90::AdvanceCardOpenThenHideMarkers;
}

static inline Unk020ead90FnB func_ov129_020eba2c_inline2() {
    return &UnkStruct_020ead90::StartDealSequenceAfterCycle;
}

static inline Unk020ead90Fn func_ov129_020eb55c_inline() {
    return &UnkStruct_020ead90::AdvanceCardToSlot;
}

static inline Unk020ead90FnB func_ov129_020ebeec_inline() {
    return &UnkStruct_020ead90::AdvanceDealStepAndCards;
}

static inline Unk020ead90FnB func_ov129_020ebf34_inline() {
    return &UnkStruct_020ead90::SetupCardsAndEnterDealState;
}

static inline Unk020ead90FnB func_ov129_020eb7c4_inline() {
    return &UnkStruct_020ead90::EnterMatchStateAndBlinkEntry;
}

Unk020ead90FnB gMultiPairDealStepAdvanceFuncs[6] = {func_ov129_020eba2c_inline2(), func_ov129_020eb9c8_inline(),
                                                    func_ov129_020eb964_inline(),  func_ov129_020eb8f0_inline(),
                                                    func_ov129_020eb88c_inline(),  func_ov129_020eb7c4_inline()};

static inline Unk020ead90Fn func_ov129_020eb320_inline() {
    return &UnkStruct_020ead90::func_ov129_020eb320;
}

static inline Unk020ead90Fn func_ov129_020eb290_inline() {
    return &UnkStruct_020ead90::AdvanceCardClose;
}

Unk020ead90FnB gMultiPairResultStepAdvanceFuncs[2] = {func_ov129_020eb6e8_inline(), func_ov129_020eb6e4_inline()};

static inline Unk020ead90FnB func_ov129_020eb6e8_inline() {
    return &UnkStruct_020ead90::AdvanceResultTimerThenShowRank;
}

static inline Unk020ead90FnB func_ov129_020eb9c8_inline() {
    return &UnkStruct_020ead90::AdvanceDealFirstRow;
}

static inline Unk020ead90FnB func_ov129_020ebecc_inline() {
    return &UnkStruct_020ead90::AdvanceCardsAndResolvePair;
}

static inline Unk020ead90FnB func_ov129_020ebe88_inline() {
    return &UnkStruct_020ead90::AdvanceResultStep;
}

static inline Unk020ead90FnB func_ov129_020eb88c_inline() {
    return &UnkStruct_020ead90::AdvanceDealFourthRow;
}

static inline Unk020ead90Fn func_ov129_020eb3e0_inline() {
    return &UnkStruct_020ead90::AdvanceCardUntilPressed;
}

static inline Unk020ead90Fn func_ov129_020eb180_inline() {
    return &UnkStruct_020ead90::AdvanceCardSlideOff;
}

Unk020ead90Fn gMultiPairCardStateAdvanceFuncs[7] = {func_ov129_020eb55c_inline(), func_ov129_020eb558_inline(),
                                                    func_ov129_020eb3e0_inline(), func_ov129_020eb324_inline(),
                                                    func_ov129_020eb320_inline(), func_ov129_020eb290_inline(),
                                                    func_ov129_020eb180_inline()};

s32 UnkStruct_020ead90::TryInitOnCreate() {
    data_0208b594 = 17;
    LoadSubBg3();
    void *objectChars = LoadFileToHeapAndStoreCache(52500);
    void *objectPalette = LoadFileToHeapAndStoreCache(52487);
    func_02067258(objectChars, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(objectPalette, 0, 256);
    func_02067258(objectChars, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(objectPalette, 0, 256);
    FreeBlockIfNotNull(objectChars);
    FreeBlockIfNotNull(objectPalette);
    data_0208b590 = 24;
    ResetCardsAndCounters();
    mEntriesAndCounters.ResetAll();
    mPenMarkers.ResetMarkers();
    mUnk_c0.ResetView();
    if (!mUnk_097c.LoadModelsAndStart()) {
        return 0;
    }
    gThirdKindX = 128;
    gThirdKindY = 160;
    gSlideSpeedPerCall = 8;
    return 1;
}

s32 UnkStruct_020ead90::AdvanceOnExecute() {
    mPlayerCycle.AdvanceCycleToTargetPlayer();
    (this->*gMultiPairStateAdvanceFuncs[mState])();
    mEntriesAndCounters.AdvanceBlinkingAndOffsetMove();
    mPenMarkers.AdvanceFollowPensWrapper();
    mUnk_097c.AdvanceHandlerLightsAndPathModel();
    return 1;
}

s32 UnkStruct_020ead90::DrawObject() {
    mPlayerCycle.DrawCurrentPlayer();
    mUnk_c0.ResetView();
    mEntriesAndCounters.DrawEntriesAndCounters();
    mPenMarkers.DrawMarkers();
    DrawCards();
    mUnk_097c.DrawModelsWithLights();
    return 1;
}

void UnkStruct_020ead90::ResetForStartCode(s32 a) {
    ResetCardsAndCounters();
    mEntriesAndCounters.ClearBlinkValuesAndOffset();
    mState = 0;
}

void UnkStruct_020ead90::SetTierAndPairCount() {
    mTier = 2;
    mPairCount = 10;
}

void UnkStruct_020ead90::SetupCardsAndEnterDealState() {
    SetTierAndPairCount();
    AssignCardKinds();
    RemoveButtonsOfKind(47);
    mUnk_097c.EnterReadyState();
    mState = 1;
    mPlayerCycle.StartCycleToTargetPlayer(mFirstPlayer);
}

void UnkStruct_020ead90::AdvanceDealStepAndCards() {
    (this->*gMultiPairDealStepAdvanceFuncs[mStep])();
    AdvanceCards();
}

void UnkStruct_020ead90::AdvanceCardsAndResolvePair() {
    AdvanceCards();
    ResolveOpenedPair();
    EnterResultWhenAllPairsMatched();
}

void UnkStruct_020ead90::AdvanceResultStep() {
    (this->*gMultiPairResultStepAdvanceFuncs[mStep])();
}

void UnkStruct_020ead90::AdvanceCardsAndTimer() {
    AdvanceCards();
    if (mTimer != 0) {
        mTimer--;
    }
}

void UnkStruct_020ead90::ResetCardsAndCounters() {
    for (s32 i = 0; i < 20; i++) {
        mCards[i].mPosX = 0;
        mCards[i].mPosY = 0;
        mCards[i].mSpeedPerCall = 0;
        mCards[i].mAngle = 0;
        mCards[i].mImageShownFrames = 0;
        mCards[i].mKind = 0;
        mCards[i].mUnk_11 = 0;
        mCards[i].mIsVisible = 0;
        mCards[i].mIsPresent = 0;
        mCards[i].mState = 0;
        mCards[i].mImageIndex = 0;
        mCards[i].mIsPushed = 0;
    }
    for (s32 j = 0; j < 3; j++) {
        mUnk_101c[j].mUnk_00 = 0;
        mUnk_101c[j].mUnk_04 = 0;
        mUnk_101c[j].mUnk_08 = 0;
        mUnk_101c[j].mUnk_0e = 0;
        mUnk_101c[j].mUnk_0c = 0;
        mUnk_101c[j].mUnk_10 = 0;
        mUnk_101c[j].mUnk_11 = 0;
        mUnk_101c[j].mUnk_12 = 0;
    }
    mUnk_1064 = 0;
    mUnk_1066 = 0;
    mUnk_1065 = 0;
    mState = 0;
    mStep = 0;
    mUnk_1074 = 0;
    mTimer = 0;
    mResultTimer = 0;
    mMatchedPairCount = 0;
    mOpenedCount = 0;
    mUnk_109f = 0;
    for (s32 k = 0; k < 2; k++) {
        mOpenedKinds[k] = 0;
        mOpenedIndices[k] = 0;
    }
    for (s32 kindIndex = 0; kindIndex < 11; kindIndex++) {
        mKindUseCounts[kindIndex] = 0;
    }
    mCurrentPlayer = mFirstPlayer;
}

void UnkStruct_020ead90::AssignCardKinds() {
    for (s32 i = 0; i < 11; i++) {
        mKindUseCounts[i] = 0;
    }
    for (s32 j = 0; j < 8; j++) {
        mUnk_1091[j] = 255;
    }
    if (mTier == 0) {
        for (s32 k = 0; k < 16; k++) {
            s32 kind = (((AdvanceRandomAndSetCaller() >> 16) & 0x7fff) * 8 >> 15) + 1;
            for (;;) {
                if (mKindUseCounts[kind] < 2) {
                    mCards[k].mKind = kind;
                    mKindUseCounts[kind]++;
                    break;
                }
                kind = (((AdvanceRandomAndSetCaller() >> 16) & 0x7fff) * 8 >> 15) + 1;
            }
        }
        for (s32 cardIndex = 0; cardIndex < 16; cardIndex++) {
            mCards[cardIndex].mPosX = 524288;
            mCards[cardIndex].mPosY = -524288;
            mCards[cardIndex].mSpeedPerCall = 32768;
            mCards[cardIndex].mIsVisible = 1;
            mCards[cardIndex].mState = 0;
        }
    } else if (mTier == 1) {
        for (s32 k = 0; k < 18; k++) {
            s32 kind = (((AdvanceRandomAndSetCaller() >> 16) & 0x7fff) * 9 >> 15) + 1;
            for (;;) {
                if (mKindUseCounts[kind] < 2) {
                    mCards[k].mKind = kind;
                    mKindUseCounts[kind]++;
                    break;
                }
                kind = (((AdvanceRandomAndSetCaller() >> 16) & 0x7fff) * 9 >> 15) + 1;
            }
        }
        for (s32 cardIndex = 0; cardIndex < 18; cardIndex++) {
            mCards[cardIndex].mPosX = 524288;
            mCards[cardIndex].mPosY = -524288;
            mCards[cardIndex].mSpeedPerCall = 32768;
            mCards[cardIndex].mIsVisible = 1;
            mCards[cardIndex].mState = 0;
        }
    } else {
        for (s32 k = 0; k < 20; k++) {
            s32 kind = (((AdvanceRandomAndSetCaller() >> 16) & 0x7fff) * 10 >> 15) + 1;
            for (;;) {
                if (mKindUseCounts[kind] < 2) {
                    mCards[k].mKind = kind;
                    mKindUseCounts[kind]++;
                    break;
                }
                kind = (((AdvanceRandomAndSetCaller() >> 16) & 0x7fff) * 10 >> 15) + 1;
            }
        }
        for (s32 cardIndex = 0; cardIndex < 20; cardIndex++) {
            mCards[cardIndex].mPosX = 524288;
            mCards[cardIndex].mPosY = -524288;
            mCards[cardIndex].mSpeedPerCall = 32768;
            mCards[cardIndex].mIsVisible = 1;
            mCards[cardIndex].mState = 0;
        }
    }
}

void UnkStruct_020ead90::StartDealSequenceAfterCycle() {
    if (!func_ov129_020eba2c_inline(&mPlayerCycle)) {
        return;
    }
    mDealSequenceCount = 0;
    mDealtCount = 0;
    if (mTier == 1) {
        mUnk_097c.StartShuffleThenDeal(4, 3, &mDealSequenceCount);
    } else {
        mUnk_097c.StartShuffleThenDeal(4, 4, &mDealSequenceCount);
    }
    mUnk_097c.mUnk_2ea = 1;
    mStep = 1;
}

void UnkStruct_020ead90::AdvanceDealFirstRow() {
    if (mDealSequenceCount < 1) {
        return;
    }
    mCards[mPairCount * 2 - 1 - mDealtCount].mIsPresent = 1;
    mDealtCount++;
    if (mDealtCount >= gMultiFirstRowEndCounts[mTier]) {
        mStep = 2;
    }
}

void UnkStruct_020ead90::AdvanceDealSecondRow() {
    if (mDealSequenceCount < 2) {
        return;
    }
    mCards[mPairCount * 2 - 1 - mDealtCount].mIsPresent = 1;
    mDealtCount++;
    if (mDealtCount >= gMultiSecondRowEndCounts[mTier]) {
        mStep = 3;
    }
}

void UnkStruct_020ead90::AdvanceDealThirdRow() {
    if (mDealSequenceCount < 3) {
        return;
    }
    mCards[mPairCount * 2 - 1 - mDealtCount].mIsPresent = 1;
    mDealtCount++;
    if (mDealtCount < gMultiThirdRowEndCounts[mTier]) {
        return;
    }
    if (mTier == 1) {
        mStep = 5;
    } else {
        mStep = 4;
    }
}

void UnkStruct_020ead90::AdvanceDealFourthRow() {
    if (mDealSequenceCount < 4) {
        return;
    }
    mCards[mPairCount * 2 - 1 - mDealtCount].mIsPresent = 1;
    mDealtCount++;
    if (mDealtCount >= gMultiFourthRowEndCounts[mTier]) {
        mStep = 5;
    }
}

void UnkStruct_020ead90::EnterMatchStateAndBlinkEntry() {
    s32 hasCardNotAtSlot = 0;
    for (s32 i = 0; i < 20; i++) {
        if (mCards[i].mIsPresent != 0) {
            if (mCards[i].mState != 1) {
                hasCardNotAtSlot++;
                break;
            }
        }
    }
    if (hasCardNotAtSlot != 0) {
        return;
    }
    for (s32 i = 0; i < 20; i++) {
        mCards[i].mState = 2;
    }
    mStep = 0;
    mState = 2;
    mEntriesAndCounters.StartEntryBlinking(mCurrentPlayer);
    OpenButton(mCurrentPlayer + 28, 128, 176, 1, -1, 4);
}

void UnkStruct_020ead90::AdvanceResultTimerThenShowRank() {
    if (mResultTimer != 0) {
        mResultTimer--;
        if ((s16) mResultTimer > 0) {
            return;
        }
        mResultTimer = 0;
        u8 localPlayer = data_020887f0;
        if (mEntriesAndCounters.DoCounterValuesMatch()) {
            func_ov129_020b91cc(12);
            mUnk_097c.StartWin();
            return;
        }
        func_ov129_020b91cc(ComputeCounterRankIfLive(localPlayer) + 13);
        if (ComputeCounterRankIfLive(localPlayer) != 0) {
            mUnk_097c.StartFail();
            return;
        }
        mUnk_097c.StartWin();
    } else {
        mStep++;
    }
}

void UnkStruct_020ead90::func_ov129_020eb6e4(s32 a) {}

void UnkStruct_020ead90::AdvanceCardToSlot(s32 cardIndex) {
    s32 slotOffset = cardIndex * 2;
    u16 *slotTable = gMultiCardSlotTables[mTier];
    u16 targetHorizontal = slotTable[slotOffset];
    s32 horizontalDelta = targetHorizontal - (mCards[cardIndex].mPosX >> 12);
    u16 targetVertical = slotTable[slotOffset + 1];
    s32 verticalDelta = targetVertical - (mCards[cardIndex].mPosY >> 12);
    mCards[cardIndex].mAngle = func_02043b6c(verticalDelta, horizontalDelta);
    s32 horizontalIndex = mCards[cardIndex].mAngle >> 4;
    s64 horizontalMove = (s64) data_02080304[(horizontalIndex << 1) + 1] * mCards[cardIndex].mSpeedPerCall;
    mCards[cardIndex].mPosX += (s32) (horizontalMove + 0x800 >> 12);
    s32 verticalIndex = mCards[cardIndex].mAngle >> 4;
    s32 verticalMove = (s32) ((s64) data_02080304[verticalIndex << 1] * mCards[cardIndex].mSpeedPerCall + 0x800 >> 12);
    mCards[cardIndex].mPosY += verticalMove;
    if (horizontalDelta < -6) {
        return;
    }
    if (horizontalDelta > 6) {
        return;
    }
    if (verticalDelta < -6) {
        return;
    }
    if (verticalDelta > 6) {
        return;
    }
    mCards[cardIndex].mPosX = targetHorizontal << 12;
    mCards[cardIndex].mPosY = targetVertical << 12;
    mCards[cardIndex].mState = 1;
}

void UnkStruct_020ead90::NopCardStateHandler(s32 cardIndex) {}

void UnkStruct_020ead90::AdvanceCardUntilPressed(s32 cardIndex) {
    if (mOpenedCount >= 2) {
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        if (i == mCurrentPlayer) {
            s32 isNewPress = 0;
            if (data_0208b4c8[i].mDown != 0 && data_0208b4c8[i].mUnk_01 != 0) {
                isNewPress = 1;
            }
            if (isNewPress == 0) {
                return;
            }
            if (mOpenedThisCallByPlayer[i] != 0) {
                return;
            }
            s32 horizontalDelta = data_0208b4c8[i].mX - (mCards[cardIndex].mPosX >> 12);
            s32 verticalDelta = data_0208b4c8[i].mY - (mCards[cardIndex].mPosY >> 12);
            if (horizontalDelta < -16) {
                return;
            }
            if (horizontalDelta > 16) {
                return;
            }
            if (verticalDelta < -22) {
                return;
            }
            if (verticalDelta > 22) {
                return;
            }
            mOpenedKinds[mOpenedCount] = mCards[cardIndex].mKind;
            mOpenedIndices[mOpenedCount] = cardIndex;
            mOpenedCount++;
            mCards[cardIndex].mState = 3;
            mCards[cardIndex].mOpenedByPlayer = i;
            func_ov130_02123270(263, mCards[cardIndex].mPosX);
            mPenMarkers.PlaceMarker(i, data_0208b4c8[i].mX, data_0208b4c8[i].mY);
            mOpenedThisCallByPlayer[i]++;
            return;
        }
    }
}

void UnkStruct_020ead90::AdvanceCardOpenThenHideMarkers(s32 cardIndex) {
    mCards[cardIndex].mImageShownFrames++;
    if (mCards[cardIndex].mImageShownFrames < (gMultiCardImageShownFrames[mCards[cardIndex].mImageIndex] & 255)) {
        return;
    }
    mCards[cardIndex].mImageShownFrames = 0;
    mCards[cardIndex].mImageIndex++;
    if (mCards[cardIndex].mImageIndex <= 4) {
        return;
    }
    mCards[cardIndex].mImageIndex = 4;
    if (mState == 3) {
        mCards[cardIndex].mState = 4;
    } else {
        mCards[cardIndex].mState = 4;
        mPenMarkers.HideMarkers(mCurrentPlayer);
    }
}

void UnkStruct_020ead90::func_ov129_020eb320(s32 cardIndex) {}

void UnkStruct_020ead90::AdvanceCardClose(s32 cardIndex) {
    mCards[cardIndex].mImageShownFrames++;
    if (mCards[cardIndex].mImageShownFrames < (gMultiCardImageShownFrames[mCards[cardIndex].mImageIndex] & 255)) {
        return;
    }
    mCards[cardIndex].mImageShownFrames = 0;
    mCards[cardIndex].mImageIndex--;
    if (mCards[cardIndex].mImageIndex == 0) {
        mCards[cardIndex].mState = 2;
    }
}

void UnkStruct_020ead90::AdvanceCardSlideOff(s32 cardIndex) {
    mCards[cardIndex].mPosX -= 65536;
    if (mCards[cardIndex].mIsPushed == 0) {
        s32 rowLength = gMultiSlideRowLengths[mTier];
        s32 columnInRow = cardIndex;
        while (columnInRow >= rowLength) {
            columnInRow -= rowLength;
        }
        if (columnInRow == 0) {
            mCards[cardIndex].mIsPushed = 1;
            return;
        }
        for (s32 i = 1; i < columnInRow + 1; i++) {
            if (mCards[cardIndex - i].mIsPresent != 0) {
                if (((mCards[cardIndex].mPosX - mCards[cardIndex - i].mPosX) >> 12) <= 4) {
                    mCards[cardIndex].mIsPushed = 1;
                    mCards[cardIndex - i].mState = 6;
                }
            }
        }
    }
    if ((mCards[cardIndex].mPosX >> 12) <= -24) {
        mCards[cardIndex].mIsPresent = 0;
        mCards[cardIndex].mIsVisible = 0;
    }
}

void UnkStruct_020ead90::AdvanceCards() {
    mOpenedThisCallByPlayer[3] = 0;
    mOpenedThisCallByPlayer[2] = mOpenedThisCallByPlayer[3];
    mOpenedThisCallByPlayer[1] = mOpenedThisCallByPlayer[2];
    mOpenedThisCallByPlayer[0] = mOpenedThisCallByPlayer[1];
    for (s32 i = 0; i < 20; i++) {
        if (mCards[i].mIsPresent != 0) {
            (this->*gMultiPairCardStateAdvanceFuncs[mCards[i].mState])(i);
        }
    }
}

void UnkStruct_020ead90::DrawCards() {
    for (s32 i = 0; i < 20; i++) {
        if (mCards[i].mIsVisible != 0) {
            s32 isNotMatchState = 0;
            if (mState != 2) {
                isNotMatchState = 1;
            }
            *((void *volatile
                   *) (&gMultiCardImages[gMultiCardImageIndices[mCards[i].mKind * 5 + mCards[i].mImageIndex]]));
            *((void *volatile
                   *) (&gMultiCardImages[gMultiCardImageIndices[mCards[i].mKind * 5 + mCards[i].mImageIndex]]));
            DrawEntriesOnLower(gMultiCardImages[gMultiCardImageIndices[mCards[i].mKind * 5 + mCards[i].mImageIndex]],
                               mCards[i].mPosX >> 12, mCards[i].mPosY >> 12, -1, isNotMatchState);
        }
    }
}

void UnkStruct_020ead90::ResolveOpenedPair() {
    if (mOpenedCount < 2) {
        return;
    }
    s32 firstIndex = mOpenedIndices[0];
    s32 secondIndex = mOpenedIndices[1];
    u8 *firstStatePtr = &mCards[firstIndex].mState;
    if (*firstStatePtr != 4) {
        return;
    }
    u8 *secondStatePtr = &mCards[secondIndex].mState;
    if (*secondStatePtr != 4) {
        return;
    }
    if (mCards[firstIndex].mKind == mCards[secondIndex].mKind) {
        mCards[firstIndex].mIsPresent = 0;
        mCards[firstIndex].mIsVisible = 0;
        mCards[secondIndex].mIsPresent = 0;
        mCards[secondIndex].mIsVisible = 0;
        func_ov130_021232bc(18);
        func_ov130_021232a8(258);
        mMatchedPairCount++;
        mOpenedCount = 0;
        AddToCounterIfLive(mCards[firstIndex].mOpenedByPlayer, 2);
    } else {
        mOpenedCount = 0;
        func_ov130_021232bc(9);
        func_ov130_021232a8(259);
        *firstStatePtr = 5;
        *secondStatePtr = 5;
        mEntriesAndCounters.StopEntryBlinking(mCurrentPlayer);
        RemoveButtonsOfKind(mCurrentPlayer + 28);
        do {
            mCurrentPlayer++;
            if (mCurrentPlayer >= 4) {
                mCurrentPlayer = 0;
            }
        } while ((data_02088854[mCurrentPlayer] & 2) == 0);
        mEntriesAndCounters.StartEntryBlinking(mCurrentPlayer);
        OpenButton(mCurrentPlayer + 28, 128, 176, 1, -1, 4);
    }
}

void UnkStruct_020ead90::EnterResultWhenAllPairsMatched() {
    if (mMatchedPairCount < mPairCount) {
        return;
    }
    mResultTimer = 64;
    mState = 3;
    mStep = 0;
    RemoveButtonsOfKind(47);
    mEntriesAndCounters.StopEntryBlinking(-1);
    mEntriesAndCounters.StartOffsetMove(786432);
    func_ov130_02122d50();
}

inline UnkStruct_020ead90::~UnkStruct_020ead90() {}
