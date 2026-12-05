#pragma once

#include "types.h"
#include "code_0207d184.h"
#include "code_02064dd8.h"

#ifdef __cplusplus
extern "C" {
#endif

void ExitTail(s32 status);
void exit(s32 status);
void func_0207d04c(void);
s32 FflushAll(void);
s32 func_0207d0e4(s32 a);
s32 FileFlushBuffer(FILE *stream, u32 *writtenOut);

#ifdef __cplusplus
}
#endif
