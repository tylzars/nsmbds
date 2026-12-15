#include "code_01ff825c.h"
#include "code_01ff80e0.h"

void OSi_IrqDma1(void) {
    OSi_IrqCallback(1);
}

void OSi_IrqDma0(void) {
    OSi_IrqCallback(0);
}

void OSi_IrqCallback(int index) {
    void (*b)(u32);
    u32 c;
    u32 *d;
    c = 1 << OSi_IrqCallbackInfoIndex[index];
    b = data_027e0058[index].mUnk_00;
    data_027e0058[index].mUnk_00 = 0;
    if (b != 0) {
        b(data_027e0060[index].mUnk_00);
    }
    d = (u32 *) gWordBase + 0xc00;
    d[0x3fe] |= c;
    if (data_027e005c[index].mUnk_00 == 0) {
        OS_DisableIrqMask(c);
    }
}
