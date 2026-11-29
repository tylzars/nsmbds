#include "code_02062530.h"
#include "registers.h"
#include "code_02066a60.h"
#include "code_02066e98.h"

extern u32 data_02085714;


// non-matching: ends ldmfd sp!, {pc} with no bx lr after it, not ldmfd sp!, {lr} then bx lr; size 0xa4 vs 0xa8
void func_02062530(void) {
    s32 i;
    u16 a;
    if (data_02085714 != -1) {
        func_02066b08(data_02085714, (void *) 0x04000330, 0, 16, 0, 0);
        func_02066cd4(data_02085714, (void *) 0x04000360, 0, 96);
    } else {
        func_02066e98(0, (void *) 0x04000330, 16);
        func_02066e98(0, (void *) 0x04000360, 96);
    }
    i = 0;
    i = (s16) i;
    a = (u16) i;
    i = a;
    if (i < 32) {
        do {
            *((vu32 *) 0x040004d0) = a;
            i = i + 1;
        } while (i < 32);
    }
}
