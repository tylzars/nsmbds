#include "main/code_02005eb0.h"
#include "autoload_3/data_02087660.h"
#include "autoload_3/data_02088b4c.h"
#include "autoload_3/halt_screen_state.h"
#include "autoload_3/data_02085a04.h"
#include "autoload_3/data_02094264.h"
#include "main/code_02025a44.h"
#include "main/code_02025f18.h"
#include "main/code_02006b64.h"
#include "main/course_table.h"
#include "autoload_2/vector.h"
#include "main/code_02005230.h"
#include "main/screen_transition.h"
#include "main/file_slot.h"
#include "main/code_020204d0.h"
#include "code_02063894.h"
#include "code_020643d4.h"
#include "code_02063b4c.h"
#include "code_0206f3bc.h"

static inline BOOL IsLinkSession(void) {
    return gLinkSessionKind != 0;
}

const char gRegisterNames[] = "CPS"
                              "R00"
                              "R01"
                              "R02"
                              "R03"
                              "R04"
                              "R05"
                              "R06"
                              "R07"
                              "R08"
                              "R09"
                              "R10"
                              "R11"
                              "R12"
                              "SP "
                              "LR "
                              "PC4"
                              "SPs";

void SetupCourseAndRequestObject(u32 objectId, s32 linkSessionKind, u8 groupIndex, u8 subgroupIndex, u8 itemIndex,
                                 u8 slotIndex, u8 slotMask, u8 firstSlotCharacter, u8 secondSlotCharacter, u8 slotPower,
                                 u8 subitemIndex, u8 setupBits, u32 param_13, u32 unusedParam14, u32 param_15,
                                 u32 unusedParam16, u32 randomSeed) {
    ObjectArgument argumentFields;
    u16 flatItemIndex;
    u8 slotCount;
    u32 objectArgument;
    gInputBufferMode = 0;
    gCurrentGroup = groupIndex;
    gCurrentSubgroup = subgroupIndex;
    gUnreadItemIndex = itemIndex;
    flatItemIndex = ComputeFlatItemIndex(groupIndex, subgroupIndex, itemIndex);
    slotCount = 0;
    if (slotMask & 1) {
        slotCount++;
    }
    if (slotMask & 2) {
        slotCount++;
    }
    SetSlotCount(slotCount);
    SetSlotMask(slotMask);
    SetSlotCharacter(0, firstSlotCharacter);
    SetSlotCharacter(1, secondSlotCharacter);
    SetSlotPower(0, slotPower);
    SetSlotPower(1, slotPower);
    *((u32 *) (&argumentFields)) = 0;
    argumentFields.mFlatItemIndex = flatItemIndex;
    argumentFields.mUnk_01 = subitemIndex;
    objectArgument = *((u32 *) (&argumentFields));
    if (setupBits & 1) {
        gCourseSetupFlags &= ~1;
    } else {
        gCourseSetupFlags |= 1;
    }
    if (setupBits & 2) {
        gCourseSetupFlags |= 2;
    } else {
        gCourseSetupFlags &= ~2;
    }
    SetActionMasksByButtonLayout(gButtonLayouts[0], 0);
    SetActionMasksByButtonLayout(gButtonLayouts[1], 1);
    if (IsLinkSession()) {
        gCourseSetupFlags &= ~0x10;
    } else {
        gCourseSetupFlags |= 0x10;
    }
    gCurrentSlot = slotIndex;
    gObjectRequestBits = 1;
    gLinkSessionKind = linkSessionKind;
    RequestObjectAndFadeOut(objectId, objectArgument);
    gScreenTransitionHolder.mScreenTransition.EnableSubScreenBothSlots();
    gRandomSeed = randomSeed;
    ResetFlagsSlotsAndRandom();
    GX_LoadBGPltt(gBgPlttLoadSource, 0, 2);
}

u32 AdvanceRandomAndCount(void) {
    u32 randomValue;

    randomValue = AdvanceRandomState(&gCountedRandomState.mStateWord);
    gCountedRandomAdvanceCount += 1;
    return randomValue;
}

void ClearUnreadByteArray(void) {
    s32 i;

    for (i = 0; i < 8; i++) {
        gUnreadBytes[i] = 0;
    }
}

void SetRevealPathRowIndexFromBit28(u32 flagWord) {
    gRevealSetIndices[0] = (flagWord >> 28) & 1;
    gRevealSetIndices[1] = 0;
    gRevealSetIndices[2] = 0;
    gRevealSetIndices[3] = 0;
}

s32 AddBitPendingOrRememberedAndCount(u32 coinIndex) {
    u8 bitMask;
    s32 setBitCount;
    s32 i;
    u8 currentMask;

    bitMask = 1 << coinIndex;
    if (gPendingCourseLowBits & bitMask) {
        gRememberedLowBits |= bitMask;
    } else {
        gPendingCourseLowBits |= bitMask;
    }
    gUnreadCoinBits |= bitMask;
    currentMask = gPendingCourseLowBits;
    setBitCount = 0;
    for (i = 0; i < 3; i++) {
        if (currentMask & (1 << i)) {
            setBitCount++;
        }
    }
    return setBitCount;
}

void NopWrapPositionFunc(void) {}

void WrapPositionX(Vector *position) {
    position->x &= gWrapMask;
}

void WrapPositionXAddPeriodBelowLimit(Vector *position, BOOL applyLimit) {
    position->x &= gWrapMask;
    if (applyLimit) {
        if (position->x < gWrapLimit) {
            position->x += gWrapMask + 1;
        }
    }
}

void SetWrapPositionFunc(u32 wrapLevel) {
    gWrapPositionFunc = gWrapPositionFuncs[wrapLevel];
}

BOOL IsRememberedCourseCurrent(void) {
    if (gRememberedCourseIndex != (u8) gSaveCache.mCourseIndex) {
        return FALSE;
    }
    return gRememberedWorldIndex == (u8) gSaveCache.mWorldIndex;
}

void SetRememberedCourseAndLowBits(void) {
    u8 bitsSnapshot;

    bitsSnapshot = gPendingCourseLowBits;
    gRememberedCourseIndex = gSaveCache.mCourseIndex;
    gRememberedWorldIndex = gSaveCache.mWorldIndex;
    gRememberedLowBits = bitsSnapshot;
}

void ResetRememberedGameState(void) {
    gRememberedCourseIndex = 0xff;
    gRememberedWorldIndex = 0xff;
    gRememberedProgress = 0;
    gIsRememberedGameStateSet = 0;
}

void SetCurrentCourseFirstEntryFlags(void) {
    u8 entryFlags;
    s32 worldIndex;

    entryFlags = 0x80;
    worldIndex = gSaveCache.mWorldIndex;
    if (worldIndex == 7) {
        if (gSaveCache.mCourseIndex == 12) {
            entryFlags |= 0x10;
        }
    }
    gSaveCache.mFirstEntryFlags.mFlagsByEntry[worldIndex][(u8) gSaveCache.mCourseIndex] |= entryFlags;
    gSceneStateFlags |= 4;
}

void SetIrqsPerFrame(s32 irqsPerFrame) {
    gIrqsPerFrame = irqsPerFrame;
    gSleepIrqsPerFrame = irqsPerFrame;
}

void CopyGameStateToSaved(void) {
    s32 i;
    u8 *unusedPtr;

    gSavedGameState.mLivesRemaining = GetSlotLivesRemaining(0);
    gSavedGameState.mCoinCount = GetCoinCount(0);
    gSavedGameState.mScore = GetScore(0);
    gSavedGameState.mSlotPower = GetSlotPower(0);
    gSavedGameState.mSlotStoredPower = GetSlotStoredPower(0);
    gSavedGameState.mRunningScore = gSaveCache.mRunningScore;
    for (i = 0; i < 2; i++) {
        gSavedGameState.mRoamingCourseIndices[i] = gSaveCache.mRoamingEntries.mEntries[gSaveCache.mWorldIndex][i][0];
        gSavedGameState.mRoamingKindIndices[i] = gSaveCache.mRoamingEntries.mEntries[gSaveCache.mWorldIndex][i][1];
    }
    gSavedGameState.mCourseIndex = gRememberedCourseIndex;
    gSavedGameState.mWorldIndex = gRememberedWorldIndex;
    gSavedGameState.mIsRememberedGameStateSet = gIsRememberedGameStateSet;
    gSavedGameState.mProgress = gRememberedProgress;
}

void RestoreSavedGameState(void) {
    s32 i;
    s32 j;

    SetLivesRemaining(0, gSavedGameState.mLivesRemaining);
    SetCoinCount(0, gSavedGameState.mCoinCount);
    SetScore(0, gSavedGameState.mScore);
    SetSlotPower(0, gSavedGameState.mSlotPower);
    SetSlotStoredPower(0, gSavedGameState.mSlotStoredPower);
    gSaveCache.mRunningScore = gSavedGameState.mRunningScore;
    j = gSaveCache.mWorldIndex;
    for (i = 0; i < 2; i++) {
        gSaveCache.mRoamingEntries.mEntries[j][i][0] = gSavedGameState.mRoamingCourseIndices[i];
        gSaveCache.mRoamingEntries.mEntries[j][i][1] = gSavedGameState.mRoamingKindIndices[i];
    }
    gRememberedCourseIndex = gSavedGameState.mCourseIndex;
    gRememberedWorldIndex = gSavedGameState.mWorldIndex;
    gIsRememberedGameStateSet = gSavedGameState.mIsRememberedGameStateSet;
    gRememberedProgress = gSavedGameState.mProgress;
}

void SetCaptureOutputLevel(u32 captureOutputLevel) {
    gSaveCache.mSlotIndexBlock.mCaptureOutputLevel = captureOutputLevel;
    switch (captureOutputLevel) {
        case 0:
            SetCaptureOutputEffectUnguarded(1);
            break;
        case 1:
            SetCaptureOutputEffectUnguarded(2);
            break;
        case 2:
        default:
            SetCaptureOutputEffectUnguarded(0);
            break;
    }
}

void WriteMapEntry(u16 *mapEntry, u16 entryBits, s8 character) {
    *mapEntry = entryBits + character;
}

void PrintStringToMap(u16 *mapEntry, u16 entryBits, const char *text) {
    s32 character;
    character = *text;
    while (character != 0) {
        WriteMapEntry(mapEntry, entryBits, *(text++));
        mapEntry++;
        character = *text;
    }
}

void PrintFormattedToMap(u16 *mapEntry, u16 entryBits, const char *format, char *argList) {
    char textBuffer[129];

    OS_VSNPrintf(textBuffer, 129, format, argList);
    PrintStringToMap(mapEntry, entryBits, textBuffer);
}

void PrintStringToMapWithBits(MapTextBits *mapTextBits, u16 *mapEntry, const char *text) {
    PrintStringToMap(mapEntry, mapTextBits->mEntryBits, text);
}

void PrintFormattedToMapWithBits(MapTextBits *mapTextBits, u16 *mapEntry, const char *format, ...) {
    char *argList;

    argList = (char *) (((u32) &format & ~3) + 4);
    PrintFormattedToMap(mapEntry, mapTextBits->mEntryBits, format, argList);
}

BOOL IsRangeInRamOrDtcm(u32 rangeStart, u32 rangeSize) {
    u32 rangeEnd;
    u32 dtcmBase;
    u32 dtcmEnd;
    u32 ramEnd;
    rangeEnd = rangeStart + rangeSize;
    dtcmBase = OS_GetDTCMAddress();
    dtcmEnd = dtcmBase + 0x4000;
    ramEnd = (OSi_MainExArenaEnabled != 0) ? ((s32) gWordBase) : (0x023ff000);
    if (rangeStart >= 0x2000000 && rangeEnd <= ramEnd || dtcmBase <= rangeStart && rangeEnd <= dtcmEnd) {
        return TRUE;
    }
    return FALSE;
}

// Prints the words of the range in hex, eight map entries apart, and stops at the first word outside RAM and DTCM.
void PrintMemoryWordsToMap(u16 *mapEntry, u32 rangeStart, u32 rangeSize) {
    u16 entryBits;
    u32 *wordPtr;
    u32 *endPtr;
    rangeSize &= ~3;
    entryBits = 0xd000;
    wordPtr = (u32 *) (rangeStart & ~3);
    endPtr = (u32 *) (rangeStart + rangeSize);
    MapTextBits mapTextBits;
    mapTextBits.mInitialEntryBits = entryBits;
    mapTextBits.mEntryBits = entryBits;
    if (wordPtr >= endPtr) {
        return;
    }
    do {
        if (IsRangeInRamOrDtcm((u32) wordPtr, 4) == 0) {
            return;
        }
        mapTextBits.mEntryBits = entryBits;
        PrintFormattedToMapWithBits(&mapTextBits, mapEntry, "%08x", *wordPtr);
        mapEntry += 8;
        entryBits ^= 0x3000;
        wordPtr += 1;
    } while (wordPtr < endPtr);
}

void PrintStackDumpToSubMap(void) {
    MapTextBits mapTextBits;
    u16 *haltScreenSubMap;
    u32 stackPointer;

    mapTextBits.mInitialEntryBits = 0xd000;
    mapTextBits.mEntryBits = HALT_SCREEN_MAP_ENTRY_BITS;
    haltScreenSubMap = gHaltScreenSubMap;
    if (gRegisterSnapshot != NULL) {
        stackPointer = gRegisterSnapshot[14];
    } else {
        stackPointer = gHaltScreenStackPointer;
    }
    PrintFormattedToMapWithBits(&mapTextBits, haltScreenSubMap + 0x20, "SP = %08X", stackPointer);
    if (IsRangeInRamOrDtcm(stackPointer, 4) == 0) {
        return;
    }
    PrintMemoryWordsToMap(haltScreenSubMap + 0x40, stackPointer, 0x160);
}

void PrintHaltScreenInfo(void) {
    u16 *const haltScreenMainMap = gHaltScreenMainMap;
    OSThread *thread;
    s32 statusValue;
    MapTextBits mapTextBits;
    s32 loopProcNumber;
    u16 profNameNumber;

    mapTextBits.mInitialEntryBits = 0xd000;
    mapTextBits.mEntryBits = HALT_SCREEN_MAP_ENTRY_BITS;
    PrintStringToMapWithBits(&mapTextBits, haltScreenMainMap, gBuildtimeText);
    if (CARD_IsPulledOut() != 0) {
        PrintStringToMapWithBits(&mapTextBits, haltScreenMainMap + 0x144, "GAME CARD is pulled out");
        return;
    }
    loopProcNumber = gLoopProcNumber;
    if (loopProcNumber != 0 && loopProcNumber < 6) {
        PrintFormattedToMapWithBits(&mapTextBits, haltScreenMainMap + 0xc0, "LoopProc %1u:%s", loopProcNumber,
                                    LookupLoopProcName(loopProcNumber));
    }
    profNameNumber = 0xffff;
    if (gCurrentObject != NULL) {
        if (gCurrentObject->mOwner != NULL) {
            profNameNumber = gCurrentObject->mOwner->mKindNumber;
        }
    } else {
        profNameNumber = gCreatingObjectId;
    }
    if (profNameNumber != 0xffff) {
        PrintFormattedToMapWithBits(&mapTextBits, haltScreenMainMap + 0xe0, "ProfName[%d]Step[%u]", profNameNumber,
                                    gCreatingObjectStep);
    }
    u32 *const registerSnapshot = gRegisterSnapshot;
    if (registerSnapshot != NULL) {
        for (u32 i = 0; i < 18; i++) {
            PrintFormattedToMapWithBits(&mapTextBits, haltScreenMainMap + (i + 2) * 32 + 20, "%.3s:%08X",
                                        gRegisterNames + i * 3, registerSnapshot[i]);
        }
        u32 *spsrCp15Words = &gRegisterSnapshot[25];
        PrintFormattedToMapWithBits(&mapTextBits, haltScreenMainMap + 0x294, "SPSR%08X", spsrCp15Words[0]);
        PrintFormattedToMapWithBits(&mapTextBits, haltScreenMainMap + 0x2b4, "CP15%08X", spsrCp15Words[1]);
    } else {
        PrintFormattedToMapWithBits(&mapTextBits, haltScreenMainMap + 0x214, "SP  %08X", gHaltScreenStackPointer);
        PrintFormattedToMapWithBits(&mapTextBits, haltScreenMainMap + 0x254, "PC4 %08X", gHaltScreenPcValue);
    }
    if (gHaltScreenString != 0) {
        PrintFormattedToMapWithBits(&mapTextBits, haltScreenMainMap + 0x240, "%s:%u", gHaltScreenString,
                                    gHaltScreenNumber);
        PrintStringToMapWithBits(&mapTextBits, haltScreenMainMap + 0x260, gHaltScreenMessage);
    }
    statusValue = OS_GetProcMode();
    thread = gThreadInfo.mUnk_04;
    PrintFormattedToMapWithBits(&mapTextBits, haltScreenMainMap + 0x40, "ID:%u mode:%02x", thread->mId, statusValue);
    PrintFormattedToMapWithBits(&mapTextBits, haltScreenMainMap + 0x60, "S:%08x-%08x", thread->mStackTop,
                                thread->mStackBottom);
    statusValue = GetIrqStackErrorNumber();
    if (statusValue != 0) {
        PrintFormattedToMapWithBits(&mapTextBits, haltScreenMainMap + 0x80, "IrqStkErr%u", statusValue);
        return;
    }
    s32 stackStatus = 0;
    thread = gThreadInfo.mUnk_08;
    while (thread != NULL) {
        stackStatus = OS_GetStackStatus(thread);
        if (stackStatus != 0) {
            break;
        }
        thread = thread->mNext;
    }
    if (thread == NULL) {
        return;
    }
    PrintFormattedToMapWithBits(&mapTextBits, haltScreenMainMap + 0x80, "StkErr%u:%u:%x", stackStatus, thread->mId,
                                thread->mStackWarningOffset);
}
