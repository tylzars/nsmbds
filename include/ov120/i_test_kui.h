#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadITestKuiNsbmd(void);
s32 GetTotalMemberCount(void);
BOOL AdvanceGroups(s32 funcArgument);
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

extern ProcessKindRecord gKindRecord216;
extern ProcessKindRecord gKindRecord217;
extern ProcessKindRecord gKindRecord218;
extern ProcessKindRecord gKindRecord219;
extern ProcessKindRecord gKindRecord220;
extern ProcessKindRecord gKindRecord221;
extern ProcessKindRecord gKindRecord222;
extern ProcessKindRecord gKindRecord223;
