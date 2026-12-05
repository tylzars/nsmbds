#include "code_0206b7b8.h"

extern u32 data_02096170;
extern void (*data_0208572c)(DGTHash2Context *, u8 *, int);

u32 DGT_SetOverlayTableMode(u32 a) {
    u32 b;

    b = data_02096170;
    data_02096170 = a;
    if (a != 0) {
        data_0208572c = DGTi_Hash2ProcessMessageBlock;
    } else {
        data_0208572c = DGTi_hash2_arm4_small;
    }
    return b;
}
