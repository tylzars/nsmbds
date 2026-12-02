#pragma once

#include "registers.h"
#include "types.h"
#include "code_01ffa438.h"

#ifdef __cplusplus
extern "C" {
#endif

extern vu16 data_020945d8;

void func_02065c50(void);
void func_02065c44(void);
void func_02065d18(void);
void func_02065d0c(void);

void func_01ffdb44(u32 a, u32 b, u32 c, u32 d);
void func_01ffdb0c(u32 a, u32 b, u32 c, u32 d);
void func_01ffdaac(u32 a, u32 b, u32 c, u32 d);
void func_01ffda6c(void);
void func_01ffd98c(void);
void func_01ffd85c(u32 a, u8 *b, s32 c);
void OSi_CpuClear32(u32 a, void *b, u32 c);
void OSi_DoBoot(void);

#ifdef __cplusplus
}
#endif
