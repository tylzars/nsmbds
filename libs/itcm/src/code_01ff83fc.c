#include "code_01ff83fc.h"
#include "code_01ff8494.h"
#include "code_01ffa358.h"

void func_01ffa4ac(u32 a, const void *b, void *c, u32 d);

void func_01ff8420(u32 a, const void *b, void *c, u32 d) {
    MIi_CheckAnotherAutoDMA(a, 0x10000000);
    MIi_CheckDma0SourceAddress(a, b, d, 0);
    if (d == 0) {
        return;
    }
    MI_WaitDma(a);
    func_01ffa4ac(a, b, c, 0x92600000 | (d >> 1));
}

u32 func_01ff83fc(u32 a) {
    return (*(vu32 *) (0x4000000 + (a * 3 + 2) * 4 + 0xb0) & 0x80000000) >> 31;
}
