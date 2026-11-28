#include "code_02065f2c.h"

extern s32 data_02094510;
extern u8 data_027e0000[];
extern u32 func_02065778(void);

// non-matching: ldmfd sp!, {pc} at each return, not ldmfd sp!, {lr} then bx lr; case 4 has lsl r1, r1, #16, and r0, r0, #255 @ 0xff, add r2, r0, #16256 and asrs r1, r1, #16 with
// the movcc and sublt/subge tails shared, not ldr r1, [pc, #128], ldr r2, [pc, #128], add r3, r0, #16256, cmp r1, #0 and sub r2, r3, r2 with each tail repeated; size 0x100 vs 0x130
static inline s32 func_02065f2c_inline(s32 n) {
    if (n < 0) {
        return 1;
    }
    return 0;
}

void *func_02065f2c(s32 a) {
    s32 n;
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
            u32 lo = (u8) data_027e0000;
            u32 hi = lo + 0x3f80 - (s8) 0x600;
            if ((s16) n == 0) {
                if (lo < 41814080) {
                    lo = (s32) 0x027e0840;
                }
                return (void *) lo;
            }
            if (func_02065f2c_inline((s16) n)) {
                return (void *) (0x027e0840 - (s16) n);
            }
            return (void *) (hi - (s16) n);
        }

        case 5:
            return (void *) 0x027ff680;

        case 6:
            return (void *) 0x037f8000;

        default:
            return (void *) 0;
    }

    n = 0;
}
