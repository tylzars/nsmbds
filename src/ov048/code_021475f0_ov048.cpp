#include "ov048/code_021475f0_ov048.h"
#include "main/code_020119e8.h"
#include "ov048/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02009560.h"
#include "main/code_0201a834.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

UnkStruct_0201325c *func_ov048_02147c20(void) {
    return new UnkStruct_02148934();
}

BOOL func_ov048_02147bfc(void) {
    func_02009c64(0x4b2, 0);
    return 1;
}

s32 UnkStruct_02148934::TryCreateModelsOrLocateTex() {
    return mBalanceANsbmd.func_02019948(func_02009cb4(0x4b2), 0, 0) != 0;
}

BOOL UnkStruct_02148934::SetCurrentFunc(Unk02148934Fn newFunc, s32 b) {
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

void UnkStruct_02148934::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

void UnkStruct_02148934::func_ov048_02147a34() {
    s32 v2 = 0;
    Unk0201b0e8B *v1 = mUnk_48c.mUnk_10;
    while (v1 != 0) {
        UnkStruct_020986e0 *v3 = v1->mUnk_04;
        Unk0201b0e8B *v4 = v1->mUnk_0c;
        if (v3->mUnk_11c == 1) {
            v2 = v2 + ((mUnk_5c.x - v3->mUnk_5c.x) >> 13);
        }
        v1 = v4;
    }
    if (v2 < -64) {
        v2 = -64;
    } else if (v2 > 64) {
        v2 = 64;
    }
    s32 v5 = mUnk_505 + v2;
    if (v5 < -96) {
        v5 = -96;
    } else if (v5 > 96) {
        v5 = 96;
    }
    mUnk_505 = v5;
}

BOOL UnkStruct_02148934::func_ov048_02147948(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        mUnk_500 = mUnk_500 + mUnk_505;
        if (mUnk_500 <= -0x2a00) {
            mUnk_500 = -0x2a00;
            SetCurrentFunc(&UnkStruct_02148934::func_ov048_021478e0, 0);
        } else if (mUnk_500 >= 0x2a00) {
            mUnk_500 = 0x2a00;
            SetCurrentFunc(&UnkStruct_02148934::func_ov048_021478e0, 0);
        }
        mUnk_9c.mUnk_08 = mUnk_500;
        func_ov048_02147a34();
        s32 v2 = mUnk_502;
        s32 v3 = mUnk_500;
        if ((v2 >= 0 && v3 < 0) || (v2 <= 0 && v3 > 0)) {
            func_02012398(0x83, &mUnk_5c);
        }
        mUnk_502 = mUnk_500;
    }
    return 1;
}

BOOL UnkStruct_02148934::func_ov048_021478e0(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_dc.x = 0;
        mUnk_dc.y = -0x2000;
        mUnk_dc.z = 0;
        mUnk_bc = -0x300;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
    }
    return 1;
}

s32 UnkStruct_02148934::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    mUnk_3b4 = 1;
    mScale.x = 0x2000;
    mScale.y = 0x2000;
    mScale.z = 0x2000;
    mUnk_5c.z = 0;
    mUnk_505 = 0;
    mUnk_500 = 0;
    mUnk_502 = mUnk_500;
    mCurrentFunc = 0;
    SetCurrentFunc(&UnkStruct_02148934::func_ov048_02147948, 0);
    mUnk_48c.func_0201bd60(this, 0, 0, 0x26000, 0x24000, -0x24000, 0, 0, 0);
    mUnk_48c.func_0201c080();
    return 1;
}

BOOL UnkStruct_02148934::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    mUnk_48c.mAngle = mUnk_500;
    mUnk_48c.RefreshPointsFromOwner();
    func_ov000_0209adb0(0);
    return 1;
}

s32 UnkStruct_02148934::DrawObject() {
    func_02044814(&data_0208b6e8, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
    func_0204485c(&data_0208b6e8, mUnk_9c.mUnk_08);
    mBalanceANsbmd.mUnk_60 = data_0208b6e8;
    mBalanceANsbmd.DrawWithScale(&mScale);
    return 1;
}

s32 UnkStruct_02148934::Release() {
    mUnk_48c.func_0201c01c();
    return 1;
}

Unk0204c9a4W data_ov048_02148920 = {{func_ov048_02147c20, 0xaa, 0xd1}, func_ov048_02147bfc};
