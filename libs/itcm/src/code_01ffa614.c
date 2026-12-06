#include "code_01ffa438.h"
#include "code_01ff825c.h"

void (*OS_GetIrqFunction(u32 a))(u32) {
    s32 i;
    u32 *p;

    p = (u32 *) data_027e0000;
    for (i = 0; i < 22; i++, a >>= 1, p++) {
        if ((a & 1) != 0) {
            if (i >= 8 && i <= 11) {
                return data_027e0058[i - 8].mUnk_00;
            }
            if (i >= 3 && i <= 6) {
                return data_027e0058[i + 1].mUnk_00;
            }
            return (void (*)(u32)) * p;
        }
    }
    return 0;
}
