#include "ov128/code_020bf87c_ov128.h"
#include "ov128/code_020be344_ov128.h"
#include "ov128/unk_types.h"
#include "autoload_3/data_0208b4c4.h"
#include "autoload_2/code_02045760.h"
#include "ov127/code_02099c38_ov127.h"
#include "ov128/code_020b8920_ov128.h"
#include "ov128/code_020ba9ac_ov128.h"

s16 gStatus;
s32 gSlotCountLimit = 5;
s32 gSignedNumberEnabled = 1;
s32 gAddDisabled;
s32 gLastRemoveBackIndex;
s32 gUsedSlotCount;
s32 gAmountRemaining;
s32 gSlotsRemaining;
s32 gLastAddAllIndex;
s32 gTimer;
s32 gSoundPending;
s32 gSlotIndex;
s32 gSignedNumber;
s32 gSignedNumberVisible;
s32 gPacedCount;
void (*gHandlerFunc)(void);
s32 gLastRemoveOneMoreIndex;
s32 gLastRemoveFrontIndex;
UnkStruct_020bfee8 gSlots[20];

inline UnkStruct_020bfee8::UnkStruct_020bfee8() {}

inline UnkStruct_020bfee8::~UnkStruct_020bfee8() {}

void ResetSlots(void) {
    for (s32 a = 0; a < 20; a++) {
        gSlots[a].ResetSlot();
    }
    gSlotIndex = 0;
    gUsedSlotCount = 0;
    gSlotCountLimit = 5;
    gSlotsRemaining = 0;
    gAmountRemaining = 0;
    gTimer = 0;
    gStatus = 0;
    gAddDisabled = 0;
    gAddInProgress = 0;
    gSoundPending = 0;
    gSignedNumber = 0;
    gSignedNumberVisible = 0;
    gSignedNumberEnabled = 0;
    gHandlerFunc = NULL;
}

void AdvanceSlotsAndHandlerFunc(void) {
    if (gAddDisabled == 0 && gUsedSlotCount != 0) {
        u8 touchIndex = data_0208b4c4;
        BOOL isNewTouch = 0;
        if (data_0208b4c8[touchIndex].mDown != 0) {
            isNewTouch = data_0208b4c8[touchIndex].mUnk_01 != 0;
        }
        if (isNewTouch != 0) {
            s32 touchHorizontal = data_0208b4c8[touchIndex].mX;
            s32 touchVertical = data_0208b4c8[touchIndex].mY;
            if (touchHorizontal < 64 && touchVertical < 80) {
                AddSlotOnTouch();
            }
        }
    }
    for (s32 c = 0; c < 20; c++) {
        gSlots[c].AdvanceHandlerFunc();
    }
    if (gHandlerFunc != NULL) {
        gHandlerFunc();
    }
}

void DrawSignedNumber(s32 value) {
    s32 magnitude = value < 0 ? -value : value;
    void *signEntry;
    s32 d;
    if (value >= 0) {
        d = 20;
        signEntry = data_ov128_02100dec[10];
    } else {
        signEntry = data_ov128_02100dec[11];
        d = 40;
    }
    DrawFixedEntryOnScreen(110, 96, 0, -1);
    DrawMatrixEntryOnLowerAsIs(signEntry, 128, 96, NULL);
    DrawNumberUncapped(146, 96, magnitude, 0, -1, 2, d);
}

void DrawSlotsAndSignedNumber(void) {
    if (gAddDisabled == 0 && gUsedSlotCount != 0) {
        if ((data_0208b668 & 16) != 0) {
            DrawEntriesOnLower(data_ov127_020b2e08[0], 20, 48, -1, -1);
        } else {
            DrawEntriesOnLower(data_ov127_020b2e08[1], 20, 48, -1, -1);
        }
        DrawEntriesOnLower(data_ov127_020b2e08[2], 20, 48, -1, -1);
    }
    if (gSignedNumberVisible != 0) {
        DrawSignedNumber(gSignedNumber);
    }
    for (s32 b = 0; b < 20; b++) {
        gSlots[b].DrawIfPresent();
    }
}

void StartAddSlotsLimitedByAmount(s32 count) {
    if (gAddDisabled != 0) {
        return;
    }
    UnkStruct_020bb3b4 *liveObject = gLiveObject;
    s32 addedCount = liveObject != NULL ? liveObject->mTargetAmount : 0;
    if (count <= addedCount) {
        addedCount = count;
    }
    gUsedSlotCount = gUsedSlotCount + addedCount;
    gHandlerFunc = AdvanceMoveSlotsToRow;
    func_ov130_021232a8(273);
    gAddDisabled = 1;
}

void StartAddSlotsPaced(s32 addCount) {
    gSlotCountLimit = 5;
    ApproachTargetValue(&gUsedSlotCount, 5, addCount);
    gSlotIndex = 0;
    gPacedCount = addCount;
    gAddInProgress = 1;
    gTimer = 0;
    gHandlerFunc = AdvanceMoveSlotsToRowByPacedCount;
}

void AddSlotOnTouch(void) {
    UnkStruct_020bb3b4 *a = gLiveObject;
    if ((a != NULL ? a->mTargetAmount : 0) == 0) {
        func_ov130_021232bc(9);
        return;
    }
    if (gAddDisabled != 0 || gUsedSlotCount >= gSlotCountLimit) {
        func_ov130_021232bc(9);
        return;
    }
    if (gAddInProgress != 0) {
        return;
    }
    gAddInProgress = 1;
    ApproachTargetValue(&gUsedSlotCount, gSlotCountLimit, 1);
    gSlotIndex = gUsedSlotCount - 1;
    func_ov130_021232a8(274);
    gHandlerFunc = AdvanceMoveSlotsToRowByPacedCount;
}

void AdvanceMoveSlotsToRow(void) {
    if (gUsedSlotCount <= gSlotIndex) {
        return;
    }
    if (ApproachTargetValue(&gTimer, 0, 1) == 0) {
        return;
    }
    UnkStruct_020391e8 a((((gSlotIndex << 4) + 8) << 12), (-GetScreenGap() - 16) << 12);
    gSlots[gSlotIndex].StartMoveFromCornerRemoveAmount(&a);
    func_ov130_021232a8(273);
    if (gSlotIndex == gUsedSlotCount - 1) {
        gStatus = 1;
        gHandlerFunc = NULL;
    } else {
        gSlotIndex = gSlotIndex + 1;
        gTimer = 24;
    }
}

void AdvanceMoveSlotsToRowByPacedCount(void) {
    s32 a = gSlotIndex;
    if (gUsedSlotCount <= a) {
        return;
    }
    if (a < gPacedCount) {
        if (ApproachTargetValue(&gTimer, 0, 1) == 0) {
            return;
        }
        UnkStruct_020391e8 b((((gSlotIndex << 4) + 8) << 12), (-GetScreenGap() - 16) << 12);
        gSlots[gSlotIndex].StartMoveFromCornerRemoveAmount(&b);
        func_ov130_021232a8(273);
        gTimer = 24;
        if (gSlotIndex != gUsedSlotCount - 1) {
            gSlotIndex = gSlotIndex + 1;
        } else {
            gAddInProgress = 0;
            gStatus = 1;
            gHandlerFunc = NULL;
        }
    } else {
        UnkStruct_020391e8 c((((gSlotIndex << 4) + 8) << 12), (-GetScreenGap() - 16) << 12);
        gSlots[gSlotIndex].StartMoveFromCornerRemoveAmount(&c);
        gAddInProgress = 0;
        if (gSlotIndex == gUsedSlotCount - 1) {
            gStatus = 1;
            gHandlerFunc = NULL;
        } else {
            gSlotIndex = gSlotIndex + 1;
        }
    }
}

void StartRemoveAllFromBack(void) {
    gStatus = 2;
    gTimer = 0;
    gSlotsRemaining = gUsedSlotCount;
    if (gSignedNumberEnabled != 0) {
        gSignedNumber = -gUsedSlotCount;
        gSignedNumberVisible = 1;
    }
    gSoundPending = 1;
    gHandlerFunc = AdvanceRemoveFromBack;
}

void StartRemoveFromFront(s32 removeCount) {
    gStatus = 2;
    gTimer = 0;
    gSlotsRemaining = removeCount;
    if (gSignedNumberEnabled != 0) {
        gSignedNumber = -removeCount;
        gSignedNumberVisible = 1;
    }
    gSoundPending = 1;
    gHandlerFunc = AdvanceRemoveFromFront;
}

void StartRemoveOneMoreFromBack(void) {
    gStatus = 2;
    gTimer = 0;
    gSlotsRemaining = gSlotsRemaining + 1;
    gSoundPending = 1;
    gHandlerFunc = AdvanceRemoveOneMoreFromBack;
}

void StartAddAllToAmount(void) {
    gStatus = 4;
    gTimer = 30;
    gSlotsRemaining = gUsedSlotCount;
    gHandlerFunc = AdvanceAddAllToAmount;
}

void AdvanceRemoveFromBack(void) {
    if (gSlotsRemaining > 0) {
        if (ApproachTargetValue(&gTimer, 0, 1) == 0) {
            return;
        }
        gSlots[gSlotIndex].StartRemoval();
        if (gSoundPending != 0) {
            if ((gLiveObject != NULL ? gLiveObject->mTargetAmount : 0) != 0) {
                func_ov130_021232a8(271);
            } else {
                func_ov130_021232a8(272);
            }
            gSoundPending = 0;
        }
        gLastRemoveBackIndex = gSlotIndex;
        ApproachTargetValue(&gSlotIndex, 0, 1);
        if (ApproachTargetValue(&gSlotsRemaining, 0, 1) == 0) {
            gTimer = 16;
        }
        return;
    }
    if (gSlots[gLastRemoveBackIndex].mPresent != 0) {
        return;
    }
    gTimer = 60;
    gHandlerFunc = func_ov128_020bf1d8;
}

void AdvanceRemoveOneMoreFromBack(void) {
    if (gSlotsRemaining > 0) {
        if (ApproachTargetValue(&gTimer, 0, 1) == 0) {
            return;
        }
        gSlots[gSlotIndex].StartRemoval();
        if (gSoundPending != 0) {
            if ((gLiveObject != NULL ? gLiveObject->mTargetAmount : 0) == 0 && gSlotIndex == 0) {
                func_ov130_021232a8(272);
            } else {
                func_ov130_021232a8(271);
            }
            gSoundPending = 0;
        }
        gLastRemoveOneMoreIndex = gSlotIndex;
        ApproachTargetValue(&gSlotIndex, 0, 1);
        if (ApproachTargetValue(&gSlotsRemaining, 0, 1) == 0) {
            gTimer = 16;
        }
        return;
    }
    if (gSlots[gLastRemoveOneMoreIndex].mPresent != 0) {
        return;
    }
    gTimer = 60;
    gHandlerFunc = func_ov128_020bf1d8;
}

void func_ov128_020bf1d8(void) {
    if (ApproachTargetValue(&gTimer, 0, 1) == 0) {
        return;
    }
    gStatus = 1;
    gHandlerFunc = NULL;
}

void AdvanceRemoveFromFront(void) {
    if (gSlotsRemaining > 0 && (gLiveObject != NULL ? gLiveObject->mTargetAmount : 0) != 0) {
        if (ApproachTargetValue(&gTimer, 0, 1) == 0) {
            return;
        }
        if (gSoundPending != 0) {
            if ((gLiveObject != NULL ? gLiveObject->mTargetAmount : 0) <= gSlotsRemaining) {
                func_ov130_021232a8(272);
            } else {
                func_ov130_021232a8(271);
            }
            gSoundPending = 0;
        }
        gSlots[gSlotIndex].StartRemovalFromCorner();
        gLastRemoveFrontIndex = gSlotIndex;
        if (ApproachTargetValue(&gSlotIndex, 20, 1) != 0) {
            gSlotIndex = 0;
        }
        if (ApproachTargetValue(&gSlotsRemaining, 0, 1) == 0) {
            gTimer = 16;
        }
        return;
    }
    if (gSlots[gLastRemoveFrontIndex].mPresent != 0) {
        return;
    }
    gTimer = 60;
    gHandlerFunc = func_ov128_020bf008;
}

void func_ov128_020bf008(void) {
    if (ApproachTargetValue(&gTimer, 0, 1) == 0) {
        return;
    }
    gStatus = 1;
    gHandlerFunc = NULL;
}

void AdvanceAddAllToAmount(void) {
    if (gSlotsRemaining > 0) {
        if (ApproachTargetValue(&gTimer, 0, 1) == 0) {
            return;
        }
        gSlots[gSlotIndex].StartAddToAmount();
        gLastAddAllIndex = gSlotIndex;
        ApproachTargetValue(&gSlotIndex, 0, 1);
        if (ApproachTargetValue(&gSlotsRemaining, 0, 1) == 0) {
            gTimer = 12;
        }
        return;
    }
    if (gSlots[gLastAddAllIndex].mPresent != 0) {
        return;
    }
    gStatus = 1;
    gHandlerFunc = NULL;
}

void StartAddGridToAmount(s32 amount) {
    s32 b;
    for (b = 0; b < 20; b++) {
        gSlots[b].ClearPresent();
    }
    gAmountRemaining = amount;
    gTimer = 0;
    gStatus = 3;
    if (gSignedNumberEnabled != 0) {
        gSignedNumber = amount;
        gSignedNumberVisible = 1;
    }
    gHandlerFunc = AdvanceMoveGridToCorner;
}

void AdvanceMoveGridToCorner(void) {
    if (ApproachTargetValue(&gTimer, 0, 1) == 0) {
        return;
    }
    s32 b = *((s32 *) (&gAmountRemaining));
    s32 delayStep = 8;
    s32 shownCount = (b > 20) ? (20) : (b);
    if (b > 20) {
        delayStep >>= 1;
    }
    s32 index;
    index = 0;
    b = index;
    b = (s32) b;
    if (index < shownCount) {
        b = index;
        b = (s32) b;
        do {
            s32 columnOffset = index % 5 << 16;
            s32 rowOffset = -(index / 5 << 16);
            UnkStruct_020391e8 startPoint(393216, -GetScreenGap() - 16 << 12);
            if (gAmountRemaining < 5) {
                startPoint.mUnk_04 = 128 - (gAmountRemaining - 1 << 3) << 12;
            }
            startPoint.mUnk_04 += columnOffset;
            startPoint.mUnk_08 += rowOffset;
            gSlots[index].StartMoveToCorner(&startPoint);
            gSlots[index].mTimer += b;
            index++, b += delayStep;
        } while (index < shownCount);
    }
    gTimer = 0;
    gHandlerFunc = AdvanceMoveNextGridToCorner;
}

void AdvanceMoveNextGridToCorner(void) {
    s32 a;
    for (a = 0; a < 20; a++) {
        if (gSlots[a].mPresent != 0) {
            return;
        }
    }

    s32 b = gAmountRemaining;
    if (b > 0) {
        s32 c = (b > 20) ? (20) : (b);
        s32 d = 8;
        if (b > 20) {
            d >>= 1;
        }
        s32 e;
        e = 0;
        a = e;
        if (e < c) {
            a = e;
            do {
                s32 h = e % 5 << 16;
                s32 i = -(e / 5 << 16);
                UnkStruct_020391e8 g(393216, -GetScreenGap() - 16 << 12);
                if (gAmountRemaining < 5) {
                    g.mUnk_04 = 128 - (gAmountRemaining - 1 << 3) << 12;
                }
                g.mUnk_04 += h;
                g.mUnk_08 += i;
                gSlots[e].StartMoveToCorner(&g);
                gSlots[e].mTimer = a;
                e++, a += d;
            } while (e < c);
        }
        gTimer = 0;
    } else {
        gTimer = 60;
        gHandlerFunc = AdvanceSetLatestValueAndFinish;
    }
}

void AdvanceSetLatestValueAndFinish(void) {
    if (ApproachTargetValue(&gTimer, 0, 1) == 0) {
        return;
    }
    if (GetKindIfLive() == 2) {
        SetLatestValueAndBeatBestIfLive(gLiveObject != NULL ? gLiveObject->mTargetAmount : 0);
    }
    gTimer = 0;
    gStatus = 1;
    gHandlerFunc = NULL;
}

void UnkStruct_020bfee8::ResetSlot() {
    ClearPresent();
    mTimer = 0;
    mHandlerFunc = &UnkStruct_020bfee8::AdvancePositionToTarget;
}

void UnkStruct_020bfee8::AdvanceHandlerFunc() {
    (this->*mHandlerFunc)();
}

void UnkStruct_020bfee8::DrawIfPresent() {
    if (mPresent == 0) {
        return;
    }
    DrawFixedEntryOnScreen(mPos.mUnk_04 >> 12, mPos.mUnk_08 >> 12, -1, -1);
}

void UnkStruct_020bfee8::AdvancePositionToTarget() {
    ApproachTargetValue(&mPos.mUnk_04, mTargetPos.mUnk_04, mSpeedPerCall.mUnk_04);
    ApproachTargetValue(&mPos.mUnk_08, mTargetPos.mUnk_08, mSpeedPerCall.mUnk_08);
}

void UnkStruct_020bfee8::AdvanceToTargetAddAmount() {
    ApproachTargetValue(&mPos.mUnk_04, mTargetPos.mUnk_04, mSpeedPerCall.mUnk_04);
    ApproachTargetValue(&mPos.mUnk_08, mTargetPos.mUnk_08, mSpeedPerCall.mUnk_08);
    UnkStruct_020391e8 a = ComputePairDifference(&mTargetPos, &mPos.mUnk_04);
    if (a.mUnk_04 == 0 && a.mUnk_08 == 0) {
        AddToTargetAmountIfLive(1);
        ClearPresent();
        mHandlerFunc = &UnkStruct_020bfee8::AdvancePositionToTarget;
    }
}

void UnkStruct_020bfee8::ClearPresent() {
    mPresent = 0;
}

void UnkStruct_020bfee8::StartMoveFromCornerRemoveAmount(UnkStruct_020391e8 *a) {
    mPresent = 1;
    mPos.mUnk_04 = 49152;
    mPos.mUnk_08 = 49152;
    mTargetPos.mUnk_04 = a->mUnk_04;
    mTargetPos.mUnk_08 = a->mUnk_08;
    {
        UnkStruct_020391e8 b = ComputePairDifference(&mTargetPos, &mPos.mUnk_04);
        mSpeedPerCall = b.ComputeMultiplied(256);
    }
    mSpeedPerCall.mUnk_04 = mSpeedPerCall.mUnk_04 < 0 ? -mSpeedPerCall.mUnk_04 : mSpeedPerCall.mUnk_04;
    mSpeedPerCall.mUnk_08 = mSpeedPerCall.mUnk_08 < 0 ? -mSpeedPerCall.mUnk_08 : mSpeedPerCall.mUnk_08;
    if (mHandlerFunc != &UnkStruct_020bfee8::AdvanceToTargetAddAmount) {
        RemoveFromTargetAmountIfLive(1);
    }
    mHandlerFunc = &UnkStruct_020bfee8::AdvancePositionToTarget;
}

s32 gAddInProgress;

void UnkStruct_020bfee8::StartRemoval() {
    mTargetPos.mUnk_04 = 524288;
    {
        UnkStruct_020391e8 a = ComputePairDifference(&mTargetPos, &mPos.mUnk_04);
        mSpeedPerCall = a.ComputeMultiplied(192);
    }
    mSpeedPerCall.mUnk_04 = mSpeedPerCall.mUnk_04 < 0 ? -mSpeedPerCall.mUnk_04 : mSpeedPerCall.mUnk_04;
    mSpeedPerCall.mUnk_08 = mSpeedPerCall.mUnk_08 < 0 ? -mSpeedPerCall.mUnk_08 : mSpeedPerCall.mUnk_08;
    mTimer = 20;
    func_ov130_021232a8(270);
    mHandlerFunc = &UnkStruct_020bfee8::AdvanceToTargetThenVerticalMove;
}

void UnkStruct_020bfee8::AdvanceToTargetThenVerticalMove() {
    ApproachTargetValue(&mPos.mUnk_04, mTargetPos.mUnk_04, mSpeedPerCall.mUnk_04);
    ApproachTargetValue(&mPos.mUnk_08, mTargetPos.mUnk_08, mSpeedPerCall.mUnk_08);
    UnkStruct_020391e8 a = ComputePairDifference(&mTargetPos, &mPos.mUnk_04);
    if (a.mUnk_04 == 0 && a.mUnk_08 == 0) {
        mHandlerFunc = &UnkStruct_020bfee8::AdvanceVerticalMoveThenRemove;
    }
}

void UnkStruct_020bfee8::AdvanceVerticalMoveThenRemove() {
    s32 a = data_ov128_020fb2cc;
    s32 b = (-((mTimer - (a >> 1)) << 12)) / a - 1536;
    mPos.mUnk_08 += (s32) (((s64) b * 0x4000 + 0x800) >> 12);
    if (func_0204354c(&mTimer, 0, 1) != 0) {
        ApproachTargetValue(&gUsedSlotCount, 0, 1);
        ResetSlot();
    }
}

void UnkStruct_020bfee8::StartRemovalFromCorner() {
    RemoveFromTargetAmountIfLive(1);
    mPresent = 1;
    mPos.mUnk_04 = 49152;
    mPos.mUnk_08 = 49152;
    mTargetPos.mUnk_04 = 524288;
    mTargetPos.mUnk_08 = (-GetScreenGap() - 16) << 12;
    {
        UnkStruct_020391e8 a = ComputePairDifference(&mTargetPos, &mPos.mUnk_04);
        mSpeedPerCall = a.ComputeMultiplied(192);
    }
    mSpeedPerCall.mUnk_04 = mSpeedPerCall.mUnk_04 < 0 ? -mSpeedPerCall.mUnk_04 : mSpeedPerCall.mUnk_04;
    mSpeedPerCall.mUnk_08 = mSpeedPerCall.mUnk_08 < 0 ? -mSpeedPerCall.mUnk_08 : mSpeedPerCall.mUnk_08;
    mTimer = 20;
    func_ov130_021232a8(270);
    mHandlerFunc = &UnkStruct_020bfee8::func_ov128_020be5b4;
}

void UnkStruct_020bfee8::func_ov128_020be5b4() {
    ApproachTargetValue(&mPos.mUnk_04, mTargetPos.mUnk_04, mSpeedPerCall.mUnk_04);
    ApproachTargetValue(&mPos.mUnk_08, mTargetPos.mUnk_08, mSpeedPerCall.mUnk_08);
    UnkStruct_020391e8 a = ComputePairDifference(&mTargetPos, &mPos.mUnk_04);
    if (a.mUnk_04 == 0 && a.mUnk_08 == 0) {
        mHandlerFunc = &UnkStruct_020bfee8::func_ov128_020be520;
    }
}

void UnkStruct_020bfee8::func_ov128_020be520() {
    s32 a = data_ov128_020fb2cc;
    s32 b = (-((mTimer - (a >> 1)) << 12)) / a - 1536;
    mPos.mUnk_08 += (s32) (((s64) b * 0x4000 + 0x800) >> 12);
    if (func_0204354c(&mTimer, 0, 1) != 0) {
        ApproachTargetValue(&gUsedSlotCount, 0, 1);
        ResetSlot();
    }
}

void UnkStruct_020bfee8::StartAddToAmount() {
    mTargetPos.mUnk_04 = 49152;
    mTargetPos.mUnk_08 = 49152;
    {
        UnkStruct_020391e8 a = ComputePairDifference(&mTargetPos, &mPos.mUnk_04);
        mSpeedPerCall = a.ComputeMultiplied(192);
    }
    mSpeedPerCall.mUnk_04 = mSpeedPerCall.mUnk_04 < 0 ? -mSpeedPerCall.mUnk_04 : mSpeedPerCall.mUnk_04;
    mSpeedPerCall.mUnk_08 = mSpeedPerCall.mUnk_08 < 0 ? -mSpeedPerCall.mUnk_08 : mSpeedPerCall.mUnk_08;
    mHandlerFunc = &UnkStruct_020bfee8::AdvanceToTargetAddAmountAndRemove;
}

void UnkStruct_020bfee8::AdvanceToTargetAddAmountAndRemove() {
    ApproachTargetValue(&mPos.mUnk_04, mTargetPos.mUnk_04, mSpeedPerCall.mUnk_04);
    ApproachTargetValue(&mPos.mUnk_08, mTargetPos.mUnk_08, mSpeedPerCall.mUnk_08);
    UnkStruct_020391e8 a = ComputePairDifference(&mTargetPos, &mPos.mUnk_04);
    if (a.mUnk_04 == 0 && a.mUnk_08 == 0) {
        ApproachTargetValue(&gUsedSlotCount, 0, 1);
        AddToTargetAmountIfLive(1);
        ResetSlot();
    }
}

void UnkStruct_020bfee8::StartMoveToCorner(UnkStruct_020391e8 *a) {
    mPos.mUnk_04 = a->mUnk_04;
    mPos.mUnk_08 = a->mUnk_08;
    mTimer = 0;
    mPresent = 1;
    mTargetPos.mUnk_04 = 49152;
    mTargetPos.mUnk_08 = 49152;
    {
        UnkStruct_020391e8 b = ComputePairDifference(&mTargetPos, &mPos.mUnk_04);
        mSpeedPerCall = b.ComputeMultiplied(256);
    }
    mSpeedPerCall.mUnk_04 = mSpeedPerCall.mUnk_04 < 0 ? -mSpeedPerCall.mUnk_04 : mSpeedPerCall.mUnk_04;
    mSpeedPerCall.mUnk_08 = mSpeedPerCall.mUnk_08 < 0 ? -mSpeedPerCall.mUnk_08 : mSpeedPerCall.mUnk_08;
    mHandlerFunc = &UnkStruct_020bfee8::AdvanceAfterTimerToTargetAddAmount;
}
