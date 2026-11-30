#include "ov025/code_02140d3c_ov025.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_02140d3c::UnkStruct_02140d3c() {}

UnkStruct_02140d3c::~UnkStruct_02140d3c() {}

void UnkStruct_02140d3c::func_ov000_0209d988() {}

void UnkStruct_02140d3c::func_ov000_0209c9d0(s32 a, s32 b, s32 c, u8 d) {
    mUnk_3e4 = 1;
    func_ov000_02099884(mUnk_3e4);
}

BOOL UnkStruct_02140d3c::func_v3() {
    func_ov000_020a4658(&mUnk_120);
    return TRUE;
}

void UnkStruct_02140d3c::func_v12() {}

BOOL UnkStruct_02140d3c::func_v9() {
    UnkStruct_02039208 v1;
    UnkStruct_02039208 v2;
    UnkStruct_020391f8 v3;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    v1.mUnk_08 = v1.mUnk_08 - (data_ov025_02141540[((u32) data_02088bd8 >> 1) & 15] << 12);
    v3.mUnk_04 = mUnk_9c.mUnk_04;
    v3.mUnk_06 = mUnk_9c.mUnk_06;
    v3.mUnk_08 = mUnk_9c.mUnk_08;
    func_ov000_020a04c0(&v1, &v3, 1);
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    func_020448e0(&data_0208b6e8, v3.mUnk_04, v3.mUnk_06, v3.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    func_ov000_02099440();
    mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    return TRUE;
}

BOOL UnkStruct_02140d3c::func_v20() {
    func_ov025_02141238();
    if (mUnk_4a9 < 0x30) {
        if ((mUnk_4a9 & 2) != 0) {
            mUnk_11d = 1;
        } else {
            mUnk_11d = 0;
        }
    }
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL UnkStruct_02140d3c::func_ov025_02140fb0() {
    if (func_v13(0x60, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_2c6 = 0x230;
    mUnk_2bd = mUnk_08 & 3;
    mUnk_4a9 = (mUnk_08 & 0xff0) >> 4;
    mUnk_4a4 = data_ov025_0214152c[mUnk_2bd];
    mUnk_4a6 = data_ov025_02141528[mUnk_2bd];
    mUnk_d0 = data_ov025_02141534[mUnk_2bd] << 8;
    mUnk_d4 = -data_ov025_02141530[mUnk_2bd] << 8;
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov025_02141550, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    func_ov025_02141274(&UnkStruct_02140d3c::func_ov025_021410a4);
    return TRUE;
}

BOOL UnkStruct_02140d3c::func_ov025_021410a4() {
    if (mUnk_4a8 == 0) {
        mUnk_3f4.func_02019440(0, 0x40000000, 0x800, 0);
        mUnk_4a8 = mUnk_4a8 + 1;
    } else if (mUnk_4a8 != -1) {
        mUnk_4a9 = mUnk_4a9 - 1;
        if (mUnk_4a9 == 0) {
            func_ov000_02099884(1);
            return TRUE;
        }
        if ((data_02088bd8 & 7) == 0) {
            s32 v1 = mUnk_4a6 & 1;
            mUnk_d4 = mUnk_d4 + (-data_ov025_02141524[v1] << 8);
            if (mUnk_d4 == -data_ov025_02141538[v1]) {
                mUnk_4a6 = mUnk_4a6 + 1;
            }
            s32 v2 = mUnk_4a4 & 1;
            mUnk_d0 = mUnk_d0 + (data_ov025_02141524[v2] << 8);
            if (mUnk_d0 == data_ov025_02141538[v2]) {
                mUnk_4a4 = mUnk_4a4 + 1;
            }
        }
        func_ov000_020a0a70();
        mUnk_3f4.mUnk_90.func_0201feb8();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            if (mUnk_3f4.mUnk_a4 == 0) {
                mUnk_3f4.func_02019440(1, 0x40000000, 0x800, 0);
            } else {
                mUnk_3f4.func_02019440(0, 0x40000000, 0x800, 0);
            }
        }
    }
    return TRUE;
}

void UnkStruct_02140d3c::func_ov025_02141238() {
    (this->*mUnk_49c)();
}

BOOL UnkStruct_02140d3c::func_ov025_02141274(Unk02140d3cFn a) {
    if (mUnk_49c != a) {
        if (mUnk_49c != 0) {
            mUnk_4a8 = -1;
            (this->*mUnk_49c)();
        }
        mUnk_49c = a;
        mUnk_4a8 = 0;
        (this->*mUnk_49c)();
    }
    return TRUE;
}

BOOL UnkStruct_02140d3c::func_v15() {
    void *v1 = func_02009cb4(0x50c);
    void *v2 = func_02009cb4(0x50b);
    return mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0;
}

UnkStruct_02140d3c *func_ov025_0214139c(void) {
    return new UnkStruct_02140d3c;
}
