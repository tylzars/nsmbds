#include "code_02060d78.h"
#include "registers.h"

extern u16 data_02085710;
extern u16 data_02094244;

// non-matching: returns early (bxeq lr) and loads the two data words in swapped pool order; size 0x48 vs 0x4c
void func_02060dec(void) {
    u16 a;

    a = data_02094244;
    data_02085710 = 1;
    if (a == 0) {
        reg_GX_DISPCNT |= 0x10000;
    } else {
        reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x30000) | (a << 16);
    }
}

void func_02060d78(u32 a, u32 b, u32 c) {
    u16 f;
    u32 r;

    f = data_02085710;
    r = reg_GX_DISPCNT;
    data_02094244 = a;
    if (f == 0) {
        a = 0;
    }
    reg_GX_DISPCNT = (r & 0xfff0fff0) | (a << 16) | b | (c << 3);
    if (data_02094244 == 0) {
        data_02085710 = 0;
    }
}
