#include "code_02062530.h"
#include "registers.h"

extern u32 data_02085714;

extern void func_02066b08(u32 a, void *b, u32 c, u32 d, void *e, void *f);
extern void func_02066cd4(u32 a, void *b, u32 c, u32 d);
extern void func_02066e98(u32 a, void *b, u32 c);

// non-matching: the last loop counts in r1 and stores r1 (mov r1, #0; str r1, [r0]; add r1, r1, #1; cmp r1, #32),
// not counts in r2 with mov r1, r2 before str r1, [r0]; ends ldmfd sp!, {pc}, not ldmfd sp!, {lr} then bx lr; size 0xa0 vs 0xa8
void func_02062530(void) {
    s32 i;

    if (data_02085714 != -1) {
        func_02066b08(data_02085714, (void *) 0x04000330, 0, 16, 0, 0);
        func_02066cd4(data_02085714, (void *) 0x04000360, 0, 96);
    } else {
        func_02066e98(0, (void *) 0x04000330, 16);
        func_02066e98(0, (void *) 0x04000360, 96);
    }
    for (i = 0; i < 32; i++) {
        reg_G3_SHININESS = i;
    }
}
