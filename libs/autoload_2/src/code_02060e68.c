#include "code_02060e68.h"
#include "registers.h"
#include "autoload_3/data_02094248.h"

extern u32 GX_GetSizeOfX_(u32 a);

u32 GX_GetSizeOfTexPltt(void) {
    return GX_GetSizeOfX_(data_02094248.mUnk_0a);
}

u32 GX_HBlankIntr(s32 a) {
    u32 r;

    r = reg_GX_DISPSTAT & 0x10;
    if (a != 0) {
        reg_GX_DISPSTAT |= 0x10;
    } else {
        reg_GX_DISPSTAT &= ~0x10;
    }
    return r;
}
