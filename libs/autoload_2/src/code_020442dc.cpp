#include "code_020442dc.h"
#include "code_02066960.h"
#include "code_0207cddc.h"

u32 func_020442dc(void) {
    LowEntropyData a;
    u32 b[5];
    u32 c;
    u32 i;

    OS_GetLowEntropyData(&a);
    func_0207cddc(b, &a, 32);
    c = 0;
    for (i = 0; i < 5; i++) {
        c ^= b[i];
    }
    return c;
}

void func_02044308(void *a, u32 b) {
    *(u32 *) a = b;
}
