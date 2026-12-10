#include "main/code_02005eb0.h"
#include "autoload_3/data_02087660.h"
#include "autoload_3/data_02088b4c.h"
#include "autoload_3/data_020859dc.h"
#include "autoload_3/data_02085a04.h"
#include "autoload_3/data_02094264.h"
#include "main/code_02025a44.h"
#include "main/code_02025f18.h"
#include "main/code_02006b64.h"
#include "main/code_0201f2e0.h"
#include "autoload_2/code_02043fe0.h"
#include "main/code_02005230.h"
#include "main/code_020076ac.h"
#include "main/code_0200a234.h"
#include "main/code_020204d0.h"
#include "code_02063894.h"
#include "code_020643d4.h"
#include "code_02063b4c.h"
#include "code_0206f3bc.h"

static inline BOOL func_02006968_inline(void) {
    return gLinkSessionKind != 0;
}

const char data_02026258[] = "CPS"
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
                                 u8 subitemIndex, u8 setupBits, u32 param_13, u32 param_14, u32 param_15, u32 param_16,
                                 u32 randomSeed) {
    ObjectArgument argumentFields;
    u16 flatItemIndex;
    u8 slotCount;
    u32 objectArgument;
    data_02087670 = 0;
    gCurrentGroup = groupIndex;
    gCurrentSubgroup = subgroupIndex;
    data_02085a4c = itemIndex;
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
    argumentFields.mUnk_02 = flatItemIndex;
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
    func_0200a784(gButtonLayouts[0], 0);
    func_0200a784(gButtonLayouts[1], 1);
    if (func_02006968_inline()) {
        gCourseSetupFlags &= ~0x10;
    } else {
        gCourseSetupFlags |= 0x10;
    }
    gCurrentSlot = slotIndex;
    data_02085a20 = 1;
    gLinkSessionKind = linkSessionKind;
    RequestObjectAndFadeOut(objectId, objectArgument);
    gScreenTransitionHolder.mScreenTransition.EnableSubScreenBothSlots();
    gRandomSeed = randomSeed;
    ResetFlagsSlotsAndRandom();
    GX_LoadBGPltt(data_02085a68, 0, 2);
}

u32 AdvanceRandomAndCount(void) {
    u32 r;

    r = AdvanceRandomState(&gCountedRandomState.mStateWord);
    gCountedRandomAdvanceCount += 1;
    return r;
}

void func_02006918(void) {
    s32 i;

    for (i = 0; i < 8; i++) {
        data_02085adc[i] = 0;
    }
}

void func_020068f0(u32 a) {
    data_02085ac8[0] = (a >> 28) & 1;
    data_02085ac8[1] = 0;
    data_02085ac8[2] = 0;
    data_02085ac8[3] = 0;
}

s32 func_02006868(u32 a) {
    u8 m;
    s32 c;
    s32 i;
    u8 t;

    m = 1 << a;
    if (data_02085a2c & m) {
        data_02085a34 |= m;
    } else {
        data_02085a2c |= m;
    }
    data_02085a38 |= m;
    t = data_02085a2c;
    c = 0;
    for (i = 0; i < 3; i++) {
        if (t & (1 << i)) {
            c++;
        }
    }
    return c;
}

void NopWrapPositionFunc(void) {}

void WrapPositionX(UnkStruct_02085aa4 *position) {
    position->mUnk_04 &= gWrapMask;
}

void WrapPositionXAddPeriodBelowLimit(UnkStruct_02085aa4 *position, BOOL b) {
    position->mUnk_04 &= gWrapMask;
    if (b) {
        if (position->mUnk_04 < gWrapLimit) {
            position->mUnk_04 += gWrapMask + 1;
        }
    }
}

void SetWrapPositionFunc(u32 a) {
    gWrapPositionFunc = gWrapPositionFuncs[a];
}

BOOL IsRememberedCourseCurrent(void) {
    if (gRememberedCourseIndex != (u8) data_02088bdc.mCourseIndex) {
        return FALSE;
    }
    return gRememberedWorldIndex == (u8) data_02088bdc.mWorldIndex;
}

void func_02006740(void) {
    u8 t;

    t = data_02085a2c;
    gRememberedCourseIndex = data_02088bdc.mCourseIndex;
    gRememberedWorldIndex = data_02088bdc.mWorldIndex;
    data_02085a34 = t;
}

void ResetRememberedGameState(void) {
    gRememberedCourseIndex = 0xff;
    gRememberedWorldIndex = 0xff;
    gRememberedProgress = 0;
    data_02085a1c = 0;
}

void func_02006690(void) {
    u8 f;
    s32 v1;

    f = 0x80;
    v1 = data_02088bdc.mWorldIndex;
    if (v1 == 7) {
        if (data_02088bdc.mCourseIndex == 12) {
            f |= 0x10;
        }
    }
    data_02088bdc.mFirstEntryFlags.mFlagsByEntry[v1][(u8) data_02088bdc.mCourseIndex] |= f;
    data_02085acc |= 4;
}

void func_02006674(s32 a) {
    gIrqsPerFrame = a;
    data_02039810 = a;
}

void CopyGameStateToSaved(void) {
    s32 i;
    u8 *p;

    gSavedGameState.mLivesRemaining = func_02020570(0);
    gSavedGameState.mCoinCount = GetCoinCount(0);
    gSavedGameState.mScore = GetScore(0);
    gSavedGameState.mUnk_14 = GetSlotPower(0);
    gSavedGameState.mUnk_15 = GetSlotStoredPower(0);
    gSavedGameState.mRunningScore = data_02088bdc.mRunningScore;
    for (i = 0; i < 2; i++) {
        gSavedGameState.mUnk_19[i] = data_02088bdc.mRoamingEntries.mEntries[data_02088bdc.mWorldIndex][i][0];
        gSavedGameState.mUnk_1b[i] = data_02088bdc.mRoamingEntries.mEntries[data_02088bdc.mWorldIndex][i][1];
    }
    gSavedGameState.mCourseIndex = gRememberedCourseIndex;
    gSavedGameState.mWorldIndex = gRememberedWorldIndex;
    gSavedGameState.mUnk_18 = data_02085a1c;
    gSavedGameState.mProgress = gRememberedProgress;
}

void RestoreSavedGameState(void) {
    s32 i;
    s32 j;

    SetLivesRemaining(0, gSavedGameState.mLivesRemaining);
    SetCoinCount(0, gSavedGameState.mCoinCount);
    SetScore(0, gSavedGameState.mScore);
    SetSlotPower(0, gSavedGameState.mUnk_14);
    SetSlotStoredPower(0, gSavedGameState.mUnk_15);
    data_02088bdc.mRunningScore = gSavedGameState.mRunningScore;
    j = data_02088bdc.mWorldIndex;
    for (i = 0; i < 2; i++) {
        data_02088bdc.mRoamingEntries.mEntries[j][i][0] = gSavedGameState.mUnk_19[i];
        data_02088bdc.mRoamingEntries.mEntries[j][i][1] = gSavedGameState.mUnk_1b[i];
    }
    gRememberedCourseIndex = gSavedGameState.mCourseIndex;
    gRememberedWorldIndex = gSavedGameState.mWorldIndex;
    data_02085a1c = gSavedGameState.mUnk_18;
    gRememberedProgress = gSavedGameState.mProgress;
}

void func_02006444(u32 a) {
    data_02088bdc.mSlotIndexBlock.mCaptureOutputLevel = a;
    switch (a) {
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

void WriteMapEntry(u16 *a, u16 b, s8 c) {
    *a = b + c;
}

void PrintStringToMap(u16 *a, u16 b, const char *c) {
    s32 d;
    d = *c;
    while (d != 0) {
        WriteMapEntry(a, b, *(c++));
        a++;
        d = *c;
    }
}

void PrintFormattedToMap(u16 *a, u16 b, const char *c, char *d) {
    char v1[129];

    OS_VSNPrintf(v1, 129, c, d);
    PrintStringToMap(a, b, v1);
}

void PrintStringToMapWithBits(MapTextBits *a, u16 *b, const char *c) {
    PrintStringToMap(b, a->mEntryBits, c);
}

void PrintFormattedToMapWithBits(MapTextBits *a, u16 *b, const char *c, ...) {
    char *d;

    d = (char *) (((u32) &c & ~3) + 4);
    PrintFormattedToMap(b, a->mEntryBits, c, d);
}

BOOL IsRangeInRamOrDtcm(u32 a, u32 b) {
    u32 c;
    u32 d;
    u32 e;
    u32 f;
    c = a + b;
    d = OS_GetDTCMAddress();
    e = d + 0x4000;
    f = (OSi_MainExArenaEnabled != 0) ? ((s32) data_027e0000) : (0x023ff000);
    if (a >= 0x2000000 && c <= f || d <= a && c <= e) {
        return TRUE;
    }
    return FALSE;
}

// Prints the words of the range in hex, eight map entries apart, and stops at the first word outside RAM and DTCM.
void PrintMemoryWordsToMap(u16 *a, u32 b, u32 c) {
    u16 d;
    u32 *e;
    u32 *f;
    c &= ~3;
    d = 0xd000;
    e = (u32 *) (b & ~3);
    f = (u32 *) (b + c);
    MapTextBits g;
    g.mUnk_00 = d;
    g.mEntryBits = d;
    if (e >= f) {
        return;
    }
    do {
        if (IsRangeInRamOrDtcm((u32) e, 4) == 0) {
            return;
        }
        g.mEntryBits = d;
        PrintFormattedToMapWithBits(&g, a, "%08x", *e);
        a += 8;
        d ^= 0x3000;
        e += 1;
    } while (e < f);
}

void PrintStackDumpToSubMap(void) {
    MapTextBits a;
    u16 *b;
    u32 c;

    a.mUnk_00 = 0xd000;
    a.mEntryBits = 0xd000;
    b = gHaltScreenSubMap;
    if (gRegisterSnapshot != NULL) {
        c = gRegisterSnapshot[14];
    } else {
        c = data_020859f0;
    }
    PrintFormattedToMapWithBits(&a, b + 0x20, "SP = %08X", c);
    if (IsRangeInRamOrDtcm(c, 4) == 0) {
        return;
    }
    PrintMemoryWordsToMap(b + 0x40, c, 0x160);
}

void PrintHaltScreenInfo(void) {
    u16 *const b = gHaltScreenMainMap;
    OSThread *f;
    s32 g;
    MapTextBits a;
    s32 c;
    u16 d;

    a.mUnk_00 = 0xd000;
    a.mEntryBits = 0xd000;
    PrintStringToMapWithBits(&a, b, gBuildtimeText);
    if (CARD_IsPulledOut() != 0) {
        PrintStringToMapWithBits(&a, b + 0x144, "GAME CARD is pulled out");
        return;
    }
    c = gLoopProcNumber;
    if (c != 0 && c < 6) {
        PrintFormattedToMapWithBits(&a, b + 0xc0, "LoopProc %1u:%s", c, LookupLoopProcName(c));
    }
    d = 0xffff;
    if (gCurrentObject != NULL) {
        if (gCurrentObject->mOwner != NULL) {
            d = gCurrentObject->mOwner->mKindNumber;
        }
    } else {
        d = gCreatingObjectId;
    }
    if (d != 0xffff) {
        PrintFormattedToMapWithBits(&a, b + 0xe0, "ProfName[%d]Step[%u]", d, gCreatingObjectStep);
    }
    u32 *const e = gRegisterSnapshot;
    if (e != NULL) {
        for (u32 i = 0; i < 18; i++) {
            PrintFormattedToMapWithBits(&a, b + (i + 2) * 32 + 20, "%.3s:%08X", data_02026258 + i * 3, e[i]);
        }
        u32 *p = &gRegisterSnapshot[25];
        PrintFormattedToMapWithBits(&a, b + 0x294, "SPSR%08X", p[0]);
        PrintFormattedToMapWithBits(&a, b + 0x2b4, "CP15%08X", p[1]);
    } else {
        PrintFormattedToMapWithBits(&a, b + 0x214, "SP  %08X", data_020859f0);
        PrintFormattedToMapWithBits(&a, b + 0x254, "PC4 %08X", gHaltScreenPcValue);
    }
    if (data_020859f4 != 0) {
        PrintFormattedToMapWithBits(&a, b + 0x240, "%s:%u", data_020859f4, gHaltScreenNumber);
        PrintStringToMapWithBits(&a, b + 0x260, gHaltScreenMessage);
    }
    g = OS_GetProcMode();
    f = data_020942b4.mUnk_04;
    PrintFormattedToMapWithBits(&a, b + 0x40, "ID:%u mode:%02x", f->mId, g);
    PrintFormattedToMapWithBits(&a, b + 0x60, "S:%08x-%08x", f->mStackTop, f->mStackBottom);
    g = func_02063ed8();
    if (g != 0) {
        PrintFormattedToMapWithBits(&a, b + 0x80, "IrqStkErr%u", g);
        return;
    }
    s32 h = 0;
    f = data_020942b4.mUnk_08;
    while (f != NULL) {
        h = OS_GetStackStatus(f);
        if (h != 0) {
            break;
        }
        f = f->mNext;
    }
    if (f == NULL) {
        return;
    }
    PrintFormattedToMapWithBits(&a, b + 0x80, "StkErr%u:%u:%x", h, f->mId, f->mStackWarningOffset);
}
