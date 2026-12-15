#pragma once

#include "types.h"
#include "code_02046644.h"

typedef struct ParentParameter ParentParameter;

extern ParentParameter data_0208b8e0;

struct Unk0208c3c0;

typedef struct ChildRecord {
    u8 mUnk_00[22];
    u8 mUnk_16[6];
    u16 mUnk_1c;
} ChildRecord;
extern ChildRecord data_0208b920[3];
extern u8 data_0208b980[];
extern ParticipantRecord gParticipantRecords[4];
extern u8 data_0208bb40[];
extern u8 data_0208bc40[];
extern u8 data_0208be40[];
extern Unk0208c3c0 data_0208c3c0;

typedef struct WMDataSharingInfo WMDataSharingInfo;

extern WMDataSharingInfo data_0208c8a0;
extern u8 data_0208d8e0[];
