#include "ov010/code_02104018.h"

void func_ov010_02104018(Unk02020608 *a) {
    s32 v1 = a->mUnk_b10;
    if (v1 < 0) {
        if (a->mUnk_b4 < 0) {
            a->mUnk_b4 -= v1;
            if (a->mUnk_b4 > 0) {
                a->mUnk_b4 = 0;
            }
        }
    } else if (v1 > 0) {
        if (a->mUnk_b4 > 0) {
            a->mUnk_b4 -= v1;
            if (a->mUnk_b4 < 0) {
                a->mUnk_b4 = 0;
            }
        }
    }
}
