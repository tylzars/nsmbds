#pragma once

#include "types.h"
#include "code_02068dcc.h"
#include "code_0206f53c.h"

#ifdef __cplusplus
extern "C" {
#endif

void PXI_SetFifoRecvCallback(s32 a, void (*b)(u32 a, u32 b));
void func_02068b44(void);
s32 FSi_TranslateCommand(FSFile *a, u32 b);

#ifdef __cplusplus
}
#endif
