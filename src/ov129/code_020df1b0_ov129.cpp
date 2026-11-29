#include "ov129/code_020ddc4c_ov129.h"
#include "main/code_0200da60.h"

void UnkStruct_020def04::func_ov129_020df1b0() {
    u32 a;
    if (mUnk_2410 > 0) {
        mUnk_2410 -= 1;
        if (mUnk_2410 == 0) {
            if (func_ov129_020df06c()) {
                u8 v1 = data_02088804;
                a = func_0200e6f4() >> 16;
                mUnk_bc = (a & 0x7fff) * v1 >> 15;
                func_ov129_020b91cc(4);
                return;
            }
            mUnk_2401 = 0;
            mUnk_2448 = &UnkStruct_020def04::func_ov129_020df0b0;
        }
    }
    func_ov129_020dfc48();
}

void UnkStruct_020def04::func_ov129_020df258() {
    mUnk_2410 = 120;
    mUnk_2400 = 0;
    mUnk_23ff = 1;
    mUnk_2448 = &UnkStruct_020def04::func_ov129_020df1b0;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (mUnk_23fc == 1) {
                if (mUnk_2420 != i) {
                    mUnk_2434[i] = 0;
                } else {
                    mUnk_2434[i] = 1;
                    func_ov129_020c0428(i, 1);
                }
            } else {
                if (mUnk_2420 != i) {
                    mUnk_2434[i] = 1;
                } else {
                    mUnk_2434[i] = 0;
                    func_ov129_020c0428(i, -1);
                }
            }
        }
    }
}
