#pragma once

#include "types.h"
#include "ov009/unk_types.h"
#include "fixed12.h"

extern TitleFlasherFn gTitleFlasherStateHandlers[];
extern TitleKoopajrFn gTitleKoopajrStateHandlers[];
extern ShellGreenBFn gShellGreenBStateHandlerTable[];
extern TitleCharacterFn gTitleCharacterStateHandlerTable[];
extern const u16 gTitleKoopajrSecondSoundFrames[];
extern const u16 gTitleKoopajrFirstSoundFrames[];

BOOL NopLoadTitleFlasherFiles(void);
Process *CreateTitleFlasher(void);
BOOL LoadTitleKoopajrFiles(void);
Process *CreateTitleKoopajr(void);
void ResetTitleKoopajr(TitleKoopajr *koopajr);
BOOL LoadShellGreenBNsbmd(void);
void ResetTitleShellGreenB(ShellGreenB *shellGreenB);
Process *CreateShellGreenB(void);
