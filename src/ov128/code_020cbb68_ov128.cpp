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
#include "ov127/data_ov127.h"

s32 gRerollsRemaining = 1;
s32 data_ov128_020fee9c[3] = {13, 18, 47};
Unk0201f3a4B data_ov128_020feea8 = {{func_ov128_020ce1b4, 349, 349}, 2, 6, data_ov128_020fee9c};
u16 gDieImageIndices[36] = {0, 0, 0, 0, 0, 0,  1, 2, 4, 3, 0,  1,  2, 6, 5, 0,  1,  2,
                            8, 7, 0, 1, 2, 10, 9, 0, 1, 2, 12, 11, 0, 1, 2, 14, 13, 0};
s32 gValueWeights[6] = {5, 5, 5, 5, 5, 5};
s32 gSlotCountMultiplierByRepeatKind[7] = {0, 2, 3, 4, 6, 8, 16};
s32 gConfirmEvent;
s32 data_ov128_02105c18;
s32 gConfirmLatch;
void *gDieImages[15] = {gImageEntryLists.mUnk_00,
                        gImageEntryLists.mSecondFrameEntries,
                        gImageEntryLists.mThirdFrameEntries,
                        gImageEntryLists.mUnk_14,
                        gImageEntryLists.mUnk_18,
                        gImageEntryLists.mUnk_34,
                        gImageEntryLists.mUnk_38,
                        gImageEntryLists.mUnk_2c,
                        gImageEntryLists.mUnk_30,
                        gImageEntryLists.mUnk_1c,
                        gImageEntryLists.mUnk_20,
                        gImageEntryLists.mUnk_24,
                        gImageEntryLists.mUnk_28,
                        gImageEntryLists.mUnk_0c,
                        gImageEntryLists.mUnk_10};
void **gValueImageLists[6] = {data_ov127_020b3a8c, data_ov127_020b3a50, data_ov127_020b3a14,
                              data_ov127_020b39b4, data_ov127_020b3930, data_ov127_020b38f4};

static inline void func_020cbb68_v0_inline(u16 a, void *b, u32 c, u32 d) {
    MIi_CpuClear16(a, (void *) ((u32) b + c), d);
}

static inline s32 func_ov128_020cd144_inline(void) {
    return gUsedSlotCount;
}

Process *func_ov128_020ce1b4(void) {
    return new UnkStruct_020cbb68();
}

s32 UnkStruct_020cbb68::TryInitOnCreate() {
    SetScreenGap(32);
    LoadSubBg3();
    data_0208b594 = 17;
    data_0208b590 = 24;
    void *v1 = LoadFileToHeapAndStoreCache(FILE_CARD_D_2D_MG_CARD_UP_NCG_BIN);
    void *v2 = LoadFileToHeapAndStoreCache(FILE_CARD_D_2D_MG_CARD_UP_NCL_BIN);
    void *v3 = LoadFileToHeapAndStoreCache(FILE_CARD_US_D_2D_MG_CARD_NCG_BIN);
    void *v4 = LoadFileToHeapAndStoreCache(FILE_CARD_D_2D_MG_CARD_NCL_BIN);
    func_02067258(v1, OBJ_VRAM_PTR);
    func_020cbb68_v0_inline(0, OBJ_VRAM_PTR, 0x3000, 0x1000);
    GX_LoadOBJPltt(v2, 0, 32);
    func_02067258(v3, SUB_OBJ_VRAM_PTR);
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
        b = a->mEndMarker;
        a++;
    } while (b != 0xffff);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    mCamera.ResetView();
    if (mDealer.LoadModelsAndStart() == 0) {
        return 0;
    }
    s32 d = 44;
    s32 c;
    for (c = 0; c < 5; c++) {
        PlaneVector e(d << 12, 0x80000);
        mTouchDice[c].InitWithHomePos(&e);
        e.mY = 0x10000;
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
    SetKindPositions();
    ResetForStartCode(-1);
    return 1;
}

void UnkStruct_020cbb68::ResetForStartCode(s32 a) {
    mDiceStartCount = 0;
    mTouchDiceTopValues[0] = 6;
    mTouchDiceTopValues[1] = 6;
    mNoTouchDiceTopValues[0] = 6;
    mNoTouchDiceTopValues[1] = 6;
    mDealer.StartShuffleThenDeal(4, 5, &mDiceStartCount);
    mDealer.mUnk_2ea = 1;
    mDealer.mUnk_24 = 2;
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
    mState = DICE_SCENE_STATE_ENABLE_ENTRY_THEN_WAIT_FOR_DEAL;
}

BOOL UnkStruct_020cbb68::TryAllowSceneFinish(s32 a) {
    switch (mState) {
        case DICE_SCENE_STATE_REMOVE_BUTTONS_BY_COMPARE_THEN_ADVANCE: {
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
        case DICE_SCENE_STATE_UNTIL_READY_THEN_START_AMOUNT_CHANGE:
            if (mDealer.IsReady() != 0) {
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
        case DICE_SCENE_STATE_TIMER_REMOVE_BUTTON_UNTIL_STATUS:
            if (gStatus == 1) {
                s32 b = mTouchDice->CompareByRepeats(mNoTouchDice);
                mTouchDice->ComputeRepeatKindAndTopValues(0);
                if (b == -1) {
                    mState++;
                    break;
                }
                return 1;
            } else if (ApproachTargetValueHalfword(&mTimer, 0, 1) != 0) {
                RemoveButtonsOfKind(47);
            }
            break;
        case DICE_SCENE_STATE_MOVE_DICE_OFF_LEFT_WHEN_AMOUNT_ZERO: {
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
        case DICE_SCENE_STATE_TIMER_THEN_FINISH:
            if (ApproachTargetValueHalfword(&mTimer, 0, 1) != 0) {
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
        case DICE_SCENE_STATE_ENABLE_ENTRY_THEN_WAIT_FOR_DEAL:
            if (mBlinkCycles == 0) {
                mIsEntryEnabled = 1;
                mBlinkCycles = 1;
                mEntryBlinkFrames = 0;
            }
            if (mDealer.IsDealing() != 0) {
                mState++;
            }
            break;

        case DICE_SCENE_STATE_DEAL_UNTIL_READY:
            if (mDealer.IsReady() != 0) {
                mTimer = 16;
                mState++;
                break;
            }
            {
                s32 a = mDiceStartCount;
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

        case DICE_SCENE_STATE_TIMER_THEN_WAIT_FOR_CONFIRM:
            mTimer--;
            if (mTimer == 0) {
                mState++;
            }
            break;

        case DICE_SCENE_STATE_WAIT_FOR_CONFIRM: {
            u8 a = data_0208b4c4;
            s32 b = 0;
            if (data_0208b4c8[a].mDown != 0) {
                b = data_0208b4c8[a].mDownChanged != 0;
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
            if (mTouchDice->DoesEveryDieHaveState(DIE_STATE_SETTLE_AT_HOME_UNTIL_TAPPED) != 0) {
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
                func_ov130_021232a8(NCS_SE_MGM_C_CHANGE);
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
                func_ov130_021232a8(NCS_SE_MGM_C_CHANGE);
                s32 g = (gLiveObject != 0) ? (gLiveObject->mTargetAmount) : (0);
                s32 h = (gLiveObject != 0) ? (gLiveObject->mTallyCount) : (0);
                SetTableFirstTwoIfLive(g, h);
                s32 i = 0;
                for (s32 j = 0; j < 5; j++) {
                    if (mTouchDice[j].mState == DIE_STATE_RAISED_UNTIL_CONFIRMED) {
                        i++;
                    }
                }

                if (i < 2) {
                    func_ov130_021232a8(NCS_SE_MGM_C_TURN_ONLY);
                } else {
                    func_ov130_021232a8(NCS_SE_MGM_C_TURN_ALL1);
                }
            }
            break;
        }

        case DICE_SCENE_STATE_REPLACE_DICE_UNTIL_READY:
            if (gConfirmLatch != 0) {
                if (mTouchDice->DoesEveryDieHaveState(DIE_STATE_SETTLE_AT_HOME_UNTIL_TAPPED) != 0) {
                    if (mDealer.IsReady() != 0) {
                        mState++;
                        break;
                    }
                }
            }
            if (mDealer.IsReady() != 0) {
                s32 a = mTouchDice->CountWithState(DIE_STATE_REPLACED_OFFSCREEN);
                if (a == 0) {
                    break;
                }
                mDiceStartCount = 0;
                mDealer.mUnk_2ea = 0;
                mDealer.StartDeal(a, &mDiceStartCount);
            } else {
                s32 a = mTouchDice->GetFirstIndexByState(DIE_STATE_REPLACED_OFFSCREEN);
                if (a > -1) {
                    if (mDiceStartCount != 0) {
                        mTouchDice[a].mState = DIE_STATE_MOVE_TO_HOME;
                        mDiceStartCount--;
                    }
                }
            }
            break;

        case DICE_SCENE_STATE_START_REROLL_SINGLE_VALUES:
            mNoTouchDice->StartRerollSingleValues();
            mState++;
            break;

        case DICE_SCENE_STATE_REROLL_UNTIL_READY:
            if (mNoTouchDice->DoesEveryDieHaveState(1) != 0 && mDealer.IsReady() != 0) {
                if (--gRerollsRemaining == 0) {
                    mState++;
                    break;
                }
                mState = DICE_SCENE_STATE_WAIT_FOR_CONFIRM;
                gConfirmEvent = 0;
                gConfirmLatch = 0;
                data_ov128_02105c18 = 0;
                break;
            }
            if (mDealer.IsReady() != 0) {
                s32 a = mNoTouchDice->CountWithState(DIE_STATE_REPLACED_OFFSCREEN);
                if (a == 0) {
                    break;
                }
                mDiceStartCount = 0;
                mDealer.mUnk_2ea = 0;
                mDealer.StartDeal(a, &mDiceStartCount);
            } else {
                s32 a = mNoTouchDice->GetFirstIndexByState(DIE_STATE_REPLACED_OFFSCREEN);
                if (a > -1) {
                    if (mDiceStartCount != 0) {
                        mNoTouchDice[a].mState = DIE_STATE_MOVE_TO_HOME;
                        mDiceStartCount--;
                    }
                }
            }
            break;

        case DICE_SCENE_STATE_SETTLE_ALL_NO_TOUCH_DICE: {
            mIsEntryEnabled = 0;
            for (s32 a = 0; a < 5; a++) {
                mNoTouchDice[a].mState = DIE_STATE_SETTLE_AT_HOME_UNTIL_TAPPED;
            }

            mState++;
            break;
        }

        case DICE_SCENE_STATE_SORT_BY_REPEATS: {
            BOOL a = SortByRepeatsAndSetTargets((NoTouchDie *) mTouchDice);
            BOOL b = SortByRepeatsAndSetTargets(mNoTouchDice);
            if (a != 0 || b != 0) {
                func_ov130_021232a8(NCS_SE_MGM_C_SORT);
            }
            mState++;
            break;
        }

        case DICE_SCENE_STATE_WAIT_FOR_TARGET_COLUMNS:
            if (mTouchDice->DoesEveryDieHaveState(DIE_STATE_AT_TARGET_COLUMN) != 0) {
                if (mNoTouchDice->DoesEveryDieHaveState(DIE_STATE_AT_TARGET_COLUMN) != 0) {
                    mTimer = 20;
                    mState++;
                }
            }
            break;

        case DICE_SCENE_STATE_TIMER_THEN_REVEAL_AND_MOVE_TO_ROW_Y:
            mTimer--;
            if (mTimer == 0) {
                for (s32 a = 0; a < 5; a++) {
                    mTouchDice[a].mIsRevealed = 1;
                    mNoTouchDice[a].mIsRevealed = 1;
                }

                mTouchDice->StartMoveAllToRowY();
                mNoTouchDice->StartMoveAllToRowY();
                func_ov130_021232a8(NCS_SE_MGM_C_TURN_POKER);
                mTimer = 60;
                mState++;
            }
            break;

        case DICE_SCENE_STATE_TIMER_THEN_COMPARE_BY_REPEATS: {
            mTimer--;
            if (mTimer != 0) {
                break;
            }
            s32 a = mNoTouchDice->ComputeRepeatKindAndTopValues(mNoTouchDiceTopValues);
            s32 b = mTouchDice->ComputeRepeatKindAndTopValues(mTouchDiceTopValues);
            if (gConfirmLatch != 0 && gConfirmLatch != 0) {
                OpenButton(a + 39, 128, 72, 0, -1, 1);
                OpenButton(b + 39, 128, 120, 0, -1, 2);
                if (a != b) {
                    mNoTouchDiceTopValues[0] = 6;
                    mNoTouchDiceTopValues[1] = 6;
                    mTouchDiceTopValues[0] = 6;
                    mTouchDiceTopValues[1] = 6;
                } else if (mNoTouchDiceTopValues[0] != mTouchDiceTopValues[0]) {
                    mNoTouchDiceTopValues[1] = 6;
                    mTouchDiceTopValues[1] = 6;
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

        case DICE_SCENE_STATE_TIMER_THEN_START_RESULT:
            mTimer--;
            if (mTimer != 0) {
                break;
            }
            {
                s32 a = mTouchDice->CompareByRepeats(mNoTouchDice);
                if (a == -1) {
                    mDealer.StartFail();
                    if (gLiveObject != 0) {
                        if (gLiveObject->mTallyCount > 0) {
                            gLiveObject->mTallyCount--;
                        }
                    }
                    StartStateAndClearRevealIfLive(5);
                } else if (a == 1) {
                    mDealer.StartWin();
                    ValueTableScene *b = gLiveObject;
                    if (b != 0) {
                        if (b->mTallyCount < VALUE_TABLE_SCENE_TALLY_COUNT_MAX) {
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
                    func_ov130_021232a8(NCS_SE_MGM_L_DRAW);
                    func_ov130_021232a8(NCS_SE_MGM_CASINO_DRAW);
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
    mDealer.AdvanceHandlerLightsAndPathModel();
    AdvanceStateAndDice();
    AdvanceSlotsAndHandlerFunc();
    return 1;
}

s32 UnkStruct_020cbb68::DrawObject() {
    mCamera.ResetView();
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
        if (!((mTouchDiceTopValues[0] == d || mTouchDiceTopValues[1] == d) && (mAlternatingFrames & 8) == 0)) {
            mTouchDice[c].DrawDieImage();
        }
    }
    s32 e;
    for (e = 4; e >= 0; e--) {
        s32 f = mNoTouchDice[e].mValue;
        if (!((mNoTouchDiceTopValues[0] == f || mNoTouchDiceTopValues[1] == f) && (mAlternatingFrames & 8) == 0)) {
            mNoTouchDice[e].DrawDieImage();
        }
    }
    mDealer.DrawModelsWithLights();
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
            this[d].mState = DIE_STATE_MOVE_OFFSCREEN_AND_REPLACE;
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
        this[b].mState = DIE_STATE_MOVE_TO_ROW_Y;
    }
}

void Die::InitWithHomePos(PlaneVector *homePos) {
    mPos.mX = homePos->mX;
    mPos.mY = homePos->mY;
    PlaneVector *d = &mPos;
    mHomePos.mX = d->mX;
    mHomePos.mY = d->mY;
    mPos.mY = GetOffscreenPosY();
    mPos.mX = 0x80000;
    {
        PlaneVector b = ComputePairDifference(&mHomePos, &mPos.mX);
        mSpeedPerCall = b.ComputeMultiplied(256);
    }
    if (mSpeedPerCall.mX < 0) {
        mSpeedPerCall.mX = -mSpeedPerCall.mX;
    }
    mImageIndexFixed = 0;
    mIsRevealed = 0;
    mValue = ComputeWeightedPickAndLowerWeight();
}

void Die::ResetKeepingHomePos() {
    mPos.mX = mHomePos.mX;
    mPos.mY = mHomePos.mY;
    mPos.mY = GetOffscreenPosY();
    mPos.mX = 0x80000;
    {
        PlaneVector a = ComputePairDifference(&mHomePos, &mPos.mX);
        mSpeedPerCall = a.ComputeMultiplied(256);
    }
    if (mSpeedPerCall.mX < 0) {
        mSpeedPerCall.mX = -mSpeedPerCall.mX;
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
            ApproachTargetValueHalfword(&mTimer, 0, 1);
            return;
        }
        BOOL a = ApproachTargetValue(&mPos.mY, mHomePos.mY, mSpeedPerCall.mY);
        BOOL b = ApproachTargetValue(&mPos.mX, mHomePos.mX, mSpeedPerCall.mX);
        if (b != 0 && a != 0) {
            func_ov130_021232a8(NCS_SE_MGM_C_TURN_ONLY);
            mState = DIE_STATE_SETTLE_AT_HOME_UNTIL_TAPPED;
            mIsRevealed = 1;
        }
    }
    if (mIsRevealed != 0) {
        ApproachTargetValue(&mImageIndexFixed, 0x4000, 0x200);
    } else {
        ApproachTargetValue(&mImageIndexFixed, 0, 0x200);
    }
    u8 c = mState;
    if (c == DIE_STATE_RAISED_UNTIL_CONFIRMED) {
        ApproachTargetValue(&mPos.mY, mHomePos.mY - 0x10000, 0x2000);
    } else if (c == DIE_STATE_MOVE_TO_HOME) {
        BOOL a = ApproachTargetValue(&mPos.mY, mHomePos.mY, mSpeedPerCall.mY);
        BOOL b = ApproachTargetValue(&mPos.mX, mHomePos.mX, mSpeedPerCall.mX);
        if (b != 0 && a != 0) {
            func_ov130_021232a8(NCS_SE_MGM_C_TURN_ONLY);
            mState = DIE_STATE_SETTLE_AT_HOME_UNTIL_TAPPED;
            mIsRevealed = 1;
        }
    } else if (c == DIE_STATE_SETTLE_AT_HOME_UNTIL_TAPPED) {
        ApproachTargetValue(&mPos.mY, mHomePos.mY, 0x4000);
    } else if (c == DIE_STATE_MOVE_OFFSCREEN_AND_REPLACE && mImageIndexFixed == 0) {
        if (ApproachTargetValue(&mPos.mY, GetOffscreenPosY(), 0x8000) != 0) {
            mPos.mX = 0x80000;
            mState = DIE_STATE_REPLACED_OFFSCREEN;
            mValue = ComputeWeightedPickAndLowerWeight();
        }
    } else if (c == DIE_STATE_MOVE_TO_TARGET_COLUMN) {
        if (ApproachTargetValue(&mPos.mX, mTargetPos.mX, 0x6000) != 0) {
            mState = DIE_STATE_AT_TARGET_COLUMN;
        }
    } else if (c == DIE_STATE_MOVE_TO_ROW_Y) {
        ApproachTargetValue(&mPos.mY, 0x80000, 0x6000);
    } else if (c == DIE_STATE_TIMER_THEN_MOVE_TO_TARGET_X) {
        if (ApproachTargetValueHalfword(&mTimer, 0, 1) != 0) {
            ApproachTargetValue(&mPos.mX, mTargetPos.mX, mSpeedPerCall.mX);
        }
    }
    if (gConfirmEvent != 0) {
        if (mState == DIE_STATE_RAISED_UNTIL_CONFIRMED) {
            mState = DIE_STATE_MOVE_OFFSCREEN_AND_REPLACE;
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
        e = data_0208b4c8[d].mDownChanged != 0;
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
    s32 g = data_0208b4c8[d].mX - (mPos.mX >> 12);
    s32 h = data_0208b4c8[d].mY - (mPos.mY >> 12);
    if (g <= 7 || g >= 41 || h <= -1 || h >= 49) {
        return;
    }
    if (f == DIE_STATE_SETTLE_AT_HOME_UNTIL_TAPPED) {
        StartSound(NCS_SE_MGM_C_UP);
        mState = DIE_STATE_RAISED_UNTIL_CONFIRMED;
    } else {
        StartSound(NCS_SE_MGM_C_DOWN);
        mState = DIE_STATE_SETTLE_AT_HOME_UNTIL_TAPPED;
    }
}

void Die::DrawDieImage() {
    if (mState == 0) {
        return;
    }
    DrawEntriesOnLower(gDieImages[gDieImageIndices[(mValue + 1) * 5 + (mImageIndexFixed >> 12)]], (mPos.mX >> 12) + 24,
                       (mPos.mY >> 12) + 24, -1, -1);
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
            if ((b == mNoTouchDiceTopValues[0] && b == mTouchDiceTopValues[0]) ||
                (b == mNoTouchDiceTopValues[1] && b == mTouchDiceTopValues[1])) {
                if ((mAlternatingFrames & 16) != 0) {
                    c = 1;
                } else {
                    c = 2;
                }
            } else if (b == mNoTouchDiceTopValues[0] || b == mNoTouchDiceTopValues[1]) {
                if ((mAlternatingFrames & 16) != 0) {
                    c = 2;
                }
            } else if (b == mTouchDiceTopValues[0] || b == mTouchDiceTopValues[1]) {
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
    if (mTouchDice->DoesEveryDieHaveState(DIE_STATE_SETTLE_AT_HOME_UNTIL_TAPPED) == 0) {
        DrawEntriesOnLower(gConfirmButtonEntries.mNotAllDiceHomeEntries, 128, 88, -1, -1);
    } else {
        DrawEntriesOnLower(gConfirmButtonEntries.mAllDiceHomeEntries, 128, 88, -1, -1);
    }
}

void NoTouchDie::StartMoveToColumn(s32 columnIndex) {
    mTargetPos.mX = (columnIndex * 40 + 44) << 12;
    mTargetPos.mY = 0x80000;
    mState = DIE_STATE_MOVE_TO_TARGET_COLUMN;
}

void NoTouchDie::StartMoveOffLeft() {
    mTargetPos.mX = -0x28000;
    mTargetPos.mY = mPos.mY;
    mTimer = (0x80000 - mPos.mX) / 0x10000;
    mSpeedPerCall.mX = 0x10000;
    mSpeedPerCall.mY = 0;
    mState = DIE_STATE_TIMER_THEN_MOVE_TO_TARGET_X;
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
    if (a == DIE_STATE_MOVE_TO_HOME) {
        BOOL b = ApproachTargetValue(&mPos.mY, mHomePos.mY, mSpeedPerCall.mY);
        BOOL c = ApproachTargetValue(&mPos.mX, mHomePos.mX, mSpeedPerCall.mX);
        if (b == 0) {
            return;
        }
        if (c != 0) {
            mState = 1;
        }
    } else if (a == DIE_STATE_MOVE_OFFSCREEN_AND_REPLACE && mImageIndexFixed == 0) {
        if (ApproachTargetValue(&mPos.mY, GetOffscreenPosY(), 0x8000) == 0) {
            return;
        }
        mPos.mX = 0x80000;
        mState = DIE_STATE_REPLACED_OFFSCREEN;
        mValue = ComputeWeightedPickAndLowerWeight();
    } else if (a == DIE_STATE_MOVE_TO_TARGET_COLUMN) {
        if (ApproachTargetValue(&mPos.mX, mTargetPos.mX, 0x6000) != 0) {
            mState = DIE_STATE_AT_TARGET_COLUMN;
        }
    } else if (a == DIE_STATE_MOVE_TO_ROW_Y) {
        ApproachTargetValue(&mPos.mY, 0x10000, 0x6000);
    } else if (a == 1) {
        if (mTimer != 0) {
            ApproachTargetValueHalfword(&mTimer, 0, 1);
        } else {
            ApproachTargetValue(&mPos.mY, mHomePos.mY, mSpeedPerCall.mY);
            ApproachTargetValue(&mPos.mX, mHomePos.mX, mSpeedPerCall.mX);
        }
    } else if (a == DIE_STATE_TIMER_THEN_MOVE_TO_TARGET_X) {
        if (ApproachTargetValueHalfword(&mTimer, 0, 1) != 0) {
            ApproachTargetValue(&mPos.mX, mTargetPos.mX, mSpeedPerCall.mX);
        }
    }
}

void NoTouchDie::DrawDieImage() {
    if (mState == 0) {
        return;
    }
    DrawEntriesOnLower(gDieImages[gDieImageIndices[(mValue + 1) * 5 + (mImageIndexFixed >> 12)]], (mPos.mX >> 12) + 24,
                       (mPos.mY >> 12) + 24, -1, -1);
}
