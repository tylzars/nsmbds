#include "main/code_02010094.h"
#include "main/code_020018ec.h"
#include "code_02065c28.h"
#include "main/code_02016e98.h"
#include "main/code_02005230.h"
#include "main/code_0200f3d8.h"
#include "main/code_02010c18.h"
#include "code_02066804.h"
#include "code_0204430c.h"
#include "code_02044cc8.h"
#include "code_020472a8.h"
#include "code_0204baf0.h"
#include "code_02066e98.h"
#include "code_01ffa9a0.h"

extern "C" char data_0203abd4[28] = "/ipl/d_2d_new_mario_ncg.bin";
extern "C" char data_0203abb8[28] = "/ipl/d_2d_new_mario_ncl.bin";
extern "C" u16 data_0203abf0[16] = L"New\x30b9\x30fc\x30d1\x30fc\x30de\x30ea\x30aa\x30d6\x30e9\x30b6\x30fc\x30ba";
extern "C" u16 data_0203ac10[22] = L"New Super Mario Bros.";
extern "C" u16 data_0203ac3c[22] = L"New SUPER MARIO BROS.";
extern "C" Unk02010aa8 data_0203ac68 = {
    0, data_0203ac3c, data_0203ad6c, data_0203abd4, data_0203abb8, 0x800055, 2, 0, 0, {0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
                                                                                       0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
                                                                                       0, 0, 0, 0, 0, 0, 0, 0, 0, 0}};
extern "C" Unk02010aa8 data_0203aca4 = {
    0, data_0203abf0, data_0203ad1c, data_0203abd4, data_0203abb8, 0x42, 2, 0, 0, {0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
                                                                                   0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
                                                                                   0, 0, 0, 0, 0, 0, 0, 0, 0, 0}};
extern "C" Unk02010aa8 data_0203ace0 = {
    0, data_0203ac10, data_0203ade8, data_0203abd4, data_0203abb8, 0x400150, 2, 0, 0, {0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
                                                                                       0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
                                                                                       0, 0, 0, 0, 0, 0, 0, 0, 0, 0}};
extern "C" u16 data_0203ad1c[40] = L"\x3064\x304e\x3064\x304e\x3068\x3000\x3042\x3089\x308f\x308c\x308b\x3000\x30b9"
                                   L"\x30bf\x30fc\x30b3\x30a4\x30f3\n\x3042\x3064\x3081\x3066\x3000\x3046\x3070\x3063"
                                   L"\x3066\x3000\x3057\x3087\x3046\x308a\x3092\x3081\x3056\x305b\xff01\xff01";
extern "C" u16 data_0203ad6c[62] = L"\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7"
                                   L"\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7\n\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7"
                                   L"\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7\xd7"
                                   L"\xd7";
extern "C" u16 data_0203ade8[66] = L"Grab and steal as many Big Stars as you\ncan from your bro to win!";
extern "C" OamSourceEntry data_0203abb0 = {0x40000000, 0xffff0000};

u8 data_02088838;
u8 data_02088818;
u8 gRequestedStage;
u8 data_020887e8;
u8 data_02088810;
u8 data_02088824;
u8 data_02088800;
u8 data_02088828;
u8 data_0208882c;
u8 data_02088804;
u8 data_020887ec;
u8 data_0208880c;
u8 data_02088834;
u8 data_020887f0;
u8 data_0208881c;
u8 data_020887fc;
u8 gCurrentStage;
u8 data_02088820;
u8 data_020887f4;
u8 data_02088808;
u8 data_02088814;
u16 gStatusBits;
u16 data_02088840;
u16 data_02088844;
u16 data_02088848;
void (*data_02088864)(void);
Heap *data_0208886c;
u8 *data_02088870;
u8 data_0208884c[4];
ParticipantInfo *data_02088850;
u32 data_02088858;
u8 *data_02088854;
u32 gRandomCallerAddress;
void (*data_02088860)(void);
void (*data_02088868)(u32 a, u32 b);

class MutexHolder {
public:
    OSMutex mMutex;
    MutexHolder();
    ~MutexHolder();
};

inline MutexHolder::MutexHolder() {
    OS_InitMutex(&mMutex);
}

inline UnkStruct_02088920::UnkStruct_02088920() {
    InitCallbackQueue(this);
}

static inline BOOL func_02010784_inline(CallbackQueueEntry *e) {
    BOOL r = FALSE;
    if (e->mCallback == NULL && e->mStatus == 0) {
        r = TRUE;
    }
    return r;
}

static inline Unk02044444 func_02010094_inline(void) {
    Unk02044444 t;
    ComputeTouch(&t);
    return t;
}

static inline BOOL func_02010a14_inline(s32 v) {
    return v == 2;
}

void ValueExchange::SetupBuffersAndHandler(u8 bufferSize, void (*receiveFunc)(s32, ValueExchangeScreen *),
                                           void *userData) {
    s32 i;

    if (mIsRegistered != 0) {
        return;
    }
    for (i = 0; i < 4; i++) {
        mParticipantBuffers[i] = (u8 *) func_0204c0c4(bufferSize);
    }
    mHandlerIndex =
        RegisterExchangeHandler(mParticipantBuffers, bufferSize, (void (*)(u32, u32)) receiveFunc, (u32) userData);
    mMessageSize = bufferSize;
    mIsRegistered = 1;
}

BOOL ValueExchange::TrySendValue(s32 *valuePtr) {
    u8 g;
    BOOL y;
    if (mIsRegistered == 0) {
        return FALSE;
    }
    y = (g = data_020887fc) != 0 && g != 9 && g != 8;
    if (y) {
        return TrySendExchangeMessage(mHandlerIndex, mMessageSize, (u8 *) valuePtr);
    }
    return FALSE;
}

u32 GetGgidForRegionCode(void) {
    switch (data_0203bcd4) {
        case 0x4a:
            return 0x42;
        case 0x45:
            return 0x800055;
        case 0x55:
            break;
    }
    return 0x400150;
}

Unk02010aa8 *GetParentSessionInfoForRegionCode(void) {
    switch (data_0203bcd4) {
        case 0x4a:
            return &data_0203aca4;
        case 0x45:
            return &data_0203ac68;
        case 0x55:
            break;
    }
    return &data_0203ace0;
}

void func_02010a84(void) {
    func_020103bc(SuspendThenUpdateSoundRequest, RunMessageScreenWithLcdAndSound, func_0201097c);
}

BOOL SetGgidAndTryCreateMessageThread(void) {
    data_02088858 = GetGgidForRegionCode();
    return TryCreateMessageThread();
}

BOOL func_02010a3c(void) {
    data_02088858 = GetGgidForRegionCode();
    return func_0200f6b0();
}

BOOL SetGgidAndTryStartParentSession(u8 selectedCharacter) {
    data_02088858 = GetGgidForRegionCode();
    Unk02010aa8 *parentInfo = GetParentSessionInfoForRegionCode();
    parentInfo->mUnk_1d = selectedCharacter;
    return TryStartParentSessionWithInfo(parentInfo);
}

BOOL DoesParentGgidMatchAnyInfo(void) {
    u32 r = ComputeParentGgid();

    if (r == 0x42 || r == 0x400150 || r == 0x800055) {
        return TRUE;
    }
    return FALSE;
}

void func_0201097c(u32 a, u32 b) {
    data_0203abb0.mUnk_04h = a | (b << 12);
    AddSubOamEntriesWithScale(&data_0203abb0, 2, 0xae, 0x10, 0, 0, NULL, 0, NULL, 0);
}

void SuspendThenUpdateSoundRequest(void) {
    SuspendUntilNextIrq();
    UpdateSoundRequest();
}

MutexHolder::~MutexHolder() {}

void InitCallbackQueue(CallbackQueue *a) {
    s32 i;

    for (i = 0; i < CALLBACK_QUEUE_ENTRY_COUNT; i++) {
        a->mEntries[i].mCallback = NULL;
        a->mEntries[i].mStatus = 0;
    }
    a->mQueueIndex = 0;
    a->mRunIndex = 0;
}

s32 QueueCallback(CallbackQueue *a, void (*b)(s32), s32 c, s32 d) {
    CallbackQueueEntry *entry = &a->mEntries[a->mQueueIndex];
    s32 entryIndex = -1;
    u32 v1 = func_02010784_inline(entry);
    if (v1) {
        entry->mCallback = b;
        entry->mCallbackArgument = c;
        entry->mTimeLimit = d;
        entry->mStartTick = 0;
        entry->mStatus = 1;
        entryIndex = a->mQueueIndex;
        a->mQueueIndex = entryIndex + 1;
        if (a->mQueueIndex >= CALLBACK_QUEUE_ENTRY_COUNT) {
            a->mQueueIndex = 0;
        }
    }
    return entryIndex;
}

void RunQueuedCallback(CallbackQueue *a) {
    CallbackQueueEntry *entry = &a->mEntries[a->mRunIndex];
    void (*f)(s32);

    if (entry->mStatus == 1) {
        f = entry->mCallback;
    } else {
        f = NULL;
    }
    if (f == NULL) {
        return;
    }
    entry->mStartTick = OS_GetTick();
    f(a->mEntries[a->mRunIndex].mCallbackArgument);
    a->mEntries[a->mRunIndex].mStatus = CALLBACK_QUEUE_ENTRY_STATUS_CALLBACK_RAN;
    a->mRunIndex = a->mRunIndex + 1;
    if (a->mRunIndex >= CALLBACK_QUEUE_ENTRY_COUNT) {
        a->mRunIndex = 0;
    }
}

void ClearEntryCallbackAndStatus(CallbackQueue *a, s32 b) {
    a->mEntries[b].mCallback = NULL;
    a->mEntries[b].mStatus = 0;
}

// TRUE for an empty entry or a status 2 entry (cleared here); otherwise FALSE, after setting bit 0x8000 of gStatusBits
// when the entry's time limit is exceeded.
BOOL IsCallbackEntryDone(CallbackQueue *queue, s32 entryIndex) {
    CallbackQueueEntry *e = &queue->mEntries[entryIndex];
    if (func_02010784_inline(&queue->mEntries[entryIndex])) {
        return TRUE;
    }
    if (func_02010a14_inline(queue->mEntries[entryIndex].mStatus)) {
        ClearEntryCallbackAndStatus(queue, entryIndex);
        return TRUE;
    }
    if (IsTimeLimitExceeded(&queue->mEntries[entryIndex]) != 0) {
        gStatusBits |= 0x8000;
    }
    return FALSE;
}

// Runs the entry test on all four entries, without stopping at the first miss.
BOOL IsEveryCallbackEntryDone(CallbackQueue *queue) {
    s32 r = 1;
    s32 i;

    for (i = 0; i < CALLBACK_QUEUE_ENTRY_COUNT; i++) {
        if (IsCallbackEntryDone(queue, i) == 0) {
            r = 0;
        }
    }
    return r;
}

BOOL IsTimeLimitExceeded(CallbackQueueEntry *a) {
    u64 d;

    if (a->mStartTick != 0) {
        d = OS_GetTick() - a->mStartTick;
        if ((d << 6) / 0x1ff6210 > a->mTimeLimit) {
            return TRUE;
        }
    }
    return FALSE;
}

void InitConnectionState(u32 a) {
    Unk02044444 u;
    OwnerInfo o;
    func_0204776c(0x1ff621);
    InitByteExchange();
    gStatusBits = 0;
    data_02088840 = 0;
    data_0208882c = 4;
    data_02088844 = 0;
    data_02088848 = 0;
    data_020887fc = 0;
    data_02088814 = 0;
    data_02088800 = 0;
    data_0208881c = a - 1;
    data_02088804 = 1;
    data_0208880c = 0;
    data_020887f0 = 0;
    if (ConnectionMB_IsMultiBootChild() != 0) {
        data_02088810 = 1;
        MI_CpuCopy8(func_02046860(), data_0208884c, 2);
        data_020887e8 = data_0208884c[0];
    } else {
        data_02088810 = 0;
        MI_CpuFill8(data_0208884c, 0, 2);
        OS_GetOwnerInfo(&o);
        data_020887e8 = o.mLanguage;
    }
    data_020887f4 = 0;
    gCurrentStage = 0;
    gRequestedStage = 0;
    data_02088838 = 0;
    data_02088828 = 0;
    data_02088820 = 1;
    data_02088834 = 0;
    data_02088824 = 0;
    data_02088850 = (ParticipantInfo *) func_02044a8c(data_0208882c * 30, 32);
    MI_CpuFill8(data_02088850, 0, data_0208882c * 30);
    data_02088854 = (u8 *) func_02044a8c(data_0208882c, 4);
    MI_CpuFill8(data_02088854, 0, data_0208882c);
    MI_CpuFill8(&gOwnParticipantRecord, 0, sizeof(SharedRecord));
    gOwnParticipantRecord.mPayloadCode = 0;
    gOwnParticipantRecord.mDownBits = GetInputDown();
    u = func_02010094_inline();
    gOwnParticipantRecord.mTouchDown = u.mUnk_04;
    data_02088818 |= 2;
    gOwnParticipantRecord.mTouchX = u.mUnk_00;
    gOwnParticipantRecord.mTouchY = u.mUnk_02;
}

void func_020103bc(void (*a)(void), void (*b)(void), void (*c)(u32, u32)) {
    u16 g = data_020887fc;
    BOOL y = 0;
    BOOL x = (u16) g != 0 && g != 9;
    if (x && (u16) g != 8) {
        y = 1;
    }
    if (y) {
        return;
    }
    data_02088860 = a;
    data_02088864 = b;
    data_02088868 = c;
    data_02088818 |= 4;
}

void WriteOwnRecordAndExchangeBytes(void) {
    if ((data_02088818 & 2) == 0) {
        return;
    }
    data_02088840++;
    WriteExchangeBytes();
    gOwnParticipantRecord.mUnk_00 = data_02088840;
    switch (data_020887fc) {
        case 3:
        case 4:
            WriteParticipantInfo(&gOwnParticipantRecord.mPayload.mInfo);
            OS_GetMacAddress(gOwnParticipantRecord.mPayload.mInfo.mMacAddress);
            gOwnParticipantRecord.mPayload.mInfo.mIsMultiBootChild = ConnectionMB_IsMultiBootChild();
            break;
    }
    gOwnParticipantRecord.mPayloadCode = 0;
}

void AdvanceConnection(void) {
    u8 r;
    u32 v;
    Unk02044444 u;

    gOwnParticipantRecord.mDownBits = GetInputDown();
    u = func_02010094_inline();
    gOwnParticipantRecord.mTouchDown = u.mUnk_04;
    gOwnParticipantRecord.mTouchX = u.mUnk_00;
    gOwnParticipantRecord.mTouchY = u.mUnk_02;
    switch (data_020887fc) {
        case 0:
            break;
        case 1:
            func_02001698();
            break;
        case 2:
            func_0200163c();
            break;
        case 3:
            func_020014f0();
            break;
        case 4:
            func_0200fee4();
            break;
        case 5:
            ExchangeAndReadParticipantRecords(2);
            func_0200f7f8();
            if (func_02010a14_inline(data_02088800)) {
                func_0200f144();
            }
            break;
        case 6:
            if (gRequestedStage == 1) {
                r = 0x13;
            } else if (gRequestedStage == 2) {
                r = 0x23;
            } else {
                r = 3;
            }
            v = ExchangeAndReadParticipantRecords(r);
            func_0200f7f8();
            if (v & 2) {
                SetStageAndStartConnectionState(1);
            } else if (v & 4) {
                SetStageAndStartConnectionState(2);
            }
            break;
        case 7:
            func_0200fdf0();
            break;
        case 8:
            NopConnectionStateHandler();
            break;
    }
    ReadExchangeBytes();
    switch (data_020887fc) {
        case 0:
        case 8:
        case 9:
            return;
    }
    if (data_02088800 >= 1) {
        u8 *p = data_02088854;
        if ((*p & 1) == 0) {
            gStatusBits |= 0x10;
        } else if ((p[data_020887f0] & 1) == 0) {
            gStatusBits |= 0x20;
        }
        if (func_02046bb4() != 0) {
            if (gCurrentStage != 0) {
                gStatusBits |= 0x2000;
            }
        }
    }
    if ((gStatusBits & ~4) == 0) {
        return;
    }
    if (data_020887fc == 1) {
        AdvanceMultiBootParentSession(6);
    } else if (IsFakeScanActive() != 0) {
        TryEndFakeScanAndFreeBuffer();
    } else {
        TryShutDownWireless();
    }
    DeleteMessageThread();
    data_020887fc = 9;
    if (data_02088864 != NULL) {
        data_02088864();
    }
}

s32 data_02088874;
OSMessage data_02088884[5];
MutexHolder gMutexHolder;
OSMessageQueue data_020888b0;
SharedRecord gOwnParticipantRecord __attribute__((aligned(32)));
UnkStruct_02088920 gCallbackQueue;
OSThread data_02088988;
