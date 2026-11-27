#include "code_02068474.h"

extern Unk02068474 *data_020960e0;
extern u8 data_02084578[];
extern void DC_InvalidateRange(void *a, u32 b);

u16 func_02068534(s32 a) {
    u32 b;
    u32 h;

    if (a < -723) {
        a = -723;
    } else if (a > 0) {
        a = 0;
    }
    b = data_02084578[a + 723];
    if (a < -240) {
        h = 3;
    } else if (a < -120) {
        h = 2;
    } else if (a < -60) {
        h = 1;
    } else {
        h = 0;
    }
    return b | (h << 8);
}

u32 func_020684fc(void) {
    DC_InvalidateRange(&data_020960e0->mUnk_04, 4);
    return data_020960e0->mUnk_04;
}

s32 func_020684a8(s32 a, s32 b) {
    DC_InvalidateRange(&data_020960e0->mUnk_20[a][b], 2);
    return data_020960e0->mUnk_20[a][b];
}

u32 func_02068474(void) {
    DC_InvalidateRange(data_020960e0, 4);
    return data_020960e0->mUnk_00;
}
