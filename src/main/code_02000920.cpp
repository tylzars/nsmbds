#include "main/code_02000920.h"

// non-matching: regs, order: strcc r0, [r1], #4 vs stmialt r1!, {r0}; r2 vs ip in add and cmp; 4 words differ
void func_02000920(u32 a, u32 *b, u32 c) {
    u32 *d = (u32 *) ((u8 *) b + c);
    do {
        if (b >= d) {
            break;
        }
        *b++ = a;
    } while (1);
}
