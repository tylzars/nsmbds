#include "code_0207ff0c.h"

extern void func_0207ffb4(void *a, u32 b, u32 c, void (*d)(void *));
extern void func_0204c0ac(void *a);

void func_0207ff0c(void *a, u32 b, u32 c, void (*d)(void *)) {
    if (a == NULL) {
        return;
    }
    if (d != NULL) {
        func_0207ffb4(a, ((u32 *) a)[-1], b, d);
    }
    func_0204c0ac((u8 *) a - c);
}
