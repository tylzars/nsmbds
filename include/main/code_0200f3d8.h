#pragma once

#include "types.h"
#include "main/code_0200e73c.h"
#include "code_02046644.h"
#include "code_02064dd8.h"
struct OSMutex;
struct ParticipantRecord;

// The received record of a participant: its payload code and the participant info that code 1 carries.
struct SharedRecordView {
    /* 00 */ u8 pad_00[4];
    /* 04 */ u8 mPayloadCode;
    /* 05 */ u8 pad_05[3];
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mNickNameLength;
    /* 0a */ NickName mNickName;
    /* 1e */ u8 mMacAddress[6];
    /* 24 */ u8 mIsMultiBootChild;
};

extern void (*gWaitLoopCallback)(void);
extern s32 gSeedMatchCount;

extern "C" {}

void ShutDownConnection(void);
void WriteParticipantInfo(ParticipantInfo *participantInfo);
void ResetConnectionAndParticipants(BOOL writeOwnInfo);
BOOL TryDisableWirelessOutsideConnection(void);
BOOL TryEnableWirelessOutsideConnection(void);
BOOL TryStartParentEntry(void);
void CheckParticipantsAndSeeds(void);
void UpdateParticipantFlagsAndCount(void);
u32 ExchangeAndReadParticipantRecords(u8 payloadCode);
void AdvanceConnectionStageExchange(void);
void AdvanceConnectionParentEntry(void);
