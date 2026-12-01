#include "code_01ff825c.h"

void func_01ff8308(void) {
    OSi_IrqCallback(1);
}

void func_01ff82f8(void) {
    OSi_IrqCallback(0);
}

void OSi_IrqCallback(int a) {
    void (*b)(u32);
    u32 c;
    u32 *d;
    c = 1 << data_027e00b8[a];
    b = data_027e0058[a].mUnk_00;
    data_027e0058[a].mUnk_00 = 0;
    if (b != 0) {
        b(data_027e0060[a].mUnk_00);
    }
    d = (u32 *) data_027e0000 + 0xc00;
    d[0x3fe] |= c;
    if (data_027e005c[a].mUnk_00 == 0) {
        OS_DisableIrqMask(c);
    }
}
