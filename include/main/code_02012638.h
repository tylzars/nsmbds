#pragma once

#include "types.h"

class ScreenTransitionHolder;

class Process;

struct Unk02088c20 {
    /* 00 */ u32 mUnk_00[4];
};

struct Unk02088c3c {
    /* 00 */ u16 mUnk_00[8];
};

struct Unk02088c4c {
    /* 00 */ u8 mUnk_00[8][25];
};

struct Unk02088d14 {
    /* 00 */ u8 mUnk_00[8][30];
};

struct Unk02088e04 {
    /* 00 */ u8 mUnk_00[8][2][2];
};

struct Unk02088bdcB {
    /* 00 */ u32 mVersionTag;
    /* 04 */ u32 mWrittenBits;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mLivesRemaining;
    /* 10 */ u32 mCoinCount;
    /* 14 */ u32 mScore;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u32 mUnk_1c;
    /* 20 */ u32 mUnk_20;
    /* 24 */ u32 mUnk_24;
    /* 28 */ u32 mUnk_28;
    /* 2c */ u32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u32 mRunningScore;
    /* 38 */ u32 mUnk_38;
    /* 3c */ u32 mUnk_3c;
    /* 40 */ u32 mUnk_40;
};

struct SlotSaveBlock : Unk02088bdcB {
    /* 44 */ Unk02088c20 mUnk_44;
    /* 54 */ u32 mUnk_54;
    /* 58 */ u32 mUnk_58;
    /* 5c */ u8 mUnk_5c;
    /* 5d */ u8 mUnk_5d;
    /* 5e */ u8 mUnk_5e;
    /* 5f */ u8 mUnk_5f;
    /* 60 */ Unk02088c3c mUnk_60;
    /* 70 */ Unk02088c4c mUnk_70;
    /* 138 */ Unk02088d14 mUnk_138;
    /* 228 */ Unk02088e04 mUnk_228;
};

struct ValueTableBlock {
    /* 00 */ u32 mVersionTag;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u8 mPackedValues[18][13];
    /* f2 */ u8 pad_f2[2];
};

struct SlotIndexBlock {
    /* 00 */ u32 mVersionTag;
    /* 04 */ u32 mWrittenBits;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
};

struct SaveCache : SlotSaveBlock {
    /* 248 */ ValueTableBlock mValueTableBlock;
    /* 33c */ SlotIndexBlock mUnk_33c;
};

struct SlotSummary {
    /* 00 */ u32 mStatusBits;
    /* 04 */ u32 mLivesRemaining;
    /* 08 */ u32 mCoinCount;
    /* 0c */ u32 mScore;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u32 mWorldIndex;
};

extern SaveCache data_02088bdc;
extern s32 data_02088b78;
extern s32 data_02088bd4;
extern s32 data_02088bd8;

extern u8 data_0203bce0[];
extern u16 data_0203bd30;
extern s32 data_02085a9c;
extern u8 data_02085974;

extern u8 data_02088f30;
extern u8 data_02088f34;
extern u32 data_02088f38;
extern ScreenTransitionHolder gScreenTransitionHolder;

extern "C" {
u32 GetCoinCount(s32 a);
u32 GetScore(s32 a);
s32 func_020201b8(s32 a);
u32 func_02020240(s32 a);
void SetCoinCount(s32 a, u32 b);
void SetScore(s32 a, u32 b);
void SetSlotPower(s32 slotIndex, s8 value);
void func_02020250(s32 a, u32 b);
void RequestObjectAndFadeOut(u32 objectId, u32 objectArgument);
}

void func_02006ca4(void);

void ResetSoundState(void);
void ResetSoundStateSeqCountAndGroupId(void);
void LoadBuildtimeText(void);
void func_02012764(void);
void func_02012768(void);
void PackTableValue(u32 a, s32 b, u32 c);
u32 UnpackTableValue(u32 a, s32 b);
u32 TryWriteValueTableBlock(ValueTableBlock *a);
s32 ReadValueTableBlock(void *a);
void ResetValueTableBlock(ValueTableBlock *a);
u32 TryResetAndWriteMarkedValueTable(void);
s32 func_02012934(s32 a);
void func_0201293c(u8 a);
u32 func_020129b0(void);
s32 func_02012a20(void);
u8 GetCurrentCourseLowBit(u32 a);
u8 GetCurrentCourseLowBits(void);
u8 func_02012a78(u32 a, u8 b);
void CombineCourseLowBits(u32 a, u32 b, u32 c);
void RefreshSlotSummaries(SlotSummary *a);
void func_02012d6c(u32 a, SlotSaveBlock *b);
u32 func_02012d70(u32 a, SlotSaveBlock *b);
u32 TryWriteMarkedSlotSaveBlockWrapper(u32 a, SlotSaveBlock *b);
void func_02012da4(void);
u32 TryReadSlotSaveBlockIntoCounters(u32 a, u32 b, SlotSaveBlock *c);
u32 TryResetAndWriteSlotSaveBlock(u32 a, SlotSaveBlock *b);
u32 TryWriteMarkedSlotSaveBlock(u32 a, SlotSaveBlock *b);
s32 StoreIndexAndReadSlotSaveBlock(u32 a, SlotSaveBlock *b);
void ResetSlotSaveBlock(SlotSaveBlock *a);
u32 TryResetAndWriteSlotIndexBlock(SlotIndexBlock *a);
u32 TryWriteMarkedSlotIndexBlock(SlotIndexBlock *a);
s32 ReadSlotIndexBlock(void *a);
void ResetSlotIndexBlock(SlotIndexBlock *a);
u32 TryResetAndWriteMarkedSlotIndex(void);
u32 TryResetAndWriteSlotAndValueBlocks(void);
void ClearSaveCache(void);
void func_02013164(void);
Process *CreateObjectOrNullIfEndRequested(u32 objectId, u32 objectArgument, u32 c);
Process *CreateChildOrNullIfEndRequested(u16 objectId, Process *parentProcess, u32 c, u32 d);
void func_020131d8(u32 a);
void DisableEachBank(void);
