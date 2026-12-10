#pragma once

#include "types.h"

void func_02001000(void);
u8 *func_0200102c(u32 entryIndex);
u8 *func_02001050(u32 entryIndex);
void func_020010a8(void);
BOOL TryStartFakeScanConnection(void);
void AdvanceParticipantConnection(void);
void NopConnectionStateHandler(void);
void AdvanceFakeScanConnection(void);
void AdvanceParentSessionByStep(void);
void CopyChildInfoAndCountParticipants(void);
BOOL TryCreateMessageThread(void);
