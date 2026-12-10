#pragma once

#include "types.h"

struct OamSourceEntry;
class Heap;
struct ParticipantInfo;

#define CALLBACK_QUEUE_ENTRY_COUNT 4
#define CALLBACK_QUEUE_ENTRY_STATUS_CALLBACK_RAN 2

struct CallbackQueueEntry {
    /* 00 */ u64 mStartTick;
    /* 08 */ void (*mCallback)(s32);
    /* 0c */ s32 mCallbackArgument;
    /* 10 */ s32 mTimeLimit;
// Status: 0 when free, 1 when queued, 2 after its callback has run.
    /* 14 */ s32 mStatus;
};

// CallbackQueue: four entries, filled from mQueueIndex and run from mRunIndex, both wrapping at 4.
struct CallbackQueue {
    /* 00 */ CallbackQueueEntry mEntries[CALLBACK_QUEUE_ENTRY_COUNT];
    /* 60 */ s32 mQueueIndex;
    /* 64 */ s32 mRunIndex;
};

class UnkStruct_02088920 : public CallbackQueue {
public:
    UnkStruct_02088920();
};

struct Unk02010aa8 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ const u16 *mUnk_04;
    /* 08 */ const u16 *mUnk_08;
    /* 0c */ const char *mUnk_0c;
    /* 10 */ const char *mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u8 mUnk_1e[0x1e];
};

extern u8 data_020887fc;
extern u8 data_02088800;
extern u8 data_02088804;
extern u8 data_0208880c;
extern u8 data_02088810;
extern u8 data_02088814;
extern u8 data_02088818;
extern u8 data_0208882c;
extern u8 gRequestedStage;
extern u8 data_02088834;
extern u16 gStatusBits;
extern u16 data_02088840;
extern u16 data_02088844;
extern u8 data_0208884c[];
extern u8 *data_02088854;
extern void (*data_02088868)(u32, u32);
extern u8 data_020887e8;
extern u8 data_020887f0;
extern u8 data_020887f4;
extern u8 gCurrentStage;
extern s8 data_0203bcd4;

void func_02001698(void);
void func_0200163c(void);
void func_020014f0(void);
void NopConnectionStateHandler(void);
BOOL TryStartParentSessionWithInfo(Unk02010aa8 *parentInfo);
BOOL TryCreateMessageThread(void);
BOOL IsTimeLimitExceeded(CallbackQueueEntry *a);
void ClearEntryCallbackAndStatus(CallbackQueue *a, s32 b);
void InitCallbackQueue(CallbackQueue *a);
void SuspendThenUpdateSoundRequest(void);
void func_0201097c(u32 a, u32 b);
BOOL DoesParentGgidMatchAnyInfo(void);
BOOL SetGgidAndTryStartParentSession(u8 selectedCharacter);
BOOL func_02010a3c(void);
BOOL SetGgidAndTryCreateMessageThread(void);
void func_02010a84(void);
Unk02010aa8 *GetParentSessionInfoForRegionCode(void);
u32 GetGgidForRegionCode(void);
void func_020103bc(void (*a)(void), void (*b)(void), void (*c)(u32, u32));

void UpdateSoundRequest(void);
void AdvanceConnection(void);
void WriteOwnRecordAndExchangeBytes(void);
void InitConnectionState(u32 a);

extern char data_0203abb8[28];
extern char data_0203abd4[28];
extern u16 data_0203abf0[16];
extern u16 data_0203ac10[22];
extern u16 data_0203ac3c[22];
extern Unk02010aa8 data_0203ac68;
extern Unk02010aa8 data_0203aca4;
extern OamSourceEntry data_0203abb0;
extern Unk02010aa8 data_0203ace0;
extern u16 data_0203ad1c[40];
extern u16 data_0203ad6c[62];
extern u16 data_0203ade8[66];

extern u8 data_02088808;
extern u8 data_020887ec;
extern u8 data_02088838;
extern u8 data_02088828;
extern u8 data_02088824;
extern u8 data_02088820;
extern u8 data_0208881c;
extern u16 data_02088848;
extern u32 data_02088858;
extern void (*data_02088860)(void);
extern void (*data_02088864)(void);
extern ParticipantInfo *data_02088850;
extern u32 gRandomCallerAddress;
extern void (*data_02088868)(u32 a, u32 b);
extern Heap *data_0208886c;
extern u8 *data_02088870;
