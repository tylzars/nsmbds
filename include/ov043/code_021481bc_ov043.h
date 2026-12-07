#pragma once

#include "types.h"

class Process;

extern const u8 data_ov043_021489b0[4];
extern const u8 data_ov043_021489b4[4];
extern const s16 data_ov043_021489b8[4];
extern const s16 data_ov043_021489c0[4];

BOOL LoadThirdKindFiles();
BOOL LoadKoopaJrFilesAndObjVramFiles(void);
BOOL func_ov043_021487d0(void);
Process *func_ov043_02148888(void);
