#include "code_01ffa438.h"
#include "code_01ff80e0.h"
#include "code_01ff81a8.h"
#include "code_01ff825c.h"
#include "code_020689fc.h"
#include "registers.h"

void OS_SetIrqFunction(u32 a, void (*b)(u32)) {
    s32 i;
    Unk027e0058 *p;

    for (i = 0; i < 22; i++, a >>= 1) {
        if ((a & 1) != 0) {
            p = 0;
            if (i >= 8 && i <= 11) {
                p = &data_027e0058[i - 8];
            } else if (i >= 3 && i <= 6) {
                p = &data_027e0058[i + 1];
            } else {
                ((void (**)(u32)) data_027e0000)[i] = b;
            }
            if (p != 0) {
                p->mUnk_00 = b;
                p->mUnk_08 = 0;
                p->mUnk_04 = 1;
            }
        }
    }
}
