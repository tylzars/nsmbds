#pragma once

#include "types.h"
#include "code_020442dc.h"

class ReservedByte {
public:
    ReservedByte();
    virtual ~ReservedByte();

    /* 0x04 */ s32 mUnk_04;
};

extern u16 gExchangeHandlerMask;
extern u32 gParticipantMasks[4];
extern u8 gSendBytes[32];
extern u32 gReservedMask;
extern u8 gOwnSyncFlags;
extern u8 gRandomSeedSyncState;
extern u8 gReceiveStates[4];
extern u8 gReceiveHandlerIndices[4];
extern u8 gReceivedByteCounts[4];
extern u8 gReceiveLengths[4];
extern u8 gRandomAdvanceCount;

void operator delete(void *a);

BOOL TrySendExchangeMessage(u32 handlerIndex, u32 bufferSize, u8 *dataPtr);
void ClearExchangeHandlerSlot(u32 handlerIndex);
s32 RegisterExchangeHandler(u8 **buffers, u8 bufferSize, void (*receiveFunc)(u32, u32), u32 userData);
u32 GetParticipantFourBytes(u32 a, u32 b);
u32 GetParticipantByte(u32 a, u32 b);
void SetFourBytes(u32 a, u32 b);
void SetByte(u32 a, u32 b);
void ClearReservedBytes(u32 a, u32 b);
s32 ReserveBytes(u32 a);
BOOL AdvanceRandomSeedSync(void);
BOOL DoesEveryParticipantHavePayloadBits(u32 byteIndex, u32 mask);
void ReceiveMessageByte(u32 a, u32 b);
void ReadExchangeBytes(void);
void WriteExchangeBytes(void);
void ResetByteExchange(void);
void InitByteExchange(void);
void ResetHeapAndLoadFixedSeqs(void);
