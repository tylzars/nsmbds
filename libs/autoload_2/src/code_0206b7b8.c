#include "code_0206b7b8.h"

#include "autoload_3/data_02096170.h"
#include "code_0206b208.h"
extern void (*data_0208572c)(DGTHash2Context *, u8 *, int);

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
