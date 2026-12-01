#include "code_020801c4.h"

extern "C" void func_0207fee0(void);

extern "C" void func_020801c4(u32 a, u32 b, u32 c, void (*d)(u32)) {
    try {
        if (b > a) {
            do {
                b -= c;
                d(b);
            } while (b > a);
        }
    } catch (...) {
        func_0207fee0();
    }
}
