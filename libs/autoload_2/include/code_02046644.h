#pragma once

#include "types.h"

struct Unk0208c0c0;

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
u8 *func_02046828(u32 a);
void *func_02046860(void);
u8 *func_0204688c(u32 a);
u32 AdvanceMultiBootParentSession(u32 a);
u32 TryStartMultiBootParentSession(u32 a, u32 b);
u32 TryClearEntryFlag(void);
u32 func_02046bb4(void);
u32 GetLinkLevel(void);
u32 GetParticipantCount(void);
u32 IsParticipantPresent(u32 a);
u32 func_02046c5c(void);
u32 IsMultiBootParentActive(void);
u32 ConnectionMB_IsMultiBootChild(void);
u32 TryShutDownWireless(void);
ParticipantRecord *FindParticipantRecord(u32 a);
u32 TryShareParticipantRecords(void *a);
u32 func_02046f9c(void);
u32 func_02046fdc(u32 a);
Unk0208c0c0 *GetParentEntries(void);
u32 TryStartParentScan(u32 a, u8 *b);

u16 func_0204afdc(void);
u16 func_0204a76c(void);
u32 func_02046ba8(void);
u16 func_02046c28(void);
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
