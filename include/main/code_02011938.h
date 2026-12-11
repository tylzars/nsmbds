#pragma once

#include "types.h"

struct ExchangeHandler {
    /* 00 */ void (*mReceiveFunc)(u32 participantIndex, u32 userData);
    /* 04 */ u32 mUserData;
    /* 08 */ u8 *mBuffers[4];
    /* 18 */ u8 mBufferSize;
    /* 19 */ u8 pad_19[3];
};

struct MessageQueueEntry {
    /* 00 */ u8 *mDataPtr;
    /* 04 */ u8 mBytesRemaining;
    /* 05 */ u8 mHandlerIndex;
    /* 06 */ u8 pad_06[2];
};

// Values of MessageQueue.mPopState and of gReceiveStates: the byte read or written next is the handler index, then the
// length, then the data bytes.
#define MESSAGE_BYTE_STATE_HANDLER_INDEX 0
#define MESSAGE_BYTE_STATE_LENGTH 1
#define MESSAGE_BYTE_STATE_DATA 2

class MessageQueue {
public:
    MessageQueue();
    virtual ~MessageQueue();
    u8 PopMessageByte();
    BOOL PushMessage(u32 handlerIndex, u32 bufferSize, u8 *dataPtr);
    void ResetQueue();

    /* 0x04 */ MessageQueueEntry mEntries[4];
    /* 0x24 */ u8 mWriteIndex;
    /* 0x25 */ u8 mReadIndex;
    /* 0x26 */ u8 mPopState;
    /* 0x27 */ u8 pad_27;
};

extern MessageQueue gSendQueue;
