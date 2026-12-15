#pragma once

#include "types.h"

extern u32 data_02097ec8;

typedef struct Unk02097ed8 Unk02097ed8;
typedef struct Unk02097ee8 Unk02097ee8;

extern u8 gNextSeqNoFixed;
extern void (*sSendVolatCallback)(u32);
extern void (*sUnlockFunc)(void);
extern void (*sLockFunc)(void *a);
extern Unk02097ed8 *brecvBuffp;
extern u32 sSendVolatCallbackTimming;
extern Unk02097ee8 mbss;

extern Unk02097ed8 data_02097f00;

typedef struct Unk02077768 Unk02077768;

extern Unk02077768 data_02097f80;
extern Unk02097ed8 data_02097fd0;
