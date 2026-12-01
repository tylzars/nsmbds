#pragma once

#include "registers.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk027e0414 {
    /* 00 */ vu32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u8 *mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ void (*mUnk_10)(u32 a);
    /* 14 */ u32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ void (*mUnk_1c)(u32 a);
} Unk027e0414;

extern Unk027e0414 data_027e0414;
extern void (*data_027e0394[])(u32 a, u32 b, u32 c);

void func_01ffa7ec(void);
void func_01ffa7d8(void);
void OS_SpinWait(u32 a);
void func_01ffa78c(u32 a, void (*b)(u32), u32 c);
void func_01ffa6f0(u32 a, void (*b)(u32));
u32 func_01ffa6d8(u32 a);
u32 OS_RestoreInterrupts(u32 a);
u32 func_01ffa6b8(void);
void func_01ffa6ac(void);
u32 func_01ffa6a0(void);
void (*func_01ffa614(u32 a))(u32);
u32 func_01ffa600(void);
u32 func_01ffa5ec(void);
u32 func_01ffa5d8(void);
u32 OS_DisableInterrupts(void);
void func_01ffa4fc(u32 a);
void func_01ffa4ac(u32 a, u8 *b, u32 c, u32 d);
void func_01ffa438(u32 a);

#ifdef __cplusplus
}
#endif
