#pragma once

#include "types.h"

class Process;

extern const u8 gTiltCounts[4];
extern const u8 gTiltTimers[4];
extern const s16 gTiltAmplitude[4];
extern const s16 gTiltCenterAngle[4];

BOOL LoadThirdKindFiles();
BOOL LoadKoopaJrFilesAndObjVramFiles(void);
BOOL func_ov043_021487d0(void);
Process *func_ov043_02148888(void);
