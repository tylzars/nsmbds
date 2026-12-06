#include "ov089/code_0217e0f0_ov089.h"
#include "ov000/code_020986e0.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "code_0204430c.h"
#include "ov089/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_0201a834.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

UnkStruct_0201325c *func_ov089_0217e84c(void) {
    return new UnkStruct_0217fbb4;
}

BOOL func_ov089_0217e828(void) {
    func_02009c64(0x5d4, 0);
    return TRUE;
}

Unk0204c9a4W data_ov089_0217fba0 = {{func_ov089_0217e84c, 0xab, 0xd2}, func_ov089_0217e828};

s32 UnkStruct_0217fbb4::TryCreateModelsOrLocateTex() {
    void *v1 = func_02009cb4(0x5d4);
    return mUnk_3f4.func_02019948((NNSG3dResFileHeader *) v1, 0, 0) != 0;
}

BOOL UnkStruct_0217fbb4::SetCurrentFunc(Unk0217fbb4FnA newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void UnkStruct_0217fbb4::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_0217fbb4::func_ov089_0217e670() {
    s32 v2 = 0;
    s32 v3 = 0;
    Unk0201b0e8B *v1 = mUnk_484.mUnk_10;
    while (v1 != 0) {
        UnkStruct_020986e0 *v4 = v1->mUnk_04;
        if (v4->mUnk_11c == 1) {
            if (v4->mUnk_5c.x < mUnk_5c.x) {
                v3 = v3 + 2;
            } else {
                v3 = v3 - 2;
            }
            v2 = 1;
        }
        v1 = v1->mUnk_0c;
    }

    if (v2 != 0) {
        mUnk_509 = v3;
    }
    return v2;
}

BOOL UnkStruct_0217fbb4::func_ov089_0217e5cc(s32 a) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_4fc = &UnkStruct_0217fbb4::func_ov089_0217e42c;
        mUnk_484.func_0201c01c();
    } else if (mCurrentFuncStep != -1) {
        if ((data_0208af3c & mUnk_334) != 0) {
            SetCurrentFunc(&UnkStruct_0217fbb4::func_ov089_0217e430, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217fbb4::func_ov089_0217e430(s32 a) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_4fc = &UnkStruct_0217fbb4::func_ov089_0217e3c0;
        mUnk_484.func_0201c080();
        mUnk_50a = 0;
        mUnk_509 = 0;
    } else if (mCurrentFuncStep != -1) {
        s32 v1 = mUnk_50a + mUnk_509;
        if (v1 < -0x7f) {
            v1 = -0x7f;
        } else if (v1 > 0x7f) {
            v1 = 0x7f;
        }
        s32 v2 = mUnk_9c.mUnk_08 + v1;
        if (v2 > 0x2000) {
            v1 = -(v1 >> 1);
            v2 = 0x2000;
        } else if (v2 < -0x2000) {
            v1 = -(v1 >> 1);
            v2 = -0x2000;
        }
        if (func_ov089_0217e670() == 0) {
            s32 v3;
            if (v2 > -0x400 && v2 < 0x400) {
                v3 = 0;
                if (v1 < 0 && v1 > -0x10) {
                    v1 = -0x10;
                } else if (v1 >= 0 && v1 < 0x10) {
                    v1 = 0x10;
                }
            } else if (v2 < 0) {
                v3 = v1 < 0 ? 2 : 1;
            } else {
                v3 = v1 > 0 ? -2 : -1;
            }
            mUnk_509 = v3;
        }
        mUnk_50a = v1;
        mUnk_9c.mUnk_08 = v2;
        if (mUnk_504 != 0) {
            if ((data_0208af3c & mUnk_334) == 0) {
                SetCurrentFunc(&UnkStruct_0217fbb4::func_ov089_0217e5cc, 0);
            }
        }
    }
    return TRUE;
}

void UnkStruct_0217fbb4::func_ov089_0217e42c() {}

void UnkStruct_0217fbb4::func_ov089_0217e3c0() {
    func_02044814(&data_0208b6e8, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
    func_0204485c(&data_0208b6e8, mUnk_9c.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.DrawWithScale(&mScale);
}

s32 UnkStruct_0217fbb4::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    u32 v1 = mUnk_08;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_484.func_0201bd60(this, 0, 0, 0x8000, 0x84000, -0x84000, 0, 0, 0);
    mUnk_484.mUnk_50 = 1;
    mCurrentFunc = 0;
    u32 v2 = v1 & 0x10000000;
    mUnk_504 = v2;
    if (v2 != 0) {
        SetCurrentFunc(&UnkStruct_0217fbb4::func_ov089_0217e5cc, 0);
    } else {
        SetCurrentFunc(&UnkStruct_0217fbb4::func_ov089_0217e430, 0);
    }
    return TRUE;
}

BOOL UnkStruct_0217fbb4::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    mUnk_484.mAngle = mUnk_9c.mUnk_08;
    mUnk_484.RefreshPointsFromOwner();
    func_ov000_0209adb0(0);
    return TRUE;
}

s32 UnkStruct_0217fbb4::DrawObject() {
    (this->*mUnk_4fc)();
    return TRUE;
}

s32 UnkStruct_0217fbb4::Release() {
    mUnk_484.func_0201c01c();
    return TRUE;
}
