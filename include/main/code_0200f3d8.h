#pragma once

#include "types.h"
#include "main/code_0200e73c.h"
#include "code_02046644.h"
#include "code_02064dd8.h"
struct OSMutex;
struct ParticipantRecord;

// The received record of a participant: its payload code and the participant info that code 1 carries.
struct Unk02046e98 {
    /* 00 */ u8 pad_00[4];
    /* 04 */ u8 mPayloadCode;
    /* 05 */ u8 pad_05[3];
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mNickNameLength;
    /* 0a */ Unk0200fae0A mNickName;
    /* 1e */ u8 mMacAddress[6];
    /* 24 */ u8 mIsMultiBootChild;
};

extern void (*data_02088860)(void);
extern s32 data_02088874;

extern "C" {}

void ShutDownConnection(void);
void WriteParticipantInfo(ParticipantInfo *a);
void ResetConnectionAndParticipants(BOOL a);
s32 TryDisableWirelessOutsideConnection(void);
s32 TryEnableWirelessOutsideConnection(void);
BOOL func_0200f6b0(void);
void func_0200f7f8(void);
void UpdateParticipantFlagsAndCount(void);
u32 ExchangeAndReadParticipantRecords(u8 a);
void func_0200fdf0(void);
void func_0200fee4(void);
