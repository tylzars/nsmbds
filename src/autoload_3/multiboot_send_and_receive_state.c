#include "autoload_3/multiboot_send_and_receive_state.h"
#include "code_02075688.h"
#include "code_02077340.h"
#include "code_02097ed8.h"

u8 gNextSeqNoFixed;
Unk02097ed8 *brecvBuffp;
void (*sUnlockFunc)(void);
void (*sSendVolatCallback)(u32);
void (*sLockFunc)(void *a);
Unk02097edc *mbrsp;
u32 sSendVolatCallbackTimming;
Unk02097ee8 mbss;
Unk02097ed8 data_02097f00 __attribute__((aligned(32)));
Unk02077768 data_02097f80 __attribute__((aligned(32)));
