#pragma once

#include "types.h"

struct ExchangeHandler {
    /* 00 */ void (*mReceiveFunc)(u32 a, u32 b);
    /* 04 */ u32 mUserData;
    /* 08 */ u8 *mBuffers[4];
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[3];
};

struct MessageQueueEntry {
    /* 00 */ u8 *mDataPtr;
    /* 04 */ u8 mBytesRemaining;
    /* 05 */ u8 mHandlerIndex;
    /* 06 */ u8 pad_06[2];
};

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
