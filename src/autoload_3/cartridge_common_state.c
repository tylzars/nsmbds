#include "autoload_3/cartridge_common_state.h"
#include "code_0206dfdc.h"

u32 CARDi_EnableFlag;
u8 gRequestBlock[0x60] __attribute__((aligned(32)));
CARDiCommon cardi_common;
u8 gTaskThreadStack[0x400];
