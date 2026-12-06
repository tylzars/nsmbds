#include "ov059/code_02174160.h"
#include "main/code_020119e8.h"
#include "ov059/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_02021d78.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *func_ov059_02174694(void) {
    return new UnkStruct_021749a4;
}

BOOL func_ov059_02174670(void) {
    func_02009c64(0x5a4, 0);
    return TRUE;
}

s32 UnkStruct_021749a4::TryCreateModelsOrLocateTex() {
    return mUnk_3f4.func_02019948(func_02009cb4(0x5a4), 0, 0) != 0;
}

BOOL UnkStruct_021749a4::SetCurrentFunc(Unk021749a4Fn newFunc, s32 b) {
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

void UnkStruct_021749a4::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_021749a4::func_ov059_02174514(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    }
    return TRUE;
}

BOOL UnkStruct_021749a4::func_ov059_0217441c(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0x8000;
        mUnk_cc.z = 0;
        mUnk_dc.x = 0;
        mUnk_dc.y = 0x8000;
        mUnk_dc.z = 0;
        mUnk_bc = 0;
        func_02012398(0x1c1, &mUnk_5c);
    } else if (v1 != -1) {
        if (func_ov000_0209adb0(0) != 0) {
            return TRUE;
        }
        func_ov000_020a0a70();
        mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 + 0x1000;
        UnkStruct_02039208 v2 = mUnk_5c;
        v2.y -= 0x18000;
        mUnk_4f8 = func_02022890(mUnk_4f8, 0x9a, v2, 0, 0, 0, 0);
    }
    return TRUE;
}

s32 UnkStruct_021749a4::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_36c.mUnk_04 = 0x18;
    mUnk_36c.mUnk_08 = 0x30;
    mUnk_378.mUnk_04 = 0x18;
    mUnk_378.mUnk_08 = 0x30;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_9c.mUnk_04 = 0;
    mUnk_484.func_ov000_020ab81c(this, -0xc000, 0x18000, 0xc000, -0x18000, 0, 0, 0, 0, 0, 0);
    mUnk_484.func_ov000_020ab3b4();
    mUnk_4f8 = 0;
    mCurrentFunc = 0;
    SetCurrentFunc(&UnkStruct_021749a4::func_ov059_02174514, 0);
    return TRUE;
}

BOOL UnkStruct_021749a4::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    mUnk_484.func_ov000_020ab2cc();
    return TRUE;
}

s32 UnkStruct_021749a4::DrawObject() {
    func_02044814(&data_0208b6e8, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
    func_020448b4(&data_0208b6e8, mUnk_9c.mUnk_04);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.DrawWithScale(&mScale);
    return TRUE;
}

s32 UnkStruct_021749a4::Release() {
    mUnk_484.func_ov000_020ab350();
    return TRUE;
}

Unk0204c9a4W data_ov059_02174990 = {{func_ov059_02174694, 0xcd, 0xfc}, func_ov059_02174670};
