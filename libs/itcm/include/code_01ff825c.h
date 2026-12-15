#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct OSIrqCallbackInfo {
    /* 00 */ void (*mUnk_00)(u32);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
} OSIrqCallbackInfo;

extern void (*gWordBase[22])(void);
extern OSIrqCallbackInfo OSi_IrqCallbackInfo[];
extern u16 OSi_IrqCallbackInfoIndex[];

void OSi_IrqCallback(int index);
void OSi_IrqDma0(void);
void OSi_IrqDma1(void);

#ifdef __cplusplus
}
#endif
