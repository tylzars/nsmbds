#include "code_0206d05c.h"
#include "code_0206d098.h"
#include "code_0206d66c.h"
#include "code_0206d674.h"

u32 PM_SetBackLight(u32 target, u32 sw) {
    u32 c;
    u32 d;

    d = PM_SetBackLightAsync(target, sw, PMi_DummyCallback, &c);
    if (d != 0) {
        return d;
    }
    PMi_WaitBusy();
    return c;
}
