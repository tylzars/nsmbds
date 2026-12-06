#include "ov128/code_020cbb68_ov128.h"
#include "ov128/code_020cbfbc_ov128.h"
#include "main/unk_types.h"
#include "ov128/code_020cd144_ov128.h"
#include "ov128/code_020cdb5c_ov128.h"
#include "ov128/code_020cdf2c_ov128.h"
#include "ov128/unk_types.h"
#include "autoload_3/data_0208b4c4.h"
#include "autoload_3/data_0208b584.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02007f70.h"
#include "main/code_0200da60.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020bb930_ov128.h"
#include "ov128/code_020be344_ov128.h"
#include "ov128/code_020bf87c_ov128.h"
#include "ov128/shared_ov129.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e64.h"
#include "code_02067258.h"

extern void *data_ov127_020b3a8c[];
extern void *data_ov127_020b3a50[];
extern void *data_ov127_020b3a14[];
extern void *data_ov127_020b39b4[];
extern void *data_ov127_020b3930[];
extern void *data_ov127_020b38f4[];

typedef struct Unk020feea8 {
    /* 00 */ UnkStruct_020cbb68 *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk020feea8;

s32 gRerollsRemaining = 1;
s32 data_ov128_020fee9c[3] = {13, 18, 47};
Unk020feea8 data_ov128_020feea8 = {func_ov128_020ce1b4, 349, 349, 2, 6, data_ov128_020fee9c};
u16 gDieImageIndices[36] = {0, 0, 0, 0, 0, 0,  1, 2, 4, 3, 0,  1,  2, 6, 5, 0,  1,  2,
                            8, 7, 0, 1, 2, 10, 9, 0, 1, 2, 12, 11, 0, 1, 2, 14, 13, 0};
s32 gValueWeights[6] = {5, 5, 5, 5, 5, 5};
s32 gSlotCountMultiplierByRepeatKind[7] = {0, 2, 3, 4, 6, 8, 16};
s32 gConfirmEvent;
s32 data_ov128_02105c18;
s32 gConfirmLatch;
void *gDieImages[15] = {data_ov127_020b2d40.mUnk_00, data_ov127_020b2d40.mUnk_04, data_ov127_020b2d40.mUnk_08,
                        data_ov127_020b2d40.mUnk_14, data_ov127_020b2d40.mUnk_18, data_ov127_020b2d40.mUnk_34,
                        data_ov127_020b2d40.mUnk_38, data_ov127_020b2d40.mUnk_2c, data_ov127_020b2d40.mUnk_30,
                        data_ov127_020b2d40.mUnk_1c, data_ov127_020b2d40.mUnk_20, data_ov127_020b2d40.mUnk_24,
                        data_ov127_020b2d40.mUnk_28, data_ov127_020b2d40.mUnk_0c, data_ov127_020b2d40.mUnk_10};
void **gValueImageLists[6] = {data_ov127_020b3a8c, data_ov127_020b3a50, data_ov127_020b3a14,
                              data_ov127_020b39b4, data_ov127_020b3930, data_ov127_020b38f4};

static inline void func_020cbb68_v0_inline(u16 a, void *b, u32 c, u32 d) {
    MIi_CpuClear16(a, (void *) ((u32) b + c), d);
}

static inline s32 func_ov128_020cd144_inline(void) {
    return gUsedSlotCount;
}

UnkStruct_020cbb68 *func_ov128_020ce1b4(void) {
    return new UnkStruct_020cbb68();
}

s32 UnkStruct_020cbb68::TryInitOnCreate() {
    SetScreenGap(32);
    LoadSubBg3();
    data_0208b594 = 17;
    data_0208b590 = 24;
    void *v1 = LoadFileToHeapAndStoreCache(0xcd08);
    void *v2 = LoadFileToHeapAndStoreCache(0xcd09);
    void *v3 = LoadFileToHeapAndStoreCache(0xcd14);
    void *v4 = LoadFileToHeapAndStoreCache(0xcd07);
    func_02067258(v1, (u16 *) HW_OBJ_VRAM);
    func_020cbb68_v0_inline(0, (void *) HW_OBJ_VRAM, 0x3000, 0x1000);
    GX_LoadOBJPltt(v2, 0, 32);
    func_02067258(v3, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v4, 0, 256);
    FreeBlockIfNotNull(v1);
    FreeBlockIfNotNull(v2);
    FreeBlockIfNotNull(v3);
    FreeBlockIfNotNull(v4);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 1, 16, 8);
    reg_G2S_DB_BLDCNT = 0;
    Unk020b32dc *a = (Unk020b32dc *) data_ov127_020b32dc;
    s32 b;
    do {
        a->mUnk_00 = (a->mUnk_00 & ~0xc00) | 0x400;
        a->mUnk_04 &= ~0xf000;
        b = a->mUnk_06;
        a++;
    } while (b != 0xffff);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    mUnk_2520.ResetView();
    if (mUnk_2ddc.LoadModelsAndStart() == 0) {
        return 0;
    }
    s32 d = 44;
    s32 c;
    for (c = 0; c < 5; c++) {
        UnkStruct_020391e8 e(d << 12, 0x80000);
        mTouchDice[c].InitWithHomePos(&e);
        e.mUnk_08 = 0x10000;
        mNoTouchDice[c].InitWithHomePos(&e);
        d += 40;
    }
    mState = 0;
    mTimer = 0;
    mTargetAmount = GetTableFirstOrDefaultIfLive();
    mShownAmount = mTargetAmount;
    s32 f = GetTableSecondIfLive();
    if (gLiveObject != 0) {
        gLiveObject->mTallyCount = f;
    }
    mShownHighestTallyCount = 0;
    func_ov128_020bc140();
    ResetForStartCode(-1);
    return 1;
}

void UnkStruct_020cbb68::ResetForStartCode(s32 a) {
    mUnk_33d0[0] = 0;
    mUnk_33d0[1] = 6;
    mUnk_33d0[2] = 6;
    mUnk_33d0[3] = 6;
    mUnk_33d0[4] = 6;
    mUnk_2ddc.StartShuffleThenDeal(4, 5, mUnk_33d0);
    mUnk_2ddc.mUnk_2ea = 1;
    mUnk_2ddc.mUnk_24 = 2;
    SetAllValueWeights(5);
    s32 b;
    for (b = 0; b < 5; b++) {
        mTouchDice[b].ResetKeepingHomePos();
        mNoTouchDice[b].ResetKeepingHomePos();
    }
    ResetSlots();
    gSignedNumberEnabled = 1;
    gConfirmEvent = 0;
    gConfirmLatch = 0;
    data_ov128_02105c18 = 0;
    mUnk_33de = 0;
    gRerollsRemaining = 1;
    mState = 1;
}

BOOL UnkStruct_020cbb68::TryAllowSceneFinish(s32 a) {
    switch (mState - 14) {
        case 0: {
            s32 b = mTouchDice->CompareByRepeats(mNoTouchDice);
            if (b == -1) {
                RemoveButtonsOfKind(11);
            } else if (b == 1) {
                RemoveButtonsOfKind(9);
            }
            mTimer = 0;
            mState++;
            break;
        }
        case 1:
            if (mUnk_2ddc.IsReady() != 0) {
                s32 b = mTouchDice->CompareByRepeats(mNoTouchDice);
                if (b == -1) {
                    StartRemoveAllFromBack();
                    mTimer = 0;
                } else if (b == 1) {
                    s32 e = gSlotCountMultiplierByRepeatKind[mTouchDice->ComputeRepeatKindAndTopValues(0)];
                    StartAddGridToAmount(e * gUsedSlotCount);
                    mTimer = 0;
                } else {
                    StartAddAllToAmount();
                    mTimer = 30;
                }
                mState++;
            }
            break;
        case 2:
            if (gStatus == 1) {
                s32 b = mTouchDice->CompareByRepeats(mNoTouchDice);
                mTouchDice->ComputeRepeatKindAndTopValues(0);
                if (b == -1) {
                    mState++;
                    break;
                }
                return 1;
            } else if (func_0204354c(&mTimer, 0, 1) != 0) {
                RemoveButtonsOfKind(47);
            }
            break;
        case 3: {
            s32 c = gLiveObject != 0 ? gLiveObject->mTargetAmount : 0;
            if (c != 0) {
                return 1;
            }
            s32 d;
            for (d = 0; d < 5; d++) {
                ((NoTouchDie *) &mTouchDice[d])->StartMoveOffLeft();
                mNoTouchDice[d].StartMoveOffLeft();
            }
            mTimer = 60;
            mState++;
            break;
        }
        case 4:
            if (func_0204354c(&mTimer, 0, 1) != 0) {
                return 1;
            }
            break;
    }
    return 0;
}

void UnkStruct_020cbb68::NotifyDealCycleReached() {
    s32 a = mTallyCount;
    if (a < 5) {
        a = 1;
    } else if (a < 10) {
        a = 2;
    } else if (a < 15) {
        a = 3;
    } else {
        a = 4;
    }
    StartAddSlotsPaced(a);
}

void UnkStruct_020cbb68::AdvanceStateAndDice() {
    switch (mState) {
        case 1:
            if (mBlinkCycles == 0) {
                mIsEntryEnabled = 1;
                mBlinkCycles = 1;
                mEntryBlinkFrames = 0;
            }
            if (mUnk_2ddc.IsDealing() != 0) {
                mState++;
            }
            break;

        case 2:
            if (mUnk_2ddc.IsReady() != 0) {
                mTimer = 16;
                mState++;
                break;
            }
            {
                s32 a = mUnk_33d0[0];
                if (a > 0) {
                    s32 b = a - 1;
                    if (a != 0) {
                        if (mTouchDice[b].mState == 0) {
                            mTouchDice[b].mState = 1;
                            mNoTouchDice[b].mState = 1;
                        }
                    }
                }
            }
            break;

        case 3:
            mTimer--;
            if (mTimer == 0) {
                mState++;
            }
            break;

        case 4: {
            u8 a = data_0208b4c4;
            s32 b = 0;
            if (data_0208b4c8[a].mDown != 0) {
                b = data_0208b4c8[a].mUnk_01 != 0;
            }
            if (b == 0) {
                break;
            }
            if (mTouchDice->DoesEveryDieShowFinalImage() == 0) {
                break;
            }
            if (gConfirmLatch != 0) {
                break;
            }
            u8 c = data_0208b4c4;
            s32 d = data_0208b4c8[c].mX;
            s32 e = data_0208b4c8[c].mY;
            if (mTouchDice->DoesEveryDieHaveState(2) != 0) {
                s32 f = d - 128;
                if (f < 0) {
                    f = -f;
                }
                if (f >= 72) {
                    break;
                }
                f = e - 88;
                if (f < 0) {
                    f = -f;
                }
                if (f >= 20) {
                    break;
                }
                gConfirmEvent = 1;
                gConfirmLatch = 1;
                mState++;
                gAddDisabled = 1;
                func_ov130_021232a8(0x115);
                s32 g = (gLiveObject != 0) ? (gLiveObject->mTargetAmount) : (0);
                s32 h = (gLiveObject != 0) ? (gLiveObject->mTallyCount) : (0);
                SetTableFirstTwoIfLive(g, h);
            } else {
                s32 f = d - 128;
                if (f < 0) {
                    f = -f;
                }
                if (f >= 72) {
                    break;
                }
                f = e - 88;
                if (f < 0) {
                    f = -f;
                }
                if (f >= 20) {
                    break;
                }
                gConfirmEvent = 1;
                gConfirmLatch = 1;
                mState++;
                gAddDisabled = 1;
                func_ov130_021232a8(0x115);
                s32 g = (gLiveObject != 0) ? (gLiveObject->mTargetAmount) : (0);
                s32 h = (gLiveObject != 0) ? (gLiveObject->mTallyCount) : (0);
                SetTableFirstTwoIfLive(g, h);
                s32 i = 0;
                for (s32 j = 0; j < 5; j++) {
                    if (mTouchDice[j].mState == 3) {
                        i++;
                    }
                }

                if (i < 2) {
                    func_ov130_021232a8(0x108);
                } else {
                    func_ov130_021232a8(0x109);
                }
            }
            break;
        }

        case 5:
            if (gConfirmLatch != 0) {
                if (mTouchDice->DoesEveryDieHaveState(2) != 0) {
                    if (mUnk_2ddc.IsReady() != 0) {
                        mState++;
                        break;
                    }
                }
            }
            if (mUnk_2ddc.IsReady() != 0) {
                s32 a = mTouchDice->CountWithState(6);
                if (a == 0) {
                    break;
                }
                mUnk_33d0[0] = 0;
                mUnk_2ddc.mUnk_2ea = 0;
                mUnk_2ddc.StartDeal(a, mUnk_33d0);
            } else {
                s32 a = mTouchDice->GetFirstIndexByState(6);
                if (a > -1) {
                    if (mUnk_33d0[0] != 0) {
                        mTouchDice[a].mState = 5;
                        mUnk_33d0[0]--;
                    }
                }
            }
            break;

        case 6:
            mNoTouchDice->StartRerollSingleValues();
            mState++;
            break;

        case 7:
            if (mNoTouchDice->DoesEveryDieHaveState(1) != 0 && mUnk_2ddc.IsReady() != 0) {
                if (--gRerollsRemaining == 0) {
                    mState++;
                    break;
                }
                mState = 4;
                gConfirmEvent = 0;
                gConfirmLatch = 0;
                data_ov128_02105c18 = 0;
                break;
            }
            if (mUnk_2ddc.IsReady() != 0) {
                s32 a = mNoTouchDice->CountWithState(6);
                if (a == 0) {
                    break;
                }
                mUnk_33d0[0] = 0;
                mUnk_2ddc.mUnk_2ea = 0;
                mUnk_2ddc.StartDeal(a, mUnk_33d0);
            } else {
                s32 a = mNoTouchDice->GetFirstIndexByState(6);
                if (a > -1) {
                    if (mUnk_33d0[0] != 0) {
                        mNoTouchDice[a].mState = 5;
                        mUnk_33d0[0]--;
                    }
                }
            }
            break;

        case 8: {
            mIsEntryEnabled = 0;
            for (s32 a = 0; a < 5; a++) {
                mNoTouchDice[a].mState = 2;
            }

            mState++;
            break;
        }

        case 9: {
            BOOL a = SortByRepeatsAndSetTargets((NoTouchDie *) mTouchDice);
            BOOL b = SortByRepeatsAndSetTargets(mNoTouchDice);
            if (a != 0 || b != 0) {
                func_ov130_021232a8(0x116);
            }
            mState++;
            break;
        }

        case 10:
            if (mTouchDice->DoesEveryDieHaveState(8) != 0) {
                if (mNoTouchDice->DoesEveryDieHaveState(8) != 0) {
                    mTimer = 20;
                    mState++;
                }
            }
            break;

        case 11:
            mTimer--;
            if (mTimer == 0) {
                for (s32 a = 0; a < 5; a++) {
                    mTouchDice[a].mIsRevealed = 1;
                    mNoTouchDice[a].mIsRevealed = 1;
                }

                mTouchDice->StartMoveAllToRowY();
                mNoTouchDice->StartMoveAllToRowY();
                func_ov130_021232a8(0x10b);
                mTimer = 60;
                mState++;
            }
            break;

        case 12: {
            mTimer--;
            if (mTimer != 0) {
                break;
            }
            s32 a = mNoTouchDice->ComputeRepeatKindAndTopValues(&mUnk_33d0[3]);
            s32 b = mTouchDice->ComputeRepeatKindAndTopValues(&mUnk_33d0[1]);
            if (gConfirmLatch != 0 && gConfirmLatch != 0) {
                OpenButton(a + 39, 128, 72, 0, -1, 1);
                OpenButton(b + 39, 128, 120, 0, -1, 2);
                if (a != b) {
                    mUnk_33d0[3] = 6;
                    mUnk_33d0[4] = 6;
                    mUnk_33d0[1] = 6;
                    mUnk_33d0[2] = 6;
                } else if (mUnk_33d0[3] != mUnk_33d0[1]) {
                    mUnk_33d0[4] = 6;
                    mUnk_33d0[2] = 6;
                }
            }
            s32 c = mTouchDice->CompareByRepeats(mNoTouchDice);
            if (c == -1) {
                s32 d = (gLiveObject != 0) ? (gLiveObject->mTargetAmount) : (0);
                s32 e = (gLiveObject != 0) ? (gLiveObject->mTallyCount) : (0);
                SetTableFirstTwoIfLive(d, e - 1);
                mTimer = 90;
            } else if (c == 1) {
                s32 e = (gLiveObject != 0) ? (gLiveObject->mTargetAmount) : (0);
                s32 g = gSlotCountMultiplierByRepeatKind[b] * func_ov128_020cd144_inline() + e;
                SetTableFirstTwoIfLive(g, ((gLiveObject != 0) ? (gLiveObject->mTallyCount) : (0)) + 1);
                mTimer = 30;
            } else {
                s32 e = (gLiveObject != 0) ? (gLiveObject->mTargetAmount) : (0);
                s32 g = e + gUsedSlotCount;
                s32 f = (gLiveObject != 0) ? (gLiveObject->mTallyCount) : (0);
                SetTableFirstTwoIfLive(g, f + 1);
                mTimer = 90;
            }
            mState++;
            break;
        }

        case 13:
            mTimer--;
            if (mTimer != 0) {
                break;
            }
            {
                s32 a = mTouchDice->CompareByRepeats(mNoTouchDice);
                if (a == -1) {
                    mUnk_2ddc.StartFail();
                    if (gLiveObject != 0) {
                        if (gLiveObject->mTallyCount > 0) {
                            gLiveObject->mTallyCount--;
                        }
                    }
                    StartStateAndClearRevealIfLive(5);
                } else if (a == 1) {
                    mUnk_2ddc.StartWin();
                    UnkStruct_020bb3b4 *b = gLiveObject;
                    if (b != 0) {
                        if (b->mTallyCount < 9999) {
                            b->mTallyCount++;
                        }
                        if (b->mTallyCount > b->mHighestTallyCount) {
                            b->mHighestTallyCount = b->mTallyCount;
                        }
                    }
                    SetLatestValueAndBeatBestIfLive(mTallyCount);
                    StartStateAndClearRevealIfLive(4);
                } else {
                    StartStateAndClearRevealIfLive(7);
                    func_ov130_021232a8(0x104);
                    func_ov130_021232a8(0xfd);
                }
            }
            mIsEntryEnabled = 0;
            mTimer = 0;
            mState++;
            break;
    }

    for (s32 a = 0; a < 5; a++) {
        mTouchDice[a].AdvanceState();
        mNoTouchDice[a].AdvanceState();
    }

    gConfirmEvent = 0;
}

s32 UnkStruct_020cbb68::AdvanceOnExecute() {
    mAlternatingFrames++;
    mUnk_2ddc.AdvanceHandlerLightsAndPathModel();
    AdvanceStateAndDice();
    AdvanceSlotsAndHandlerFunc();
    return 1;
}

s32 UnkStruct_020cbb68::DrawObject() {
    mUnk_2520.ResetView();
    if (mState > 3 && mState < 17) {
        s32 a = -1;
        if (mState > 14 && (mAlternatingFrames & 8) != 0) {
            if (mTouchDice->CompareByRepeats(mNoTouchDice) == 1) {
                a = 6 - mTouchDice->ComputeRepeatKindAndTopValues(0);
            }
        }
        s32 b;
        for (b = 0; b < 6; b++) {
            if (b != a) {
                DrawEntriesOnUpper(data_ov127_020b32c4[b], 40, b * 16 + 12, -1, -1);
            }
        }
        DrawEntriesOnUpper(data_ov127_020b32dc, 40, 56, -1, -1);
    }
    DrawShownAmount(12, 12, 0);
    DrawTally(224, 20, 1);
    if (mShownHighestTallyCount < mTallyCount) {
        mShownHighestTallyCount = mTallyCount;
    }
    SetLatestValueAndBeatBestIfLive(mShownHighestTallyCount);
    DrawSlotsAndSignedNumber();
    DrawValueColumnAndConfirmButton();
    s32 c;
    for (c = 4; c >= 0; c--) {
        s32 d = mTouchDice[c].mValue;
        if (!((mUnk_33d0[1] == d || mUnk_33d0[2] == d) && (mAlternatingFrames & 8) == 0)) {
            mTouchDice[c].DrawDieImage();
        }
    }
    s32 e;
    for (e = 4; e >= 0; e--) {
        s32 f = mNoTouchDice[e].mValue;
        if (!((mUnk_33d0[3] == f || mUnk_33d0[4] == f) && (mAlternatingFrames & 8) == 0)) {
            mNoTouchDice[e].DrawDieImage();
        }
    }
    mUnk_2ddc.DrawModelsWithLights();
    return 1;
}

s32 UnkStruct_020cbb68::Release() {
    gConfirmEvent = 0;
    gConfirmLatch = 0;
    data_ov128_02105c18 = 0;
    return 1;
}

void SetAllValueWeights(s32 weight) {
    s32 b;
    for (b = 0; b < 6; b++) {
        gValueWeights[b] = weight;
    }
}

u8 ComputeWeightedPickAndLowerWeight(void) {
    u8 a = 0;
    s32 b = 0;
    s32 c;
    for (c = 0; c < 6; c++) {
        b += gValueWeights[c];
    }
    s32 e = (b * (s32) ((AdvanceRandomAndSetCaller() & 0x7fffffff) >> 19)) >> 12;
    s32 d;
    for (d = 0; d < 6; d++) {
        e -= gValueWeights[d];
        if (e < 0) {
            gValueWeights[d] = gValueWeights[d] - 1;
            a = d;
            break;
        }
    }
    return a;
}

s32 Die::GetFirstIndexByState(s32 state) {
    s32 c;
    for (c = 0; c < 5; c++) {
        if (state == this[c].mState) {
            return c;
        }
    }
    return -1;
}

s32 Die::CountWithState(s32 state) {
    s32 c = 0;
    s32 d;
    for (d = 0; d < 5; d++) {
        if (state == this[d].mState) {
            c++;
        }
    }
    return c;
}

BOOL Die::DoesEveryDieHaveState(s32 state) {
    s32 c;
    for (c = 0; c < 5; c++) {
        if (state != this[c].mState) {
            return 0;
        }
    }
    return 1;
}

BOOL Die::DoesEveryDieShowFinalImage() {
    s32 b;
    for (b = 0; b < 5; b++) {
        if (this[b].mImageIndexFixed < 0x4000) {
            return 0;
        }
    }
    return 1;
}

s32 Die::CompareByRepeats(Die *otherDice) {
    s16 c[6] = {0, 0, 0, 0, 0, 0};
    s16 d[6] = {0, 0, 0, 0, 0, 0};
    s32 e = 0;
    s32 f = 0;
    s16 g = 6;
    s16 h = 6;
    s32 i = 0;
    s32 j = 0;
    s16 k = 6;
    s16 l = 6;
    s32 m;
    for (m = 0; m < 5; m++) {
        c[this[m].mValue]++;
        d[otherDice[m].mValue]++;
    }
    s32 n;
    for (n = 0; n < 6; n++) {
        s32 o = c[n];
        if (e <= o) {
            f = e;
            h = g;
            e = o;
            g = n;
        } else if (f <= o) {
            f = o;
            h = n;
        }
        s32 p = d[n];
        if (i <= p) {
            j = i;
            l = k;
            i = p;
            k = n;
        } else if (j <= p) {
            j = p;
            l = n;
        }
    }
    if (e == f && g < h) {
        s16 q = g;
        g = h;
        h = q;
    }
    if (i == j && k < l) {
        s16 q = k;
        k = l;
        l = q;
    }
    if (e > i) {
        return 1;
    }
    if (e < i) {
        return -1;
    }
    if (f > j) {
        return 1;
    }
    if (f < j) {
        return -1;
    }
    if (e == 1 && i == 1) {
        return 0;
    }
    if (g > k) {
        return 1;
    }
    if (g < k) {
        return -1;
    }
    if (f == 1 && j == 1) {
        return 0;
    }
    if (h > l) {
        return 1;
    }
    return -(h < l);
}

s32 Die::ComputeRepeatKindAndTopValues(s16 *topValues) {
    s16 c[6] = {0, 0, 0, 0, 0, 0};
    s32 d = 0;
    s32 f = 0;
    s32 g = 0;
    s16 e = 6;
    s16 h = 6;
    s32 i;
    for (i = 0; i < 5; i++) {
        c[this[i].mValue]++;
    }
    s32 j;
    for (j = 0; j < 6; j++) {
        s32 k = c[j];
        if (f <= k) {
            g = f;
            h = e;
            f = k;
            e = j;
        } else if (g <= k) {
            g = k;
            h = j;
        }
    }
    if (f == g && e < h) {
        s16 l = e;
        e = h;
        h = l;
    }
    switch (f) {
        case 2:
            if (g == 2) {
                d = 2;
            } else {
                d = 1;
            }
            break;
        case 3:
            if (g == 2) {
                d = 4;
            } else {
                d = 3;
            }
            break;
        case 4:
            d = 5;
            break;
        case 5:
            d = 6;
            break;
    }
    if (topValues != 0) {
        if (f > 1) {
            topValues[0] = e;
        }
        if (g > 1) {
            topValues[1] = h;
        }
    }
    return d;
}

void Die::StartRerollSingleValues() {
    s16 b[6] = {0, 0, 0, 0, 0, 0};
    s32 c;
    for (c = 0; c < 5; c++) {
        b[this[c].mValue]++;
    }
    s32 d;
    for (d = 0; d < 5; d++) {
        if (b[this[d].mValue] == 1) {
            this[d].mState = 4;
        }
    }
}

BOOL SortByRepeatsAndSetTargets(NoTouchDie *a) {
    s16 b[6] = {0, 0, 0, 0, 0, 0};
    s32 c = 0;
    s32 d = 0;
    s32 e = 6;
    s32 f = 6;
    s16 g;
    NoTouchDie *w;
    for (g = 0; g < 5; g++) {
        b[a[g].mValue]++;
    }

    s16 h;
    for (h = 0; h < 6; h++) {
        s32 i = b[h];
        if (c <= i) {
            d = c;
            f = e;
            c = i;
            e = h;
        } else if (d <= i) {
            d = i;
            f = h;
        }
    }

    if (c == d && c > 1 && d > 1) {
        s32 j;
        for (j = 0; j < 5; j++) {
            if (e == a[j].mValue) {
                break;
            }
            if (f == a[j].mValue) {
                s32 k = f;
                f = e;
                e = k;
                break;
            }
        }
    }
    s32 l[5] = {0, 1, 2, 3, 4};
    s32 m;
    for (m = 4; m > 0; m--) {
        s32 n;
        for (n = 0; n < m; n++) {
            s32 o = l[n];
            s32 p = l[n + 1];
            s32 q;
            s32 r;
            u32 v;
            w = &a[o];
            v = a[p].mValue;
            if (w->mValue == e && c > 1) {
                q = -2;
            } else {
                w = &a[o];
                if (w->mValue == f && d > 1) {
                    q = -1;
                } else {
                    q = 0;
                }
            }
            if (v == e && c > 1) {
                r = -2;
            } else if (v == f && d > 1) {
                r = -1;
            } else {
                r = 0;
            }
            if (q > r) {
                l[n] = p;
                l[n + 1] = o;
            }
        }
    }

    s32 s;
    for (s = 0; s < 5; s++) {
        if (e == a[s].mValue && c > 1 || f == a[s].mValue && d > 1) {
            a[s].mIsRepeated = 1;
        } else {
            a[s].mIsRepeated = 0;
        }
    }

    s32 t;
    for (t = 0; t < 5; t++) {
        a[l[t]].StartMoveToColumn(t);
    }

    s32 u;
    for (u = 0; u < 5; u++) {
        if (u != l[u]) {
            return 1;
        }
    }

    return 0;
}

void Die::StartMoveAllToRowY() {
    s32 b;
    for (b = 0; b < 5; b++) {
        this[b].mState = 9;
    }
}

void Die::InitWithHomePos(UnkStruct_020391e8 *homePos) {
    mPos.mUnk_04 = homePos->mUnk_04;
    mPos.mUnk_08 = homePos->mUnk_08;
    UnkStruct_020391e8 *d = &mPos;
    mHomePos.mUnk_04 = d->mUnk_04;
    mHomePos.mUnk_08 = d->mUnk_08;
    mPos.mUnk_08 = GetOffscreenPosY();
    mPos.mUnk_04 = 0x80000;
    {
        UnkStruct_020391e8 b = ComputePairDifference(&mHomePos, &mPos.mUnk_04);
        mSpeedPerCall = b.ComputeMultiplied(256);
    }
    if (mSpeedPerCall.mUnk_04 < 0) {
        mSpeedPerCall.mUnk_04 = -mSpeedPerCall.mUnk_04;
    }
    mImageIndexFixed = 0;
    mIsRevealed = 0;
    mValue = ComputeWeightedPickAndLowerWeight();
}

void Die::ResetKeepingHomePos() {
    mPos.mUnk_04 = mHomePos.mUnk_04;
    mPos.mUnk_08 = mHomePos.mUnk_08;
    mPos.mUnk_08 = GetOffscreenPosY();
    mPos.mUnk_04 = 0x80000;
    {
        UnkStruct_020391e8 a = ComputePairDifference(&mHomePos, &mPos.mUnk_04);
        mSpeedPerCall = a.ComputeMultiplied(256);
    }
    if (mSpeedPerCall.mUnk_04 < 0) {
        mSpeedPerCall.mUnk_04 = -mSpeedPerCall.mUnk_04;
    }
    mState = 0;
    mImageIndexFixed = 0;
    mIsRevealed = 0;
    mTimer = 0;
    mIsRepeated = 0;
    mValue = ComputeWeightedPickAndLowerWeight();
}

void Die::AdvanceState() {
    if (mState == 0) {
        return;
    }
    if (mState == 1) {
        if (mTimer != 0) {
            func_0204354c(&mTimer, 0, 1);
            return;
        }
        BOOL a = ApproachTargetValue(&mPos.mUnk_08, mHomePos.mUnk_08, mSpeedPerCall.mUnk_08);
        BOOL b = ApproachTargetValue(&mPos.mUnk_04, mHomePos.mUnk_04, mSpeedPerCall.mUnk_04);
        if (b != 0 && a != 0) {
            func_ov130_021232a8(264);
            mState = 2;
            mIsRevealed = 1;
        }
    }
    if (mIsRevealed != 0) {
        ApproachTargetValue(&mImageIndexFixed, 0x4000, 0x200);
    } else {
        ApproachTargetValue(&mImageIndexFixed, 0, 0x200);
    }
    u8 c = mState;
    if (c == 3) {
        ApproachTargetValue(&mPos.mUnk_08, mHomePos.mUnk_08 - 0x10000, 0x2000);
    } else if (c == 5) {
        BOOL a = ApproachTargetValue(&mPos.mUnk_08, mHomePos.mUnk_08, mSpeedPerCall.mUnk_08);
        BOOL b = ApproachTargetValue(&mPos.mUnk_04, mHomePos.mUnk_04, mSpeedPerCall.mUnk_04);
        if (b != 0 && a != 0) {
            func_ov130_021232a8(264);
            mState = 2;
            mIsRevealed = 1;
        }
    } else if (c == 2) {
        ApproachTargetValue(&mPos.mUnk_08, mHomePos.mUnk_08, 0x4000);
    } else if (c == 4 && mImageIndexFixed == 0) {
        if (ApproachTargetValue(&mPos.mUnk_08, GetOffscreenPosY(), 0x8000) != 0) {
            mPos.mUnk_04 = 0x80000;
            mState = 6;
            mValue = ComputeWeightedPickAndLowerWeight();
        }
    } else if (c == 7) {
        if (ApproachTargetValue(&mPos.mUnk_04, mTargetPos.mUnk_04, 0x6000) != 0) {
            mState = 8;
        }
    } else if (c == 9) {
        ApproachTargetValue(&mPos.mUnk_08, 0x80000, 0x6000);
    } else if (c == 10) {
        if (func_0204354c(&mTimer, 0, 1) != 0) {
            ApproachTargetValue(&mPos.mUnk_04, mTargetPos.mUnk_04, mSpeedPerCall.mUnk_04);
        }
    }
    if (gConfirmEvent != 0) {
        if (mState == 3) {
            mState = 4;
            mIsRevealed = 0;
        }
        return;
    }
    if (gConfirmLatch != 0) {
        return;
    }
    u8 d = data_0208b4c4;
    s32 e = 0;
    if (data_0208b4c8[d].mDown != 0) {
        e = data_0208b4c8[d].mUnk_01 != 0;
    }
    if (e == 0) {
        return;
    }
    u8 f = mState;
    if ((u8) (f + 254) > 1) {
        return;
    }
    if (mImageIndexFixed != 0x4000) {
        return;
    }
    s32 g = data_0208b4c8[d].mX - (mPos.mUnk_04 >> 12);
    s32 h = data_0208b4c8[d].mY - (mPos.mUnk_08 >> 12);
    if (g <= 7 || g >= 41 || h <= -1 || h >= 49) {
        return;
    }
    if (f == 2) {
        func_ov130_021232bc(0x113);
        mState = 3;
    } else {
        func_ov130_021232bc(276);
        mState = 2;
    }
}

void Die::DrawDieImage() {
    if (mState == 0) {
        return;
    }
    DrawEntriesOnLower(gDieImages[gDieImageIndices[(mValue + 1) * 5 + (mImageIndexFixed >> 12)]],
                       (mPos.mUnk_04 >> 12) + 24, (mPos.mUnk_08 >> 12) + 24, -1, -1);
}

s32 Die::GetOffscreenPosY() {
    return -0x60000;
}

void UnkStruct_020cbb68::DrawValueColumnAndConfirmButton() {
    if (mState > 3 && mState < 17) {
        s32 a = 176;
        s32 b;
        for (b = 0; b < 6; b++) {
            s32 c = 0;
            if ((b == mUnk_33d0[3] && b == mUnk_33d0[1]) || (b == mUnk_33d0[4] && b == mUnk_33d0[2])) {
                if ((mAlternatingFrames & 16) != 0) {
                    c = 1;
                } else {
                    c = 2;
                }
            } else if (b == mUnk_33d0[3] || b == mUnk_33d0[4]) {
                if ((mAlternatingFrames & 16) != 0) {
                    c = 2;
                }
            } else if (b == mUnk_33d0[1] || b == mUnk_33d0[2]) {
                if ((mAlternatingFrames & 16) != 0) {
                    c = 1;
                }
            }
            DrawEntriesOnLower(gValueImageLists[b][c], 20, a, -1, -1);
            a -= 16;
        }
    }
    if (mState != 4) {
        return;
    }
    if (mTouchDice->DoesEveryDieShowFinalImage() == 0) {
        return;
    }
    if (mTouchDice->DoesEveryDieHaveState(2) == 0) {
        DrawEntriesOnLower((void *) data_ov127_020b3320.mUnk_00, 128, 88, -1, -1);
    } else {
        DrawEntriesOnLower((void *) data_ov127_020b3320.mUnk_04, 128, 88, -1, -1);
    }
}

void NoTouchDie::StartMoveToColumn(s32 columnIndex) {
    mTargetPos.mUnk_04 = (columnIndex * 40 + 44) << 12;
    mTargetPos.mUnk_08 = 0x80000;
    mState = 7;
}

void NoTouchDie::StartMoveOffLeft() {
    mTargetPos.mUnk_04 = -0x28000;
    mTargetPos.mUnk_08 = mPos.mUnk_08;
    mTimer = (0x80000 - mPos.mUnk_04) / 0x10000;
    mSpeedPerCall.mUnk_04 = 0x10000;
    mSpeedPerCall.mUnk_08 = 0;
    mState = 10;
}

s32 NoTouchDie::GetOffscreenPosY() {
    return -0x60000;
}

void NoTouchDie::AdvanceState() {
    if (mState == 0) {
        return;
    }
    if (mIsRevealed != 0) {
        ApproachTargetValue(&mImageIndexFixed, 0x4000, 0x200);
    } else {
        ApproachTargetValue(&mImageIndexFixed, 0, 0x200);
    }
    u8 a = mState;
    if (a == 5) {
        BOOL b = ApproachTargetValue(&mPos.mUnk_08, mHomePos.mUnk_08, mSpeedPerCall.mUnk_08);
        BOOL c = ApproachTargetValue(&mPos.mUnk_04, mHomePos.mUnk_04, mSpeedPerCall.mUnk_04);
        if (b == 0) {
            return;
        }
        if (c != 0) {
            mState = 1;
        }
    } else if (a == 4 && mImageIndexFixed == 0) {
        if (ApproachTargetValue(&mPos.mUnk_08, GetOffscreenPosY(), 0x8000) == 0) {
            return;
        }
        mPos.mUnk_04 = 0x80000;
        mState = 6;
        mValue = ComputeWeightedPickAndLowerWeight();
    } else if (a == 7) {
        if (ApproachTargetValue(&mPos.mUnk_04, mTargetPos.mUnk_04, 0x6000) != 0) {
            mState = 8;
        }
    } else if (a == 9) {
        ApproachTargetValue(&mPos.mUnk_08, 0x10000, 0x6000);
    } else if (a == 1) {
        if (mTimer != 0) {
            func_0204354c(&mTimer, 0, 1);
        } else {
            ApproachTargetValue(&mPos.mUnk_08, mHomePos.mUnk_08, mSpeedPerCall.mUnk_08);
            ApproachTargetValue(&mPos.mUnk_04, mHomePos.mUnk_04, mSpeedPerCall.mUnk_04);
        }
    } else if (a == 10) {
        if (func_0204354c(&mTimer, 0, 1) != 0) {
            ApproachTargetValue(&mPos.mUnk_04, mTargetPos.mUnk_04, mSpeedPerCall.mUnk_04);
        }
    }
}

void NoTouchDie::DrawDieImage() {
    if (mState == 0) {
        return;
    }
    DrawEntriesOnLower(gDieImages[gDieImageIndices[(mValue + 1) * 5 + (mImageIndexFixed >> 12)]],
                       (mPos.mUnk_04 >> 12) + 24, (mPos.mUnk_08 >> 12) + 24, -1, -1);
}
