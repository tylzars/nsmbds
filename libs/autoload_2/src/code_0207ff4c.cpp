#include "code_0207ff4c.h"
#include "code_0207fcd4.h"

extern "C" void __cxa_vec_cleanup(void *a, u32 b, u32 c, void (*d)(void *)) {
    u8 *e;

    if (d == NULL) {
        return;
    }
    try {
        e = (u8 *) a + b * c;
        if (b == 0) {
            return;
        }
        do {
            e -= c;
            d(e);
        } while (--b != 0);
    } catch (...) {
        CTRDG_EraseAgbFlashChip();
    }
}
