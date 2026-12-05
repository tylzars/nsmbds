#pragma once

#include "types.h"
#include "code_02067510.h"

#ifdef __cplusplus
extern "C" {
#endif

SNDCommand *SND_RecvCommandReply(u32 flags);
void SND_CommandInit(void);

#ifdef __cplusplus
}
#endif
