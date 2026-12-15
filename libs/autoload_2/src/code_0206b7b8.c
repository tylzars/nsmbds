#include "code_0206b7b8.h"
#include "code_0206b410.h"

#include "autoload_3/touch_panel_state.h"
#include "code_0206b208.h"

u32 DGT_SetOverlayTableMode(u32 flag) {
    u32 b;

    b = DGTi_OverlayTableMode;
    DGTi_OverlayTableMode = flag;
    if (flag != 0) {
        DGTi_Hash2ProcessMessageBlockFunc = DGTi_Hash2ProcessMessageBlock;
    } else {
        DGTi_Hash2ProcessMessageBlockFunc = DGTi_hash2_arm4_small;
    }
    return b;
}

u32 DGTi_OverlayTableMode;
