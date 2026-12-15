#pragma once

#include "types.h"
#include "code_02072498.h"

u8 GetRecordTableIndex(s32 recordIndex);

s32 GetStartPressedBit(s32 entryIndex);

void SetupSoundGroup5Callback(s32 a);

s32 QueueNextObjectArchiveLoad(void);

void LoadNextObjectArchivesAndSoundGroup(s32 a);

void SetupSoundGroupByCode(s32 musicId);

BOOL TryEndWirelessResetAndRequestTitle(void);

void ResetMenuArchivesAndSound(void);

void PackRecordDefaultValues(void);

extern u8 gPickedLevelImageGroupPlusOne;

extern u16 gObjectIdToRequest;

extern u8 gIsValueTableWriteRequested;
