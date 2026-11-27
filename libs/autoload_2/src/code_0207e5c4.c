#include "code_0207e5c4.h"

extern u8 *func_0207e7e8(u8 *a, u32 *b);

u8 *func_0207e5c4(u8 *a) {
    u32 b;
    u32 c;

    c = *a;
    a += 2;
    a = func_0207e7e8(a, &b);
    if ((c & 0x40) != 0) {
        a = func_0207e7e8(a, &b);
    }
    return a;
}
