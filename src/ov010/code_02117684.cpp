#include "ov010/code_02117684.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_021284e8::func_ov010_02117684(s32 b) {
    ((UnkStruct_020986e0 *) this)->func_ov000_020a07f4();
    ((UnkStruct_020986e0 *) this)->func_ov000_020a0a70();
    mUnk_788 = 0;
    mUnk_790 = 0;
    if ((((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a9c8c() & 0x1f40) != 0) {
        switch ((s32) ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a8140()) {
            case 0x1000:
                mUnk_788 |= 0x4000;
                break;
            case 0x2000:
                mUnk_790 |= 0x20;
                break;
            case 0x9000:
                mUnk_788 |= 0x1000000;
                break;
            case 0xe000:
                mUnk_790 |= 0x40;
                break;
            case 0xf000:
                mUnk_790 |= 0x80;
                break;
        }
    }
    if (func_01ffe778((Unk01ffe778 *) &mUnk_1d0, (u32 *) &mUnk_b4, 0) != 0) {
        mUnk_ae4 = 0x1000;
        mUnk_b4 = 0;
        mUnk_b8 = 0;
        func_ov010_02120bb8(0, 0, 0, 0x1000, 0);
        return 1;
    }
    if (b != 0) {
        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + (mUnk_b4 >> 1);
        if (mUnk_b62 != 0) {
            func_ov010_020ff0a0();
            func_ov011_0212b84c(0x162, &mUnk_5c, 0x7f);
        }
    } else {
        func_ov010_02114dd8(0);
        func_ov010_02117854(b);
    }
    return 0;
}

void UnkStruct_021284e8::func_ov010_02117800(s32 b) {
    mUnk_2bd = 0;
    mUnk_cc.x = 0;
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
    mUnk_b4 = 0x1000;
    mUnk_b8 = 0x1000;
    mUnk_c4 = 0xe0;
    mUnk_bc = -0x580;
    mUnk_c0 = -0x4000;
    func_ov010_02117854(b);
}

void UnkStruct_021284e8::func_ov010_02117854(s32 b) {
    if (b != 0) {
        mUnk_ae4 = 0xf00;
        func_ov010_02120bb8(0x6e, 0, 0, 0x1000, 0);
        return;
    }
    s32 v2 = mUnk_b4;
    s32 v1 = mUnk_7ac;
    if (v2 < 0) {
        v2 = -v2;
    }
    s32 v3;
    if (v1 == 3) {
        if (v2 < mUnk_6bc->mUnk_04) {
            v3 = 0x1000;
        } else {
            v3 = MUL_FIXED12_ROUNDED(v2, 0x1400);
            if (v3 < 0x800) {
                v3 = 0x800;
            }
            v3 = v3 >> 2;
            if (v3 < 0x1000) {
                v3 = 0x1000;
            } else {
                v3 = MUL_FIXED12_ROUNDED(v3, 0x1800);
            }
        }
    } else {
        if (v2 < mUnk_6bc->mUnk_04) {
            v3 = 0x2000;
        } else {
            v3 = MUL_FIXED12_ROUNDED(v2, 0x1800);
            if (v3 < 0x800) {
                v3 = 0x800;
            }
        }
    }
    if (v1 != 3) {
        if (v1 == 4) {
            v3 = v3 << 1;
        }
    } else {
        func_ov010_02120bb8(0x41, 1, 1, v3, 0);
        return;
    }
    func_ov010_02120bb8(2, 0, 1, v3, 0);
    func_ov010_02118484();
}

BOOL UnkStruct_021284e8::func_ov010_021179e8() {
    return func_ov010_02120a14();
}

void UnkStruct_021284e8::func_ov010_021179f4() {
    func_ov010_02120bb8(0x89, 0, 0, 0x1000, 0);
}

BOOL UnkStruct_021284e8::func_ov010_02117a20() {
    return func_ov010_02120a14();
}

void UnkStruct_021284e8::func_ov010_02117a2c() {
    func_ov010_02120bb8(0x8c, 0, 0, 0x1000, 0);
}

BOOL UnkStruct_021284e8::func_ov010_02117a58() {
    if ((u32) func_ov010_021209f4() < 0x32) {
        mUnk_2c4.mUnk_3c3 &= ~2;
    } else {
        mUnk_2c4.mUnk_3c3 |= 2;
    }
    return func_ov010_02120a14();
}

void UnkStruct_021284e8::func_ov010_02117a8c() {
    func_ov010_02120bb8(0x8b, 0, 0, 0x1000, 0);
}

void UnkStruct_021284e8::func_ov010_02117ab8() {
    func_ov010_02120bb8(0x8a, 0, 0, 0x1000, 0);
}

void UnkStruct_021284e8::func_ov010_02117ae4() {
    func_ov010_02120bb8(0x93, 0, 0, 0x1000, 0);
    func_02012290(data_ov010_021226f8[mUnk_7aa], 0);
}

void UnkStruct_021284e8::func_ov010_02117b2c() {
    func_ov010_02120bb8(0x87, 0, 0, 0x1000, 0);
    func_02012290(data_ov010_021226f8[mUnk_7aa], 0);
}

BOOL UnkStruct_021284e8::func_ov010_02117b74() {
    return func_ov010_02120a14();
}

void UnkStruct_021284e8::func_ov010_02117b80() {
    func_ov010_02120bb8(0x88, 0, 0, 0x1000, 0);
    func_02012290(data_ov010_021226f8[mUnk_7aa], 0);
}

BOOL UnkStruct_021284e8::func_ov010_02117bc8() {
    u32 v1 = func_ov010_021209f4();
    if (v1 > 0x28 && v1 < 0x69) {
        mUnk_2c4.mUnk_3c3 |= 2;
    } else {
        mUnk_2c4.mUnk_3c3 &= ~2;
    }
    if (mUnk_11e == data_02085a7c) {
        if (func_ov010_021209c0(0x29) != 0) {
            func_02012290(data_ov010_021226f8[mUnk_7aa], 0);
        }
    }
    if (func_ov010_021209c0(0x3b) == 0) {
        return 0;
    }
    func_ov010_021209e0(0);
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_02117c70() {
    u32 v1 = func_ov010_021209f4();
    if (v1 > 0x28 && v1 < 0x69) {
        mUnk_2c4.mUnk_3c3 |= 2;
    } else {
        mUnk_2c4.mUnk_3c3 &= ~2;
    }
    if (mUnk_11e == data_02085a7c) {
        if (func_ov010_021209c0(0x29) != 0) {
            func_02012290(data_ov010_021226f8[mUnk_7aa], 0);
        }
    }
    return func_ov010_02120a14();
}

void UnkStruct_021284e8::func_ov010_02117cf8() {
    func_ov010_02120bb8(0x61, 0, 0, 0x1000, 0);
    mUnk_2c4.mUnk_3c3 &= ~2;
}

BOOL UnkStruct_021284e8::func_ov010_02117d34() {
    return func_ov010_02105e7c(0, 10) == 0;
}

BOOL UnkStruct_021284e8::func_ov010_02117d5c() {
    return func_ov010_02120a14();
}

void UnkStruct_021284e8::func_ov010_02117d68() {
    func_ov010_02120bb8(0x8d, 0, 0, 0x1000, 0);
}

BOOL UnkStruct_021284e8::func_ov010_02117d94() {
    ((UnkStruct_020986e0 *) this)->func_ov000_020a07f4();
    ((UnkStruct_020986e0 *) this)->func_ov000_020a0a70();
    mUnk_788 = 0;
    mUnk_790 = 0;
    if ((((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a9c8c() & 0x1f40) != 0) {
        switch ((s32) ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a8140()) {
            case 0x1000:
                mUnk_788 |= 0x4000;
                break;
            case 0x2000:
                mUnk_790 |= 0x20;
                break;
            case 0x9000:
                mUnk_788 |= 0x1000000;
                break;
            case 0xe000:
                mUnk_790 |= 0x40;
                break;
            case 0xf000:
                mUnk_790 |= 0x80;
                break;
        }
        mUnk_b4 = 0;
        mUnk_b8 = 0;
        return 1;
    }
    return 0;
}

void UnkStruct_021284e8::func_ov010_02117e64() {
    mUnk_9c.mUnk_06 = 0x4000;
    mUnk_b60 = 0x78;
    mUnk_cc.y = 0x4800;
    mUnk_bc = -0x400;
    mUnk_c0 = -0x4000;
    mUnk_b4 = 0x2000;
    mUnk_b8 = 0x2000;
    func_ov010_02120bb8(0x60, 0, 0, 0x800, 0);
    mUnk_1d0.mUnk_64.mUnk_04 = 0;
    mUnk_1d0.mUnk_64.mUnk_08 = 0;
    mUnk_1d0.mUnk_70.mUnk_04 = 0;
    mUnk_1d0.mUnk_70.mUnk_08 = 0;
}

BOOL UnkStruct_021284e8::func_ov010_02117ee4() {
    return func_020433b0(&mUnk_b60) == 0;
}

BOOL UnkStruct_021284e8::func_ov010_02117f08() {
    if (func_020433b0(&mUnk_b60) == 0 && (mUnk_778 & 0x8000) != 0) {
        if (func_ov010_02105e7c(-0x4000, 10) == 0) {
            mUnk_b60 = 10;
            return 1;
        }
    }
    return 0;
}

void UnkStruct_021284e8::func_ov010_02117f60() {
    func_ov010_02120bb8(0x2a, 0, 0, 0x800, 0);
    mUnk_b60 = 10;
}

BOOL UnkStruct_021284e8::func_ov010_02117f9c() {
    mUnk_5c.y = mUnk_5c.y + mUnk_cc.y;
    if ((((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a9c8c() & 0x1f40) != 0) {
        mUnk_cc.y = 0;
        return 1;
    }
    return 0;
}

void UnkStruct_021284e8::func_ov010_02117fd4() {
    func_ov010_02120bb8(0x2c, 0, 0, 0x800, 0);
    mUnk_cc.y = -0x1800;
    mUnk_1d0.mUnk_64.mUnk_04 = 0;
    mUnk_1d0.mUnk_64.mUnk_08 = 0;
    mUnk_1d0.mUnk_70.mUnk_04 = 0;
    mUnk_1d0.mUnk_70.mUnk_08 = 0;
}

BOOL UnkStruct_021284e8::func_ov010_02118024() {
    return func_ov010_02120a14();
}

void UnkStruct_021284e8::func_ov010_02118030() {
    func_ov010_02120bb8(0x29, 0, 0, 0x1000, 0);
    mUnk_9c.mUnk_04 = 0;
    mUnk_5c.x = mUnk_92c.x;
    mUnk_cc.x = 0;
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
}

void UnkStruct_021284e8::func_ov010_0211807c() {
    func_ov010_02120bb8(0, 1, 0, 0x800, 0);
    mUnk_cc.y = 0;
    mUnk_b4 = 0;
    mUnk_b8 = 0;
    mUnk_c0 = 0;
}

BOOL UnkStruct_021284e8::func_ov010_021180c0(s32 b) {
    func_ov010_0210618c();
    ((UnkStruct_020986e0 *) this)->func_ov000_020a07f4();
    ((UnkStruct_020986e0 *) this)->func_ov000_020a0a70();
    if (b != 0) {
        ((UnkStruct_020a6c28 *) &mUnk_1d0)->func_ov000_020a9c8c();
    }
    return mUnk_cc.y < 0;
}

void UnkStruct_021284e8::func_ov010_0211810c() {
    mUnk_b4 = 0x800;
    mUnk_b8 = 0x800;
    func_ov010_02118128(0x5000);
}

void UnkStruct_021284e8::func_ov010_02118128(s32 b) {
    func_ov010_02120bb8(5, 0, 0, 0x800, 0);
    mUnk_cc.y = b;
    mUnk_c0 = -0x4000;
    func_ov010_0210618c();
}

BOOL UnkStruct_021284e8::func_ov010_02118174() {
    UnkStruct_02039208 *v0 = (UnkStruct_02039208 *) ((u8 *) this + 0x8e4);
    UnkStruct_02039208 v1 = *v0;
    BOOL v2 = 0;
    mUnk_5c.y = mUnk_5c.y + mUnk_cc.y;
    mUnk_5c.z = mUnk_5c.z + mUnk_cc.z;
    if (mUnk_cc.y < 0) {
        if (mUnk_5c.y <= v1.y) {
            mUnk_5c.y = v1.y;
            v2 = 1;
        }
    }
    func_ov010_0210618c();
    ((UnkStruct_020986e0 *) this)->func_ov000_020a085c();
    return v2;
}

void UnkStruct_021284e8::func_ov010_02118218() {
    UnkStruct_02039208 *v0 = (UnkStruct_02039208 *) ((u8 *) this + 0x8e4);
    UnkStruct_02039208 v1 = *v0;
    func_ov010_02120bb8(5, 0, 0, 0x800, 0);
    mUnk_cc.z = -0x7000;
    mUnk_cc.y = 0x3800;
    mUnk_c0 = -0x4000;
    func_ov010_0210618c();
}

BOOL UnkStruct_021284e8::func_ov010_021182a8() {
    BOOL v1 = 0;
    if (func_02043674(&mUnk_9c.mUnk_06, mUnk_b60, 0x100, 0x1000, 0x800) == 0) {
        v1 = 1;
    }
    return v1;
}

void UnkStruct_021284e8::func_ov010_021182e8() {
    UnkStruct_02039208 v1(mUnk_8e0.mUnk_08, mUnk_8e0.mUnk_0c, mUnk_8e0.mUnk_10);
    if (mUnk_5c.z > mUnk_8e0.mUnk_10) {
        mUnk_b60 = -0x8000;
    } else {
        mUnk_b60 = 0;
    }
}

BOOL UnkStruct_021284e8::func_ov010_0211831c() {
    BOOL v1 = 0;
    if (func_ov010_02114dd8(0) != 0) {
        UnkStruct_02039208 *v4 = (UnkStruct_02039208 *) ((u8 *) this + 0x8e4);
        UnkStruct_02039208 v2 = *v4;
        s32 v3 = v2.x - mUnk_5c.x;
        if (v3 < 0) {
            v3 = -v3;
        }
        if (v3 == 0) {
            mUnk_b4 = 0;
            mUnk_b8 = 0;
            v1 = 1;
        } else if (v3 < 0x20000) {
            mUnk_b8 = 0x800;
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_020a0814();
        mUnk_cc.x = mUnk_b4;
        mUnk_5c.x = mUnk_5c.x + mUnk_cc.x;
        if (mUnk_b4 < 0) {
            if (mUnk_5c.x < v2.x) {
                mUnk_5c.x = v2.x;
            }
        } else {
            if (mUnk_5c.x > v2.x) {
                mUnk_5c.x = v2.x;
            }
        }
        func_ov010_021160a4(0, 1);
    }
    return v1;
}

void UnkStruct_021284e8::func_ov010_02118410() {
    UnkStruct_02039208 v1(mUnk_8e0.mUnk_08, mUnk_8e0.mUnk_0c, mUnk_8e0.mUnk_10);
    u8 v2 = mUnk_5c.x > v1.x;
    mUnk_2bd = v2;
    mUnk_cc.x = 0;
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
    mUnk_b8 = mUnk_6bc->mUnk_08 * data_ov011_0212e230[v2];
    mUnk_c4 = data_ov011_0212e3b8.mUnk_00;
    mUnk_bc = 0;
    mUnk_c0 = -0x4000;
}

void UnkStruct_021284e8::func_ov010_02118484() {
    if (func_ov010_020fe5f0() == 0) {
        return;
    }
    if ((mUnk_790 & 0x20) != 0) {
        func_ov011_0212b820(0x157, &mUnk_5c, 0x7f);
        mUnk_a04[9] = func_02022890(mUnk_a04[9], 0xf1, mUnk_5c, 0, 0, 0, 0);
    } else if ((mUnk_790 & 0x40) != 0) {
        func_ov011_0212b820(0x156, &mUnk_5c, 0x7f);
        mUnk_a04[11] = func_02022890(mUnk_a04[11], 0xed, mUnk_5c, 0, 0, 0, 0);
    } else {
        func_ov011_0212b838(0x154, &mUnk_5c);
    }
}

static inline BOOL func_ov010_02118554_inline1(u8 a) {
    return (a & 8) == 0;
}

static inline BOOL func_ov010_02118554_inline2(u8 a) {
    return (a & 1) == 0;
}

BOOL UnkStruct_021284e8::func_ov010_02118554() {
    UnkStruct_02039208 v1;
    s32 v3 = mUnk_11e;
    if (mUnk_bad != -1) {
        if (mUnk_bad == 0) {
            mUnk_bad = mUnk_bad + 1;
            data_02089504[v3] &= ~1;
            data_02089504[v3] |= 2;
            data_02089506[v3] |= 0x28;
        } else {
            switch (mUnk_bad) {
                case 1:
                    if (func_ov010_02118554_inline1(data_02089506[v3]) != 0) {
                        mUnk_bad++;
                    }
                    break;
                case 2:
                    data_ov000_020cbfc0[v3] = 1;
                    func_ov010_02118f0c(data_0208b0a0[v3]->mUnk_0e);
                    mUnk_bad++;
                    break;
                case 3:
                    if (data_ov000_020cbfc0[v3] == 0 || (data_02087652[data_02087634].mUnk_00 & 0x2000) != 0) {
                        mUnk_bad++;
                        data_02089506[v3] |= 5;
                    }
                    break;
                case 4:
                    if (func_ov010_02118554_inline2(data_02089506[v3]) != 0) {
                        data_02089504[v3] |= 1;
                        data_02089504[v3] &= ~2;
                        func_ov010_021191f0(data_0208b0a0[v3]->mUnk_0e);
                    }
                    break;
            }
        }
    }
    return 1;
}
