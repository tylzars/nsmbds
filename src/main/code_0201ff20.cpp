#include "main/frame_counter.h"
#include "main/code_020a0edc.h"
#include "autoload_3/course_tables_rect_entries.h"
#include "autoload_3/data_0208b320.h"
#include "main/code_02025a44.h"
#include "main/code_02005eb0.h"
#include "main/code_02009560.h"
#include "main/course_table.h"
#include "main/code_020204d0.h"
#include "ov011/slot_player_state.h"
#include "main/code_02006b64.h"
#include "ov000/course_scene.h"

u32 GetLifeRemovalCount(s32 slotIndex) {
    return gLifeRemovalCounts[slotIndex];
}

// Raises the slot's removal count only while the time left, rounded up to whole seconds, is not 0.
void AddLifeRemovalIfTimeRemaining(s32 slotIndex) {
    if (((gTimeRemaining + 0xfff) >> 12) != 0) {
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
    gSaveCache.mRunningScore += amount;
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

void SetSlotCharacter(s32 slotIndex, u32 character) {
    gSlotCharacters[slotIndex] = character;
}

u32 GetSlotCharacter(s32 slotIndex) {
    return gSlotCharacters[slotIndex];
}

void SetSlotStoredPower(s32 slotIndex, u32 storedPower) {
    gSlotStoredPowers[slotIndex] = storedPower;
}

u32 GetSlotStoredPower(s32 slotIndex) {
    return gSlotStoredPowers[slotIndex];
}

void SetDeathStarted(s32 slotIndex, u32 value) {
    gHasDeathStarted[slotIndex] = value;
}

u32 IsDeathStarted(s32 slotIndex) {
    return gHasDeathStarted[slotIndex];
}

void SetMatTexPlttBase(s32 index, u32 plttBase) {
    gMatTexPlttBaseTable[index] = plttBase;
}

u32 GetMatTexPlttBase(s32 index) {
    return gMatTexPlttBaseTable[index];
}

void SetMatTexImageParam(s32 index, s32 imageParam) {
    gMatTexImageParamTable[index] = imageParam;
}

s32 GetMatTexImageParam(s32 index) {
    return gMatTexImageParamTable[index];
}

void SetSlotPower(s32 slotIndex, s8 value) {
    gSlotPowers[slotIndex] = value;
}

s32 GetSlotPower(s32 slotIndex) {
    return gSlotPowers[slotIndex];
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

void SetSlotUnreadValue(s8 index, u32 value) {
    gUnreadSlotValues[index] = value;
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
    gSlotSignals[slotIndex] = signal;
}

s32 GetSlotSignal(s32 slotIndex) {
    return gSlotSignals[slotIndex];
}

void SetMoveTargetPos(s32 targetX, s32 targetY, s32 targetZ) {
    gMoveTargetPos[0] = targetX;
    gMoveTargetPos[1] = targetY;
    gMoveTargetPos[2] = targetZ;
}

void SetMoveTargetPosFromVector(Vector *position) {
    SetMoveTargetPos(position->x, position->y, position->z);
}

void SetAimPos(s32 aimX, s32 aimY, s32 aimZ) {
    gAimPos[0] = aimX;
    gAimPos[1] = aimY;
    gAimPos[2] = aimZ;
}

void SetAimPosFromVector(Vector *position) {
    SetAimPos(position->x, position->y, position->z);
}

BOOL IsAimRequested(void) {
    return gIsAimRequested;
}

void SetAimRequested(s32 value) {
    gIsAimRequested = value;
}

BOOL IsSurpriseRequested(void) {
    return gIsSurpriseRequested;
}

void SetSurpriseRequested(s32 value) {
    gIsSurpriseRequested = value;
}

ExecuteGatedObject::ExecuteGatedObject() {
    mGroup = 3;
    mGroupMask = (1 << mGroup) | 0x80;
    mGroupMask |= 0x40;
}

BOOL ExecuteGatedObject::TryPassExecuteGate() {
    if (!WorldObject::TryPassExecuteGate() || gUnwrittenExecuteGateFlag != 0 && mIgnoresExecuteGateFlag == 0) {
        return FALSE;
    }
    return TRUE;
}

void WorldObject::AddPosX(s32 amount) {
    mPos.x += amount;
}

void WorldObject::SetPosX(s32 posX) {
    mPos.x = posX;
}
