#pragma once

#include "types.h"

struct ParentEntry;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct ParticipantRecord {
    /* 00 */ u8 mUnk_00[0x3e];
} ParticipantRecord;

extern u16 gFakeScanState;

u32 TryStartFakeScan(u32 a);
u32 GetFakeChildState(void);
void SetFakeChildState(u32 state);
u32 GetFakeScanState(void);
void SetFakeScanState(u16 state);
u8 *FindChildMacAddressUnlessStage0Or1(u32 a);
void *GetBootDataPointerIfMultiBootChild(void);
u8 *FindChildRecordUnlessStage0Or1(u32 a);
u32 AdvanceMultiBootParentSession(u32 a);
u32 TryStartMultiBootParentSession(u32 a, u32 b);
u32 TryClearEntryFlag(void);
u32 IsWirelessState8To10(void);
u32 GetLinkLevel(void);
u32 GetParticipantCount(void);
u32 IsParticipantPresent(u32 a);
u32 IsMultiBootParentInactive(void);
u32 IsMultiBootParentActive(void);
u32 ConnectionMB_IsMultiBootChild(void);
u32 TryShutDownWireless(void);
ParticipantRecord *FindParticipantRecord(u32 a);
u32 TryShareParticipantRecords(void *a);
u32 func_02046f9c(void);
u32 TryConnectToParentEntryOrShutDown(u32 a);
ParentEntry *GetParentEntries(void);
u32 TryStartParentScan(u32 a, u8 *b);

u16 func_0204afdc(void);
u16 func_0204a76c(void);
u32 GetParticipantBitMask(void);
u16 GetOwnParticipantIndex(void);
u32 TryStartParentWithUserGameInfo(u32 a, u8 b, u32 c, u16 d);
void func_02047cac(void);
void func_02047cf0(void);
void func_02047e94(void);
void StopBlockSession(void);
void func_020480a4(void);
void SendMpDataToPort(void);
void func_020492a0(void);
void func_0204a230(void);
void func_0204a7bc(void);
void func_0204a8b0(void);
BOOL TryResetWireless(void);
BOOL TryEndChildMp(void);
BOOL TryEndChildKeySharingAndMp(void);
BOOL TryStartConnect(void);
BOOL TrySetChildWepKey(void);

#ifdef __cplusplus
}
#endif
