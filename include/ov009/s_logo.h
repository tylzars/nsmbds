#pragma once

#include "types.h"
#include "ov009/unk_types.h"

struct ProcessKindRecord;

extern ProcessKindRecord gSLogoRecord;

void ResetTitleSLogo(SLogo *logo);

BOOL LoadSLogoNsbmd(void);

class Process;

Process *CreateSLogo(void);
