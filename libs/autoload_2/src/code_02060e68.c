#include "code_02060e68.h"
#include "registers.h"
#include "autoload_3/vram_bank_masks.h"
#include "code_02060eb0.h"

u32 GX_GetSizeOfTexPltt(void) {
    return GX_GetSizeOfX_(gVramBankMasks.mUnk_0a);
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
