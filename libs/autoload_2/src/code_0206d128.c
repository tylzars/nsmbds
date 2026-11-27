#include "code_0206d128.h"
#include "code_0206d164.h"
#include "code_0206d66c.h"
#include "code_0206d674.h"

u32 func_0206d128(u32 a) {
    u32 b;
    u32 c;

    c = PMi_SetLEDAsync(a, PMi_DummyCallback, &b);
    if (c != 0) {
        return c;
    }
    PMi_WaitBusy();
    return b;
}
