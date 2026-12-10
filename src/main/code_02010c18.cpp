#include "main/code_02011938.h"
#include "main/code_02010c18.h"
#include "main/code_020018ec.h"
#include "main/unk_types.h"
#include "autoload_3/data_02088adc.h"
#include "autoload_3/data_02088b4c.h"
#include "main/code_02025a44.h"
#include "main/code_02010094.h"
#include "autoload_3/data_02088a48.h"
#include "autoload_2/code_02043fe0.h"
#include "main/code_0200e73c.h"
#include "main/code_02012638.h"
#include "main/code_02025f18.h"
#include "code_0204baf0.h"
#include "code_0204e924.h"
#include "main/code_02006b64.h"

extern "C" u16 gExchangeHandlerMask = 1;

static inline BOOL func_02011058_inline2() {
    return gConnectionState != 0 && gConnectionState != 9;
}

static inline BOOL func_02011058_inline() {
    return func_02011058_inline2() && gConnectionState != 8;
}

void ResetHeapAndLoadFixedSeqs(void) {
    func_0204ef04();
    gIsPlayerHeapCreated = 0;
    if (data_02085a90 != -2) {
        func_0204f194(5);
        func_0204f194(2);
        func_0204f194(3);
        func_0204f194(29);
    }
    ResetSoundState();
}

MessageQueue::MessageQueue() {
    ResetQueue();
}

MessageQueue::~MessageQueue() {}

void MessageQueue::ResetQueue() {
    s32 i;

    for (i = 0; i < 4; i++) {
        mUnk_04[i].mUnk_05 = 0;
    }
    mUnk_24 = 0;
    mUnk_25 = 0;
    mUnk_26 = 0;
}

BOOL MessageQueue::PushMessage(u32 a, u32 b, u8 *c) {
    Unk02088ab4A *e;
    Unk02088ab4A *g;
    BOOL f;
    u8 i;

    i = mUnk_24;
    f = mUnk_04[i].mUnk_05 == 0;
    if (f) {
        g = mUnk_04;
        g[i].mUnk_00 = c;
        e = &g[i];
        e->mUnk_04 = b;
        e->mUnk_05 = a;
        mUnk_24++;
        if (mUnk_24 >= 4) {
            mUnk_24 = 0;
        }
        return 1;
    }
    return 0;
}

u8 MessageQueue::PopMessageByte() {
    u8 r;
    u8 f;
    u8 s;
    u8 i;
    Unk02088ab4A *e;
    f = 0;
    r = 0;
    s = mUnk_26;
    switch (s) {
        case 0:
            i = mUnk_25;
            i = (u8) i;
            f = mUnk_04[i].mUnk_05 == 0;
            if (!f) {
                i = mUnk_25;
                r = mUnk_04[i].mUnk_05;
                mUnk_26++;
            }
            break;

        case 1:
            r = mUnk_04[mUnk_25].mUnk_04;
            mUnk_26 = s + 1;
            break;

        case 2:
            e = &mUnk_04[mUnk_25];
            r = *e->mUnk_00;
            e->mUnk_04--;
            if (e->mUnk_04 == 0) {
                e->mUnk_05 = 0;
                mUnk_25++;
                if (mUnk_25 >= 4) {
                    mUnk_25 = 0;
                }
                mUnk_26 = 0;
            } else {
                e->mUnk_00++;
            }
            break;
    }

    return r;
}

void InitByteExchange(void) {
    s32 i;
    s32 j;
    s32 k;

    for (i = 0; i < 32; i++) {
        gSendBytes[i] = 0;
    }
    for (j = 0; j < 4; j++) {
        gParticipantMasks[j] = 0;
    }
    gExchangeHandlerMask = 1;
    for (k = 0; k < 4; k++) {
        gExchangeHandlers[k].mReceiveFunc = 0;
        gExchangeHandlers[k].mUserData = 0;
        for (i = 0; i < 4; i++) {
            gExchangeHandlers[k].mBuffers[i] = 0;
        }
    }
    gRandomSeedSyncState = 0;
    gOwnSyncFlags = 0;
    SetRandomSeed(&gByteExchangeRandomState, ComputeLowEntropySeed());
}

void ResetByteExchange(void) {
    s32 i;
    s32 j;

    gSendQueue.ResetQueue();
    for (i = 0; i < 32; i++) {
        gSendBytes[i] = 0;
    }
    for (j = 0; j < 4; j++) {
        gReceiveLengths[j] = 0;
        gReceivedByteCounts[j] = 0;
        gReceiveHandlerIndices[j] = 0;
        gReceiveStates[j] = 0;
    }
    gOwnSyncFlags = 0;
    gRandomSeedSyncState = 0;
}

void WriteExchangeBytes(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        if (gReservedMask & (1 << i)) {
            SetOwnPayloadByte(i, gSendBytes[i]);
        } else {
            SetOwnPayloadByte(i, gSendQueue.PopMessageByte());
        }
    }
    SetOwnPayloadByte(32, gReservedMask & 0xff);
    SetOwnPayloadByte(33, (gReservedMask >> 8) & 0xff);
    SetOwnPayloadByte(34, (gReservedMask >> 16) & 0xff);
    SetOwnPayloadByte(35, (gReservedMask >> 24) & 0xff);
    SetOwnPayloadByte(41, gOwnSyncFlags);
}

void ReadExchangeBytes(void) {
    s32 i;
    u32 mask;
    s32 j;
    u32 a;
    u32 b;
    u32 c;
    u32 d;

    for (i = 0; i < 4; i++) {
        a = GetParticipantPayloadByte(i, 32);
        b = GetParticipantPayloadByte(i, 33);
        c = GetParticipantPayloadByte(i, 35);
        d = GetParticipantPayloadByte(i, 34);
        mask = a | ((c << 24) | (d << 16) | (b << 8));
        gParticipantMasks[i] = mask;
        for (j = 0; j < 32; j++) {
            if (!(mask & (1 << j))) {
                ReceiveMessageByte(i, GetParticipantPayloadByte(i, j));
            }
        }
    }
}

void ReceiveMessageByte(u32 participant, u32 value) {
    u8 *stateByte;
    u8 *buffer;
    u32 handlerIndex;
    void (*callback)(u32 participant, u32 value);
    stateByte = &gReceiveStates[participant];
    switch (*stateByte) {
        case 0:
            if (value == 0) {
                return;
            }
            if (value >= 4) {
                return;
            }
            if (!(gExchangeHandlerMask & 1 << value)) {
                return;
            }
            gReceiveHandlerIndices[participant] = value;
            (*stateByte)++;
            break;

        case 1:
            gReceiveLengths[participant] = value;
            gReceivedByteCounts[participant] = 0;
            (*stateByte)++;
            break;

        case 2:
            buffer = gExchangeHandlers[gReceiveHandlerIndices[participant]].mBuffers[participant];
            if (buffer != 0) {
                buffer[gReceivedByteCounts[participant]] = value;
            }
            gReceivedByteCounts[participant]++;
            if (gReceivedByteCounts[participant] >= gReceiveLengths[participant]) {
                handlerIndex = gReceiveHandlerIndices[participant];
                callback = gExchangeHandlers[handlerIndex].mReceiveFunc;
                if (callback != 0) {
                    callback(participant, gExchangeHandlers[handlerIndex].mUserData);
                }
                *stateByte = 0;
            }
            break;
    }
}

void SetOwnSyncBit(u32 bit) {
    gOwnSyncFlags = gOwnSyncFlags | (1 << bit);
}

void ClearOwnSyncBit(u32 bit) {
    gOwnSyncFlags = gOwnSyncFlags & ~(1 << bit);
}

BOOL DoesEveryParticipantHaveSyncBit(u32 bit) {
    return DoesEveryParticipantHavePayloadBits(41, (u8) (1 << bit));
}

BOOL DoesEveryParticipantHavePayloadBits(u32 byteIndex, u32 mask) {
    s32 participant;
    u8 g;
    u32 f;
    u32 isConnected;
    u32 isModeTwo;

    isConnected = func_02011058_inline();
    if (isConnected) {
        isModeTwo = gConnectionLevel == 2 ? 1 : 0;
        if (!isModeTwo) {
            return 0;
        }
        for (participant = 0; participant < 4; participant++) {
            if (gParticipantFlags[(u8) participant] & 2) {
                if (!(mask & GetParticipantPayloadByte(participant, byteIndex))) {
                    return 0;
                }
            }
        }
    } else {
        if (!(mask & GetParticipantPayloadByte(gOwnParticipantIndex, byteIndex))) {
            return 0;
        }
    }
    return 1;
}

BOOL AdvanceRandomSeedSync(void) {
    u32 seedWord;
    u32 receivedSeed;
    u32 isDone;
    u32 f;
    u32 isConnected;
    u32 isModeTwo;
    u8 g;
    u32 firstByte;
    u32 secondByte;
    u32 thirdByte;
    u32 fourthByte;

    isConnected = func_02011058_inline();
    if (!isConnected) {
        gRandomSeedSyncState = 0;
        return 1;
    }
    switch (gRandomSeedSyncState) {
        case 0:
            gRandomSeedSyncState = 1;
        case 1:
            isModeTwo = gConnectionLevel == 2 ? 1 : 0;
            if (!isModeTwo) {
                return 0;
            }
            if (GetParticipantPayloadByte(0, 40) == 0) {
                if (IsMultiBootParentActive()) {
                    gRandomAdvanceCount++;
                    seedWord = AdvanceRandomState(&gByteExchangeRandomState.mStateWord);
                    SetOwnPayloadByte(36, seedWord & 0xff);
                    SetOwnPayloadByte(37, (seedWord >> 8) & 0xff);
                    SetOwnPayloadByte(38, (seedWord >> 16) & 0xff);
                    SetOwnPayloadByte(39, (seedWord >> 24) & 0xff);
                }
                SetOwnPayloadByte(40, 1);
                gRandomSeedSyncState = 2;
            }
            break;
        case 2:
            if (DoesEveryParticipantHavePayloadBits(40, 255)) {
                firstByte = GetParticipantPayloadByte(0, 36);
                secondByte = GetParticipantPayloadByte(0, 37);
                fourthByte = GetParticipantPayloadByte(0, 39);
                thirdByte = GetParticipantPayloadByte(0, 38);
                receivedSeed = firstByte | ((fourthByte << 24) | (thirdByte << 16) | (secondByte << 8));
                SetRandomSeed(&gByteExchangeRandomState, receivedSeed);
                gRandomAdvanceCount = 0;
                SetOwnPayloadByte(40, 0);
                gRandomSeedSyncState = 0;
            }
            break;
    }
    isDone = gRandomSeedSyncState == 0 ? 1 : 0;
    return isDone;
}

s32 ReserveBytes(u32 mask) {
    s32 i;
    u32 shifted;

    for (i = 0; i < 32; i++) {
        shifted = mask << i;
        if (!(gReservedMask & shifted)) {
            gReservedMask |= shifted;
            return i;
        }
    }
    return -1;
}

void ClearReservedBytes(u32 index, u32 mask) {
    gReservedMask &= ~(mask << index);
    gSendBytes[index] = 0;
}

void SetByte(u32 index, u32 value) {
    gSendBytes[index] = value;
}

void SetFourBytes(u32 index, u32 value) {
    gSendBytes[index] = value;
    gSendBytes[index + 1] = value >> 8;
    gSendBytes[index + 2] = value >> 16;
    gSendBytes[index + 3] = value >> 24;
}

u32 GetParticipantByte(u32 participant, u32 byteIndex) {
    if (!((1 << byteIndex) & gParticipantMasks[participant])) {
        return 0;
    }
    return GetParticipantPayloadByte(participant, byteIndex);
}

u32 GetParticipantFourBytes(u32 participant, u32 byteIndex) {
    u32 value;

    if (!((15 << byteIndex) & gParticipantMasks[participant])) {
        return 0;
    }
    value = GetParticipantPayloadByte(participant, byteIndex);
    value |= GetParticipantPayloadByte(participant, byteIndex + 1) << 8;
    value |= GetParticipantPayloadByte(participant, byteIndex + 2) << 16;
    value |= GetParticipantPayloadByte(participant, byteIndex + 3) << 24;
    return value;
}

s32 RegisterExchangeHandler(u8 **buffers, u8 bufferSize, void (*receiveFunc)(u32, u32), u32 userData) {
    s32 i;
    s32 j;

    for (i = 1; i < 4; i++) {
        if (gExchangeHandlerMask & (1 << i)) {
            continue;
        }
        gExchangeHandlerMask |= 1 << i;
        for (j = 0; j < 4; j++) {
            gExchangeHandlers[i].mBuffers[j] = buffers[j];
        }
        gExchangeHandlers[i].mReceiveFunc = receiveFunc;
        gExchangeHandlers[i].mUserData = userData;
        gExchangeHandlers[i].mUnk_18 = bufferSize;
        return i;
    }
    return -1;
}

void ClearExchangeHandlerSlot(u32 handlerIndex) {
    gExchangeHandlerMask = gExchangeHandlerMask & ~(1 << handlerIndex);
}

BOOL TrySendExchangeMessage(u32 handlerIndex, u32 bufferSize, u8 *c) {
    if (!(gExchangeHandlerMask & (1 << handlerIndex))) {
        return FALSE;
    }
    return gSendQueue.PushMessage(handlerIndex, bufferSize, c);
}

ReservedByte::ReservedByte() {
    mUnk_04 = ReserveBytes(1);
    SetByte(mUnk_04, 0);
}

ReservedByte::~ReservedByte() {
    ClearReservedBytes(mUnk_04, 1);
}

ReservedFourBytes::ReservedFourBytes() {
    mReservedByteIndex = ReserveBytes(15);
    SetFourBytes(mReservedByteIndex, 0);
}

ReservedFourBytes::~ReservedFourBytes() {
    ClearReservedBytes(mReservedByteIndex, 15);
}

ValueExchange::ValueExchange() {
    mIsRegistered = 0;
}

ValueExchange::~ValueExchange() {
    s32 i;

    if (mIsRegistered != 0) {
        for (i = 0; i < 4; i++) {
            ClearExchangeHandlerSlot(mHandlerIndex);
            func_0204c0ac(mParticipantBuffers[i]);
        }
    }
}

inline RandomState::RandomState() {
    SetRandomSeed(this, 1);
}

u32 gParticipantMasks[4];
RandomState gByteExchangeRandomState;
MessageQueue gSendQueue;
u8 gReceiveHandlerIndices[4];
Unk02088adc gExchangeHandlers[4];
u8 gOwnSyncFlags;
u8 gRandomSeedSyncState;
u8 gReceiveLengths[4];
u8 gReceiveStates[4];
u32 gReservedMask;
u8 gRandomAdvanceCount;
u8 gSendBytes[32];
u8 gReceivedByteCounts[4];
