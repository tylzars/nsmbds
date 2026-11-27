#include "code_01ffa438.h"
#include "code_01ff80e0.h"
#include "code_01ff81a8.h"
#include "code_01ff825c.h"
#include "registers.h"

void func_01ffa4fc(u32 p) {
    u8 *b;
    u32 a;

    a = data_027e0414.mUnk_c;
    if (a == 0) {
        return;
    }
    if (a >= 0x1d8) {
        a = 0x1d8;
    }
    b = data_027e0414.mUnk_8;
    data_027e0414.mUnk_c -= a;
    data_027e0414.mUnk_8 = b + a;
    if (data_027e0414.mUnk_c == 0) {
        func_01ffa78c(data_027e0414.mUnk_4, func_01ffa438, 0);
        func_01ffa4ac(data_027e0414.mUnk_4, b, 0x04000400, 0xc4400000 | (a >> 2));
        OS_ResetRequestIrqMask(0x200000);
        return;
    }
    func_01ffa4ac(data_027e0414.mUnk_4, b, 0x04000400, 0x84400000 | (a >> 2));
    OS_ResetRequestIrqMask(0x200000);
}

void func_01ffa4ac(u32 a, u8 *b, u32 c, u32 d) {
    u32 e;

    e = OS_DisableInterrupts();
    ((vu32 *) (0x040000b0 + a * 12))[0] = (u32) b;
    ((vu32 *) (0x040000b0 + a * 12))[1] = c;
    ((vu32 *) (0x040000b0 + a * 12))[2] = d;
    OS_RestoreInterrupts(e);
}

// non-matching: the register holding the GXSTAT address and the data_027e0414 field load use r2/r1/r3, not r3/r2/r1, and the load of the callback argument comes after the early-return pop instead of before
void func_01ffa438(u32 a) {
    u32 b;

    OS_DisableIrqMask(0x200000);

    b = reg_G3X_GXSTAT;
    reg_G3X_GXSTAT = (b & ~0xc0000000) | (data_027e0414.mUnk_18 << 30);
    func_01ffa6f0(0x200000, data_027e0414.mUnk_1c);
    data_027e0414.mUnk_0 = 0;
    if (data_027e0414.mUnk_10 != 0) {
        data_027e0414.mUnk_10(data_027e0414.mUnk_14);
    }
}
