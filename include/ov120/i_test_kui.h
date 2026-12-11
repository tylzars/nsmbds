#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadITestKuiNsbmd(void);
s32 GetTotalMemberCount(void);
BOOL AdvanceGroups(s32 a);
BOOL IsSoundStartedFlagClear(void);
void SetSoundStartedFlag(void);
void ClearSoundStartedFlag(void);
Process *CreateITestKui(void);
Process *func_ov120_0218d8e0(void);
Process *func_ov120_0218d934(void);
Process *func_ov120_0218d988(void);
Process *func_ov120_0218d9dc(void);
Process *func_ov120_0218da30(void);
Process *func_ov120_0218da84(void);
Process *func_ov120_0218dad8(void);

extern ProcessKindRecord data_ov120_0218dec8;
extern ProcessKindRecord data_ov120_0218dea4;
extern ProcessKindRecord data_ov120_0218deb0;
extern ProcessKindRecord data_ov120_0218debc;
extern ProcessKindRecord data_ov120_0218de98;
extern ProcessKindRecord data_ov120_0218de8c;
extern ProcessKindRecord data_ov120_0218de74;
extern ProcessKindRecord data_ov120_0218de80;
