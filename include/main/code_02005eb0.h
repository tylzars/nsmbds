#pragma once

#include "types.h"
#include "main/code_02012638.h"
#include "code_02064dd8.h"

class ScreenTransitionHolder;

struct OSThread;

typedef struct MapTextBits {
    /* 0x00 */ u16 mUnk_00;
    /* 0x02 */ u16 mEntryBits;
} MapTextBits;

typedef struct UnkStruct_02085aa4 {
    /* 0x00 */ u32 mUnk_00;
    /* 0x04 */ s32 mUnk_04;
} UnkStruct_02085aa4;

// SavedGameState: filled by CopyGameStateToSaved, written back by RestoreSavedGameState.
typedef struct SavedGameState {
    /* 0x00 */ u32 mLivesRemaining;
    /* 0x04 */ u32 mCoinCount;
    /* 0x08 */ u32 mScore;
    /* 0x0c */ u32 mRunningScore;
    /* 0x10 */ u32 mProgress;
    /* 0x14 */ s8 mSlotPower;
    /* 0x15 */ u8 mSlotStoredPower;
    /* 0x16 */ u8 mCourseIndex;
    /* 0x17 */ u8 mWorldIndex;
    /* 0x18 */ u8 mUnk_18;
    /* 0x19 */ u8 mRoamingCourseIndices[2];
    /* 0x1b */ u8 mRoamingKindIndices[2];
} SavedGameState;

typedef struct ObjectArgument {
    /* 0x00 */ u8 mUnk_00;
    /* 0x01 */ u8 mUnk_01;
    /* 0x02 */ u16 mUnk_02;
} ObjectArgument;

extern ScreenTransitionHolder gScreenTransitionHolder;
extern s32 gLoopProcNumber;
extern u32 OSi_MainExArenaEnabled;
extern u8 data_027e0000[];
extern void (*gWrapPositionFunc)(void *a, s32 b);
extern void (*gWrapPositionFuncs[3])(void *a, s32 b);
extern u8 gCurrentGroup;
extern u8 gCurrentSubgroup;
extern s32 gCurrentSlot;
extern const char gRegisterNames[];

#ifdef __cplusplus
extern "C" {
#endif
u32 OS_GetProcMode(void);
u32 OS_GetDTCMAddress(void);
void func_02006444(u32 captureOutputLevel);
void SetIrqsPerFrame(s32 irqsPerFrame);
u32 AdvanceRandomAndCount(void);
void SetCoinCount(s32 slotIndex, u32 coins);
void SetScore(s32 slotIndex, u32 score);
void SetSlotPower(s32 slotIndex, s8 value);
void SetSlotStoredPower(s32 slotIndex, u32 storedPower);
u32 GetCoinCount(s32 slotIndex);
u32 GetScore(s32 slotIndex);
s32 GetSlotPower(s32 slotIndex);
u32 GetSlotStoredPower(s32 slotIndex);
#ifdef __cplusplus
}
#endif

void SetSlotCount(u32 count);
void SetSlotMask(u32 value);
void SetSlotCharacter(s32 slotIndex, u32 character);

void PrintHaltScreenInfo(void);
void PrintStackDumpToSubMap(void);
void PrintMemoryWordsToMap(u16 *mapEntry, u32 rangeStart, u32 rangeSize);
BOOL IsRangeInRamOrDtcm(u32 rangeStart, u32 rangeSize);
void PrintFormattedToMapWithBits(MapTextBits *mapTextBits, u16 *mapEntry, const char *format, ...);
void PrintStringToMapWithBits(MapTextBits *mapTextBits, u16 *mapEntry, const char *text);
void PrintFormattedToMap(u16 *mapEntry, u16 entryBits, const char *format, char *argList);
void PrintStringToMap(u16 *mapEntry, u16 entryBits, const char *text);
void WriteMapEntry(u16 *mapEntry, u16 entryBits, s8 character);
void RestoreSavedGameState(void);
void CopyGameStateToSaved(void);
void func_02006690(void);
void ResetRememberedGameState(void);
void SetRememberedCourseAndLowBits(void);
BOOL IsRememberedCourseCurrent(void);
void SetWrapPositionFunc(u32 wrapLevel);
void WrapPositionXAddPeriodBelowLimit(UnkStruct_02085aa4 *position, BOOL applyLimit);
void WrapPositionX(UnkStruct_02085aa4 *position);
void NopWrapPositionFunc(void);
s32 AddBitPendingOrRememberedAndCount(u32 coinIndex);
void func_020068f0(u32 flagWord);
void func_02006918(void);
void SetupCourseAndRequestObject(u32 objectId, s32 linkSessionKind, u8 groupIndex, u8 subgroupIndex, u8 itemIndex,
                                 u8 slotIndex, u8 slotMask, u8 firstSlotCharacter, u8 secondSlotCharacter, u8 slotPower,
                                 u8 subitemIndex, u8 setupBits, u32 param_13, u32 param_14, u32 param_15, u32 param_16,
                                 u32 randomSeed);
