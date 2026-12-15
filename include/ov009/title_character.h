#pragma once

#include "types.h"
#include "ov009/unk_types.h"

struct ProcessKindRecord;

extern ProcessKindRecord gTitleCharacterRecord;

class Process;

BOOL LoadMatTextureParamsCallback(void);

extern TitleCharacterFn gTitleCharacterStateHandlerTable[];

Process *CreateTitleCharacter(void);

void ResetTitleCharacter(TitleCharacter *titleCharacter);
