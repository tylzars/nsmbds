#include "ov078/code_0217ae78_ov078.h"
#include "ov078/code_021799c0_ov078.h"
#include "ov000/code_0209dab8.h"
#include "ov000/code_020986e0.h"
#include "main/code_02005230.h"
#include "main/code_020204d0.h"
#include "main/code_0200da60.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *UnkStruct_0217b4d4::func_ov078_0217ae78(UnkStruct_020986e0 *a) {
    UnkStruct_02039208 v1;
    s32 v2 = a->mUnk_11e;
    mUnk_41e = ((func_0200e6f4() & 0x7fff) * 3) >> 15;
    v1.mUnk_04 = data_ov000_020cae1c[v2] + data_ov000_020cada4[v2] + 0x30000;
    v1.mUnk_08 = data_ov078_0217b2d4[mUnk_41e] - data_ov000_020cad94[v2];
    v1.mUnk_0c = 0x80000;
    s32 v3 = v1.mUnk_04 + 0x10000;
    s32 v4 = v1.mUnk_08 + data_ov078_0217b2b0[mUnk_41e];
    u32 v5 = 2;
    u32 v7 = ((func_0200e6f4() & 0x7fff) * 7) >> 15;
    if (v7 != 4) {
        v5 |= 0x10;
    } else {
        v5 |= 0x2010;
    }
    UnkStruct_0201325c *v6 = func_ov000_020a0b64(0x4a, v5, &v1, 0, 0, 0);
    v1.mUnk_04 = v3;
    v1.mUnk_08 = v4;
    func_ov000_020a0b64(0x4a, 0x1012, &v1, 0, 0, 0);
    return v6;
}

void UnkStruct_0217b4d4::func_ov078_0217afac() {
    if (mUnk_41f == 0) {
        return;
    }
    UnkStruct_02039208 v1 = mUnk_3f4;
    v1.mUnk_04 += data_ov078_0217b2c8[mUnk_41f - 1];
    v1.mUnk_08 += data_ov078_0217b2bc[mUnk_420];
    func_ov000_020a0b64(0x42, ((u32) mUnk_421 << 28) | 6, &v1, 0, 0, 0);
    mUnk_41f--;
}

BOOL UnkStruct_0217b4d4::func_ov078_0217b060(UnkStruct_020986e0 *a) {
    s32 v1[4];
    func_0201eef8(mUnk_423, v1);
    s32 v2 = v1[0] + v1[2];
    s32 v3 = v1[1] - v1[3];
    UnkStruct_02039208 *v4 = &a->mUnk_5c;
    if (v1[0] <= v4->mUnk_04 && v4->mUnk_04 <= v2 && v1[1] >= v4->mUnk_08 && v4->mUnk_08 >= v3) {
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_0217b4d4::func_ov078_0217b0d0() {
    if (mUnk_404 == 0) {
        func_ov078_0217b118(&data_ov078_0217b5f0);
    }
    (this->*(*mUnk_404))();
}

BOOL UnkStruct_0217b4d4::func_ov078_0217b118(Unk0217b4d4Fn *a) {
    if (mUnk_404 != a) {
        if (mUnk_404 != 0) {
            mUnk_426 = -1;
            (this->*(*mUnk_404))();
        }
        mUnk_404 = a;
        mUnk_426 = 0;
        (this->*(*mUnk_404))();
    }
    return TRUE;
}

BOOL func_ov078_0217b1a4() {
    func_ov078_0217a9d8();
    return TRUE;
}

UnkStruct_0217b4d4 *func_ov078_0217b1bc() {
    return new UnkStruct_0217b4d4;
}
