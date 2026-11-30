#include "ov010/code_02118e6c.h"

void func_ov010_02118e6c(void) {
    BOOL v1 = data_02085a84 != 0;
    if (v1) {
        return;
    }
    UnkStruct_020986e0 *v2 = (UnkStruct_020986e0 *) func_0204d630(2, 0);
    while (v2 != 0) {
        BOOL v3 = v2->mUnk_11c == 2;
        if (v3) {
            if (v2->func_ov000_020a10a0() == 0) {
                v2->func_ov000_02099884(v2->mUnk_3e4);
            }
        }
        v2 = (UnkStruct_020986e0 *) func_0204d630(2, (UnkStruct_0201325c *) v2);
    }
}

void Unk02020608::func_ov010_02118f0c(u8 b) {
    mUnk_a2 = func_ov011_0212c27c(mUnk_2bd);
    u16 v1 = data_ov000_020caa30;
    mUnk_6f8[0] = (v1 & 0x1f) << 8;
    mUnk_6f8[1] = ((v1 & 0x3e0) >> 5) << 8;
    mUnk_6f8[2] = ((v1 & 0x7c00) >> 10) << 8;
    mUnk_6fe = -1;
    mUnk_700[0] = -1;
    mUnk_700[1] = -1;
    u16 v2 = data_ov000_020caa2c;
    mUnk_710[0] = (v2 & 0x1f) << 8;
    mUnk_710[1] = ((v2 & 0x3e0) >> 5) << 8;
    mUnk_710[2] = ((v2 & 0x7c00) >> 10) << 8;
    mUnk_716[0] = -1;
    mUnk_716[1] = -1;
    mUnk_716[2] = -1;
    static Unk02020608Fn0 v3[22] = {
        0,
        0,
        data_ov010_021281e8,
        data_ov010_021281e0,
        data_ov010_021281d8,
        data_ov010_021281d0,
        data_ov010_021281c8,
        0,
        0,
        0,
        0,
        0,
        0,
        data_ov010_021281c0,
        data_ov010_021281b8,
        data_ov010_021281b0,
        data_ov010_021281a8,
        data_ov010_021281a0,
        data_ov010_02128198,
        data_ov010_02128190,
        data_ov010_02128188,
        data_ov010_02128180,
    };
    if (v3[b] == 0) {
        return;
    }
    (this->*v3[b])();
    s16 v4 = data_ov010_02122970[b];
    if (v4 >= 0) {
        mUnk_79c = v4;
    }
}
