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

void DisableEachBank(void) {
    GX_DisableBankForLCDC();
    GX_DisableBankForBG();
    GX_DisableBankForOBJ();
    GX_DisableBankForARM7();
    GX_DisableBankForTex();
    GX_DisableBankForTexPltt();
    GX_DisableBankForClearImage();
    GX_DisableBankForBGExtPltt();
    GX_DisableBankForOBJExtPltt();
    GX_DisableBankForSubBG();
    GX_DisableBankForSubOBJ();
    GX_DisableBankForSubBGExtPltt();
    GX_DisableBankForSubOBJExtPltt();
}

void func_020131fc(u32 a, u32 b) {
    if (data_02088f34 != 0) {
        return;
    }
    data_0203bd30 = a;
    data_02085974 |= 0x40;
    data_02088f38 = b;
    data_02088f48.mUnk_00.func_02007b90();
}

void func_020131d8(u32 a) {
    data_02088f30 = 0;
    func_020131fc(11, a);
}

void EndOnFailedCreateProcess::ProcessCreateResult(s32 b) {
    if (b == 1) {
        this->RequestEnd();
    }
    this->Process::ProcessCreateResult(b);
}

Process *func_02013188(u16 a, void *b, u32 c, u32 d) {
    Process *p = func_0204c920(a, (Process *) b, c, d);
    if (p->mEndRequested != 0) {
        return 0;
    }
    return p;
}

Process *func_02013168(u32 a, u32 b, u32 c) {
    Process *p = ((Process * (*) (u32, u32, u32)) func_0204c908)(a, b, c);
    if (p->mEndRequested != 0) {
        return 0;
    }
    return p;
}

void func_02013164(void) {}

Process *Process::func_0201313c() {
    *(void **) this = data_0203bce0;
    this->Process::~Process();
    operator delete(this);
    return this;
}

Process *Process::func_0201311c() {
    *(void **) this = data_0203bce0;
    this->Process::~Process();
    return this;
}

void ClearSaveCache(void) {
    MI_CpuFill8(&data_02088bdc, 0, 0x350);
}

u32 func_020130b4(void) {
    s32 i;
    u32 r = 0;

    for (i = 0; i < 3; i++) {
        r |= TryResetAndWriteSlotSaveBlock(i, &data_02088bdc);
    }
    ResetValueTableBlock(&data_02088bdc.mValueTableBlock);
    return r | TryWriteValueTableBlock(&data_02088bdc.mValueTableBlock);
}

u32 TryResetAndWriteMarkedSlotIndex(void) {
    ResetSlotIndexBlock(&data_02088bdc.mUnk_33c);
    return TryWriteMarkedSlotIndexBlock(&data_02088bdc.mUnk_33c);
}

void ResetSlotIndexBlock(SlotIndexBlock *block) {
    MI_CpuFill8(block, 0, 20);
    block->mVersionTag = 0x30303033;
    block->mUnk_0c = 1;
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

    MI_CpuFill8(block, 0, 584);
    block->mVersionTag = 0x30303037;
    block->mLivesRemaining = 5;
    for (i = 0; i < 8; i++) {
        block->mUnk_70.mUnk_00[i][0] = 0xd0;
        block->mUnk_138.mUnk_00[i][0] = 0xd0;
    }
}

s32 StoreIndexAndReadSlotSaveBlock(u32 slotIndex, SlotSaveBlock *block) {
    data_02088bdc.mUnk_33c.mUnk_10 = slotIndex;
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
    u32 r = StoreIndexAndReadSlotSaveBlock(slotIndex, block);
    if (r != 0) {
        if (r - 2 <= 1) {
            func_020131d8((0x100 << slotIndex) | 5);
        } else {
            func_020131d8(6);
        }
        return 0;
    }
    data_02088bdc.mUnk_33c.mUnk_10 = slotIndex;
    if (startLives != 0) {
        data_02088bdc.mLivesRemaining = startLives;
        data_02088bdc.mUnk_30 = 0;
    }
    func_02006ca4();
    SetLivesRemaining(0, data_02088bdc.mLivesRemaining);
    SetCoinCount(0, data_02088bdc.mCoinCount);
    SetScore(0, data_02088bdc.mScore);
    func_020201c8(0, data_02088bdc.mUnk_30);
    func_02020250(0, data_02088bdc.mUnk_5c);
    return 1;
}

void func_02012da4(void) {
    data_02088bdc.mLivesRemaining = func_02020570(0);
    data_02088bdc.mCoinCount = GetCoinCount(0);
    data_02088bdc.mScore = GetScore(0);
    data_02088bdc.mUnk_30 = func_020201b8(0);
    data_02088bdc.mUnk_5c = func_02020240(0);
}

u32 func_02012d98(u32 slotIndex, SlotSaveBlock *block) {
    return TryWriteMarkedSlotSaveBlock(slotIndex, block);
}

u32 func_02012d70(u32 slotIndex, SlotSaveBlock *block) {
    data_02088bdc.mUnk_20 = 0;
    data_02088bdc.mUnk_24 = 0;
    data_02088bdc.mUnk_28 = 0;
    data_02088bdc.mUnk_2c = 0;
    return func_02012d98(slotIndex, block);
}

void func_02012d6c(u32 a, SlotSaveBlock *b) {}

void RefreshSlotSummaries(SlotSummary *summaries) {
    SlotSaveBlock s = data_02088bdc;
    s32 i;

    for (i = 0; i < 3; i++, summaries++) {
        if (TryReadSlotSaveBlockIntoCounters(i, 0, &data_02088bdc) != 0) {
            summaries->mStatusBits = 0;
            if (data_02088bdc.mWrittenBits & 1) {
                summaries->mStatusBits |= 2;
            }
            if (data_02088bdc.mUnk_08 & 0x20) {
                summaries->mStatusBits |= 4;
            }
            if (data_02088bdc.mUnk_08 & 1) {
                summaries->mStatusBits |= 8;
            }
            if ((data_02088bdc.mUnk_08 & 0x10) && (data_02088bdc.mUnk_08 & 2) && (data_02088bdc.mUnk_08 & 0x100) &&
                (data_02088bdc.mUnk_08 & 0x80000) && (data_02088bdc.mUnk_08 & 0x100000) &&
                (data_02088bdc.mUnk_08 & 0x200000) && (data_02088bdc.mUnk_08 & 0x400000)) {
                summaries->mStatusBits |= 0x10;
            }
            summaries->mLivesRemaining = data_02088bdc.mLivesRemaining;
            summaries->mCoinCount = data_02088bdc.mCoinCount;
            summaries->mScore = data_02088bdc.mScore;
            summaries->mUnk_10 = func_02012a20();
            summaries->mWorldIndex = data_02088bdc.mUnk_20;
        } else {
            summaries->mStatusBits = 1;
            summaries->mLivesRemaining = 0;
            summaries->mCoinCount = 0;
            summaries->mScore = 0;
            summaries->mUnk_10 = 0;
        }
    }
    data_02088bdc.Unk02088bdcB::operator=(s);
    data_02088bdc.mUnk_44 = s.mUnk_44;
    data_02088bdc.mUnk_54 = s.mUnk_54;
    data_02088bdc.mUnk_58 = s.mUnk_58;
    data_02088bdc.mUnk_5c = s.mUnk_5c;
    data_02088bdc.mUnk_5d = s.mUnk_5d;
    data_02088bdc.mUnk_5e = s.mUnk_5e;
    data_02088bdc.mUnk_5f = s.mUnk_5f;
    data_02088bdc.mUnk_60 = s.mUnk_60;
    data_02088bdc.mUnk_70 = s.mUnk_70;
    data_02088bdc.mUnk_138 = s.mUnk_138;
    data_02088bdc.mUnk_228 = s.mUnk_228;
}

void CombineCourseLowBits(u32 worldIndex, u32 courseIndex, u32 bits) {
    data_02088bdc.mUnk_70.mUnk_00[worldIndex][courseIndex] |= bits & 7;
}

u8 func_02012a78(u32 worldIndex, u8 courseIndex) {
    return data_02088bdc.mUnk_70.mUnk_00[worldIndex][courseIndex] & 7;
}

u8 GetCurrentCourseLowBits(void) {
    return func_02012a78(data_02088bdc.mUnk_20, data_02088bdc.mUnk_28);
}

u8 GetCurrentCourseLowBit(u32 bitIndex) {
    return GetCurrentCourseLowBits() & (1 << bitIndex);
}

s32 func_02012a20(void) {
    s32 r = data_02088bdc.mUnk_18 - data_02088bdc.mUnk_1c;
    if (r < 0) {
        r = 0;
    }
    return r;
}

u32 func_020129b0(void) {
    u32 m = 0;

    if (data_02085a9c == 13) {
        m = 4;
    } else if (data_02085a9c == 14) {
        m = 8;
    } else if (data_02085a9c == 21) {
        m = 16;
    } else if (data_02085a9c == 22) {
        m = 32;
    }
    return (u16) (m & data_02088bdc.mUnk_60.mUnk_00[data_02088bdc.mUnk_20]) != 0;
}

void func_0201293c(u8 a) {
    u32 v1 = data_02088bdc.mUnk_20;
    u8 x = data_02088bdc.mUnk_28;
    s32 i;

    for (i = 0; i < 2; i++) {
        if (x == data_02088bdc.mUnk_228.mUnk_00[v1][i][0] && a == data_02088bdc.mUnk_228.mUnk_00[v1][i][1]) {
            data_02088bdc.mUnk_228.mUnk_00[v1][i][0] = 0xff;
            return;
        }
    }
}

s32 func_02012934(s32 a) {
    return 9;
}

u32 func_020128fc(void) {
    ResetValueTableBlock(&data_02088bdc.mValueTableBlock);
    data_02088bdc.mValueTableBlock.mUnk_04 |= 0x80000000;
    return TryWriteValueTableBlock(&data_02088bdc.mValueTableBlock);
}

void ResetValueTableBlock(ValueTableBlock *block) {
    MI_CpuFill8(block, 0, 244);
    block->mVersionTag = 0x30303039;
}

s32 ReadValueTableBlock(void *buffer) {
    return ReadBackupBlockWithFallback((u8 *) buffer, 244, 0);
}

u32 TryWriteValueTableBlock(ValueTableBlock *block) {
    return WriteBackupBlockToBothHalves((u8 *) block, 244, 0) == 0;
}

u32 UnpackTableValue(u32 tableIndex, s32 valueIndex) {
    u8 *p = &data_02088bdc.mValueTableBlock.mPackedValues[tableIndex][valueIndex * 20 / 8];
    u32 r = 0;

    if (valueIndex * 20 % 8) {
        r += p[0] >> 4;
        r += p[1] << 4;
        r += p[2] << 12;
    } else {
        r += p[0];
        r += p[1] << 8;
        r += (p[2] & 15) << 16;
    }
    return r;
}

void PackTableValue(u32 tableIndex, s32 valueIndex, u32 value) {
    u8 *p = &data_02088bdc.mValueTableBlock.mPackedValues[tableIndex][valueIndex * 20 / 8];

    if (valueIndex * 20 % 8) {
        p[0] = (p[0] & ~0xf0) | ((value & 0xf) << 4);
        p[1] = (value & 0xff0) >> 4;
        p[2] = (value & 0xff000) >> 12;
    } else {
        p[0] = value;
        p[1] = (value & 0xff00) >> 8;
        p[2] = (p[2] & ~0xf) | ((value & 0xf0000) >> 16);
    }
}

void func_02012768(void) {
    data_02088bd4 = 0;
    data_02088bd8 = 0;
}

void func_02012764(void) {}

void func_02012744(void) {
    ReadFileByPathToBuffer(&data_0203bcc8, &gBuildtimeText, 32);
}

void func_02012714(void) {
    func_02012638();
    func_02012624();
    SetThreePlayersPlayableSeqCount(1);
    data_02088b60 = 57;
}

void func_02012638(void) {
    data_02088b84 = 0;
    data_02088b70 = -1;
    data_02088b6c = 0;
    data_02088b74 = 1;
    gCurrentSeqId = -1;
    data_02088b94[0] = 0;
    gTempoRatio = 0x100;
    data_02088b94[1] = 0;
    data_02088b94[2] = 0;
    data_02088b94[3] = 0;
    data_02088b88 = -2;
    gSoundRequest = -2;
    data_02088b80 = -1;
    data_02088b7c = 0;
    data_02088b8c[0] = 0;
    data_02088b8c[1] = 0;
    data_02088b50 = 0;
    data_02088b78 = 1;
}

s32 data_02088bd4;
s32 data_02088bd8;
SaveCache data_02088bdc;
