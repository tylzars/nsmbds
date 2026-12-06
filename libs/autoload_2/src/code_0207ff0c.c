#include "code_0207ff0c.h"
#include "code_0207ffb4.h"

extern void func_0204c0ac(void *a);

void __cxa_vec_delete(void *a, u32 b, u32 c, void (*d)(void *)) {
    if (a == NULL) {
        return;
    }
    if (d != NULL) {
        func_0207ffb4(a, ((u32 *) a)[-1], b, d);
    }
    func_0204c0ac((u8 *) a - c);
}
