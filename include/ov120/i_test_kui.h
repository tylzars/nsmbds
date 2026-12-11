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
Process *CreateITestKuiKind222(void);
Process *CreateITestKuiKind221(void);
Process *CreateITestKuiKind220(void);
Process *CreateITestKuiKind219(void);
Process *CreateITestKuiKind218(void);
Process *CreateITestKuiKind217(void);
Process *CreateITestKuiKind216(void);

extern ProcessKindRecord data_ov120_0218dec8;
extern ProcessKindRecord data_ov120_0218dea4;
extern ProcessKindRecord data_ov120_0218deb0;
extern ProcessKindRecord data_ov120_0218debc;
extern ProcessKindRecord data_ov120_0218de98;
extern ProcessKindRecord data_ov120_0218de8c;
extern ProcessKindRecord data_ov120_0218de74;
extern ProcessKindRecord data_ov120_0218de80;
