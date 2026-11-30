#include "ov010/code_021128b4.h"

static inline BOOL func_ov010_02112980_inline(Unk02020608 *a) {
    return a->mUnk_7ac == 3;
}

BOOL Unk02020608::func_ov010_021128b4() {
    mUnk_b9e = 2;
    switch (mUnk_7ac) {
        case 3:
            func_ov010_02120bb8(0x45, 0, 0, 0x1000, 0);
            mUnk_b50 = 0;
            break;
        case 5:
            func_ov010_02120bb8(0x6e, 0, 0, 0x1000, 0);
            mUnk_778 |= 0x400000;
            mUnk_b50 = 0;
            break;
        default:
            func_ov010_02120bb8(0xf, 0, 0, 0x1000, 0);
            mUnk_b50 = 5;
            break;
    }
    mUnk_cc.mUnk_08 = 0;
    return 0;
}

void Unk02020608::func_ov010_02112980() {
    mUnk_b9e = mUnk_b9e + 1;
    if (func_ov010_02112980_inline(this) != 0) {
        func_ov010_02120bb8(0x44, 0, 0, 0x1000, 0);
    } else {
        func_ov010_02120bb8(0xe, 0, 0, 0x1000, 0);
        func_ov011_0212b838(0x169, &mUnk_5c);
    }
    mUnk_cc.mUnk_08 = 0x1000;
}
