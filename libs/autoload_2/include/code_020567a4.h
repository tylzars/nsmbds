#pragma once

#include "types.h"
#include "code_02055e74.h"
#include "code_02056714.h"
#include "code_02056940.h"

#ifdef __cplusplus
extern "C" {
#endif

NNSFndHeapHandle func_020568b4(void *a, u32 b, u16 c);
void func_020568a8(NNSFndHeapHandle a);
void *func_02056868(NNSFndHeapHandle a, u32 b, s32 c);
void NNS_FndFreeToFrmHeap(NNSFndHeapHandle heap, u32 mode);
u32 func_020567f4(NNSFndHeapHandle a, s32 b);
BOOL func_020567a4(NNSFndHeapHandle a, u32 b);

#ifdef __cplusplus
}
#endif
