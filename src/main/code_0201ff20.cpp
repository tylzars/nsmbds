#include "main/code_0201fb30.h"
#include "main/code_020a0edc.h"
#include "autoload_3/data_0208b0f4.h"
#include "autoload_3/data_0208b320.h"
#include "main/code_02025a44.h"
#include "main/code_02005eb0.h"
#include "main/code_02009560.h"
#include "main/code_0201f2e0.h"
#include "main/code_020204d0.h"
#include "ov011/code_0212b160.h"
#include "main/code_02006b64.h"
#include "ov000/code_020a12dc.h"

u32 GetLifeRemovalCount(s32 slotIndex) {
    return gLifeRemovalCounts[slotIndex];
}

// Raises the slot's removal count only while the time left, rounded up to whole seconds, is not 0.
void AddLifeRemovalIfTimeRemaining(s32 slotIndex) {
    if (((data_ov000_020ca8b4 + 0xfff) >> 12) != 0) {
        gLifeRemovalCounts[slotIndex]++;
    }
}

void SetCollectedCoinCount(u32 slotIndex, u32 value) {
    gCollectedCoinCounts[slotIndex] = value;
}

u32 GetCollectedCoinCount(s32 slotIndex) {
    return gCollectedCoinCounts[slotIndex];
}

void AddCollectedCoin(s32 slotIndex) {
    gCollectedCoinCounts[slotIndex]++;
}

void SetStarCoinCount(u32 slotIndex, u32 value) {
    gStarCoinCounts[slotIndex] = value;
}

void AddStarCoin(s32 slotIndex) {
    gStarCoinCounts[slotIndex]++;
}

void SetCoinCount(s32 slotIndex, u32 coins) {
    gCoinCounts[slotIndex] = coins;
}

u32 GetCoinCount(s32 slotIndex) {
    return gCoinCounts[slotIndex];
}

static inline BOOL func_02020354_inline(void) {
    return gLinkSessionKind != 0;
}

BOOL TryAddCoin(s32 slotIndex) {
    if (slotIndex < 0 || slotIndex >= 2) {
        return FALSE;
    }
    if (func_02020354_inline()) {
        if (gCoinCounts[slotIndex] != 7) {
            gCoinCounts[slotIndex]++;
        } else {
            CreatePickedProcessByCoinsAndSound(slotIndex);
            gCoinCounts[slotIndex] = 0;
        }
    } else {
        if (gCoinCounts[slotIndex] != 99) {
            gCoinCounts[slotIndex]++;
        } else {
            AddScoreAboveSlotPlayer(8, slotIndex);
            gCoinCounts[slotIndex] = 0;
        }
    }
    return TRUE;
}

void SetScore(s32 slotIndex, u32 score) {
    gScores[slotIndex] = score;
}

u32 GetScore(s32 slotIndex) {
    return gScores[slotIndex];
}

void AddScore(u32 slotIndex, s32 amount) {
    if (slotIndex & ~1) {
        return;
    }
    gScores[slotIndex] += amount;
    data_02088bdc.mRunningScore += amount;
}

void SetClaimedCountPositions(s32 slotIndex, s32 value) {
    gClaimedCountPositions[slotIndex] = value;
}

s32 GetClaimedCountPositions(s32 slotIndex) {
    return gClaimedCountPositions[slotIndex];
}

void SetReachedCountPositions(s32 slotIndex, s32 value) {
    gReachedCountPositions[slotIndex] = value;
}

s32 GetReachedCountPositions(s32 slotIndex) {
    return gReachedCountPositions[slotIndex];
}

void SetSlotCount(u32 count) {
    gSlotCount = count;
}

s32 GetSlotCount(void) {
    return gSlotCount;
}

void SetSlotMask(u32 value) {
    gSlotMask = value;
}

s32 GetSlotMask(void) {
    return gSlotMask;
}

void SetSlotCharacter(s32 a, u32 b) {
    gSlotCharacters[a] = b;
}

u32 GetSlotCharacter(s32 a) {
    return gSlotCharacters[a];
}

void SetSlotStoredPower(s32 slotIndex, u32 storedPower) {
    data_0208b32c[slotIndex] = storedPower;
}

u32 GetSlotStoredPower(s32 slotIndex) {
    return data_0208b32c[slotIndex];
}

void SetDeathStarted(s32 slotIndex, u32 value) {
    gHasDeathStarted[slotIndex] = value;
}

u32 IsDeathStarted(s32 slotIndex) {
    return gHasDeathStarted[slotIndex];
}

void SetMatTexPlttBase(s32 a, u32 b) {
    gMatTexPlttBaseTable[a] = b;
}

u32 GetMatTexPlttBase(s32 index) {
    return gMatTexPlttBaseTable[index];
}

void SetMatTexImageParam(s32 a, s32 b) {
    gMatTexImageParamTable[a] = b;
}

s32 GetMatTexImageParam(s32 index) {
    return gMatTexImageParamTable[index];
}

void SetSlotPower(s32 slotIndex, s8 value) {
    gSlotPowers[slotIndex] = value;
}

s32 GetSlotPower(s32 a) {
    return gSlotPowers[a];
}

void RefreshViewCenterAndVelocityBySlot(u32 slotIndex) {
    RefreshSlotViewCenterAndVelocity(GetObjectBySlot(slotIndex), slotIndex);
}

void SetInvincibleTimer(s8 slotIndex, u32 value) {
    gInvincibleTimers[slotIndex] = value;
}

s32 GetInvincibleTimer(s8 slotIndex) {
    return gInvincibleTimers[slotIndex];
}

void func_02020164(s8 a, u32 b) {
    data_0208b344[a] = b;
}

void SetColorTimer(s32 slotIndex, s32 value) {
    gColorTimers[slotIndex] = value;
}

s32 GetColorTimer(s8 slotIndex) {
    return gColorTimers[slotIndex];
}

void SetGaugeValue(s32 slotIndex, s32 value) {
    gGaugeValues[slotIndex] = value;
}

s32 GetGaugeValue(s32 slotIndex) {
    return gGaugeValues[slotIndex];
}

// Adds to the slot's gauge value, limits the value to 1000 and returns it.
s32 AddGaugeValueClamped(s32 slotIndex, s32 amount) {
    s16 *entryPtr;

    entryPtr = &gGaugeValues[slotIndex];
    *entryPtr += amount;
    if (*entryPtr > 1000) {
        *entryPtr = 1000;
    }
    return *entryPtr;
}

void SetSlotSignal(s32 slotIndex, s32 signal) {
    data_0208b354[slotIndex] = signal;
}

s32 GetSlotSignal(s32 slotIndex) {
    return data_0208b354[slotIndex];
}

void SetMoveTargetPos(s32 a, s32 b, s32 c) {
    gMoveTargetPos[0] = a;
    gMoveTargetPos[1] = b;
    gMoveTargetPos[2] = c;
}

void SetMoveTargetPosFromVector(Vector *position) {
    SetMoveTargetPos(position->x, position->y, position->z);
}

void SetAimPos(s32 a, s32 b, s32 c) {
    gAimPos[0] = a;
    gAimPos[1] = b;
    gAimPos[2] = c;
}

void SetAimPosFromVector(Vector *position) {
    SetAimPos(position->x, position->y, position->z);
}

s32 IsAimRequested(void) {
    return gIsAimRequested;
}

void SetAimRequested(s32 value) {
    gIsAimRequested = value;
}

s32 IsSurpriseRequested(void) {
    return gIsSurpriseRequested;
}

void SetSurpriseRequested(s32 value) {
    gIsSurpriseRequested = value;
}

UnkStruct_0201ff20::UnkStruct_0201ff20() {
    mGroup = 3;
    mGroupMask = (1 << mGroup) | 0x80;
    mGroupMask |= 0x40;
}

s32 UnkStruct_0201ff20::TryPassExecuteGate() {
    if (!WorldObject::TryPassExecuteGate() || data_0208b320 != 0 && mUnk_120 == 0) {
        return 0;
    }
    return 1;
}

void WorldObject::AddPosX(s32 a) {
    mPos.x += a;
}

void WorldObject::SetPosX(s32 a) {
    mPos.x = a;
}
