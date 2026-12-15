#pragma once

#include "types.h"
#include "code_02064dd8.h"
#include "code_020657f0.h"
#include "code_02046080.h"
#include "code_02046644.h"
#include "code_020442dc.h"

class RandomState;

struct OSThread;
struct OSMutex;
struct ParticipantRecord;
struct ParentEntry;

struct CallbackQueue;
class MutexHolder;
class InitializedCallbackQueue;
struct SharedRecordView;

struct NickName {
    /* 00 */ u16 mGlyphCodes[10];
};

// ParticipantInfo: nickname, address and flags of one participant; the table holds one 30-byte entry each.
struct ParticipantInfo {
    void RenderTextToObjVram(s32 destination, s32 slot, s32 alignment, u8 maskSelect);
    void RenderTextToTiles(u8 *tiles, s32 widthTiles, u32 alignment, u32 maskSelect);
    /* 00 */ u8 mFavoriteColorAndParticipantIndex;
    /* 01 */ u8 mNickNameLength;
    /* 02 */ NickName mNickName;
    /* 16 */ u8 mMacAddress[6];
    /* 1c */ u8 mIsMultiBootChild;
    /* 1d */ u8 mIsFilled;
};

#define SHARED_RECORD_PAYLOAD_CODE_PARTICIPANT_INFO 1
#define SHARED_RECORD_PAYLOAD_CODE_EXCHANGE_UNTIL_LEVEL 2
#define SHARED_RECORD_PAYLOAD_CODE_EXCHANGE_BY_STAGE_NO_REQUEST 3
#define SHARED_RECORD_PAYLOAD_CODE_REQUEST_FIRST_STAGE 0x13
#define SHARED_RECORD_PAYLOAD_CODE_REQUEST_SECOND_STAGE 0x23
#define SHARED_RECORD_PAYLOAD_CODE_REQUEST_OTHER_STAGE 0x33

// SharedRecord: 62 bytes sent and received per participant; from offset 8 a ParticipantInfo or exchange bytes.
struct SharedRecord {
    /* 00 */ u16 mRandomSeed;
    /* 02 */ u16 mDownBits;
    /* 04 */ u8 mPayloadCode;
    /* 05 */ u8 mTouchDown;
    /* 06 */ u8 mTouchX;
    /* 07 */ u8 mTouchY;
    /* 08 */ union {
        ParticipantInfo mInfo;
        u8 mBytes[0x36];
    } mPayload;
};

// TouchData: the touch x, y and down value of one record, handed to the touch records by value.
struct TouchData {
    /* 00 */ u16 mX;
    /* 02 */ u16 mY;
    /* 04 */ u16 mDown;
    /* 06 */ u16 mUnreadMissingRecordCode;
};

extern RandomState gByteExchangeRandomState;
extern OSMessage gMessageThreadQueueBuffer[];
extern MutexHolder gMutexHolder;
extern OSMessageQueue gMessageThreadQueue;
extern SharedRecord gOwnParticipantRecord;
extern InitializedCallbackQueue gCallbackQueue;
extern OSThread gMessageThread;
extern u8 gParentId[6];
extern void *gLinkLevelTiles[4][2];
extern u16 gConnectionObjPalette[16];

BOOL DoesEveryParticipantHaveSyncBit(u32 bit);
void ClearOwnSyncBit(u32 bit);
void SetOwnSyncBit(u32 bit);
s32 IsCallbackEntryDone(CallbackQueue *queue, s32 entryIndex);
s32 IsEveryCallbackEntryDone(CallbackQueue *queue);
s32 QueueCallback(CallbackQueue *callbackQueue, void (*callback)(s32), s32 callbackArgument, s32 timeLimit);
void RunQueuedCallback(CallbackQueue *callbackQueue);
void StartConnectionState(u8 connectionState);

void ResetConnectionStateAndParentId(void);
void *FindParentEntry(u8 parentIndex);
u32 TryEntryToParent(u32 parentIndex);
void SetOwnIndexLevelAndStartState5(void);
void ClearOwnPayloadAndStartState6(void);
void RunMessageThread(u32 entryArgument);
void CreateMessageThread(void);
void DeleteMessageThread(void);
s32 RunOrQueueCallbackWithStage(void (*callbackFunction)(s32), s32 callbackArgument, s32 timeLimit, u32 stage);
BOOL IsQueuedCallbackDone(s32 entryIndex);
void RequestStageUnlessInStage2(u32 stage);
void ResetStagesIfChildAndThreadFlagOff(void);
void RequestSecondStageFromFirst(void);
void RequestStage(u32 stage);
void SetStageAndStartConnectionState(u32 stage);
void ResetStages(void);
BOOL IsAnyParticipantMultiBootChild(void);
u32 ComputeParentGgid(void);
SharedRecord *FindParticipantRecordOrOwn(u32 participantIndex);
u32 GetParticipantPayloadCode(u32 participantIndex);
u32 GetParticipantRandomSeed(u32 participantIndex);
void SetOwnPayloadByte(u32 byteIndex, u32 value);
u32 GetParticipantPayloadByte(u32 participantIndex, u32 byteIndex);
void UploadObjTilePair(void *vramBase, const void *firstTile, const void *secondTile, u32 tileIndex, u8 isSubDisplay);
void UploadObjPltt(u32 a, u32 paletteIndex, u32 isSubDisplay);
void DrawLinkLevelTiles(u32 tileIndex, u32 paletteIndex, u8 isSubDisplay);
u32 GetParticipantDownBits(u32 participantIndex);
TouchData GetParticipantTouch(u32 participantIndex);
void SetOwnSyncBitWrapper(u32 bit);
void ClearOwnSyncBitWrapper(u32 bit);
s32 DoesAllHaveSyncBitWrapper(u32 bit);
void ClearOwnPayloadByte42(void);
void InitByteExchangeRandomState(void);
BOOL AdvanceRandomSeedSyncWrapper(void);

struct OSMutex;
struct ParticipantRecord;

// The received record of a participant: its payload code and the participant info that code 1 carries.
struct SharedRecordView {
    /* 00 */ u8 pad_00[4];
    /* 04 */ u8 mPayloadCode;
    /* 05 */ u8 pad_05[3];
    /* 08 */ u8 mFavoriteColorAndParticipantIndex;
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
