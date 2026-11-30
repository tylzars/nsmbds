#include "ov036/code_02143380.h"
#include "main/code_02009560.h"
#include "ov036/code_02141e80_ov036.h"

static inline BOOL func_ov036_02143380_inline(Unk02143784Fn *a, Unk02143784Fn *b) {
    return a == b;
}

void UnkStruct_02143784::func_v60(UnkStruct_02098c78 *d, UnkStruct_020986e0 *e) {
    s32 b = *(s32 *) (&mUnk_120 + 0x4c);
    u8 a = mUnk_2bd;
    if (!(a == 1 && b > 0)) {
        if (a != 0) {
            return;
        }
        if (b >= 0) {
            return;
        }
    }
    Unk02143784Fn *c = mUnk_4cc;
    if (func_ov036_02143380_inline(c, &data_ov036_021438c8)) {
        return;
    }
    if (func_ov036_02143380_inline(c, &data_ov036_021438c0)) {
        return;
    }
    if (func_ov036_02143380_inline(c, &data_ov036_021438b8)) {
        return;
    }
    func_ov036_02143474(&data_ov036_021438c8);
}

void UnkStruct_02143784::func_ov036_0214342c() {
    if (mUnk_4cc == 0) {
        func_ov036_02143474(&data_ov036_021438a8);
    }
    (this->*(*mUnk_4cc))();
}

BOOL UnkStruct_02143784::func_ov036_02143474(Unk02143784Fn *a) {
    if (mUnk_4cc != a) {
        if (mUnk_4cc != 0) {
            mUnk_4fa = -1;
            (this->*(*mUnk_4cc))();
        }
        mUnk_4cc = a;
        mUnk_4fa = 0;
        (this->*(*mUnk_4cc))();
    }
    return 1;
}

BOOL func_ov036_02143500() {
    func_02009c64(0x4f1, 0);
    func_02009c64(0x4f0, 0);
    return 1;
}

UnkStruct_02143784 *func_ov036_02143530() {
    return new UnkStruct_02143784();
}

Unk02143784Fn data_ov036_021438a0 = data_ov036_02143730;
Unk02143784Fn data_ov036_021438a8 = data_ov036_02143720;
Unk02143784Fn data_ov036_021438e8 = data_ov036_02143728;
Unk02143784Fn data_ov036_021438e0 = data_ov036_02143768;
Unk02143784Fn data_ov036_021438d8 = data_ov036_02143760;
Unk02143784Fn data_ov036_021438d0 = data_ov036_02143758;
Unk02143784Fn data_ov036_021438c8 = data_ov036_02143750;
Unk02143784Fn data_ov036_021438c0 = data_ov036_02143748;
Unk02143784Fn data_ov036_021438b8 = data_ov036_02143740;
Unk02143784Fn data_ov036_021438b0 = data_ov036_02143738;
