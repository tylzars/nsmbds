#include "code_01ff8160.h"
#include "code_01ff825c.h"
#include "code_01ff8318.h"
#include "code_01ff8348.h"
#include "code_01ff8368.h"

void (*gWordBase[22])(void) = {
    func_01ff8160, func_01ff8160, func_01ff8160, OSi_IrqTimer0, OSi_IrqTimer1, OSi_IrqTimer2,
    OSi_IrqTimer3, func_01ff8160, OSi_IrqDma0,   OSi_IrqDma1,   OSi_IrqDma2,   OSi_IrqDma3,
    func_01ff8160, func_01ff8160, func_01ff8160, func_01ff8160, func_01ff8160, func_01ff8160,
    func_01ff8160, func_01ff8160, func_01ff8160, func_01ff8160,
};

#pragma explicit_zero_data on
OSIrqCallbackInfo OSi_IrqCallbackInfo[8] = {0};
#pragma explicit_zero_data off
