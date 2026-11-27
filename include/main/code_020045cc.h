#pragma once

#include "types.h"
#include "code_01ff8378.h"

extern u8 data_020858a0;
extern u32 *data_020859f8;
extern u8 data_02094384[];

extern "C" {
void WaitByLoop(s32 a);
extern "C" OSIntrMode OS_DisableInterrupts(void);
void func_01ffa6ac(void);
}

void func_02005b10(u32 a);

void func_02004598(void);

void func_020046c0(u32 a, void *b);
void func_02004664(s32 a, s32 b);
void func_020045f8(void *a);
void func_020045ec(void);
void func_020045cc(void);
