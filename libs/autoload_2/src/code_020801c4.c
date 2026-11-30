#include "code_020801c4.h"

// non-matching: size, frame: sub sp, sp, #4 and add sp, sp, #4 vs sub sp, sp, #24, mov fp, sp, str sp, [fp, #20] and
// add sp, fp, #24; push {r4, r5, r6, r7, lr} and pop {r4, r5, r6, r7, pc} vs the same lists with fp added; size 0x40 vs
// 0x48
void func_020801c4(u32 a, u32 b, u32 c, void (*d)(u32)) {
    if (b > a) {
        do {
            b -= c;
            d(b);
        } while (b > a);
    }
}
