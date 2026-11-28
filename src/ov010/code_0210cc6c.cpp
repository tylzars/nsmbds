#include "ov010/code_0210cc6c.h"

BOOL func_ov010_0210cc6c(Unk02020608 *a) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e++;
            func_ov010_02120bb8(a, 0x3d, 0, 0, 0x800, 0);
            a->mUnk_77c |= 2;
            a->mUnk_77c |= 0x400;
            a->mUnk_77c |= 0x20000;
            a->mUnk_77c |= 0x200000;
            a->mUnk_77c |= 0x40000;
            a->mUnk_77c |= 8;
            a->mUnk_7b5 = 0;
            a->mUnk_b9f = 0;
            a->mUnk_7a9 = 7;
            a->mUnk_7b2 = 2;
            a->mUnk_b4 = 0;
            a->mUnk_cc.mUnk_08 = 0;
            a->mUnk_bc = 0;
            func_ov010_021004fc(a, *(Unk02020608Fn0 *) &data_020848dc);
            break;
        case -1:
            a->mUnk_77c &= ~2;
            a->mUnk_77c &= ~0x400;
            a->mUnk_77c &= ~0x20000;
            a->mUnk_77c &= ~0x200000;
            a->mUnk_77c &= ~0x40000;
            a->mUnk_77c &= ~8;
            a->mUnk_b9f = 1;
            a->mUnk_7a9 = 0;
            break;
        default:
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

BOOL func_ov010_0210cdac(Unk02020608 *a) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e++;
            func_ov010_02120bb8(a, 0x31, 0, 0, 0x800, 0);
            a->mUnk_780 |= 0x10;
            break;
        case -1:
            a->mUnk_780 &= ~0x10;
            break;
        default:
            if (a->mUnk_b9e == 1 && func_ov010_02120a14(a) != 0) {
                a->mUnk_b9e++;
                func_ov010_02120bb8(a, 0x32, 0, 0, 0x800, 0);
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

BOOL func_ov010_0210ce70(Unk02020608 *a) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e++;
            func_ov010_02120bb8(a, 0, 0, 0, 0x800, 0);
            a->mUnk_780 |= 0x10;
            break;
        case -1:
            a->mUnk_780 &= ~0x10;
            break;
        default:
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

// non-matching: mUnk_7a0 loaded into r3 and data_ov011_0212e238[a->mUnk_2bd] into r0, not r0 and r1; the ands uses r3,
// r0 where the target has r1, r0; 3 words differ (first +0xb0)
BOOL func_ov010_0210ceec(Unk02020608 *a) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e++;
            func_ov010_02120bb8(a, 0x2e, 1, 0, 0x800, 0);
            a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
            a->mUnk_7a9 = 1;
            break;
        case -1:
            a->mUnk_7a9 = 0;
            break;
        default:
            if (func_ov010_0210180c(a) != 0) {
                a->mUnk_b70 = 0;
                return 1;
            }
            if (a->mUnk_b70 == 0 || (data_ov011_0212e238[a->mUnk_2bd] & a->mUnk_7a0) == 0) {
                s32 v1 = 1;
                func_ov010_021006ac(a, data_ov010_02127da8, (s32) &v1);
                return 1;
            }
            s32 v2 = a->mUnk_b4;
            if (v2 < 0) {
                v2 = -v2;
            }
            v2 = (s32) (((s64) v2 * 0x1000 + 0x800) >> 12);
            if (v2 < 0x800) {
                v2 = 0x800;
            }
            func_ov010_02120bb8(a, 0x2e, 0, 1, v2, 0);
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}
