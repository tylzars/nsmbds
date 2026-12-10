#include "main/code_02012638.h"
#include "main/code_020018ec.h"
#include "autoload_3/data_02088b4c.h"
#include "autoload_3/data_0208596c.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020076ac.h"
#include "main/code_02008a6c.h"
#include "main/code_020119e8.h"
#include "main/code_020204d0.h"
#include "code_0204baf0.h"
#include "code_02060f04.h"
#include "code_02066e98.h"
#include "main/code_02006b64.h"

void ClearSaveCache(void) {
    MI_CpuFill8(&data_02088bdc, 0, sizeof(data_02088bdc));
}

u32 TryResetAndWriteSlotAndValueBlocks(void) {
    s32 i;
    u32 result = 0;

    for (i = 0; i < 3; i++) {
        result |= TryResetAndWriteSlotSaveBlock(i, &data_02088bdc);
    }
    ResetValueTableBlock(&data_02088bdc.mValueTableBlock);
    return result | TryWriteValueTableBlock(&data_02088bdc.mValueTableBlock);
}

u32 TryResetAndWriteMarkedSlotIndex(void) {
    ResetSlotIndexBlock(&data_02088bdc.mSlotIndexBlock);
    return TryWriteMarkedSlotIndexBlock(&data_02088bdc.mSlotIndexBlock);
}

void ResetSlotIndexBlock(SlotIndexBlock *block) {
    MI_CpuFill8(block, 0, sizeof(*block));
    block->mVersionTag = SLOT_INDEX_BLOCK_VERSION_TAG;
    block->mButtonLayout = 1;
}

s32 ReadSlotIndexBlock(void *buffer) {
    return ReadBackupBlockWithFallback((u8 *) buffer, 20, 17);
}

u32 TryWriteMarkedSlotIndexBlock(SlotIndexBlock *block) {
    block->mWrittenBits |= 1;
    return WriteBackupBlockToBothHalves((u8 *) block, 20, 17) == 0;
}

u32 TryResetAndWriteSlotIndexBlock(SlotIndexBlock *block) {
    ResetSlotIndexBlock(block);
    return WriteBackupBlockToBothHalves((u8 *) block, 20, 17) == 0;
}

void ResetSlotSaveBlock(SlotSaveBlock *block) {
    s32 i;

    MI_CpuFill8(block, 0, sizeof(*block));
    block->mVersionTag = SLOT_SAVE_PROGRESS_VERSION_TAG;
    block->mLivesRemaining = SLOT_SAVE_PROGRESS_RESET_LIVES_REMAINING;
    for (i = 0; i < 8; i++) {
        block->mFirstEntryFlags.mFlagsByEntry[i][0] = 0xd0;
        block->mSecondEntryFlags.mFlagsByEntry[i][0] = 0xd0;
    }
}

s32 StoreIndexAndReadSlotSaveBlock(u32 slotIndex, SlotSaveBlock *block) {
    data_02088bdc.mSlotIndexBlock.mSlotIndex = slotIndex;
    return ReadBackupBlockWithFallback((u8 *) block, 584, slotIndex * 5 + 2);
}

u32 TryWriteMarkedSlotSaveBlock(u32 slotIndex, SlotSaveBlock *block) {
    block->mWrittenBits |= 1;
    return WriteBackupBlockToBothHalves((u8 *) block, 584, slotIndex * 5 + 2) == 0;
}

u32 TryResetAndWriteSlotSaveBlock(u32 slotIndex, SlotSaveBlock *block) {
    ResetSlotSaveBlock(block);
    return WriteBackupBlockToBothHalves((u8 *) block, 584, slotIndex * 5 + 2) == 0;
}

u32 TryReadSlotSaveBlockIntoCounters(u32 slotIndex, u32 startLives, SlotSaveBlock *block) {
    u32 readResult = StoreIndexAndReadSlotSaveBlock(slotIndex, block);
    if (readResult != 0) {
        if (readResult - 2 <= 1) {
            func_020131d8((0x100 << slotIndex) | 5);
        } else {
            func_020131d8(6);
        }
        return 0;
    }
    data_02088bdc.mSlotIndexBlock.mSlotIndex = slotIndex;
    if (startLives != 0) {
        data_02088bdc.mLivesRemaining = startLives;
        data_02088bdc.mPower = 0;
    }
    ResetSlotsAndRememberedState();
    SetLivesRemaining(0, data_02088bdc.mLivesRemaining);
    SetCoinCount(0, data_02088bdc.mCoinCount);
    SetScore(0, data_02088bdc.mScore);
    SetSlotPower(0, data_02088bdc.mPower);
    SetSlotStoredPower(0, data_02088bdc.mUnk_5c);
    return 1;
}

void CopyGameCountersToCache(void) {
    data_02088bdc.mLivesRemaining = func_02020570(0);
    data_02088bdc.mCoinCount = GetCoinCount(0);
    data_02088bdc.mScore = GetScore(0);
    data_02088bdc.mPower = GetSlotPower(0);
    data_02088bdc.mUnk_5c = GetSlotStoredPower(0);
}

u32 TryWriteMarkedSlotSaveBlockWrapper(u32 slotIndex, SlotSaveBlock *block) {
    return TryWriteMarkedSlotSaveBlock(slotIndex, block);
}

u32 TryClearPositionsAndWriteSlot(u32 slotIndex, SlotSaveBlock *block) {
    data_02088bdc.mWorldIndex = 0;
    data_02088bdc.mLastWorldIndex = 0;
    data_02088bdc.mCourseIndex = 0;
    data_02088bdc.mLastCourseIndex = 0;
    return TryWriteMarkedSlotSaveBlockWrapper(slotIndex, block);
}

void func_02012d6c(u32 a, SlotSaveBlock *b) {}

void RefreshSlotSummaries(SlotSummary *summaries) {
    SlotSaveBlock savedCache = data_02088bdc;
    s32 i;

    for (i = 0; i < 3; i++, summaries++) {
        if (TryReadSlotSaveBlockIntoCounters(i, 0, &data_02088bdc) != 0) {
            summaries->mStatusBits = 0;
            if (data_02088bdc.mWrittenBits & 1) {
                summaries->mStatusBits |= SLOT_SUMMARY_FLAG_WRITTEN;
            }
            if (data_02088bdc.mProgressFlags & SLOT_SAVE_PROGRESS_FLAG_CHOICE_PANEL_STARTED) {
                summaries->mStatusBits |= SLOT_SUMMARY_FLAG_CHOICE_PANEL_STARTED;
            }
            if (data_02088bdc.mProgressFlags & SLOT_SAVE_PROGRESS_FLAG_FIRST_NODES_HIGH_SET) {
                summaries->mStatusBits |= SLOT_SUMMARY_FLAG_FIRST_NODES_HIGH_SET;
            }
            if ((data_02088bdc.mProgressFlags & SLOT_SAVE_PROGRESS_FLAG_SECOND_TOTAL_REACHED) &&
                (data_02088bdc.mProgressFlags & SLOT_SAVE_PROGRESS_FLAG_SECOND_PATHS_HIGH_SET) &&
                (data_02088bdc.mProgressFlags & SLOT_SAVE_PROGRESS_FLAG_FIRST_KIND_HIGH_SET) &&
                (data_02088bdc.mProgressFlags & SLOT_SAVE_PROGRESS_FLAG_CHILD_BLOCK_FIRST) &&
                (data_02088bdc.mProgressFlags & SLOT_SAVE_PROGRESS_FLAG_CHILD_BLOCK_SECOND) &&
                (data_02088bdc.mProgressFlags & SLOT_SAVE_PROGRESS_FLAG_CHILD_BLOCK_THIRD) &&
                (data_02088bdc.mProgressFlags & SLOT_SAVE_PROGRESS_FLAG_CHILD_BLOCK_FOURTH)) {
                summaries->mStatusBits |= SLOT_SUMMARY_FLAG_SECOND_TOTAL_PATHS_KIND_CHILD_BLOCKS_SET;
            }
            summaries->mLivesRemaining = data_02088bdc.mLivesRemaining;
            summaries->mCoinCount = data_02088bdc.mCoinCount;
            summaries->mScore = data_02088bdc.mScore;
            summaries->mTotalsDifference = ComputeTotalsDifference();
            summaries->mWorldIndex = data_02088bdc.mWorldIndex;
        } else {
            summaries->mStatusBits = 1;
            summaries->mLivesRemaining = 0;
            summaries->mCoinCount = 0;
            summaries->mScore = 0;
            summaries->mTotalsDifference = 0;
        }
    }
    data_02088bdc.SlotSaveProgress::operator=(savedCache);
    data_02088bdc.mStaffrollEntryFlags = savedCache.mStaffrollEntryFlags;
    data_02088bdc.mUnk_54 = savedCache.mUnk_54;
    data_02088bdc.mUnk_58 = savedCache.mUnk_58;
    data_02088bdc.mUnk_5c = savedCache.mUnk_5c;
    data_02088bdc.mUnk_5d = savedCache.mUnk_5d;
    data_02088bdc.mUnk_5e = savedCache.mUnk_5e;
    data_02088bdc.mUnk_5f = savedCache.mUnk_5f;
    data_02088bdc.mWorldFlags = savedCache.mWorldFlags;
    data_02088bdc.mFirstEntryFlags = savedCache.mFirstEntryFlags;
    data_02088bdc.mSecondEntryFlags = savedCache.mSecondEntryFlags;
    data_02088bdc.mRoamingEntries = savedCache.mRoamingEntries;
}

void CombineCourseLowBits(u32 worldIndex, u32 courseIndex, u32 bits) {
    data_02088bdc.mFirstEntryFlags.mFlagsByEntry[worldIndex][courseIndex] |= bits & 7;
}

u8 GetCourseLowBits(u32 worldIndex, u8 courseIndex) {
    return data_02088bdc.mFirstEntryFlags.mFlagsByEntry[worldIndex][courseIndex] & 7;
}

u8 GetCurrentCourseLowBits(void) {
    return GetCourseLowBits(data_02088bdc.mWorldIndex, data_02088bdc.mCourseIndex);
}

u8 GetCurrentCourseLowBit(u32 bitIndex) {
    return GetCurrentCourseLowBits() & (1 << bitIndex);
}

s32 ComputeTotalsDifference(void) {
    s32 difference = data_02088bdc.mFirstLowBitTotal - data_02088bdc.mSecondTotal;
    if (difference < 0) {
        difference = 0;
    }
    return difference;
}

u32 func_020129b0(void) {
    u32 flagMask = 0;

    if (data_02085a9c == 13) {
        flagMask = 4;
    } else if (data_02085a9c == 14) {
        flagMask = 8;
    } else if (data_02085a9c == 21) {
        flagMask = 16;
    } else if (data_02085a9c == 22) {
        flagMask = 32;
    }
    return (u16) (flagMask & data_02088bdc.mWorldFlags.mWords[data_02088bdc.mWorldIndex]) != 0;
}

void RemoveMatchingRoamingEntry(u8 kind) {
    u32 worldIndex = data_02088bdc.mWorldIndex;
    u8 courseIndex = data_02088bdc.mCourseIndex;
    s32 i;

    for (i = 0; i < 2; i++) {
        if (courseIndex == data_02088bdc.mRoamingEntries.mEntries[worldIndex][i][0] &&
            kind == data_02088bdc.mRoamingEntries.mEntries[worldIndex][i][1]) {
            data_02088bdc.mRoamingEntries.mEntries[worldIndex][i][0] = 0xff;
            return;
        }
    }
}

s32 func_02012934(s32 a) {
    return 9;
}

u32 TryResetAndWriteMarkedValueTable(void) {
    ResetValueTableBlock(&data_02088bdc.mValueTableBlock);
    data_02088bdc.mValueTableBlock.mDefaultsPackedFlags |= VALUE_TABLE_BLOCK_FLAG_DEFAULTS_PACKED;
    return TryWriteValueTableBlock(&data_02088bdc.mValueTableBlock);
}

void ResetValueTableBlock(ValueTableBlock *block) {
    MI_CpuFill8(block, 0, sizeof(*block));
    block->mVersionTag = VALUE_TABLE_BLOCK_VERSION_TAG;
}

s32 ReadValueTableBlock(void *buffer) {
    return ReadBackupBlockWithFallback((u8 *) buffer, 244, 0);
}

u32 TryWriteValueTableBlock(ValueTableBlock *block) {
    return WriteBackupBlockToBothHalves((u8 *) block, 244, 0) == 0;
}

u32 UnpackTableValue(u32 tableIndex, s32 valueIndex) {
    u8 *bytes = &data_02088bdc.mValueTableBlock.mPackedValues[tableIndex][valueIndex * 20 / 8];
    u32 value = 0;

    if (valueIndex * 20 % 8) {
        value += bytes[0] >> 4;
        value += bytes[1] << 4;
        value += bytes[2] << 12;
    } else {
        value += bytes[0];
        value += bytes[1] << 8;
        value += (bytes[2] & 15) << 16;
    }
    return value;
}

void PackTableValue(u32 tableIndex, s32 valueIndex, u32 value) {
    u8 *bytes = &data_02088bdc.mValueTableBlock.mPackedValues[tableIndex][valueIndex * 20 / 8];

    if (valueIndex * 20 % 8) {
        bytes[0] = (bytes[0] & ~0xf0) | ((value & 0xf) << 4);
        bytes[1] = (value & 0xff0) >> 4;
        bytes[2] = (value & 0xff000) >> 12;
    } else {
        bytes[0] = value;
        bytes[1] = (value & 0xff00) >> 8;
        bytes[2] = (bytes[2] & ~0xf) | ((value & 0xf0000) >> 16);
    }
}

void func_02012768(void) {
    data_02088bd4 = 0;
    data_02088bd8 = 0;
}

void func_02012764(void) {}

void LoadBuildtimeText(void) {
    ReadFileByPathToBuffer((const u8 *) "/BUILDTIME", &gBuildtimeText, 32);
}

void ResetSoundStateSeqCountAndGroupId(void) {
    ResetSoundState();
    func_02012624();
    SetThreePlayersPlayableSeqCount(1);
    data_02088b60 = 57;
}

void ResetSoundState(void) {
    data_02088b84 = 0;
    gRememberedSeqId = -1;
    data_02088b6c = 0;
    data_02088b74 = 1;
    gCurrentSeqId = -1;
    data_02088b94[0] = 0;
    gTempoRatio = 0x100;
    data_02088b94[1] = 0;
    data_02088b94[2] = 0;
    data_02088b94[3] = 0;
    gEndRequestedSoundId = -2;
    gSoundRequest = -2;
    gLastSoundRequest = -1;
    gSeqResumeTimer = 0;
    data_02088b8c[0] = 0;
    data_02088b8c[1] = 0;
    gForcedSeqStartCount = 0;
    gIsSeqResumeAllowed = 1;
}

s32 data_02088bd8;
s32 data_02088bd4;
SaveCache data_02088bdc;
