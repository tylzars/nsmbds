#include "code_01ffa438.h"
#include "code_01ff80e0.h"
#include "code_01ff81a8.h"
#include "code_01ff825c.h"
#include "code_020689fc.h"
#include "registers.h"

void OS_SetIrqFunction(u32 intrBit, void (*function)(u32)) {
    s32 i;
    OSIrqCallbackInfo *p;

    for (i = 0; i < 22; i++, intrBit >>= 1) {
        if ((intrBit & 1) != 0) {
            p = 0;
            if (i >= 8 && i <= 11) {
                p = &OSi_IrqCallbackInfo[i - 8];
            } else if (i >= 3 && i <= 6) {
                p = &OSi_IrqCallbackInfo[i + 1];
            } else {
                ((void (**)(u32)) gWordBase)[i] = function;
            }
            if (p != 0) {
                p->mUnk_00 = function;
                p->mUnk_08 = 0;
                p->mUnk_04 = 1;
            }
        }
    }
}
