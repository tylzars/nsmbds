#include "code_02080050.h"
#include "code_020801c4.h"

extern "C" void __cxa_vec_ctor(u8 *a, u32 b, u32 c, void (*d)(void *), void (*e)(void *)) {
    u8 *p;

    if (d == NULL) {
        return;
    }
    if (e != NULL) {
        try {
            p = a;
            if (b == 0) {
                return;
            }
            do {
                d(p);
                p += c;
            } while (--b != 0);
        } catch (...) {
            CallOnRangeBackwards((u32) a, (u32) p, c, (void (*)(u32)) e);
            throw;
        }
        return;
    }
    if (b == 0) {
        return;
    }
    do {
        d(a);
        a += c;
    } while (--b != 0);
}
