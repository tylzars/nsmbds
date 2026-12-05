#include "code_02060d78.h"
#include "registers.h"

#include "autoload_3/data_02094240.h"

u16 data_02085710 = 1;

void GX_DispOn(void) {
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

void GX_SetGraphicsMode(u32 dispMode, u32 bgMode, u32 bg0As) {
    u16 f;
    u32 r;

    f = data_02085710;
    r = reg_GX_DISPCNT;
    data_02094244 = dispMode;
    if (f == 0) {
        dispMode = 0;
    }
    reg_GX_DISPCNT = (r & 0xfff0fff0) | (dispMode << 16) | bgMode | (bg0As << 3);
    if (data_02094244 == 0) {
        data_02085710 = 0;
    }
}
