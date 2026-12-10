#include "ov128/code_020da4c0_ov128.h"
#include "ov128/unk_types.h"
#include "ov128/code_020d93ac_ov128.h"
#include "autoload_3/data_0208b4c4.h"
#include "autoload_3/data_0208b584.h"
#include "main/unk_types.h"
#include "main/code_02007f70.h"
#include "main/code_0201b518.h"
#include "main/code_02023f04.h"
#include "main/code_02025f18.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020bb930_ov128.h"
#include "ov128/code_020be344_ov128.h"
#include "ov128/code_020bf87c_ov128.h"
#include "registers.h"
#include "code_02063894.h"
#include "code_02067258.h"

u16 gCardSlotsSixteen[32] = {0xb0, 0xa8, 0x90, 0xa8, 0x70, 0xa8, 0x50, 0xa8, 0xb0, 0x78, 0x90,
                             0x78, 0x70, 0x78, 0x50, 0x78, 0xb0, 0x48, 0x90, 0x48, 0x70, 0x48,
                             0x50, 0x48, 0xb0, 0x18, 0x90, 0x18, 0x70, 0x18, 0x50, 0x18};
u16 gCardSlotsTwenty[40] = {0xc0, 0xa8, 0xa0, 0xa8, 0x80, 0xa8, 0x60, 0xa8, 0x40, 0xa8, 0xc0, 0x78, 0xa0, 0x78,
                            0x80, 0x78, 0x60, 0x78, 0x40, 0x78, 0xc0, 0x48, 0xa0, 0x48, 0x80, 0x48, 0x60, 0x48,
                            0x40, 0x48, 0xc0, 0x18, 0xa0, 0x18, 0x80, 0x18, 0x60, 0x18, 0x40, 0x18};
const s32 gEndRowLengths[4] = {0x4, 0x4, 0x4, 0x5};
const s32 gPairDealtCountsAfterFirstRow[4] = {0x4, 0x4, 0x4, 0x5};
KindTableRecord gPairSceneRecord = {{CreatePairScene, 340, 340}, 2, 6, gPairSceneArchiveSlots};
u16 gCardImageIndices[56] = {0,  0,  0, 0, 0,  0,  1,  2, 4, 3,  0,  1,  2, 6, 5,  0,  1,  2, 8,
                             7,  0,  1, 2, 10, 9,  0,  1, 2, 12, 11, 0,  1, 2, 14, 13, 0,  1, 2,
                             16, 15, 0, 1, 2,  18, 17, 0, 1, 2,  20, 19, 0, 1, 2,  22, 21, 0};
u16 gCardSlotsEight[16] = {0xe0, 0x88, 0xa0, 0x88, 0x60, 0x88, 0x20, 0x88,
                           0xe0, 0x40, 0xa0, 0x40, 0x60, 0x40, 0x20, 0x40};
u16 gCardSlotsTwelve[24] = {0xd1, 0xa0, 0x9b, 0xa0, 0x65, 0xa0, 0x2f, 0xa0, 0xd1, 0x68, 0x9b, 0x68,
                            0x65, 0x68, 0x2f, 0x68, 0xd1, 0x30, 0x9b, 0x30, 0x65, 0x30, 0x2f, 0x30};
s32 gPairSceneArchiveSlots[3] = {13, 18, 47};

Process *CreatePairScene(void) {
    return new PairScene();
}

const s32 gSlideRowLengths[4] = {0x4, 0x4, 0x4, 0x5};
const s32 gPairDealtCountsAfterFourthRow[4] = {0x0, 0x0, 0x10, 0x14};
const s32 gPairDealtCountsAfterSecondRow[4] = {0x8, 0x8, 0x8, 0xa};
const s32 gRevealCounts[4] = {0x0, 0x4, 0x8, 0xc};
const s32 gCardCounts[4] = {0x8, 0xc, 0x10, 0x14};
const s32 gRowCounts[4] = {0x2, 0x3, 0x4, 0x4};
u16 *gCardSlotTables[4] = {gCardSlotsEight, gCardSlotsTwelve, gCardSlotsSixteen, gCardSlotsTwenty};
u16 gCardImageShownFrames[6] = {8, 6, 4, 6, 24, 24};
const s32 gPairDealtCountsAfterThirdRow[4] = {0x0, 0xc, 0xc, 0xf};

s32 PairScene::TryInitOnCreate() {
    gMainDispcntFlags = 17;
    LoadSubBg3();
    u8 *v1 = (u8 *) LoadFileToHeapAndStoreCache(FILE_CARD_US_D_2D_MG_CARD_NCG_BIN);
    void *objectPalette = LoadFileToHeapAndStoreCache(FILE_CARD_D_2D_MG_CARD_NCL_BIN);
    UncompressToHalfwords(v1, OBJ_VRAM_PTR);
    GX_LoadOBJPltt(objectPalette, 0, 256);
    UncompressToHalfwords(v1, SUB_OBJ_VRAM_PTR);
    GXS_LoadOBJPltt(objectPalette, 0, 256);
    FreeBlockIfNotNull(v1);
    FreeBlockIfNotNull(objectPalette);
    gSubDispcntFlags = 24;
    ResetCardsAndCounters();
    mCamera.ResetView();
    if (mDealer.LoadModelsAndStart() == 0) {
        return 0;
    }
    mTargetAmount = GetTableFirstOrDefaultIfLive();
    mShownAmount = mTargetAmount;
    mTallyCount = GetTableSecondIfLive();
    ResetSlots();
    gSignedNumberEnabled = 1;
    mMistakeLimit = 3;
    SetScreenGap(32);
    SetKindPositions();
    return 1;
}

s32 PairScene::AdvanceOnExecute() {
    (this->*gPairStateAdvanceFuncs[mState])();
    AdvanceSlotsAndHandlerFunc();
    mDealer.AdvanceHandlerLightsAndPathModel();
    return 1;
}

s32 PairScene::DrawObject() {
    mCamera.ResetView();
    DrawShownAmount(12, 12, 0);
    DrawSlotsAndSignedNumber();
    DrawTallyIfShown();
    DrawTouchPrompt();
    DrawCards();
    mDealer.DrawModelsWithLights();
    return 1;
}

void PairScene::ResetForStartCode(s32 a) {
    ResetCardsAndCounters();
    s32 v1 = 0;
    mState = v1;
    if (gLiveObject != NULL) {
        v1 = gLiveObject->mTargetAmount;
    }
    if (v1 >= 3) {
        v1 = 3;
    }
    ResetSlots();
    gSignedNumberEnabled = 1;
    mMistakeLimit = v1;
}

BOOL PairScene::TryAllowSceneFinish(s32 a) {
    if (mState == PAIR_STATE_RESULT_STEP && mStep == PAIR_RESULT_STEP_TIMER_THEN_CHANGE_TALLY) {
        if (mDealer.IsReady() == 0) {
            return FALSE;
        }
        mStep = PAIR_RESULT_STEP_TIMER_THEN_START_ADD_AMOUNT;
        RemoveButtonsOfKind(47);
    }
    return mState == PAIR_STATE_CARDS_AND_TIMER;
}

void PairScene::NotifyDealCycleReached() {
    StartAddSlotsLimitedByAmount(mMistakeLimit);
}

void PairScene::RefreshTierAndPairCount() {
    s32 v1;
    if (mTallyCount >= 15) {
        v1 = 3;
    } else if (mTallyCount >= 10) {
        v1 = 2;
    } else if (mTallyCount >= 5) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    mTier = v1;
    if (mTier == 0) {
        mPairCount = 4;
    } else if (mTier == 1) {
        mPairCount = 6;
    } else if (mTier == 2) {
        mPairCount = 8;
    } else if (mTier == 3) {
        mPairCount = 10;
    }
}

void PairScene::SetupCardsAndEnterDealState() {
    RefreshTierAndPairCount();
    AssignCardKinds();
    RemoveButtonsOfKind(47);
    mDealer.EnterReadyState();
    mState = PAIR_STATE_DEAL_STEP_AND_CARDS;
}

void PairScene::AdvanceDealStepAndCards() {
    (this->*gPairDealStepAdvanceFuncs[mStep])();
    AdvanceCards();
}

void PairScene::AdvanceCardsAndResolvePair() {
    AdvanceCards();
    ResolveOpenedPair();
    EnterResultIfDone();
}

void PairScene::AdvanceResultStep() {
    (this->*gPairResultStepAdvanceFuncs[mStep])();
}

void PairScene::AdvanceCardsAndTimer() {
    AdvanceCards();
    if (mTimer != 0) {
        mTimer--;
    }
}

void PairScene::ResetCardsAndCounters() {
    s32 v1;
    s32 b;
    for (v1 = 0; v1 < 20; v1++) {
        mCards[v1].mPosX = 0;
        mCards[v1].mPosY = 0;
        mCards[v1].mSpeedPerCall = 0;
        mCards[v1].mAngle = 0;
        mCards[v1].mImageShownFrames = 0;
        mCards[v1].mKind = 0;
        mCards[v1].mUnk_11 = 0;
        mCards[v1].mIsVisible = 0;
        mCards[v1].mIsPresent = 0;
        mCards[v1].mState = PAIR_CARD_STATE_TO_SLOT;
        mCards[v1].mImageIndex = 0;
        mCards[v1].mIsPushed = 0;
    }

    for (b = 0; b < 3; b++) {
        mMistakeIcons[b].mPosX = 0;
        mMistakeIcons[b].mPosY = 0;
        mMistakeIcons[b].mSpeedPerCall = 0;
        mMistakeIcons[b].mTimer = 0;
        mMistakeIcons[b].mAngle = 0;
        mMistakeIcons[b].mUnk_10 = 0;
        mMistakeIcons[b].mUnk_11 = 0;
        mMistakeIcons[b].mState = PAIR_MISTAKE_ICON_STATE_WAIT;
    }

    mIsPromptBlinking = 0;
    mIsPromptShown = 0;
    mPromptBlinkPhase = 0;
    mState = 0;
    mStep = 0;
    mUnk_3384 = 0;
    mTimer = 0;
    mResultTimer = 0;
    mMatchedPairCount = 0;
    mOpenedCount = 0;
    mUnk_33af = 0;
    mMistakeCount = 0;
    for (v1 = 0; v1 < 2; v1++) {
        mOpenedKinds[v1] = 0;
        mOpenedIndices[v1] = 0;
    }

    for (b = 0; b < 11; b++) {
        mKindUseCounts[b] = 0;
    }

    mIsTallyShown = 1;
    mHasOpened = 0;
}

void PairScene::RefreshRevealCards() {
    s32 v1 = gRevealCounts[mTier];
    s32 cardCount = gCardCounts[mTier];
    s32 v3 = 0;
    if (v1 <= 0) {
        return;
    }
    do {
        s32 cardIndex = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * cardCount >> 15;
        if (v3 != 0) {
            while (1) {
                s32 v5 = 0;
                s32 v6;
                for (v6 = 0; v6 < v3; v6++) {
                    if (cardIndex == mRevealCards[v6]) {
                        v5++;
                        break;
                    }
                }
                if (v5 == 0) {
                    break;
                }
                cardIndex = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * cardCount >> 15;
            }
        }
        mRevealCards[v3] = cardIndex;
        v3++;
    } while (v3 < v1);
}

void PairScene::AssignCardKinds() {
    s32 v2;
    s32 v1;
    s32 a;
    s32 b;
    u32 c;
    s32 d;
    s32 e;
    s32 f;
    s32 g;
    s32 h;
    for (v1 = 0; v1 < 11; v1++) {
        mKindUseCounts[v1] = 0;
    }

    for (v1 = 0; v1 < 12; v1++) {
        mRevealCards[v1] = 255;
    }

    if (mTier == 0) {
        for (h = 0; h < 8; h++) {
            v2 = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 4 >> 15;
            v2++;
            while (1) {
                if (mKindUseCounts[v2] < 2) {
                    mCards[h].mKind = v2;
                    mKindUseCounts[v2]++;
                    break;
                }
                v2 = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 4 >> 15;
                v2++;
            }
        }

        for (v2 = 0; v2 < 8; v2++) {
            mCards[v2].mPosX = 0x80000;
            mCards[v2].mPosY = -0x80000;
            mCards[v2].mSpeedPerCall = 0x8000;
            mCards[v2].mIsVisible = 1;
            mCards[v2].mState = PAIR_CARD_STATE_TO_SLOT;
        }

    } else if (mTier == 1) {
        for (d = 0; d < 12; d++) {
            v2 = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 6 >> 15;
            v2++;
            while (1) {
                if (mKindUseCounts[v2] < 2) {
                    mCards[d].mKind = v2;
                    mKindUseCounts[v2]++;
                    break;
                }
                v2 = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 6 >> 15;
                v2++;
            }
        }

        for (f = 0; f < 12; f++) {
            mCards[f].mPosX = 0x80000;
            mCards[f].mPosY = -0x80000;
            mCards[f].mSpeedPerCall = 0x8000;
            mCards[f].mIsVisible = 1;
            mCards[f].mState = PAIR_CARD_STATE_TO_SLOT;
        }

        RefreshRevealCards();
    } else if (mTier == 2) {
        for (e = 0; e < 16; e++) {
            v2 = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 8 >> 15;
            v2++;
            while (1) {
                if (mKindUseCounts[v2] < 2) {
                    mCards[e].mKind = v2;
                    mKindUseCounts[v2]++;
                    break;
                }
                v2 = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 8 >> 15;
                v2++;
            }
        }

        for (g = 0; g < 16; g++) {
            mCards[g].mPosX = 0x80000;
            mCards[g].mPosY = -0x80000;
            mCards[g].mSpeedPerCall = 0x8000;
            mCards[g].mIsVisible = 1;
            mCards[g].mState = PAIR_CARD_STATE_TO_SLOT;
        }

        RefreshRevealCards();
    } else {
        for (b = 0; b < 20; b++) {
            v2 = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 10 >> 15;
            v2++;
            while (1) {
                if (mKindUseCounts[v2] < 2) {
                    mCards[b].mKind = v2;
                    mKindUseCounts[v2]++;
                    break;
                }
                c = (AdvanceRandomState(&gTickSeededRandomState.mStateWord) >> 16 & 0x7fff) * 10;
                v2 = c >> 15;
                v2++;
            }
        }

        for (a = 0; a < 20; a++) {
            mCards[a].mPosX = 0x80000;
            mCards[a].mPosY = -0x80000;
            mCards[a].mSpeedPerCall = 0x8000;
            mCards[a].mIsVisible = 1;
            mCards[a].mState = PAIR_CARD_STATE_TO_SLOT;
        }

        RefreshRevealCards();
    }
}

void PairScene::StartDealSequence() {
    mDealSequenceCount = 0;
    mDealtCount = 0;
    if (mTier == 0) {
        mDealer.StartShuffleThenDeal(4, 2, &mDealSequenceCount);
    } else if (mTier == 1) {
        mDealer.StartShuffleThenDeal(4, 3, &mDealSequenceCount);
    } else {
        mDealer.StartShuffleThenDeal(4, 4, &mDealSequenceCount);
    }
    mDealer.mUnk_2ea = 1;
    mStep = PAIR_DEAL_STEP_FIRST_ROW;
    if (mBlinkCycles == 0) {
        mIsEntryEnabled = 1;
        mBlinkCycles = 1;
        mEntryBlinkFrames = 0;
    }
}

void PairScene::AdvanceDealFirstRow() {
    if (mDealSequenceCount < 1) {
        return;
    }
    mCards[mPairCount * 2 - 1 - mDealtCount].mIsPresent = 1;
    mDealtCount++;
    if (mDealtCount >= gPairDealtCountsAfterFirstRow[mTier]) {
        mStep = PAIR_DEAL_STEP_SECOND_ROW;
    }
}

void PairScene::AdvanceDealSecondRow() {
    if (mDealSequenceCount < 2) {
        return;
    }
    mCards[mPairCount * 2 - 1 - mDealtCount].mIsPresent = 1;
    mDealtCount++;
    if (mDealtCount < gPairDealtCountsAfterSecondRow[mTier]) {
        return;
    }
    mStep = PAIR_DEAL_STEP_THIRD_ROW;
    if (mTier == 0) {
        mStep = PAIR_DEAL_STEP_OPEN_REVEAL_CARDS;
    }
}

void PairScene::AdvanceDealThirdRow() {
    if (mDealSequenceCount < 3) {
        return;
    }
    mCards[mPairCount * 2 - 1 - mDealtCount].mIsPresent = 1;
    mDealtCount++;
    if (mDealtCount < gPairDealtCountsAfterThirdRow[mTier]) {
        return;
    }
    if (mTier == 1) {
        mStep = PAIR_DEAL_STEP_OPEN_REVEAL_CARDS;
    } else {
        mStep = PAIR_DEAL_STEP_FOURTH_ROW;
    }
}

void PairScene::AdvanceDealFourthRow() {
    if (mDealSequenceCount < 4) {
        return;
    }
    mCards[mPairCount * 2 - 1 - mDealtCount].mIsPresent = 1;
    mDealtCount++;
    if (mDealtCount >= gPairDealtCountsAfterFourthRow[mTier]) {
        mStep = PAIR_DEAL_STEP_OPEN_REVEAL_CARDS;
    }
}

void PairScene::AdvanceOpenRevealCards() {
    s32 v1 = 0;
    s32 v2 = 0;
    s32 v3 = 4;
    if (mTier == 0) {
        mStep = PAIR_DEAL_STEP_ENTER_MATCH_STATE_WHEN_CARDS_AT_SLOT;
        return;
    }
    if (mTier == 2) {
        v3 = 8;
    } else if (mTier == 3) {
        v3 = 12;
    }
    s32 v4;
    for (v4 = 0; v4 < v3; v4++) {
        s32 cardIndex = mRevealCards[v4];
        u8 *v5 = &mRevealCards[v4];
        if (cardIndex == 255) {
            continue;
        }
        if (mCards[cardIndex].mIsPresent != 0) {
            if (mCards[cardIndex].mState == PAIR_CARD_STATE_IDLE) {
                mCards[cardIndex].mState = PAIR_CARD_STATE_OPEN;
                *v5 = 255;
                v2++;
            }
        } else {
            *v5 = 255;
        }
        v1++;
    }
    if (v2 == 1) {
        StartSound2(NCS_SE_MGM_C_TURN_LS);
    } else if (v2 == 2) {
        StartSound2(NCS_SE_MGM_C_TURN_ALL1);
    } else if (v2 >= 3) {
        StartSound2(NCS_SE_MGM_C_TURN_ALL2);
    }
    if (v1 != 0) {
        return;
    }
    mStep = PAIR_DEAL_STEP_CLOSE_REVEAL_CARDS;
    mRevealTimer = mTier * 20 + 80;
}

void PairScene::AdvanceCloseRevealCards() {
    if (mRevealTimer != 0) {
        mRevealTimer--;
        return;
    }
    s32 v1;
    for (v1 = 0; v1 < 20; v1++) {
        if (mCards[v1].mIsPresent != 0) {
            if (mCards[v1].mState == PAIR_CARD_STATE_OPENED_IDLE) {
                mCards[v1].mState = PAIR_CARD_STATE_CLOSE;
            }
        }
    }
    s32 v2 = 0;
    s32 v3;
    for (v3 = 0; v3 < 20; v3++) {
        if (mCards[v3].mIsPresent != 0) {
            if (mCards[v3].mState == PAIR_CARD_STATE_IDLE || mCards[v3].mState == PAIR_CARD_STATE_CLOSE) {
                continue;
            }
            v2++;
            break;
        }
    }
    if (v2 == 0) {
        mStep = PAIR_DEAL_STEP_CARDS_BACK_TO_SLOT;
    }
}

void PairScene::AdvanceCardsBackToSlot() {
    s32 v1 = 0;
    s32 v2;
    for (v2 = 0; v2 < 20; v2++) {
        if (mCards[v2].mIsPresent != 0) {
            if (mCards[v2].mState == PAIR_CARD_STATE_UNTIL_PRESSED) {
                mCards[v2].mState = PAIR_CARD_STATE_IDLE;
            }
        }
    }
    s32 v3;
    for (v3 = 0; v3 < 20; v3++) {
        if (mCards[v3].mIsPresent != 0) {
            if (mCards[v3].mState != PAIR_CARD_STATE_IDLE) {
                v1++;
                break;
            }
        }
    }
    if (v1 == 0) {
        mStep = PAIR_DEAL_STEP_ENTER_MATCH_STATE_WHEN_CARDS_AT_SLOT;
    }
}

void PairScene::EnterMatchStateWhenCardsAtSlot() {
    s32 v1 = 0;
    s32 v2;
    for (v2 = 0; v2 < 20; v2++) {
        if (mCards[v2].mIsPresent != 0) {
            if (mCards[v2].mState != PAIR_CARD_STATE_IDLE) {
                v1++;
                break;
            }
        }
    }
    if (v1 != 0) {
        return;
    }
    s32 v3;
    for (v3 = 0; v3 < 20; v3++) {
        mCards[v3].mState = PAIR_CARD_STATE_UNTIL_PRESSED;
    }
    mStep = 0;
    mState = PAIR_STATE_CARDS_AND_RESOLVE_PAIR;
}

void PairScene::AdvanceTimerThenEnterMatchState() {
    if (mTimer != 0) {
        mTimer--;
        if ((s16) mTimer > 0) {
            return;
        }
        StartMistakeIcons();
    } else {
        s32 v1;
        for (v1 = 0; v1 < 20; v1++) {
            mCards[v1].mState = PAIR_CARD_STATE_UNTIL_PRESSED;
        }
        mStep = 0;
        mState = PAIR_STATE_CARDS_AND_RESOLVE_PAIR;
    }
}

void PairScene::AdvanceResultTimerThenChangeTally() {
    if (mResultTimer != 0) {
        mResultTimer--;
        if ((s16) mResultTimer > 0) {
            return;
        }
        mResultTimer = 0;
        if (mMatchedPairCount >= mPairCount) {
            if (mMistakeCount == 0) {
                SetOverrideKindSix();
            }
            StartStateAndClearRevealIfLive(4);
            ValueTableScene *v1 = gLiveObject;
            if (v1 != NULL) {
                if (v1->mTallyCount < VALUE_TABLE_SCENE_TALLY_COUNT_MAX) {
                    v1->mTallyCount = v1->mTallyCount + 1;
                }
                if (v1->mTallyCount > v1->mHighestTallyCount) {
                    v1->mHighestTallyCount = v1->mTallyCount;
                }
            }
            SetLatestValueAndBeatBestIfLive(gLiveObject != NULL ? gLiveObject->mTallyCount : 0);
            mDealer.StartWin();
        } else {
            StartStateAndClearRevealIfLive(5);
            ValueTableScene *v2 = gLiveObject;
            if (v2 != NULL) {
                if (v2->mTallyCount > 0) {
                    v2->mTallyCount = v2->mTallyCount - 1;
                }
            }
            mDealer.StartFail();
        }
    } else {
        mIsEntryEnabled = 0;
        mTimer = 16;
    }
}

void PairScene::AdvanceTimerThenStartAddAmount() {
    if (mTimer != 0) {
        mTimer--;
        if (mTimer != 0) {
            return;
        }
        if (mMatchedPairCount < mPairCount) {
            return;
        }
        StartAddGridToAmount(9);
        return;
    }
    if (gStatus == 1) {
        mTimer = 0;
        mStep = PAIR_RESULT_STEP_OPEN_REMAINING_CARDS_AND_SHOW_PROMPT;
    }
}

void PairScene::OpenRemainingCardsAndShowPrompt() {
    if (mTimer != 0) {
        mTimer--;
        return;
    }
    if (mMatchedPairCount >= mPairCount) {
        mState = PAIR_STATE_CARDS_AND_TIMER;
        mTimer = 0;
        return;
    }
    s32 v1 = 0;
    s32 v2;
    for (v2 = 0; v2 < 20; v2++) {
        if (mCards[v2].mIsPresent != 0) {
            if (mCards[v2].mState == PAIR_CARD_STATE_UNTIL_PRESSED) {
                mCards[v2].mState = PAIR_CARD_STATE_OPEN;
                v1++;
            }
        }
    }
    if (v1 <= 2) {
        StartSound2(NCS_SE_MGM_C_TURN_ALL1);
    } else {
        StartSound2(NCS_SE_MGM_C_TURN_ALL2);
    }
    mStep = PAIR_RESULT_STEP_UNTIL_TOUCH_THEN_END;
    ShowTouchPrompt();
    mTimer = 32;
}

void PairScene::AdvanceUntilTouchThenEnd() {
    AdvanceCards();
    AdvanceTouchPromptBlink();
    if (mTimer != 0) {
        mTimer--;
        return;
    }
    s32 v1 = 0;
    if (gTouchRecords[gTouchRecordIndex].mDown != 0) {
        if (gTouchRecords[gTouchRecordIndex].mDownChanged != 0) {
            v1 = 1;
        }
    }
    if (v1 == 0) {
        return;
    }
    StartSound(NCS_SE_SYS_TITLE_BUTTON);
    if (mTargetAmount == 0) {
        s32 v2;
        for (v2 = 0; v2 < gRowCounts[mTier]; v2++) {
            s32 v4 = 255;
            for (s32 v5 = 0; v5 < gEndRowLengths[mTier]; v5++) {
                if (mCards[v2 * gEndRowLengths[mTier] + v5].mIsPresent != 0) {
                    v4 = v5 + v2 * gEndRowLengths[mTier];
                }
            }
            if (v4 != 255) {
                mCards[v4].mState = PAIR_CARD_STATE_SLIDE_OFF;
            }
        }
        mIsTallyShown = 0;
    }
    HideTouchPrompt();
    mState = PAIR_STATE_CARDS_AND_TIMER;
}

static inline s32 func_ov128_020d9dec_inline(s32 a, s32 b) {
    return ((s64) a * b + 0x800) >> 12;
}

void PairScene::AdvanceCardToSlot(s32 cardIndex) {
    u16 v2 = gCardSlotTables[mTier][cardIndex * 2];
    u16 v3 = gCardSlotTables[mTier][cardIndex * 2 + 1];
    s32 offsetHorizontal = v2 - (mCards[cardIndex].mPosX >> 12);
    s32 offsetVertical = v3 - (mCards[cardIndex].mPosY >> 12);
    mCards[cardIndex].mAngle = ComputeAngleFromComponents(offsetVertical, offsetHorizontal);
    mCards[cardIndex].mPosX += func_ov128_020d9dec_inline(data_02080304[(mCards[cardIndex].mAngle >> 4) * 2 + 1],
                                                          mCards[cardIndex].mSpeedPerCall);
    mCards[cardIndex].mPosY +=
        func_ov128_020d9dec_inline(data_02080304[(mCards[cardIndex].mAngle >> 4) * 2], mCards[cardIndex].mSpeedPerCall);
    if (offsetHorizontal < -6 || offsetHorizontal > 6 || offsetVertical < -6 || offsetVertical > 6) {
        return;
    }
    mCards[cardIndex].mPosX = v2 << 12;
    mCards[cardIndex].mPosY = v3 << 12;
    mCards[cardIndex].mState = PAIR_CARD_STATE_IDLE;
}

void PairScene::NopCardStateHandler(s32 a) {}

void PairScene::AdvanceCardUntilPressed(s32 cardIndex) {
    if (mOpenedCount >= 2) {
        return;
    }
    s32 isPressed = 0;
    if (gTouchRecords[gTouchRecordIndex].mDown != 0) {
        if (gTouchRecords[gTouchRecordIndex].mDownChanged != 0) {
            isPressed = 1;
        }
    }
    if (isPressed == 0) {
        return;
    }
    s32 offsetHorizontal = gTouchRecords[gTouchRecordIndex].mX - (mCards[cardIndex].mPosX >> 12);
    s32 offsetVertical = gTouchRecords[gTouchRecordIndex].mY - (mCards[cardIndex].mPosY >> 12);
    if (offsetHorizontal < -16 || offsetHorizontal > 16 || offsetVertical < -22 || offsetVertical > 22) {
        return;
    }
    mOpenedKinds[mOpenedCount] = mCards[cardIndex].mKind;
    mOpenedIndices[mOpenedCount] = cardIndex;
    mOpenedCount++;
    mCards[cardIndex].mState = PAIR_CARD_STATE_OPEN;
    StartSoundWithPanFromFixedX(NCS_SE_MGM_C_TURN, mCards[cardIndex].mPosX);
    if (mHasOpened != 0) {
        return;
    }
    mHasOpened++;
    SetTableFirstTwoIfLive(mTargetAmount, mTallyCount);
}

void PairScene::AdvanceCardOpen(s32 a) {
    mCards[a].mImageShownFrames++;
    if (mCards[a].mImageShownFrames < (gCardImageShownFrames[mCards[a].mImageIndex] & 255)) {
        return;
    }
    mCards[a].mImageShownFrames = 0;
    mCards[a].mImageIndex++;
    if (mCards[a].mImageIndex > 4) {
        mCards[a].mImageIndex = 4;
        mCards[a].mState = PAIR_CARD_STATE_OPENED_IDLE;
    }
}

void PairScene::func_ov128_020d9c18(s32 a) {}

void PairScene::AdvanceCardClose(s32 a) {
    mCards[a].mImageShownFrames++;
    if (mCards[a].mImageShownFrames < (gCardImageShownFrames[mCards[a].mImageIndex] & 255)) {
        return;
    }
    mCards[a].mImageShownFrames = 0;
    mCards[a].mImageIndex--;
    if (mCards[a].mImageIndex == 0) {
        mCards[a].mState = PAIR_CARD_STATE_UNTIL_PRESSED;
    }
}

void PairScene::AdvanceCardSlideOff(s32 cardIndex) {
    mCards[cardIndex].mPosX -= 65536;
    if (mCards[cardIndex].mIsPushed == 0) {
        s32 rowLength = gSlideRowLengths[mTier];
        s32 v2 = cardIndex;
        while (v2 >= rowLength) {
            v2 -= rowLength;
        }
        if (v2 == 0) {
            mCards[cardIndex].mIsPushed = 1;
            return;
        }
        s32 v3;
        for (v3 = 1; v3 < v2 + 1; v3++) {
            if (mCards[cardIndex - v3].mIsPresent != 0) {
                if (((mCards[cardIndex].mPosX - mCards[cardIndex - v3].mPosX) >> 12) <= 4) {
                    mCards[cardIndex].mIsPushed = 1;
                    mCards[cardIndex - v3].mState = PAIR_CARD_STATE_SLIDE_OFF;
                }
            }
        }
    }
    if ((mCards[cardIndex].mPosX >> 12) > -24) {
        return;
    }
    mCards[cardIndex].mIsPresent = 0;
    mCards[cardIndex].mIsVisible = 0;
}

void PairScene::AdvanceCards() {
    s32 v1;
    for (v1 = 0; v1 < 20; v1++) {
        if (mCards[v1].mIsPresent != 0) {
            (this->*gPairCardStateAdvanceFuncs[mCards[v1].mState])(v1);
        }
    }
}

void PairScene::DrawCards() {
    s32 v1;
    s32 a;
    s32 b;
    v1 = 0;
    if (v1 < 20) {
        do {
            if (mCards[v1].mIsVisible != 0) {
                b = 0;
                if (mState != PAIR_STATE_CARDS_AND_RESOLVE_PAIR) {
                    b = 1;
                }
                DrawEntriesOnLower(
                    gPairCardImageEntryLists[a = *((volatile u16 *) (&gCardImageIndices[mCards[v1].mKind * 5 +
                                                                                        mCards[v1].mImageIndex]))],
                    mCards[v1].mPosX >> 12, mCards[v1].mPosY >> 12, (u32) (-1), b);
            }
            v1++;
        } while (v1 < 20);
    }
}

void PairScene::ResolveOpenedPair() {
    if (mOpenedCount < 2) {
        return;
    }
    s32 firstIndex = mOpenedIndices[0];
    s32 secondIndex = mOpenedIndices[1];
    u8 *v1 = &mCards[firstIndex].mState;
    if (*v1 != 4) {
        return;
    }
    u8 *v2 = &mCards[secondIndex].mState;
    if (*v2 != 4) {
        return;
    }
    if (mCards[firstIndex].mKind == mCards[secondIndex].mKind) {
        mCards[firstIndex].mIsPresent = 0;
        mCards[firstIndex].mIsVisible = 0;
        mCards[secondIndex].mIsPresent = 0;
        mCards[secondIndex].mIsVisible = 0;
        StartSound(NCS_SE_SYS_CORRECT_CHIME);
        StartSound2(NCS_SE_MGM_L_PAIR);
        mMatchedPairCount++;
        mOpenedCount = 0;
    } else {
        StartSound(NCS_SE_SYS_BUZZER);
        StartSound2(NCS_SE_MGM_L_NOPAIR);
        mMistakeCount++;
        StartRemoveOneMoreFromBack();
        if (mMistakeCount < mMistakeLimit) {
            *v1 = 5;
            *v2 = 5;
            mOpenedCount = 0;
        }
    }
}

void PairScene::EnterResultIfDone() {
    if (mMatchedPairCount >= mPairCount) {
        mResultTimer = 64;
        mState = PAIR_STATE_RESULT_STEP;
        mStep = PAIR_RESULT_STEP_TIMER_THEN_CHANGE_TALLY;
        SetTableFirstTwoIfLive(mTargetAmount + 9, mTallyCount + 1);
    }
    if (mMistakeCount >= mMistakeLimit) {
        mResultTimer = 64;
        mState = PAIR_STATE_RESULT_STEP;
        mStep = PAIR_RESULT_STEP_TIMER_THEN_CHANGE_TALLY;
        SetTableFirstTwoIfLive(mTargetAmount, mTallyCount - 1);
    }
}

void PairScene::StartMistakeIcons() {
    s32 v2;
    ValueTableScene *v3 = gLiveObject;
    s32 v1 = (v3 != NULL) ? (v3->mTargetAmount) : (0);
    if (v1 >= 5) {
        v1 = 5;
    }
    v2 = 0;
    mMistakeLimit = v1;
    if (v1 <= 0) {
        return;
    }
    do {
        mMistakeIcons[v2].mUnk_10 = 1;
        mMistakeIcons[v2].mState = PAIR_MISTAKE_ICON_STATE_WAIT;
        mMistakeIcons[v2].mTimer = v2 * 16;
        v2++;
    } while (v2 < v1);
}

void PairScene::AdvanceMistakeIconWait(s32 iconIndex) {
    u16 v1 = mMistakeIcons[iconIndex].mTimer;
    if (v1 != 0) {
        mMistakeIcons[iconIndex].mTimer = v1 - 1;
        if ((s16) mMistakeIcons[iconIndex].mTimer < 0) {
            mMistakeIcons[iconIndex].mTimer = 0;
        }
        return;
    }
    mMistakeIcons[iconIndex].mPosX = 49152;
    mMistakeIcons[iconIndex].mPosY = 49152;
    mMistakeIcons[iconIndex].mUnk_11 = 1;
    mMistakeIcons[iconIndex].mState = PAIR_MISTAKE_ICON_STATE_FLY;
    mMistakeIcons[iconIndex].mSpeedPerCall = 3072;
}

void PairScene::AdvanceMistakeIconFly(s32 iconIndex) {
    u32 b;
    s16 c;
    u32 d;
    d = iconIndex * 16 + 12 - (mMistakeIcons[iconIndex].mPosX >> 12);
    d = (s32) d;
    mMistakeIcons[iconIndex].mAngle = ComputeAngleFromComponents(-44 - (mMistakeIcons[iconIndex].mPosY >> 12), d);
    mMistakeIcons[iconIndex].mSpeedPerCall += 512;
    c = data_02080304[(mMistakeIcons[iconIndex].mAngle >> 4) * 2 + 1];
    mMistakeIcons[iconIndex].mPosX += (s32) ((s64) c * mMistakeIcons[iconIndex].mSpeedPerCall + 0x800 >> 12);
    b = (mMistakeIcons[iconIndex].mAngle >> 4) * 2;
    mMistakeIcons[iconIndex].mPosY +=
        (s32) ((s64) data_02080304[b] * mMistakeIcons[iconIndex].mSpeedPerCall + 0x800 >> 12);
    s32 v2 = iconIndex * 16 + 12 - (mMistakeIcons[iconIndex].mPosX >> 12);
    s32 v3 = -44 - (mMistakeIcons[iconIndex].mPosY >> 12);
    if (v2 < -3 || v2 > 3 || v3 < -3 || v3 > 3) {
        return;
    }
    mMistakeIcons[iconIndex].mPosX = iconIndex * 16 + 12 << 12;
    mMistakeIcons[iconIndex].mPosY = -180224;
    mMistakeIcons[iconIndex].mState = PAIR_MISTAKE_ICON_STATE_IDLE;
}

void PairScene::func_ov128_020d955c(s32 a) {}

void PairScene::HideTouchPrompt() {
    mIsPromptBlinking = 0;
    mIsPromptShown = 0;
}

void PairScene::ShowTouchPrompt() {
    mIsPromptBlinking = 1;
    mIsPromptShown = 1;
    mUnk_3368 = 966656;
    mUnk_336c = 688128;
    mPromptBlinkFrames = 0;
    mPromptBlinkPhase = 0;
}

void PairScene::AdvanceTouchPromptBlink() {
    if (mIsPromptBlinking == 0) {
        return;
    }
    u16 *v1 = &mPromptBlinkFrames;
    (*v1)++;
    if (*v1 < 20) {
        return;
    }
    *v1 = 0;
    mPromptBlinkPhase++;
    mPromptBlinkPhase &= 1;
}

void PairScene::DrawTouchPrompt() {
    if (mIsPromptShown == 0) {
        return;
    }
    DrawAlternatingEntry(224, 160);
}

void PairScene::DrawTallyIfShown() {
    if (mIsTallyShown == 0) {
        return;
    }
    DrawTally(224, 20, 1);
}

void *gPairCardImageEntryLists[23] = {gImageEntryLists.mUnk_00,
                                      gImageEntryLists.mSecondFrameEntries,
                                      gImageEntryLists.mThirdFrameEntries,
                                      gImageEntryLists.mUnk_2c,
                                      gImageEntryLists.mUnk_30,
                                      gImageEntryLists.mUnk_34,
                                      gImageEntryLists.mUnk_38,
                                      gImageEntryLists.mUnk_0c,
                                      gImageEntryLists.mUnk_10,
                                      gImageEntryLists.mUnk_14,
                                      gImageEntryLists.mUnk_18,
                                      gImageEntryLists.mUnk_24,
                                      gImageEntryLists.mUnk_28,
                                      gImageEntryLists.mUnk_1c,
                                      gImageEntryLists.mUnk_20,
                                      gImageEntryLists.mUnk_3c,
                                      gImageEntryLists.mUnk_40,
                                      gImageEntryLists.mUnk_44,
                                      gImageEntryLists.mUnk_48,
                                      gImageEntryLists.mUnk_4c,
                                      gImageEntryLists.mUnk_50,
                                      gImageEntryLists.mUnk_54,
                                      gImageEntryLists.mUnk_58};

static inline PairSceneVoidNoArgFn func_ov128_020dafa0_inline();
static inline PairSceneVoidNoArgFn func_ov128_020daf80_inline();
static inline PairSceneVoidNoArgFn func_ov128_020daf3c_inline();
static inline PairSceneVoidNoArgFn func_ov128_020daf18_inline();
static inline PairSceneVoidNoArgFn func_ov128_020da330_inline();
static inline PairSceneVoidNoArgFn func_ov128_020da4c0_inline();
static inline PairSceneVoidNoArgFn func_ov128_020da198_inline();
static inline PairSceneVoidNoArgFn func_ov128_020da728_inline();
static inline PairSceneVoidNoArgFn func_ov128_020da21c_inline();
static inline PairSceneVoidNoArgFn func_ov128_020dafe8_inline();
static inline PairSceneVoidNoArgFn func_ov128_020da890_inline();
static inline PairSceneVoidNoArgFn func_ov128_020da0cc_inline();
static inline Unk020db350Fn func_ov128_020d9cac_inline();

static inline Unk020db350Fn func_ov128_020d955c_inline() {
    return &PairScene::func_ov128_020d955c;
}

static inline PairSceneVoidNoArgFn func_ov128_020da824_inline() {
    return &PairScene::AdvanceDealFirstRow;
}

static inline PairSceneVoidNoArgFn func_ov128_020da578_inline() {
    return &PairScene::AdvanceOpenRevealCards;
}

static inline PairSceneVoidNoArgFn func_ov128_020d9f80_inline() {
    return &PairScene::AdvanceUntilTouchThenEnd;
}

static inline PairSceneVoidNoArgFn func_ov128_020da6bc_inline() {
    return &PairScene::AdvanceDealFourthRow;
}

PairSceneVoidNoArgFn gPairStateAdvanceFuncs[5] = {func_ov128_020dafe8_inline(), func_ov128_020dafa0_inline(),
                                                  func_ov128_020daf80_inline(), func_ov128_020daf3c_inline(),
                                                  func_ov128_020daf18_inline()};

static inline PairSceneVoidNoArgFn func_ov128_020da434_inline() {
    return &PairScene::AdvanceCardsBackToSlot;
}

static inline Unk020db350Fn func_ov128_020d9dec_inline2() {
    return &PairScene::AdvanceCardToSlot;
}

static inline PairSceneVoidNoArgFn func_ov128_020da3a8_inline() {
    return &PairScene::EnterMatchStateWhenCardsAtSlot;
}

static inline Unk020db350Fn func_ov128_020d9560_inline() {
    return &PairScene::AdvanceMistakeIconFly;
}

static inline PairSceneVoidNoArgFn func_ov128_020dafa0_inline() {
    return &PairScene::AdvanceDealStepAndCards;
}

static inline PairSceneVoidNoArgFn func_ov128_020da7a4_inline() {
    return &PairScene::AdvanceDealSecondRow;
}

static inline Unk020db350Fn func_ov128_020d96d8_inline() {
    return &PairScene::AdvanceMistakeIconWait;
}

static inline PairSceneVoidNoArgFn func_ov128_020daf80_inline() {
    return &PairScene::AdvanceCardsAndResolvePair;
}

static inline PairSceneVoidNoArgFn func_ov128_020daf3c_inline() {
    return &PairScene::AdvanceResultStep;
}

static inline Unk020db350Fn func_ov128_020d9c18_inline() {
    return &PairScene::func_ov128_020d9c18;
}

PairSceneVoidNoArgFn gPairDealStepAdvanceFuncs[10] = {func_ov128_020da890_inline(), func_ov128_020da824_inline(),
                                                      func_ov128_020da7a4_inline(), func_ov128_020da728_inline(),
                                                      func_ov128_020da6bc_inline(), func_ov128_020da578_inline(),
                                                      func_ov128_020da4c0_inline(), func_ov128_020da434_inline(),
                                                      func_ov128_020da3a8_inline(), func_ov128_020da330_inline()};

static inline PairSceneVoidNoArgFn func_ov128_020daf18_inline() {
    return &PairScene::AdvanceCardsAndTimer;
}

static inline Unk020db350Fn func_ov128_020d9a70_inline() {
    return &PairScene::AdvanceCardSlideOff;
}

static inline PairSceneVoidNoArgFn func_ov128_020da330_inline() {
    return &PairScene::AdvanceTimerThenEnterMatchState;
}

static inline PairSceneVoidNoArgFn func_ov128_020da4c0_inline() {
    return &PairScene::AdvanceCloseRevealCards;
}

PairSceneVoidNoArgFn gPairResultStepAdvanceFuncs[4] = {func_ov128_020da21c_inline(), func_ov128_020da198_inline(),
                                                       func_ov128_020da0cc_inline(), func_ov128_020d9f80_inline()};

static inline PairSceneVoidNoArgFn func_ov128_020da198_inline() {
    return &PairScene::AdvanceTimerThenStartAddAmount;
}

static inline Unk020db350Fn func_ov128_020d9c1c_inline() {
    return &PairScene::AdvanceCardOpen;
}

static inline PairSceneVoidNoArgFn func_ov128_020da728_inline() {
    return &PairScene::AdvanceDealThirdRow;
}

static inline PairSceneVoidNoArgFn func_ov128_020da21c_inline() {
    return &PairScene::AdvanceResultTimerThenChangeTally;
}

static inline Unk020db350Fn func_ov128_020d9b90_inline() {
    return &PairScene::AdvanceCardClose;
}

static inline PairSceneVoidNoArgFn func_ov128_020dafe8_inline() {
    return &PairScene::SetupCardsAndEnterDealState;
}

static inline Unk020db350Fn func_ov128_020d9de8_inline() {
    return &PairScene::NopCardStateHandler;
}

Unk020db350Fn gPairCardStateAdvanceFuncs[7] = {func_ov128_020d9dec_inline2(), func_ov128_020d9de8_inline(),
                                               func_ov128_020d9cac_inline(),  func_ov128_020d9c1c_inline(),
                                               func_ov128_020d9c18_inline(),  func_ov128_020d9b90_inline(),
                                               func_ov128_020d9a70_inline()};

static inline PairSceneVoidNoArgFn func_ov128_020da890_inline() {
    return &PairScene::StartDealSequence;
}

static inline PairSceneVoidNoArgFn func_ov128_020da0cc_inline() {
    return &PairScene::OpenRemainingCardsAndShowPrompt;
}

static inline Unk020db350Fn func_ov128_020d9cac_inline() {
    return &PairScene::AdvanceCardUntilPressed;
}

Unk020db350Fn gPairIconStateAdvanceFuncs[3] = {func_ov128_020d96d8_inline(), func_ov128_020d9560_inline(),
                                               func_ov128_020d955c_inline()};
