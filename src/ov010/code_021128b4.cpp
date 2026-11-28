#include "ov010/code_021128b4.h"

static inline BOOL func_ov010_02112980_inline(Unk02020608 *a) {
    return a->mUnk_7ac == 3;
}

BOOL func_ov010_021128b4(Unk02020608 *a) {
    a->mUnk_b9e = 2;
    switch (a->mUnk_7ac) {
        case 3:
            func_ov010_02120bb8(a, 0x45, 0, 0, 0x1000, 0);
            a->mUnk_b50 = 0;
            break;
        case 5:
            func_ov010_02120bb8(a, 0x6e, 0, 0, 0x1000, 0);
            a->mUnk_778 |= 0x400000;
            a->mUnk_b50 = 0;
            break;
        default:
            func_ov010_02120bb8(a, 0xf, 0, 0, 0x1000, 0);
            a->mUnk_b50 = 5;
            break;
    }
    a->mUnk_cc.mUnk_08 = 0;
    return 0;
}

void func_ov010_02112980(Unk02020608 *a) {
    a->mUnk_b9e = a->mUnk_b9e + 1;
    if (func_ov010_02112980_inline(a) != 0) {
        func_ov010_02120bb8(a, 0x44, 0, 0, 0x1000, 0);
    } else {
        func_ov010_02120bb8(a, 0xe, 0, 0, 0x1000, 0);
        func_ov011_0212b838(a, 0x169, &a->mUnk_5c);
    }
    a->mUnk_cc.mUnk_08 = 0x1000;
}
