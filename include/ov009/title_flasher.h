#pragma once

#include "types.h"
#include "ov009/unk_types.h"

struct ProcessKindRecord;

extern ProcessKindRecord gTitleFlasherRecord;

class Process;

extern TitleFlasherFn gTitleFlasherStateHandlers[];

BOOL NopLoadTitleFlasherFiles(void);

Process *CreateTitleFlasher(void);

#define TITLE_FLASHER_STATE_APPROACH 1

#define TITLE_FLASHER_STATE_FLASHES 2

#define TITLE_FLASHER_STATE_DEPARTURE 3

extern const s32 gFlashPositionsX[];
