#include "ov010/code_021126a0.h"

void func_ov010_021126a0(Unk02020608 *a) {
    s8 v1 = a->mUnk_7ac;
    if (v1 == 0 || v1 == 4) {
        a->mUnk_780 &= ~0x1000000;
    } else if (a->mUnk_cc.mUnk_08 < 0) {
        a->mUnk_780 |= 0x1000000;
    }
}

BOOL func_ov010_021126e0(Unk02020608 *a) {
    switch (a->mUnk_7ac) {
        case 5:
            a->mUnk_b9e = 4;
            func_ov010_02120bb8(a, 0x6e, 0, 0, 0x1000, 0);
            a->mUnk_778 |= 0x400000;
            break;
        case 3:
            a->mUnk_b9e = 5;
            func_ov010_02120bb8(a, 0x46, 0, 0, 0x1000, 0);
            break;
        default:
            a->mUnk_b9e = 4;
            func_ov010_02120bb8(a, 0x10, 0, 0, 0x1000, 0);
            break;
    }
    a->mUnk_778 &= ~0x800000;
    a->mUnk_c0 = -0x4000;
    a->mUnk_cc.mUnk_08 = a->mUnk_c0;
    return 0;
}

void func_ov010_021127b0(Unk02020608 *a) {
    switch (a->mUnk_7ac) {
        case 5:
            if (a->mUnk_76c != 0x6e) {
                func_ov010_02120bb8(a, 0x6e, 0, 0, 0x1000, 0);
                a->mUnk_778 |= 0x400000;
            }
            break;
        case 3:
            if (a->mUnk_76c != 0x46) {
                func_ov010_02120bb8(a, 0x46, 0, 0, 0x1000, 0);
            }
            break;
        default:
            if (a->mUnk_76c != 0x10) {
                func_ov010_02120bb8(a, 0x10, 0, 0, 0x1000, 0);
            }
            break;
    }
}

void func_ov010_0211287c(Unk02020608 *a) {
    a->mUnk_b9e = 3;
    a->mUnk_bc = *a->mUnk_7cc;
    a->mUnk_c0 = ((s32 *) a->mUnk_7d0)[3];
    a->mUnk_cc.mUnk_08 = a->mUnk_c0;
    a->mUnk_778 |= 0x800000;
}
