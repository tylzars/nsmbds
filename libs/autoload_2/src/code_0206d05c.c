#include "code_0206d05c.h"
#include "code_0206d098.h"
#include "code_0206d66c.h"
#include "code_0206d674.h"

u32 func_0206d05c(u32 a, u32 b) {
    u32 c;
    u32 d;

    d = PM_SetBackLightAsync(a, b, PMi_DummyCallback, &c);
    if (d != 0) {
        return d;
    }
    PMi_WaitBusy();
    return c;
}
