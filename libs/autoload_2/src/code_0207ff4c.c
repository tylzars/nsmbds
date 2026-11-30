#include "code_0207ff4c.h"

// non-matching: size, frame: sub sp, sp, #4 and add sp, sp, #4 vs sub sp, sp, #24, mov fp, sp, str sp, [fp, #20] and
// add sp, fp, #24; push {r4, r5, r6, r7, lr} and pop {r4, r5, r6, r7, pc} vs the same lists with fp added; size 0x48 vs
// 0x50
void func_0207ff4c(u32 a, u32 b, u32 c, void (*d)(u32)) {
    u32 e;

    if (d == 0) {
        return;
    }
    e = a + b * c;
    if (b == 0) {
        return;
    }
    do {
        e -= c;
        d(e);
    } while (--b != 0);
}
