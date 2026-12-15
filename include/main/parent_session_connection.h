#pragma once

#include "types.h"

void ClearEntryResetStagesStartState5(void);
u8 *GetParentEntryId(u32 entryIndex);
u8 *GetParentEntryInfo(u32 entryIndex);
void StartParentSessionStepTimer(void);
BOOL TryStartFakeScanConnection(void);
void AdvanceParticipantConnection(void);
void NopConnectionStateHandler(void);
void AdvanceFakeScanConnection(void);
void AdvanceParentSessionByStep(void);
void CopyChildInfoAndCountParticipants(void);
BOOL TryCreateMessageThread(void);
