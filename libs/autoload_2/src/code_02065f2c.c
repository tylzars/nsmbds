#include "code_02065f2c.h"

extern s32 data_02094510;
extern u8 data_027e0000[];
extern u32 func_02065778(void);

// non-matching: ldmfd sp!, {pc} at each return, not ldmfd sp!, {lr} and bx lr;
// case 4 has ldr r0, [pc, #60], ldr r1, [pc, #60], cmp r0, r1 and movcc r0, r1, not ldr r2, [pc, #128], add r3, r0, #16256,
// cmp r1, #0, sub r2, r3, r2, bne, ldrlt, sublt and subge; size 0xd4 vs 0x130
void *func_02065f2c(s32 a) {
    switch (a) {
    case 0:
        return (void *) 0x023e0000;
    case 2:
        if (data_02094510 == 0 || (func_02065778() & 3) == 1) {
            return (void *) 0;
        }
        return (void *) 0x2700000;
    case 3:
        return (void *) 0x2000000;
    case 4: {
        u32 lo = (u32) data_027e0000;
        s32 n = 0;
        u32 hi = lo + 0x3f80 - 0x600;

        if (n == 0) {
            if (lo < 0x027e0840) {
                lo = 0x027e0840;
            }
            return (void *) lo;
        }
        if (n < 0) {
            return (void *) (0x027e0840 - n);
        }
        return (void *) (hi - n);
    }
    case 5:
        return (void *) 0x027ff680;
    case 6:
        return (void *) 0x037f8000;
    default:
        return (void *) 0;
    }
}
