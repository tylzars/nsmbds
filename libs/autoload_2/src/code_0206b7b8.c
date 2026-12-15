#include "code_0206b7b8.h"
#include "code_0206b410.h"

#include "autoload_3/touch_panel_state.h"
#include "code_0206b208.h"

// Selects the block routine DGT_Hash2SetSource and DGT_Hash2GetDigest call: the overlay-table one when flag is
// nonzero. Returns the previous flag.
u32 DGT_SetOverlayTableMode(u32 flag) {
    u32 prev;

    prev = DGTi_OverlayTableMode;
    DGTi_OverlayTableMode = flag;
    if (flag != 0) {
        DGTi_Hash2ProcessMessageBlockFunc = DGTi_Hash2ProcessMessageBlock;
    } else {
        DGTi_Hash2ProcessMessageBlockFunc = DGTi_hash2_arm4_small;
    }
    return prev;
}

u32 DGTi_OverlayTableMode;
