#pragma once

#include "types.h"
#include "code_020442dc.h"

class ReservedByte {
public:
    ReservedByte();
    virtual ~ReservedByte();

    /* 0x04 */ s32 mReservedByteIndex;
};

extern u16 gExchangeHandlerMask;
extern u32 gParticipantMasks[4];
extern u8 gSendBytes[32];
extern u32 gReservedMask;
extern u8 gOwnSyncFlags;
extern u8 gRandomSeedSyncState;
// Value of gRandomSeedSyncState once the own seed bytes are set: waits for every participant, then takes the seed from
// the first.
#define RANDOM_SEED_SYNC_STATE_RECEIVE_SEED 2
extern u8 gReceiveStates[4];
extern u8 gReceiveHandlerIndices[4];
extern u8 gReceivedByteCounts[4];
extern u8 gReceiveLengths[4];
extern u8 gRandomAdvanceCount;

void operator delete(void *memory);

BOOL TrySendExchangeMessage(u32 handlerIndex, u32 bufferSize, u8 *dataPtr);
void ClearExchangeHandlerSlot(u32 handlerIndex);
s32 RegisterExchangeHandler(u8 **buffers, u8 bufferSize, void (*receiveFunc)(u32, u32), u32 userData);
u32 GetParticipantFourBytes(u32 participant, u32 byteIndex);
u32 GetParticipantByte(u32 participant, u32 byteIndex);
void SetFourBytes(u32 index, u32 value);
void SetByte(u32 index, u32 value);
void ClearReservedBytes(u32 index, u32 mask);
s32 ReserveBytes(u32 mask);
BOOL AdvanceRandomSeedSync(void);
BOOL DoesEveryParticipantHavePayloadBits(u32 byteIndex, u32 mask);
void ReceiveMessageByte(u32 participant, u32 value);
void ReadExchangeBytes(void);
void WriteExchangeBytes(void);
void ResetByteExchange(void);
void InitByteExchange(void);
void ResetHeapAndLoadFixedSeqs(void);
