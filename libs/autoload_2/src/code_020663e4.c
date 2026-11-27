#include "code_020663e4.h"

extern u32 data_02094514;
extern u32 data_02094518;
extern u32 data_0209451c;
extern u16 data_020945a0;
extern u32 func_02065778(void);
extern void func_02066260(void);

void func_02066490(u32 a) {
    data_020945a0 |= 1 << a;
}

void func_02066400(void) {
    u32 v = *(u32 *) 0x027ffd9c;
    u8 *b = (u8 *) 0x027e3000;

    if (v >= 0x2600000 && v < 0x2800000) {
        data_0209451c = v;
    } else {
        data_0209451c = 0;
    }
    if (data_0209451c == 0 || (func_02065778() & 0x40000000) == 0) {
        *(u32 *) 0x027ffd9c = (u32) func_02066260;
        *(u32 *) (b + 0xfdc) = (u32) func_02066260;
    }
    data_02094514 = 0;
}

void func_020663e4(u32 a, u32 b) {
    data_02094514 = a;
    data_02094518 = b;
}
