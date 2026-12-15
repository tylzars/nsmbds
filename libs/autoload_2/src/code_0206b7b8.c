#include "code_0206b7b8.h"
#include "code_0206b410.h"

#include "autoload_3/touch_panel_state.h"
#include "code_0206b208.h"

u32 DGT_SetOverlayTableMode(u32 flag) {
    u32 b;

    b = data_02096170;
    data_02096170 = flag;
    if (flag != 0) {
        data_0208572c = DGTi_Hash2ProcessMessageBlock;
    } else {
        data_0208572c = DGTi_hash2_arm4_small;
    }
    return b;
}

u32 data_02096170;
