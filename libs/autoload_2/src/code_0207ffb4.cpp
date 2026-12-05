#include "code_0207ffb4.h"

extern "C" void CTRDG_EraseAgbFlashChip(void);

extern "C" void func_0207ffb4(void *a, u32 b, u32 c, void (*d)(void)) {
    u8 *e;

    if (d == NULL) {
        return;
    }
    e = (u8 *) a + b * c;
    try {
        if (b == 0) {
            return;
        }
        do {
            e -= c;
            ((void (*)(u8 *)) d)(e);
        } while (--b != 0);
    } catch (...) {
        try {
            while (--b != 0) {
                e -= c;
                ((void (*)(u8 *)) d)(e);
            }
        } catch (...) {
            CTRDG_EraseAgbFlashChip();
        }
        throw;
    }
}
