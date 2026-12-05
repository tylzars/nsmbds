#pragma once

#include "types.h"
#include "code_02067510.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 SND_FlushCommand(u32 flags);
void SND_PushCommand(SNDCommand *command);

#ifdef __cplusplus
}
#endif
