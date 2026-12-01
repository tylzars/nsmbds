#include "code_01ffa244.h"
#include "code_01ff80e0.h"
#include "code_01ffa358.h"
#include "code_01ffa438.h"

void func_01ffa244(u32 a, const void *b, u32 c, void (*d)(u32), u32 e) {
    u32 f;

    if (c == 0) {
        if (d != 0) {
            d(e);
        }
        return;
    }
    while (data_027e0414.mUnk_00 != 0) {
    }
    while ((((reg_G3X_GXSTAT & 0x7000000) >> 24) & 2) == 0) {
    }
    data_027e0414.mUnk_10 = d;
    data_027e0414.mUnk_00 = 1;
    data_027e0414.mUnk_04 = a;
    data_027e0414.mUnk_08 = (u8 *) b;
    data_027e0414.mUnk_0c = c;
    data_027e0414.mUnk_14 = e;
    MIi_CheckDma0SourceAddress(a, b, c, 0);
    MI_WaitDma(a);
    f = OS_DisableInterrupts();
    data_027e0414.mUnk_18 = (reg_G3X_GXSTAT & 0xc0000000) >> 30;
    data_027e0414.mUnk_1c = func_01ffa614(0x200000);
    reg_G3X_GXSTAT = (reg_G3X_GXSTAT & ~0xc0000000) | 0x40000000;
    func_01ffa6f0(0x200000, func_01ffa4fc);
    func_01ffa4fc(OS_EnableIrqMask(0x200000));
    OS_RestoreInterrupts(f);
}
