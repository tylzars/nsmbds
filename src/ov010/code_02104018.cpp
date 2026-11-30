#include "ov010/code_02104018.h"

void Unk02020608::func_ov010_02104018() {
    s32 v1 = mUnk_b10;
    if (v1 < 0) {
        if (mUnk_b4 < 0) {
            mUnk_b4 -= v1;
            if (mUnk_b4 > 0) {
                mUnk_b4 = 0;
            }
        }
    } else if (v1 > 0) {
        if (mUnk_b4 > 0) {
            mUnk_b4 -= v1;
            if (mUnk_b4 < 0) {
                mUnk_b4 = 0;
            }
        }
    }
}
