#include "itcm/code_01ffd0b0.h"
#include "code_01ff825c.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_2/code_0204d23c.h"

void func_01ffd158(void) {
    u32 *p;

    OS_WakeupThread((struct Unk01ff85c8 *) &data_020859a8);
    OS_WakeupThread((struct Unk01ff85c8 *) &data_020859b0);
    p = (u32 *) data_027e0000 + 0xc00;
    p[0x3fe] |= 1;
}

void func_01ffd108(void) {
    u32 *p;

    OS_WakeupThread((struct Unk01ff85c8 *) &data_020859a8);
    OS_WakeupThread((struct Unk01ff85c8 *) &data_020859b0);
    p = (u32 *) data_027e0000 + 0xc00;
    p[0x3fe] |= 1;
    ((void (*)(s32)) func_01fffc20)(data_ov000_020cad40);
}

void func_01ffd0b4(void) {
    u32 *p;

    OS_WakeupThread((struct Unk01ff85c8 *) &data_020859a8);
    OS_WakeupThread((struct Unk01ff85c8 *) &data_020859b0);
    p = (u32 *) data_027e0000 + 0xc00;
    p[0x3fe] |= 1;
    _ZN18UnkStruct_020ce04819func_ov009_020ce048Ev((u8 *) data_ov009_020dbbac + 0xf0);
}

void func_01ffd0b0(void) {
}
