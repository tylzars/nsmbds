#pragma once

#include "types.h"
#include "ov009/unk_types.h"

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

extern Unk020d5238Fn gTitleFlasherStateHandlers[];
extern TitleKoopajrFn gTitleKoopajrStateHandlers[];
extern Unk020d598cFn data_ov009_020dbf9c[];
extern Unk020d5d8cFn data_ov009_020dbfbc[];
extern const u16 gTitleKoopajrSecondSoundFrames[];
extern const u16 gTitleKoopajrFirstSoundFrames[];

BOOL NopLoadTitleFlasherFiles(void);
Process *CreateTitleFlasher(void);
BOOL LoadTitleKoopajrFiles(void);
Process *CreateTitleKoopajr(void);
void ResetTitleKoopajr(TitleKoopajr *koopajr);
BOOL LoadShellGreenBNsbmd(void);
void func_ov009_020d5cd8(ShellGreenB *a);
Process *func_ov009_020d5d58(void);
