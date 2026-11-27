#include "code_02060cb0.h"

void func_02060ce4(Unk02060cb0 *a, s32 b, s32 c) {
    a->mUnk_00 = func_02060cb0(a);
    a->mUnk_04 = b;
    a->mUnk_0c = c;
    a->mUnk_08 = 0;
}

s32 func_02060cb0(Unk02060cb0 *a) {
    s32 s;

    if (a->mUnk_08 >= a->mUnk_0c) {
        return a->mUnk_04;
    }
    s = a->mUnk_00;
    return s + a->mUnk_08 * (a->mUnk_04 - s) / a->mUnk_0c;
}
