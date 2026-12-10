#pragma once

#include "types.h"

typedef struct Unk02097ed8 Unk02097ed8;
typedef struct Unk02097ee8 Unk02097ee8;

extern u8 data_02097ecc;
extern void (*sSendVolatCallback)(u32);
extern void (*sUnlockFunc)(void);
extern void (*sLockFunc)(void *a);
extern Unk02097ed8 *brecvBuffp;
extern u32 data_02097ee0;
extern Unk02097ee8 mbss;
