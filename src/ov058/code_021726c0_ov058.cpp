#include "ov058/code_021726c0_ov058.h"
#include "main/code_020119e8.h"
#include "ov058/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "main/code_02009560.h"
#include "main/code_02022a50.h"
#include "ov000/code_020ac7bc.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

const Unk020a47a0 data_ov058_02173638 = {0, 0, 0x10000, 0x10000, 5, 0, 0x93, 0xfffe, 0, func_ov000_02098c78};
UnkStruct_0201325c *func_ov058_02173184(void) {
    return new UnkStruct_02173694;
}

BOOL UnkStruct_02173694::SetCurrentFunc(Unk02173694Fn newFunc) {
    if (mCurrentFunc != 0) {
        mCurrentFuncStep = -1;
        (this->*mCurrentFunc)();
    }
    mPrevFunc = mCurrentFunc;
    mCurrentFunc = newFunc;
    mCurrentFuncStep = 0;
    (this->*mCurrentFunc)();
    return TRUE;
}

void UnkStruct_02173694::AdvanceCurrentFunc() {
    (this->*mCurrentFunc)();
}

BOOL UnkStruct_02173694::func_ov058_02172dd8() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        if (mUnk_4b5 != 0) {
            mUnk_c4 = 0x140;
        } else {
            mUnk_c4 = 0x100;
        }
        mUnk_3f4.func_02019440(0, 0, 0x800, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        s8 v2 = func_ov000_020a069c(0, 0)->mUnk_11e;
        func_ov000_020a0a70();
        func_ov000_020a08c4();
        UnkStruct_02039208 *v6 = &data_ov000_020caed8[v2];
        mUnk_5c.x += v6->x;
        if (mUnk_5c.y + 0x10000 < data_ov000_020cae0c[data_02085a7c]) {
            mUnk_cc.y += 0x200;
            if (mUnk_cc.y > 0x400) {
                mUnk_cc.y = 0x400;
            }
        } else {
            mUnk_5c.y = data_ov000_020cae0c[data_02085a7c] - 0x10000;
            mUnk_cc.y = 0;
            mUnk_4b5 = 0;
            mUnk_c4 = 0x100;
        }
        if (mUnk_2ca == 0) {
            s32 v3 = mUnk_cc.x;
            if (mUnk_dc.x == v3) {
                if ((v3 > 0 && data_ov000_020cae1c[v2] + data_ov000_020cada4[v2] - 0x40000 < mUnk_5c.x) ||
                    (v3 < 0 && data_ov000_020cae1c[v2] + 0x40000 > mUnk_5c.x)) {
                    mUnk_dc.x = -mUnk_dc.x;
                    mUnk_4b6 = mUnk_4b6 + 1;
                    if ((mUnk_4b6 & 1) == 0) {
                        mUnk_4b4 = 0x42;
                    }
                }
            }
        }
        mUnk_2bd = (mUnk_cc.x & 0x80000000) >> 31;
        s32 v4 = mUnk_dc.x;
        if (v4 > 0 && mUnk_cc.x > -0x200) {
            mUnk_9c.mUnk_06 += 0x400;
            s16 v5 = data_ov000_020c4ec8[0];
            if (mUnk_9c.mUnk_06 > v5) {
                mUnk_9c.mUnk_06 = v5;
            }
        } else if (v4 < 0 && mUnk_cc.x < 0x200) {
            mUnk_9c.mUnk_06 -= 0x400;
            s16 v5 = data_ov000_020c4ec8[1];
            if (mUnk_9c.mUnk_06 < v5) {
                mUnk_9c.mUnk_06 = v5;
            }
        }
        func_020433f8(&mUnk_9c.mUnk_04, func_02043b6c(-mUnk_cc.y, mUnk_cc.x * data_ov000_020c4ec4[mUnk_2bd]), 0x180);
        mUnk_3f4.mUnk_90.func_0201feb8();
        if (mUnk_4b4 != 0) {
            mUnk_4b4 = mUnk_4b4 - 1;
            if (mUnk_4b4 == 0) {
                SetCurrentFunc(&UnkStruct_02173694::func_ov058_02172c9c);
                return TRUE;
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_02173694::func_ov058_02172c9c() {
    UnkStruct_021284e8 *v1 = func_ov000_020a069c(0, 0);
    s8 v2 = mCurrentFuncStep;
    if (v2 == 0) {
        mUnk_bc = -0x400;
        mUnk_c0 = -0x2000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v2 != -1) {
        s8 v3 = v1->mUnk_11e;
        func_ov000_020a0a70();
        func_ov000_020a085c();
        UnkStruct_02039208 *v4 = &data_ov000_020caed8[v3];
        mUnk_5c.x += v4->x;
        if (mUnk_5c.y + 0x10000 > data_ov000_020cae0c[data_02085a7c]) {
            SetCurrentFunc(&UnkStruct_02173694::func_ov058_02172b4c);
            return TRUE;
        }
        if (mUnk_cc.y == mUnk_c0) {
            mUnk_c0 = 0x4e00;
        }
        func_020433f8(&mUnk_9c.mUnk_04, func_02043b6c(-mUnk_cc.y, mUnk_cc.x * data_ov000_020c4ec4[mUnk_2bd]), 0x400);
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02173694::func_ov058_02172b4c() {
    func_ov000_020a069c(0, 0);
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mUnk_cc.y = 0x4e00;
        mUnk_c0 = -0x4e00;
        mUnk_4b0 = mUnk_cc.x;
        mUnk_cc.x = data_ov000_020c4ec4[mUnk_2bd] << 13;
        mUnk_bc = -0x300;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 == -1) {
        mUnk_cc.x = mUnk_4b0;
        mUnk_c0 = 0;
        mUnk_bc = 0;
    } else {
        func_ov000_020a0a70();
        func_ov000_020a085c();
        func_020433f8(&mUnk_9c.mUnk_04, func_02043b6c(-mUnk_cc.y, mUnk_cc.x * data_ov000_020c4ec4[mUnk_2bd]), 0x200);
        if (mUnk_cc.y < 0 && mUnk_5c.y + 0x10000 < data_ov000_020cae0c[data_02085a7c]) {
            mUnk_cc.y = -0x1800;
            mUnk_4b5 = 1;
            SetCurrentFunc(&UnkStruct_02173694::func_ov058_02172dd8);
            return TRUE;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

Unk0204c9a4W data_ov058_02173680 = {{func_ov058_02173184, 0x96, 0xae}, func_ov058_02172b18};
BOOL func_ov058_02172b18(void) {
    func_02009c64(0x5e9, 0);
    func_02009c64(0x5e8, 0);
    return TRUE;
}

s32 UnkStruct_02173694::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = func_02009cb4(0x5e9);
    void *v2 = func_02009cb4(0x5e8);
    return mUnk_3f4.func_02019530(v1, v2, 0, 0, 0) != 0;
}

s32 UnkStruct_02173694::TryInitOnCreate() {
    if (func_v13(0x60, data_0208b720) == 0) {
        return FALSE;
    }
    mScale.x = 0x2000;
    mScale.y = 0x2000;
    mScale.z = 0x2000;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    mUnk_8c.x = 0;
    mUnk_8c.y = 0;
    mUnk_8c.z = 0;
    mUnk_120.func_ov000_020a47a0(this, &data_ov058_02173638, 0);
    mUnk_120.func_ov000_020a46bc();
    mUnk_4b6 = 0;
    mUnk_4b5 = 0;
    mUnk_cc.x = data_ov058_02173630[mUnk_2bd];
    mUnk_dc.x = mUnk_cc.x;
    SetCurrentFunc(&UnkStruct_02173694::func_ov058_02172dd8);
    return TRUE;
}

void UnkStruct_02173694::func_ov058_02172908() {
    s32 v2 = data_ov000_020cae0c[data_02085a7c];
    s32 v1 = data_ov000_020cadac[data_02085a7c];
    if ((mUnk_6c.y <= v1 && v2 < mUnk_5c.y) || (mUnk_5c.y < v2 && v1 <= mUnk_6c.y)) {
        func_ov054_021646e0(mUnk_5c.x, 2);
        UnkStruct_02039208 v3;
        v3.func_ov010_02105640_inline(mUnk_5c.x, v2, mUnk_5c.z);
        func_02022b64(0x10e, &v3);
        func_02022b64(0x10f, &v3);
        func_02022b64(0x113, &v3);
        func_02012398(0x173, &mUnk_5c);
    }
}

const s32 data_ov058_02173630[2] = {0x2800, -0x2800};
BOOL UnkStruct_02173694::AdvanceNormalState() {
    AdvanceCurrentFunc();
    func_ov058_02172908();
    if (mUnk_2ca != 0) {
        func_ov000_0209adb0(0);
    } else {
        func_ov000_0209adb0(2);
    }
    return TRUE;
}

s32 UnkStruct_02173694::DrawObject() {
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    func_020448e0(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
    func_ov000_02099440();
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.DrawWithScale(&mUnk_35c);
    return TRUE;
}

void UnkStruct_02173694::NotifyEndRequested() {}

s32 UnkStruct_02173694::Release() {
    if ((mUnk_08 & 0x10) != 0) {
        UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) func_0204d6a8(mUnk_4ac);
        if (v1 != 0) {
            v1->mUnk_2cc = 0xff;
        }
    }
    return TRUE;
}
