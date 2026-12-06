#include "ov128/code_020da4c0_ov128.h"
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

typedef struct Unk020ff76c {
    /* 00 */ UnkStruct_020db350 *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk020ff76c;

u16 gCardSlotsSixteen[32] = {0xb0, 0xa8, 0x90, 0xa8, 0x70, 0xa8, 0x50, 0xa8, 0xb0, 0x78, 0x90,
                             0x78, 0x70, 0x78, 0x50, 0x78, 0xb0, 0x48, 0x90, 0x48, 0x70, 0x48,
                             0x50, 0x48, 0xb0, 0x18, 0x90, 0x18, 0x70, 0x18, 0x50, 0x18};
u16 gCardSlotsTwenty[40] = {0xc0, 0xa8, 0xa0, 0xa8, 0x80, 0xa8, 0x60, 0xa8, 0x40, 0xa8, 0xc0, 0x78, 0xa0, 0x78,
                            0x80, 0x78, 0x60, 0x78, 0x40, 0x78, 0xc0, 0x48, 0xa0, 0x48, 0x80, 0x48, 0x60, 0x48,
                            0x40, 0x48, 0xc0, 0x18, 0xa0, 0x18, 0x80, 0x18, 0x60, 0x18, 0x40, 0x18};
const s32 gEndRowLengths[4] = {0x4, 0x4, 0x4, 0x5};
const s32 data_ov128_020fb864[4] = {0x4, 0x4, 0x4, 0x5};
Unk020ff76c data_ov128_020ff76c = {func_ov128_020db350, 340, 340, 2, 6, data_ov128_020ff744};
u16 gCardImageIndices[56] = {0,  0,  0, 0, 0,  0,  1,  2, 4, 3,  0,  1,  2, 6, 5,  0,  1,  2, 8,
                             7,  0,  1, 2, 10, 9,  0,  1, 2, 12, 11, 0,  1, 2, 14, 13, 0,  1, 2,
                             16, 15, 0, 1, 2,  18, 17, 0, 1, 2,  20, 19, 0, 1, 2,  22, 21, 0};
u16 gCardSlotsEight[16] = {0xe0, 0x88, 0xa0, 0x88, 0x60, 0x88, 0x20, 0x88,
                           0xe0, 0x40, 0xa0, 0x40, 0x60, 0x40, 0x20, 0x40};
u16 gCardSlotsTwelve[24] = {0xd1, 0xa0, 0x9b, 0xa0, 0x65, 0xa0, 0x2f, 0xa0, 0xd1, 0x68, 0x9b, 0x68,
                            0x65, 0x68, 0x2f, 0x68, 0xd1, 0x30, 0x9b, 0x30, 0x65, 0x30, 0x2f, 0x30};
s32 data_ov128_020ff744[3] = {13, 18, 47};

UnkStruct_020db350 *func_ov128_020db350(void) {
    return new UnkStruct_020db350();
}

const s32 gSlideRowLengths[4] = {0x4, 0x4, 0x4, 0x5};
const s32 data_ov128_020fb894[4] = {0x0, 0x0, 0x10, 0x14};
const s32 data_ov128_020fb874[4] = {0x8, 0x8, 0x8, 0xa};
const s32 gRevealCounts[4] = {0x0, 0x4, 0x8, 0xc};
const s32 gCardCounts[4] = {0x8, 0xc, 0x10, 0x14};
const s32 gRowCounts[4] = {0x2, 0x3, 0x4, 0x4};
u16 *gCardSlotTables[4] = {gCardSlotsEight, gCardSlotsTwelve, gCardSlotsSixteen, gCardSlotsTwenty};
u16 gCardImageShownFrames[6] = {8, 6, 4, 6, 24, 24};
const s32 data_ov128_020fb8d4[4] = {0x0, 0xc, 0xc, 0xf};

s32 UnkStruct_020db350::TryInitOnCreate() {
    data_0208b594 = 17;
    LoadSubBg3();
    u8 *v1 = (u8 *) LoadFileToHeapAndStoreCache(0xcd14);
    void *v2 = LoadFileToHeapAndStoreCache(0xcd07);
    func_02067258(v1, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v2, 0, 256);
    func_02067258(v1, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v2, 0, 256);
    FreeBlockIfNotNull(v1);
    FreeBlockIfNotNull(v2);
    data_0208b590 = 24;
    ResetCardsAndCounters();
    mUnk_2520.ResetView();
    if (mUnk_2ddc.LoadModelsAndStart() == 0) {
        return 0;
    }
    mTargetAmount = GetTableFirstOrDefaultIfLive();
    mShownAmount = mTargetAmount;
    mTallyCount = GetTableSecondIfLive();
    ResetSlots();
    gSignedNumberEnabled = 1;
    mMistakeLimit = 3;
    SetScreenGap(32);
    func_ov128_020bc140();
    return 1;
}

s32 UnkStruct_020db350::AdvanceOnExecute() {
    (this->*gPairStateAdvanceFuncs[mState])();
    AdvanceSlotsAndHandlerFunc();
    mUnk_2ddc.AdvanceHandlerLightsAndPathModel();
    return 1;
}

s32 UnkStruct_020db350::DrawObject() {
    mUnk_2520.ResetView();
    DrawShownAmount(12, 12, 0);
    DrawSlotsAndSignedNumber();
    DrawTallyIfShown();
    DrawTouchPrompt();
    DrawCards();
    mUnk_2ddc.DrawModelsWithLights();
    return 1;
}

void UnkStruct_020db350::ResetForStartCode(s32 a) {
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

BOOL UnkStruct_020db350::TryAllowSceneFinish(s32 a) {
    if (mState == 3 && mStep == 0) {
        if (mUnk_2ddc.IsReady() == 0) {
            return 0;
        }
        mStep = 1;
        RemoveButtonsOfKind(47);
    }
    return mState == 4;
}

void UnkStruct_020db350::NotifyDealCycleReached() {
    StartAddSlotsLimitedByAmount(mMistakeLimit);
}

void UnkStruct_020db350::RefreshTierAndPairCount() {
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

void UnkStruct_020db350::SetupCardsAndEnterDealState() {
    RefreshTierAndPairCount();
    AssignCardKinds();
    RemoveButtonsOfKind(47);
    mUnk_2ddc.EnterReadyState();
    mState = 1;
}

void UnkStruct_020db350::AdvanceDealStepAndCards() {
    (this->*gPairDealStepAdvanceFuncs[mStep])();
    AdvanceCards();
}

void UnkStruct_020db350::AdvanceCardsAndResolvePair() {
    AdvanceCards();
    ResolveOpenedPair();
    EnterResultIfDone();
}

void UnkStruct_020db350::AdvanceResultStep() {
    (this->*gPairResultStepAdvanceFuncs[mStep])();
}

void UnkStruct_020db350::AdvanceCardsAndTimer() {
    AdvanceCards();
    if (mTimer != 0) {
        mTimer--;
    }
}

void UnkStruct_020db350::ResetCardsAndCounters() {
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
        mCards[v1].mState = 0;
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
        mMistakeIcons[b].mState = 0;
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

void UnkStruct_020db350::RefreshRevealCards() {
    s32 v1 = gRevealCounts[mTier];
    s32 v2 = gCardCounts[mTier];
    s32 v3 = 0;
    if (v1 <= 0) {
        return;
    }
    do {
        s32 v4 = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * v2 >> 15;
        if (v3 != 0) {
            while (1) {
                s32 v5 = 0;
                s32 v6;
                for (v6 = 0; v6 < v3; v6++) {
                    if (v4 == mRevealCards[v6]) {
                        v5++;
                        break;
                    }
                }
                if (v5 == 0) {
                    break;
                }
                v4 = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * v2 >> 15;
            }
        }
        mRevealCards[v3] = v4;
        v3++;
    } while (v3 < v1);
}

void UnkStruct_020db350::AssignCardKinds() {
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
            v2 = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15;
            v2++;
            while (1) {
                if (mKindUseCounts[v2] < 2) {
                    mCards[h].mKind = v2;
                    mKindUseCounts[v2]++;
                    break;
                }
                v2 = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15;
                v2++;
            }
        }

        for (v2 = 0; v2 < 8; v2++) {
            mCards[v2].mPosX = 0x80000;
            mCards[v2].mPosY = -0x80000;
            mCards[v2].mSpeedPerCall = 0x8000;
            mCards[v2].mIsVisible = 1;
            mCards[v2].mState = 0;
        }

    } else if (mTier == 1) {
        for (d = 0; d < 12; d++) {
            v2 = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 6 >> 15;
            v2++;
            while (1) {
                if (mKindUseCounts[v2] < 2) {
                    mCards[d].mKind = v2;
                    mKindUseCounts[v2]++;
                    break;
                }
                v2 = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 6 >> 15;
                v2++;
            }
        }

        for (f = 0; f < 12; f++) {
            mCards[f].mPosX = 0x80000;
            mCards[f].mPosY = -0x80000;
            mCards[f].mSpeedPerCall = 0x8000;
            mCards[f].mIsVisible = 1;
            mCards[f].mState = 0;
        }

        RefreshRevealCards();
    } else if (mTier == 2) {
        for (e = 0; e < 16; e++) {
            v2 = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15;
            v2++;
            while (1) {
                if (mKindUseCounts[v2] < 2) {
                    mCards[e].mKind = v2;
                    mKindUseCounts[v2]++;
                    break;
                }
                v2 = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15;
                v2++;
            }
        }

        for (g = 0; g < 16; g++) {
            mCards[g].mPosX = 0x80000;
            mCards[g].mPosY = -0x80000;
            mCards[g].mSpeedPerCall = 0x8000;
            mCards[g].mIsVisible = 1;
            mCards[g].mState = 0;
        }

        RefreshRevealCards();
    } else {
        for (b = 0; b < 20; b++) {
            v2 = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 10 >> 15;
            v2++;
            while (1) {
                if (mKindUseCounts[v2] < 2) {
                    mCards[b].mKind = v2;
                    mKindUseCounts[v2]++;
                    break;
                }
                c = (AdvanceRandomState(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 10;
                v2 = c >> 15;
                v2++;
            }
        }

        for (a = 0; a < 20; a++) {
            mCards[a].mPosX = 0x80000;
            mCards[a].mPosY = -0x80000;
            mCards[a].mSpeedPerCall = 0x8000;
            mCards[a].mIsVisible = 1;
            mCards[a].mState = 0;
        }

        RefreshRevealCards();
    }
}

void UnkStruct_020db350::StartDealSequence() {
    mDealSequenceCount = 0;
    mDealtCount = 0;
    if (mTier == 0) {
        mUnk_2ddc.StartShuffleThenDeal(4, 2, &mDealSequenceCount);
    } else if (mTier == 1) {
        mUnk_2ddc.StartShuffleThenDeal(4, 3, &mDealSequenceCount);
    } else {
        mUnk_2ddc.StartShuffleThenDeal(4, 4, &mDealSequenceCount);
    }
    mUnk_2ddc.mUnk_2ea = 1;
    mStep = 1;
    if (mBlinkCycles == 0) {
        mIsEntryEnabled = 1;
        mBlinkCycles = 1;
        mEntryBlinkFrames = 0;
    }
}

void UnkStruct_020db350::func_ov128_020da824() {
    if (mDealSequenceCount < 1) {
        return;
    }
    mCards[mPairCount * 2 - 1 - mDealtCount].mIsPresent = 1;
    mDealtCount++;
    if (mDealtCount >= data_ov128_020fb864[mTier]) {
        mStep = 2;
    }
}

void UnkStruct_020db350::func_ov128_020da7a4() {
    if (mDealSequenceCount < 2) {
        return;
    }
    mCards[mPairCount * 2 - 1 - mDealtCount].mIsPresent = 1;
    mDealtCount++;
    if (mDealtCount < data_ov128_020fb874[mTier]) {
        return;
    }
    mStep = 3;
    if (mTier == 0) {
        mStep = 5;
    }
}

void UnkStruct_020db350::func_ov128_020da728() {
    if (mDealSequenceCount < 3) {
        return;
    }
    mCards[mPairCount * 2 - 1 - mDealtCount].mIsPresent = 1;
    mDealtCount++;
    if (mDealtCount < data_ov128_020fb8d4[mTier]) {
        return;
    }
    if (mTier == 1) {
        mStep = 5;
    } else {
        mStep = 4;
    }
}

void UnkStruct_020db350::func_ov128_020da6bc() {
    if (mDealSequenceCount < 4) {
        return;
    }
    mCards[mPairCount * 2 - 1 - mDealtCount].mIsPresent = 1;
    mDealtCount++;
    if (mDealtCount >= data_ov128_020fb894[mTier]) {
        mStep = 5;
    }
}

void UnkStruct_020db350::AdvanceOpenRevealCards() {
    s32 v1 = 0;
    s32 v2 = 0;
    s32 v3 = 4;
    if (mTier == 0) {
        mStep = 8;
        return;
    }
    if (mTier == 2) {
        v3 = 8;
    } else if (mTier == 3) {
        v3 = 12;
    }
    s32 v4;
    for (v4 = 0; v4 < v3; v4++) {
        s32 v6 = mRevealCards[v4];
        u8 *v5 = &mRevealCards[v4];
        if (v6 == 255) {
            continue;
        }
        if (mCards[v6].mIsPresent != 0) {
            if (mCards[v6].mState == 1) {
                mCards[v6].mState = 3;
                *v5 = 255;
                v2++;
            }
        } else {
            *v5 = 255;
        }
        v1++;
    }
    if (v2 == 1) {
        func_ov130_021232a8(0x10c);
    } else if (v2 == 2) {
        func_ov130_021232a8(0x109);
    } else if (v2 >= 3) {
        func_ov130_021232a8(0x10a);
    }
    if (v1 != 0) {
        return;
    }
    mStep = 6;
    mRevealTimer = mTier * 20 + 80;
}

void UnkStruct_020db350::AdvanceCloseRevealCards() {
    if (mRevealTimer != 0) {
        mRevealTimer--;
        return;
    }
    s32 v1;
    for (v1 = 0; v1 < 20; v1++) {
        if (mCards[v1].mIsPresent != 0) {
            if (mCards[v1].mState == 4) {
                mCards[v1].mState = 5;
            }
        }
    }
    s32 v2 = 0;
    s32 v3;
    for (v3 = 0; v3 < 20; v3++) {
        if (mCards[v3].mIsPresent != 0) {
            if (mCards[v3].mState == 1 || mCards[v3].mState == 5) {
                continue;
            }
            v2++;
            break;
        }
    }
    if (v2 == 0) {
        mStep = 7;
    }
}

void UnkStruct_020db350::AdvanceCardsBackToSlot() {
    s32 v1 = 0;
    s32 v2;
    for (v2 = 0; v2 < 20; v2++) {
        if (mCards[v2].mIsPresent != 0) {
            if (mCards[v2].mState == 2) {
                mCards[v2].mState = 1;
            }
        }
    }
    s32 v3;
    for (v3 = 0; v3 < 20; v3++) {
        if (mCards[v3].mIsPresent != 0) {
            if (mCards[v3].mState != 1) {
                v1++;
                break;
            }
        }
    }
    if (v1 == 0) {
        mStep = 8;
    }
}

void UnkStruct_020db350::EnterMatchStateWhenCardsAtSlot() {
    s32 v1 = 0;
    s32 v2;
    for (v2 = 0; v2 < 20; v2++) {
        if (mCards[v2].mIsPresent != 0) {
            if (mCards[v2].mState != 1) {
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
        mCards[v3].mState = 2;
    }
    mStep = 0;
    mState = 2;
}

void UnkStruct_020db350::AdvanceTimerThenEnterMatchState() {
    if (mTimer != 0) {
        mTimer--;
        if ((s16) mTimer > 0) {
            return;
        }
        StartMistakeIcons();
    } else {
        s32 v1;
        for (v1 = 0; v1 < 20; v1++) {
            mCards[v1].mState = 2;
        }
        mStep = 0;
        mState = 2;
    }
}

void UnkStruct_020db350::AdvanceResultTimerThenChangeTally() {
    if (mResultTimer != 0) {
        mResultTimer--;
        if ((s16) mResultTimer > 0) {
            return;
        }
        mResultTimer = 0;
        if (mMatchedPairCount >= mPairCount) {
            if (mMistakeCount == 0) {
                func_ov128_020bc130();
            }
            StartStateAndClearRevealIfLive(4);
            UnkStruct_020bb3b4 *v1 = gLiveObject;
            if (v1 != NULL) {
                if (v1->mTallyCount < 9999) {
                    v1->mTallyCount = v1->mTallyCount + 1;
                }
                if (v1->mTallyCount > v1->mHighestTallyCount) {
                    v1->mHighestTallyCount = v1->mTallyCount;
                }
            }
            SetLatestValueAndBeatBestIfLive(gLiveObject != NULL ? gLiveObject->mTallyCount : 0);
            mUnk_2ddc.StartWin();
        } else {
            StartStateAndClearRevealIfLive(5);
            UnkStruct_020bb3b4 *v2 = gLiveObject;
            if (v2 != NULL) {
                if (v2->mTallyCount > 0) {
                    v2->mTallyCount = v2->mTallyCount - 1;
                }
            }
            mUnk_2ddc.StartFail();
        }
    } else {
        mIsEntryEnabled = 0;
        mTimer = 16;
    }
}

void UnkStruct_020db350::AdvanceTimerThenStartAddAmount() {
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
        mStep = 2;
    }
}

void UnkStruct_020db350::OpenRemainingCardsAndShowPrompt() {
    if (mTimer != 0) {
        mTimer--;
        return;
    }
    if (mMatchedPairCount >= mPairCount) {
        mState = 4;
        mTimer = 0;
        return;
    }
    s32 v1 = 0;
    s32 v2;
    for (v2 = 0; v2 < 20; v2++) {
        if (mCards[v2].mIsPresent != 0) {
            if (mCards[v2].mState == 2) {
                mCards[v2].mState = 3;
                v1++;
            }
        }
    }
    if (v1 <= 2) {
        func_ov130_021232a8(0x109);
    } else {
        func_ov130_021232a8(0x10a);
    }
    mStep = 3;
    ShowTouchPrompt();
    mTimer = 32;
}

void UnkStruct_020db350::AdvanceUntilTouchThenEnd() {
    AdvanceCards();
    AdvanceTouchPromptBlink();
    if (mTimer != 0) {
        mTimer--;
        return;
    }
    s32 v1 = 0;
    if (data_0208b4c8[data_0208b4c4].mDown != 0) {
        if (data_0208b4c8[data_0208b4c4].mUnk_01 != 0) {
            v1 = 1;
        }
    }
    if (v1 == 0) {
        return;
    }
    func_ov130_021232bc(30);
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
                mCards[v4].mState = 6;
            }
        }
        mIsTallyShown = 0;
    }
    HideTouchPrompt();
    mState = 4;
}

static inline s32 func_ov128_020d9dec_inline(s32 a, s32 b) {
    return ((s64) a * b + 0x800) >> 12;
}

void UnkStruct_020db350::AdvanceCardToSlot(s32 cardIndex) {
    u16 v2 = gCardSlotTables[mTier][cardIndex * 2];
    u16 v3 = gCardSlotTables[mTier][cardIndex * 2 + 1];
    s32 v4 = v2 - (mCards[cardIndex].mPosX >> 12);
    s32 v5 = v3 - (mCards[cardIndex].mPosY >> 12);
    mCards[cardIndex].mAngle = func_02043b6c(v5, v4);
    mCards[cardIndex].mPosX += func_ov128_020d9dec_inline(data_02080304[(mCards[cardIndex].mAngle >> 4) * 2 + 1],
                                                          mCards[cardIndex].mSpeedPerCall);
    mCards[cardIndex].mPosY +=
        func_ov128_020d9dec_inline(data_02080304[(mCards[cardIndex].mAngle >> 4) * 2], mCards[cardIndex].mSpeedPerCall);
    if (v4 < -6 || v4 > 6 || v5 < -6 || v5 > 6) {
        return;
    }
    mCards[cardIndex].mPosX = v2 << 12;
    mCards[cardIndex].mPosY = v3 << 12;
    mCards[cardIndex].mState = 1;
}

void UnkStruct_020db350::NopCardStateHandler(s32 a) {}

void UnkStruct_020db350::AdvanceCardUntilPressed(s32 cardIndex) {
    if (mOpenedCount >= 2) {
        return;
    }
    s32 v1 = 0;
    if (data_0208b4c8[data_0208b4c4].mDown != 0) {
        if (data_0208b4c8[data_0208b4c4].mUnk_01 != 0) {
            v1 = 1;
        }
    }
    if (v1 == 0) {
        return;
    }
    s32 v2 = data_0208b4c8[data_0208b4c4].mX - (mCards[cardIndex].mPosX >> 12);
    s32 v3 = data_0208b4c8[data_0208b4c4].mY - (mCards[cardIndex].mPosY >> 12);
    if (v2 < -16 || v2 > 16 || v3 < -22 || v3 > 22) {
        return;
    }
    mOpenedKinds[mOpenedCount] = mCards[cardIndex].mKind;
    mOpenedIndices[mOpenedCount] = cardIndex;
    mOpenedCount++;
    mCards[cardIndex].mState = 3;
    func_ov130_02123270(0x107, mCards[cardIndex].mPosX);
    if (mHasOpened != 0) {
        return;
    }
    mHasOpened++;
    SetTableFirstTwoIfLive(mTargetAmount, mTallyCount);
}

void UnkStruct_020db350::AdvanceCardOpen(s32 a) {
    mCards[a].mImageShownFrames++;
    if (mCards[a].mImageShownFrames < (gCardImageShownFrames[mCards[a].mImageIndex] & 255)) {
        return;
    }
    mCards[a].mImageShownFrames = 0;
    mCards[a].mImageIndex++;
    if (mCards[a].mImageIndex > 4) {
        mCards[a].mImageIndex = 4;
        mCards[a].mState = 4;
    }
}

void UnkStruct_020db350::func_ov128_020d9c18(s32 a) {}

void UnkStruct_020db350::AdvanceCardClose(s32 a) {
    mCards[a].mImageShownFrames++;
    if (mCards[a].mImageShownFrames < (gCardImageShownFrames[mCards[a].mImageIndex] & 255)) {
        return;
    }
    mCards[a].mImageShownFrames = 0;
    mCards[a].mImageIndex--;
    if (mCards[a].mImageIndex == 0) {
        mCards[a].mState = 2;
    }
}

void UnkStruct_020db350::AdvanceCardSlideOff(s32 cardIndex) {
    mCards[cardIndex].mPosX -= 65536;
    if (mCards[cardIndex].mIsPushed == 0) {
        s32 v1 = gSlideRowLengths[mTier];
        s32 v2 = cardIndex;
        while (v2 >= v1) {
            v2 -= v1;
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
                    mCards[cardIndex - v3].mState = 6;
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

void UnkStruct_020db350::AdvanceCards() {
    s32 v1;
    for (v1 = 0; v1 < 20; v1++) {
        if (mCards[v1].mIsPresent != 0) {
            (this->*gPairCardStateAdvanceFuncs[mCards[v1].mState])(v1);
        }
    }
}

void UnkStruct_020db350::DrawCards() {
    s32 v1;
    s32 a;
    s32 b;
    v1 = 0;
    if (v1 < 20) {
        do {
            if (mCards[v1].mIsVisible != 0) {
                b = 0;
                if (mState != 2) {
                    b = 1;
                }
                DrawEntriesOnLower(
                    data_ov128_02106084[a = *((volatile u16 *) (&gCardImageIndices[mCards[v1].mKind * 5 +
                                                                                   mCards[v1].mImageIndex]))],
                    mCards[v1].mPosX >> 12, mCards[v1].mPosY >> 12, (u32) (-1), b);
            }
            v1++;
        } while (v1 < 20);
    }
}

void UnkStruct_020db350::ResolveOpenedPair() {
    if (mOpenedCount < 2) {
        return;
    }
    s32 v3 = mOpenedIndices[0];
    s32 v4 = mOpenedIndices[1];
    u8 *v1 = &mCards[v3].mState;
    if (*v1 != 4) {
        return;
    }
    u8 *v2 = &mCards[v4].mState;
    if (*v2 != 4) {
        return;
    }
    if (mCards[v3].mKind == mCards[v4].mKind) {
        mCards[v3].mIsPresent = 0;
        mCards[v3].mIsVisible = 0;
        mCards[v4].mIsPresent = 0;
        mCards[v4].mIsVisible = 0;
        func_ov130_021232bc(18);
        func_ov130_021232a8(0x102);
        mMatchedPairCount++;
        mOpenedCount = 0;
    } else {
        func_ov130_021232bc(9);
        func_ov130_021232a8(0x103);
        mMistakeCount++;
        StartRemoveOneMoreFromBack();
        if (mMistakeCount < mMistakeLimit) {
            *v1 = 5;
            *v2 = 5;
            mOpenedCount = 0;
        }
    }
}

void UnkStruct_020db350::EnterResultIfDone() {
    if (mMatchedPairCount >= mPairCount) {
        mResultTimer = 64;
        mState = 3;
        mStep = 0;
        SetTableFirstTwoIfLive(mTargetAmount + 9, mTallyCount + 1);
    }
    if (mMistakeCount >= mMistakeLimit) {
        mResultTimer = 64;
        mState = 3;
        mStep = 0;
        SetTableFirstTwoIfLive(mTargetAmount, mTallyCount - 1);
    }
}

void UnkStruct_020db350::StartMistakeIcons() {
    s32 v2;
    UnkStruct_020bb3b4 *v3 = gLiveObject;
    s32 v1 = (v3 != 0) ? (v3->mTargetAmount) : (0);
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
        mMistakeIcons[v2].mState = 0;
        mMistakeIcons[v2].mTimer = v2 * 16;
        v2++;
    } while (v2 < v1);
}

void UnkStruct_020db350::AdvanceMistakeIconWait(s32 iconIndex) {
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
    mMistakeIcons[iconIndex].mState = 1;
    mMistakeIcons[iconIndex].mSpeedPerCall = 3072;
}

void UnkStruct_020db350::AdvanceMistakeIconFly(s32 iconIndex) {
    u32 b;
    s16 c;
    u32 d;
    d = iconIndex * 16 + 12 - (mMistakeIcons[iconIndex].mPosX >> 12);
    d = (s32) d;
    mMistakeIcons[iconIndex].mAngle = func_02043b6c(-44 - (mMistakeIcons[iconIndex].mPosY >> 12), d);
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
    mMistakeIcons[iconIndex].mState = 2;
}

void UnkStruct_020db350::func_ov128_020d955c() {}

void UnkStruct_020db350::HideTouchPrompt() {
    mIsPromptBlinking = 0;
    mIsPromptShown = 0;
}

void UnkStruct_020db350::ShowTouchPrompt() {
    mIsPromptBlinking = 1;
    mIsPromptShown = 1;
    mUnk_3368 = 966656;
    mUnk_336c = 688128;
    mPromptBlinkFrames = 0;
    mPromptBlinkPhase = 0;
}

void UnkStruct_020db350::AdvanceTouchPromptBlink() {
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

void UnkStruct_020db350::DrawTouchPrompt() {
    if (mIsPromptShown == 0) {
        return;
    }
    DrawAlternatingEntry(224, 160);
}

void UnkStruct_020db350::DrawTallyIfShown() {
    if (mIsTallyShown == 0) {
        return;
    }
    DrawTally(224, 20, 1);
}

void *data_ov128_02106084[23] = {
    data_ov127_020b2d40.mUnk_00, data_ov127_020b2d40.mUnk_04, data_ov127_020b2d40.mUnk_08, data_ov127_020b2d40.mUnk_2c,
    data_ov127_020b2d40.mUnk_30, data_ov127_020b2d40.mUnk_34, data_ov127_020b2d40.mUnk_38, data_ov127_020b2d40.mUnk_0c,
    data_ov127_020b2d40.mUnk_10, data_ov127_020b2d40.mUnk_14, data_ov127_020b2d40.mUnk_18, data_ov127_020b2d40.mUnk_24,
    data_ov127_020b2d40.mUnk_28, data_ov127_020b2d40.mUnk_1c, data_ov127_020b2d40.mUnk_20, data_ov127_020b2d40.mUnk_3c,
    data_ov127_020b2d40.mUnk_40, data_ov127_020b2d40.mUnk_44, data_ov127_020b2d40.mUnk_48, data_ov127_020b2d40.mUnk_4c,
    data_ov127_020b2d40.mUnk_50, data_ov127_020b2d40.mUnk_54, data_ov127_020b2d40.mUnk_58};

static inline Unk020db350Fn0 func_ov128_020dafa0_inline();
static inline Unk020db350Fn0 func_ov128_020daf80_inline();
static inline Unk020db350Fn0 func_ov128_020daf3c_inline();
static inline Unk020db350Fn0 func_ov128_020daf18_inline();
static inline Unk020db350Fn0 func_ov128_020da330_inline();
static inline Unk020db350Fn0 func_ov128_020da4c0_inline();
static inline Unk020db350Fn0 func_ov128_020da198_inline();
static inline Unk020db350Fn0 func_ov128_020da728_inline();
static inline Unk020db350Fn0 func_ov128_020da21c_inline();
static inline Unk020db350Fn0 func_ov128_020dafe8_inline();
static inline Unk020db350Fn0 func_ov128_020da890_inline();
static inline Unk020db350Fn0 func_ov128_020da0cc_inline();
static inline Unk020db350Fn func_ov128_020d9cac_inline();

static inline Unk020db350Fn func_ov128_020d955c_inline() {
    return (Unk020db350Fn) &UnkStruct_020db350::func_ov128_020d955c;
}

static inline Unk020db350Fn0 func_ov128_020da824_inline() {
    return &UnkStruct_020db350::func_ov128_020da824;
}

static inline Unk020db350Fn0 func_ov128_020da578_inline() {
    return &UnkStruct_020db350::AdvanceOpenRevealCards;
}

static inline Unk020db350Fn0 func_ov128_020d9f80_inline() {
    return &UnkStruct_020db350::AdvanceUntilTouchThenEnd;
}

static inline Unk020db350Fn0 func_ov128_020da6bc_inline() {
    return &UnkStruct_020db350::func_ov128_020da6bc;
}

Unk020db350Fn0 gPairStateAdvanceFuncs[5] = {func_ov128_020dafe8_inline(), func_ov128_020dafa0_inline(),
                                            func_ov128_020daf80_inline(), func_ov128_020daf3c_inline(),
                                            func_ov128_020daf18_inline()};

static inline Unk020db350Fn0 func_ov128_020da434_inline() {
    return &UnkStruct_020db350::AdvanceCardsBackToSlot;
}

static inline Unk020db350Fn func_ov128_020d9dec_inline2() {
    return &UnkStruct_020db350::AdvanceCardToSlot;
}

static inline Unk020db350Fn0 func_ov128_020da3a8_inline() {
    return &UnkStruct_020db350::EnterMatchStateWhenCardsAtSlot;
}

static inline Unk020db350Fn func_ov128_020d9560_inline() {
    return &UnkStruct_020db350::AdvanceMistakeIconFly;
}

static inline Unk020db350Fn0 func_ov128_020dafa0_inline() {
    return &UnkStruct_020db350::AdvanceDealStepAndCards;
}

static inline Unk020db350Fn0 func_ov128_020da7a4_inline() {
    return &UnkStruct_020db350::func_ov128_020da7a4;
}

static inline Unk020db350Fn func_ov128_020d96d8_inline() {
    return &UnkStruct_020db350::AdvanceMistakeIconWait;
}

static inline Unk020db350Fn0 func_ov128_020daf80_inline() {
    return &UnkStruct_020db350::AdvanceCardsAndResolvePair;
}

static inline Unk020db350Fn0 func_ov128_020daf3c_inline() {
    return &UnkStruct_020db350::AdvanceResultStep;
}

static inline Unk020db350Fn func_ov128_020d9c18_inline() {
    return &UnkStruct_020db350::func_ov128_020d9c18;
}

Unk020db350Fn0 gPairDealStepAdvanceFuncs[10] = {func_ov128_020da890_inline(), func_ov128_020da824_inline(),
                                                func_ov128_020da7a4_inline(), func_ov128_020da728_inline(),
                                                func_ov128_020da6bc_inline(), func_ov128_020da578_inline(),
                                                func_ov128_020da4c0_inline(), func_ov128_020da434_inline(),
                                                func_ov128_020da3a8_inline(), func_ov128_020da330_inline()};

static inline Unk020db350Fn0 func_ov128_020daf18_inline() {
    return &UnkStruct_020db350::AdvanceCardsAndTimer;
}

static inline Unk020db350Fn func_ov128_020d9a70_inline() {
    return &UnkStruct_020db350::AdvanceCardSlideOff;
}

static inline Unk020db350Fn0 func_ov128_020da330_inline() {
    return &UnkStruct_020db350::AdvanceTimerThenEnterMatchState;
}

static inline Unk020db350Fn0 func_ov128_020da4c0_inline() {
    return &UnkStruct_020db350::AdvanceCloseRevealCards;
}

Unk020db350Fn0 gPairResultStepAdvanceFuncs[4] = {func_ov128_020da21c_inline(), func_ov128_020da198_inline(),
                                                 func_ov128_020da0cc_inline(), func_ov128_020d9f80_inline()};

static inline Unk020db350Fn0 func_ov128_020da198_inline() {
    return &UnkStruct_020db350::AdvanceTimerThenStartAddAmount;
}

static inline Unk020db350Fn func_ov128_020d9c1c_inline() {
    return &UnkStruct_020db350::AdvanceCardOpen;
}

static inline Unk020db350Fn0 func_ov128_020da728_inline() {
    return &UnkStruct_020db350::func_ov128_020da728;
}

static inline Unk020db350Fn0 func_ov128_020da21c_inline() {
    return &UnkStruct_020db350::AdvanceResultTimerThenChangeTally;
}

static inline Unk020db350Fn func_ov128_020d9b90_inline() {
    return &UnkStruct_020db350::AdvanceCardClose;
}

static inline Unk020db350Fn0 func_ov128_020dafe8_inline() {
    return &UnkStruct_020db350::SetupCardsAndEnterDealState;
}

static inline Unk020db350Fn func_ov128_020d9de8_inline() {
    return &UnkStruct_020db350::NopCardStateHandler;
}

Unk020db350Fn gPairCardStateAdvanceFuncs[7] = {func_ov128_020d9dec_inline2(), func_ov128_020d9de8_inline(),
                                               func_ov128_020d9cac_inline(),  func_ov128_020d9c1c_inline(),
                                               func_ov128_020d9c18_inline(),  func_ov128_020d9b90_inline(),
                                               func_ov128_020d9a70_inline()};

static inline Unk020db350Fn0 func_ov128_020da890_inline() {
    return &UnkStruct_020db350::StartDealSequence;
}

static inline Unk020db350Fn0 func_ov128_020da0cc_inline() {
    return &UnkStruct_020db350::OpenRemainingCardsAndShowPrompt;
}

static inline Unk020db350Fn func_ov128_020d9cac_inline() {
    return &UnkStruct_020db350::AdvanceCardUntilPressed;
}

Unk020db350Fn gPairIconStateAdvanceFuncs[3] = {func_ov128_020d96d8_inline(), func_ov128_020d9560_inline(),
                                               func_ov128_020d955c_inline()};
