#pragma once

#include "types.h"
#include "code_02068dcc.h"
#include "code_0206f53c.h"

#ifdef __cplusplus
extern "C" {
#endif

void PXI_SetFifoRecvCallback(s32 fifotag, void (*callback)(u32 fifotag, u32 callback));
void PXI_InitFifo(void);
s32 FSi_TranslateCommand(FSFile *file, u32 command);

#ifdef __cplusplus
}
#endif
