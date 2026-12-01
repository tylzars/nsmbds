#include "ov010/code_0210cc6c.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

BOOL UnkStruct_021284e8::func_ov010_0210cc6c() {
    switch (mUnk_b9e) {
        case 0:
            mUnk_b9e++;
            func_ov010_02120bb8(0x3d, 0, 0, 0x800, 0);
            mUnk_77c |= 2;
            mUnk_77c |= 0x400;
            mUnk_77c |= 0x20000;
            mUnk_77c |= 0x200000;
            mUnk_77c |= 0x40000;
            mUnk_77c |= 8;
            mUnk_7b5 = 0;
            mUnk_b9f = 0;
            mUnk_7a9 = 7;
            mUnk_7b2 = 2;
            mUnk_b4 = 0;
            mUnk_cc.y = 0;
            mUnk_bc = 0;
            func_ov010_021004fc(*(Unk02020608Fn0 *) &data_020848dc);
            break;
        case -1:
            mUnk_77c &= ~2;
            mUnk_77c &= ~0x400;
            mUnk_77c &= ~0x20000;
            mUnk_77c &= ~0x200000;
            mUnk_77c &= ~0x40000;
            mUnk_77c &= ~8;
            mUnk_b9f = 1;
            mUnk_7a9 = 0;
            break;
        default:
            func_ov010_02120a24();
            break;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_0210cdac() {
    switch (mUnk_b9e) {
        case 0:
            mUnk_b9e++;
            func_ov010_02120bb8(0x31, 0, 0, 0x800, 0);
            mUnk_780 |= 0x10;
            break;
        case -1:
            mUnk_780 &= ~0x10;
            break;
        default:
            if (mUnk_b9e == 1 && func_ov010_02120a14() != 0) {
                mUnk_b9e++;
                func_ov010_02120bb8(0x32, 0, 0, 0x800, 0);
            }
            func_ov010_02120a24();
            break;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_0210ce70() {
    switch (mUnk_b9e) {
        case 0:
            mUnk_b9e++;
            func_ov010_02120bb8(0, 0, 0, 0x800, 0);
            mUnk_780 |= 0x10;
            break;
        case -1:
            mUnk_780 &= ~0x10;
            break;
        default:
            func_ov010_02120a24();
            break;
    }
    return 1;
}

static inline u32 func_ov010_0210ceec_inline(UnkStruct_021284e8 *a) {
    return (u32) a->mUnk_7a0;
}

BOOL UnkStruct_021284e8::func_ov010_0210ceec() {
    switch (mUnk_b9e) {
        case 0:
            mUnk_b9e++;
            func_ov010_02120bb8(0x2e, 1, 0, 0x800, 0);
            mUnk_9c.mUnk_06 = func_ov011_0212c27c(mUnk_2bd);
            mUnk_7a9 = 1;
            break;

        case -1:
            mUnk_7a9 = 0;
            break;

        default:
            if (func_ov010_0210180c() != 0) {
                mUnk_b70 = 0;
                return 1;
            }
            if (mUnk_b70 == 0 || (data_ov011_0212e238[mUnk_2bd] & func_ov010_0210ceec_inline(this)) == 0) {
                s32 v1 = 1;
                func_ov010_021006ac(data_ov010_02127da8, (s32) (&v1));
                return 1;
            }
            s32 v2 = mUnk_b4;
            if (v2 < 0) {
                v2 = -v2;
            }
            v2 = (s32) ((s64) v2 * 0x1000 + 0x800 >> 12);
            if (v2 < 0x800) {
                v2 = 0x800;
            }
            func_ov010_02120bb8(0x2e, 0, 1, v2, 0);
            func_ov010_02120a24();
            break;
    }

    return 1;
}
