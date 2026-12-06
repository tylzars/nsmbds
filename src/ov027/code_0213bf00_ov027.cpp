#include "ov027/code_0213bf00_ov027.h"
#include "main/code_020119e8.h"
#include "ov027/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"
#include "ov000/code_020a6d3c.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

static inline BOOL func_ov027_0213bff8_inline(Unk0213cd2cFn *a, Unk0213cd2cFn b) {
    return *a == b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0204c9a4W data_ov027_0213cd18 = {{func_ov027_0213cc28, 0x5a, 0x7e}, func_ov027_0213cbd4};
const Unk020a47a0 data_ov027_0213cc8c = {0, 0x8000, 0x8000, 0x8000, 4, 0, 0x83, -2, 0, func_ov000_02098c78};
const Unk020a47a0 data_ov027_0213cca8 = {0, 0xc000, 0xc000, 0xc000, 4, 0, 0x83, -2, 0, func_ov000_02098c78};
const s32 data_ov027_0213cc84[2] = {0x1000, -0x1000};

UnkStruct_0201325c *func_ov027_0213cc28(void) {
    return new UnkStruct_0213cd2c;
}

BOOL func_ov027_0213cbd4(void) {
    func_02009c64(0x4b8, 0);
    func_02009c64(0x4ba, 0);
    func_02009c64(0x4b7, 0);
    func_02009c64(0x4b9, 0);
    return TRUE;
}

BOOL UnkStruct_0213cd2c::SetCurrentFunc(Unk0213cd2cFn newFunc) {
    if (mCurrentFunc != 0) {
        mCurrentFuncStep = -1;
        (this->*mCurrentFunc)();
    }
    mCurrentFunc = newFunc;
    mCurrentFuncStep = 0;
    (this->*mCurrentFunc)();
    return TRUE;
}

void UnkStruct_0213cd2c::AdvanceCurrentFunc() {
    (this->*mCurrentFunc)();
}

void UnkStruct_0213cd2c::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    s32 v1 = func_ov000_0209a80c(a, 0x480, 1, 0);
    if (v1 != 0) {
        if (v1 == 1) {
            mUnk_11e = b->mUnk_11e;
            mUnk_3b4 = mUnk_3b4 | 0x2000;
        }
    } else {
        if (func_ov011_0212bba4(b) != 1) {
            func_ov027_0213bff8(b);
        }
    }
}

void UnkStruct_0213cd2c::ReactToStomp() {
    mUnk_120.func_ov000_020a4658();
    StartDefeatedFlight(0, 0, -0x300, 0);
}

BOOL UnkStruct_0213cd2c::func_ov027_0213c814() {
    if (mCurrentFuncStep == 0) {
        mUnk_3f4[mUnk_54e].func_02019440(0, 0, 0x800, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        s32 v1;
        s32 v2;
        UnkStruct_021284e8 *v3 = func_ov000_020a069c(&v1, &v2);
        if (func_ov000_020a76d4(mUnk_5c.x, mUnk_5c.y + 0x11000) == 0) {
            mUnk_2bd = (((v1 & 0x80000000) >> 31)) ^ 1;
            s8 v4 = v3->mUnk_11e;
            func_ov000_0209ab90(1, 0, 0x18000, v4);
            func_02012398(0x70, &mUnk_5c);
            mUnk_dc.y = -0x4000;
            StartDefeatedFlight(data_ov000_020c4ed4[mUnk_2bd], 0, -0x300, 0);
            return TRUE;
        }
        u32 v5 = data_ov000_020ca2c0;
        if (((v5 & 0xa) != 0 && ((1 << mUnk_2be) & data_ov000_020ca2c4[0]) != 0) ||
            ((v5 & 0x14) != 0 && ((1 << mUnk_2be) & data_ov000_020ca2c4[1]) != 0)) {
            mUnk_2bd = (v1 & 0x80000000) >> 31;
            mUnk_54f = v3->mUnk_11e;
            SetCurrentFunc(&UnkStruct_0213cd2c::func_ov027_0213c73c);
            return TRUE;
        }
        if (v3 != 0 && v2 < 0) {
            s32 v6;
            if (v1 < 0) {
                v6 = -v1;
            } else {
                v6 = v1;
            }
            if (v6 < 0x50) {
                mUnk_2bd = (v1 & 0x80000000) >> 31;
                mUnk_54f = v3->mUnk_11e;
                SetCurrentFunc(&UnkStruct_0213cd2c::func_ov027_0213c73c);
            }
        }
        mUnk_3f4[mUnk_54e].mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0213cd2c::func_ov027_0213c73c() {
    UnkStruct_021284e8 *v1 = func_02020608(mUnk_54f);
    if (mCurrentFuncStep == 0) {
        func_02012398(0xa5, &mUnk_5c);
        mUnk_c0 = -0x2000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a085c();
        func_ov000_020a0a70();
        if (v1 != 0) {
            if (v1->mUnk_5c.y - mUnk_5c.y > -0x20000) {
                SetCurrentFunc(&UnkStruct_0213cd2c::func_ov027_0213c5a0);
            }
        }
        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + (data_ov000_020c4ed0[mUnk_2bd] << 2);
    }
    return TRUE;
}

BOOL UnkStruct_0213cd2c::func_ov027_0213c5a0() {
    UnkStruct_021284e8 *v1 = func_02020608(mUnk_54f);
    if (mCurrentFuncStep == 0) {
        mUnk_54e = 1;
        mUnk_3f4[mUnk_54e].func_02019440(0, 0, 0xc00, 0);
        mUnk_dc.x = data_ov027_0213cc84[mUnk_2bd];
        mUnk_cc.y = -0x2000;
        mUnk_c0 = 0;
        mUnk_bc = -0x100;
        mUnk_c4 = 0x100;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08c4();
        func_ov000_020a085c();
        func_ov000_020a0a70();
        s32 v2 = mUnk_9c.mUnk_06;
        if (v2 != data_ov000_020c4ec8[mUnk_2bd]) {
            mUnk_9c.mUnk_06 = v2 + (data_ov000_020c4ed0[mUnk_2bd] << 2);
        } else {
            u16 v3 = *(u16 *) &mUnk_9c.mUnk_04 - 0x800;
            if (v3 > 0x8000) {
                v3 = 0;
            }
            mUnk_9c.mUnk_04 = v3;
            if (mUnk_9c.mUnk_04 == 0 && mUnk_cc.y == 0) {
                s32 v4 = (v1->mUnk_5c.x + v1->mUnk_8c.x) - (mUnk_5c.x + mUnk_8c.x);
                if ((((v4 & 0x80000000) >> 31) ^ mUnk_2bd) != 0) {
                    SetCurrentFunc(&UnkStruct_0213cd2c::func_ov027_0213c4fc);
                }
            }
        }
        mUnk_3f4[mUnk_54e].mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0213cd2c::func_ov027_0213c4fc() {
    if (mCurrentFuncStep == 0) {
        mUnk_3f4[mUnk_54e].func_02019440(0, 0, 0x1000, 0);
        mUnk_c0 = 0x1000;
        mUnk_bc = -0x40;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a085c();
        func_ov000_020a0a70();
        mUnk_3f4[mUnk_54e].mUnk_90.func_0201feb8();
    }
    return TRUE;
}

s32 UnkStruct_0213cd2c::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = func_02009cb4(0x4ba);
    void *v2 = func_02009cb4(0x4b9);
    if (mUnk_3f4[0].func_02019530(v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    NNSG3dResFileHeader *v3 = func_02009cb4(0x4b8);
    void *v4 = func_02009cb4(0x4b7);
    if (mUnk_3f4[1].func_02019530(v3, v4, 0, 0, 0) != 0) {
        return TRUE;
    }
    return FALSE;
}

s32 UnkStruct_0213cd2c::TryInitOnCreate() {
    if (func_ov000_020a76d4(mUnk_5c.x, mUnk_5c.y + 0x11000) == 0) {
        return FALSE;
    }
    mUnk_54e = 0;
    if (func_v13(0xa0, data_0208b720) == 0) {
        return FALSE;
    }
    if ((mUnk_08 & 1) != 0) {
        mScale.x = 0x2000;
        mScale.y = 0x2000;
        mScale.z = 0x2000;
        mUnk_120.func_ov000_020a47a0(this, &data_ov027_0213cca8, 0);
        mUnk_8c.x = 0;
        mUnk_8c.y = 0x10000;
        mUnk_8c.z = 0;
    } else {
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
        mUnk_120.func_ov000_020a47a0(this, &data_ov027_0213cc8c, 0);
        mUnk_8c.x = 0;
        mUnk_8c.y = 0x8000;
        mUnk_8c.z = 0;
    }
    mUnk_120.func_ov000_020a46bc();
    mUnk_9c.mUnk_04 = -0x8000;
    mUnk_9c.mUnk_06 = -0x8000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_cc.x = 0;
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
    SetCurrentFunc(&UnkStruct_0213cd2c::func_ov027_0213c814);
    return TRUE;
}

BOOL UnkStruct_0213cd2c::AdvanceNormalState() {
    AdvanceCurrentFunc();
    func_ov000_0209adb0(0);
    if (mUnk_3d2 != 0) {
        mUnk_3d2 = mUnk_3d2 - 1;
    }
    return TRUE;
}

s32 UnkStruct_0213cd2c::DrawObject() {
    UnkStruct_02039208 a = mUnk_5c;
    UnkStruct_020391f8 b = mUnk_9c;
    UnkStruct_02039208 c;
    u32 v4 = mUnk_08;
    if (mUnk_3d2 != 0) {
        b.mUnk_06 = mUnk_54c;
    }
    func_ov000_02099440();
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.x, a.y, a.z);
    c.x = 0;
    c.y = 0x8000 << v4;
    c.z = -0x4000 << v4;
    func_02044a24(&data_0208b6e8, 0, 0, c.z);
    func_02044888(&data_0208b6e8, b.mUnk_06);
    func_02044a24(&data_0208b6e8, 0, 0, -c.z);
    func_02044a24(&data_0208b6e8, 0, c.y, 0);
    func_020448b4(&data_0208b6e8, b.mUnk_04);
    func_02044a24(&data_0208b6e8, 0, -c.y, 0);
    func_0204485c(&data_0208b6e8, b.mUnk_08);
    mUnk_3f4[mUnk_54e].mUnk_60 = data_0208b6e8;
    mUnk_3f4[mUnk_54e].DrawWithScale(&mUnk_35c);
    return TRUE;
}

BOOL UnkStruct_0213cd2c::func_ov027_0213bff8(UnkStruct_020986e0 *a) {
    if (a->func_v25(this, 0, 0x4000, 0) != 0) {
        u8 v1 = func_ov000_020a0444(a);
        mUnk_3d2 = 2;
        mUnk_54c = mUnk_9c.mUnk_06;
        if (func_ov027_0213bff8_inline(&mCurrentFunc, &UnkStruct_0213cd2c::func_ov027_0213c5a0) ||
            func_ov027_0213bff8_inline(&mCurrentFunc, &UnkStruct_0213cd2c::func_ov027_0213c4fc)) {
            if (mUnk_2bd != v1) {
                mUnk_54c = data_ov000_020c4ec8[v1];
            }
        }
        return TRUE;
    }
    return FALSE;
}
