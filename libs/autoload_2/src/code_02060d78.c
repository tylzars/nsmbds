#include "code_02060d78.h"
#include "registers.h"

extern u16 data_02085710;
extern u16 data_02094244;

void func_02060dec(void) {
    u16 a;
    data_02085710 = 1;
    a = data_02094244;
    switch (a) {
        default:
            *((vu32 *) 0x04000000) = *((vu32 *) 0x04000000) & ~0x30000 | a << 16;
            break;

        case 0:
            *((vu32 *) 0x04000000) |= 0x10000;
            break;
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
