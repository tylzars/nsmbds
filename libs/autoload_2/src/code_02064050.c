#include "code_02064050.h"

u16 func_02064080(OSLockWord *a) {
    return a->mOwnerID;
}

// non-matching: subs r1, r0, #96 and ldr r2, [r3] before submi r0, r0, #64, and orr r0, r2, r1, lsr r0, not cmp r0, #96, lsr r1, r1, r0,
// ldr r2, [r3] after it and orr r2, r2, r1; size 0x2c vs 0x30
void func_02064050(s32 a) {
    u32 *p = ((OSSystemWork *) 0x027ffc00)->mLockIdFlagMain;

    u32 m;

    if (a - 96 >= 0) {
        p++;
        a -= 96;
    } else {
        a -= 64;
    }
    m = 0x80000000 >> a;
    *p |= m;
}
