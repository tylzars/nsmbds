#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk027e0058 {
    /* 00 */ void (*mUnk_00)(u32);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
} Unk027e0058;

extern void (*gWordBase[22])(void);
extern Unk027e0058 OSi_IrqCallbackInfo[];
extern u16 OSi_IrqCallbackInfoIndex[];

void OSi_IrqCallback(int index);
void OSi_IrqDma0(void);
void OSi_IrqDma1(void);

#ifdef __cplusplus
}
#endif
