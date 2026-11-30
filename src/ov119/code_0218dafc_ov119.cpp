#include "ov119/code_0218dafc_ov119.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_0218e194::UnkStruct_0218e194() {}

BOOL UnkStruct_0218e194::func_ov119_0218dafc() {
    UnkStruct_02039208 v1;
    s32 i;
    if (func_v13(0xa0, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3f4.func_ov010_020fa33c(mUnk_08 & 0xf, &mUnk_424, OFFSET_PTR(UnkStruct_02039208, this, 0xcc), &mUnk_b4, 0, 0);
    mUnk_5c.mUnk_04 = mUnk_424.mUnk_04;
    mUnk_5c.mUnk_08 = mUnk_424.mUnk_08;
    mUnk_5c.mUnk_0c = mUnk_424.mUnk_0c;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[0];
    mUnk_43c = 3;
    mUnk_43d = 0;
    mUnk_436 = 0;
    mUnk_2cd = 0;
    mUnk_438 = 0;
    func_ov000_020acf50((Unk020bbbdcA *) data_ov000_020cad40,
                        ((data_ov000_020cae1c[0] + data_ov000_020cada4[0]) << 4) >> 16, 0);
    if ((u16) (mUnk_3f4.mUnk_2c & 0x100)) {
        mUnk_43e = 1;
    } else if ((u16) (mUnk_3f4.mUnk_2c & 0x200)) {
        mUnk_43e = 2;
    } else {
        mUnk_43e = 0;
    }
    for (i = 0; i < 232; i++) {
        mUnk_3204[i] = 0;
        mUnk_33d4[i] = 3;
    }
    for (i = 0; i < 29; i++) {
        mUnk_34bc[i] = 1;
        if ((i & 3) != 0) {
            mUnk_3530[i] = i & 3;
        } else if (i != 0) {
            if (i == 28) {
                mUnk_3530[i] = 4;
            } else {
                mUnk_3530[i] = 2;
            }
        } else {
            mUnk_3530[i] = 0;
        }
        mUnk_3513[i] = ((func_0200e6f4() & 0x7fff) * 15) >> 15;
        if (i != 0) {
            mUnk_83c[i].mUnk_04 = mUnk_83c[i - 1].mUnk_04 - data_ov119_0218e124[mUnk_3530[i - 1]];
            mUnk_83c[i].mUnk_08 = func_ov119_0218dde8(mUnk_83c[i].mUnk_04);
            mUnk_83c[i].mUnk_0c = mUnk_5c.mUnk_0c;
        } else {
            mUnk_83c[i].mUnk_04 = mUnk_5c.mUnk_04;
            mUnk_83c[i].mUnk_08 = mUnk_5c.mUnk_08;
            mUnk_83c[i].mUnk_0c = mUnk_5c.mUnk_0c;
            mUnk_83c[i].mUnk_04 += 0x2000;
        }
        mUnk_a0c[i].mUnk_04 = mUnk_83c[i].mUnk_04;
        mUnk_a0c[i].mUnk_08 = mUnk_83c[i].mUnk_08;
        mUnk_a0c[i].mUnk_0c = mUnk_83c[i].mUnk_0c;
        UnkStruct_02039208 v2 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(
            (UnkStruct_02039208 *) &mUnk_83c[i], (Vec3 *) &mUnk_5c.mUnk_04);
        mUnk_3034[i].mUnk_04 = v2.mUnk_04;
        mUnk_3034[i].mUnk_08 = v2.mUnk_08;
        mUnk_3034[i].mUnk_0c = v2.mUnk_0c;
    }
    mUnk_3b4 = 1;
    return TRUE;
}

s32 UnkStruct_0218e194::func_ov119_0218dde8(s32 a) {
    return -mUnk_3f4.mUnk_04->mUnk_02 << 12;
}

BOOL UnkStruct_0218e194::func_v15() {
    s32 i;
    void *v1 = func_02009cb4(0x5e3);
    if (mUnk_440.func_02019530((NNSG3dResFileHeader *) v1, func_02009cb4(0x5e2), 0, 0, 0) == 0) {
        return FALSE;
    }
    mUnk_440.func_02019440(0, 0, 0x800, 0);
    if (mUnk_728.func_02018cf4((Unk02018e74B *) &mUnk_440.mUnk_04, func_02009cb4(0x5e0), 0, (u32) mUnk_440.mUnk_5c) ==
        0) {
        return FALSE;
    }
    mUnk_728.func_02018c74(0, 0x40000000, 0x800, 0);
    mUnk_43f = 0;
    for (i = 0; i < 4; i++) {
        if (mUnk_4e8[i].func_02019948((NNSG3dResFileHeader *) func_02009cb4(data_ov119_0218e110[i + 1]), 0, 0) == 0) {
            return FALSE;
        }
    }
    return TRUE;
}

BOOL func_ov119_0218df34(void) {
    s32 i;
    for (i = 0; i < 5; i++) {
        func_02009c64(data_ov119_0218e110[i], 0);
    }
    func_02009c64(0x5e2, 0);
    func_02009c64(0x5e0, 0);
    return TRUE;
}

// non-matching: pool: pool word at +0x154 is _ZN18UnkStruct_020a4820C1Ev vs func_ov000_020a4868; 1 word differs (first
// +0x154)
UnkStruct_0218e194 *func_ov119_0218df84(void) {
    return new UnkStruct_0218e194;
}
