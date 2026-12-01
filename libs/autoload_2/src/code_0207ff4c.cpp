#include "code_0207ff4c.h"

extern "C" void func_0207fee0(void);

extern "C" void func_0207ff4c(void *a, u32 b, u32 c, void (*d)(void *)) {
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
        func_0207fee0();
    }
}
