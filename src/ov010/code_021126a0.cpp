#include "ov010/code_021126a0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

void UnkStruct_021284e8::func_ov010_021126a0() {
    s8 v1 = mUnk_7ac;
    if (v1 == 0 || v1 == 4) {
        mUnk_780 &= ~0x1000000;
    } else if (mUnk_cc.y < 0) {
        mUnk_780 |= 0x1000000;
    }
}

BOOL UnkStruct_021284e8::func_ov010_021126e0() {
    switch (mUnk_7ac) {
        case 5:
            mUnk_b9e = 4;
            func_ov010_02120bb8(0x6e, 0, 0, 0x1000, 0);
            mUnk_778 |= 0x400000;
            break;
        case 3:
            mUnk_b9e = 5;
            func_ov010_02120bb8(0x46, 0, 0, 0x1000, 0);
            break;
        default:
            mUnk_b9e = 4;
            func_ov010_02120bb8(0x10, 0, 0, 0x1000, 0);
            break;
    }
    mUnk_778 &= ~0x800000;
    mUnk_c0 = -0x4000;
    mUnk_cc.y = mUnk_c0;
    return 0;
}

void UnkStruct_021284e8::func_ov010_021127b0() {
    switch (mUnk_7ac) {
        case 5:
            if (mUnk_76c != 0x6e) {
                func_ov010_02120bb8(0x6e, 0, 0, 0x1000, 0);
                mUnk_778 |= 0x400000;
            }
            break;
        case 3:
            if (mUnk_76c != 0x46) {
                func_ov010_02120bb8(0x46, 0, 0, 0x1000, 0);
            }
            break;
        default:
            if (mUnk_76c != 0x10) {
                func_ov010_02120bb8(0x10, 0, 0, 0x1000, 0);
            }
            break;
    }
}

void UnkStruct_021284e8::func_ov010_0211287c() {
    mUnk_b9e = 3;
    mUnk_bc = *mUnk_7cc;
    mUnk_c0 = ((s32 *) mUnk_7d0)[3];
    mUnk_cc.y = mUnk_c0;
    mUnk_778 |= 0x800000;
}
