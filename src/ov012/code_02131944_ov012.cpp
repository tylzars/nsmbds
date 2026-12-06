#include "ov012/code_0212f900.h"
#include "autoload_3/data_0208b6e8.h"
#include "ov000/code_020ac7bc.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_020119e8.h"
#include "ov012/code_02130e10.h"
#include "ov012/unk_types.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

UnkStruct_0201325c *func_ov012_02131e78(void) {
    return new UnkStruct_02131d04();
}

BOOL func_ov012_02131e44(void) {
    func_02009c64(0x5c5, 0);
    func_02009c64(0x5c4, 0);
    return 1;
}

BOOL func_ov012_02131dc4(void) {
    UnkStruct_02039208 c;
    c.x = data_ov000_020cad54;
    c.y = data_ov000_020cad2c;
    c.z = -0x80000;
    if (func_ov000_020a0b64(0xec, 0, &c, 0, 0, 0) == 0) {
        return 0;
    }
    return 1;
}

UnkStruct_02131d04::UnkStruct_02131d04() {
    mCurrentFunc = 0;
    mPrevFunc = 0;
}

UnkStruct_02131d04::~UnkStruct_02131d04() {}

s32 UnkStruct_02131d04::TryCreateModelsOrLocateTex() {
    void *a = func_02009cb4(0x5c5);
    void *b = func_02009cb4(0x5c4);
    return mUnk_120.func_02019530((NNSG3dResFileHeader *) a, b, 0, 0, 0) != 0;
}

s32 UnkStruct_02131d04::TryInitOnCreate() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return 0;
    }
    data_ov012_02132548 = 0;
    mUnk_1d8 = -0x30000;
    SetCurrentFunc((Unk02131d04Fn) &UnkStruct_02131d04::func_ov012_02131944, 0);
    return 1;
}

s32 UnkStruct_02131d04::DrawObject() {
    UnkStruct_02039208 a(mUnk_5c.x, mUnk_5c.y + mUnk_1d8, mUnk_5c.z);
    UnkStruct_020391f8 b = mUnk_9c;
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.x, a.y, a.z);
    mUnk_120.mUnk_60 = data_0208b6e8;
    mUnk_120.DrawWithScale(&mScale);
    return 1;
}

s32 UnkStruct_02131d04::AdvanceOnExecute() {
    s32 b = data_ov000_020cad2c;
    s32 a = data_ov000_020cad54;
    mUnk_5c.x = a;
    mUnk_5c.y = b;
    mUnk_5c.z = -0x80000;
    AdvanceCurrentFuncOrDefault(0);
    mUnk_120.mUnk_90.func_0201feb8();
    return 1;
}

BOOL UnkStruct_02131d04::SetCurrentFunc(Unk02131d04Fn a, s32 b) {
    if (mCurrentFunc != a) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mPrevFunc = mCurrentFunc;
        mCurrentFunc = a;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return 1;
}

void UnkStruct_02131d04::AdvanceCurrentFuncOrDefault(s32 a) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc((Unk02131d04Fn) &UnkStruct_02131d04::func_ov012_02131944, 0);
    }
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_02131d04::func_ov012_02131944(s32 a) {
    s32 s;
    s = mCurrentFuncStep;
    if (s != -1) {
        switch (s) {
            case 0:
                mCurrentFuncStep = s + 1;
                break;
            default:
                s = mCurrentFuncStep;
                if (s == 1) {
                    if (data_ov012_02132548 != 0) {
                        mCurrentFuncStep = s + 1;
                        func_02012398(0x12b, &mUnk_5c);
                        mUnk_1d8 = mUnk_1d8 + 0x2000;
                    }
                } else {
                    mUnk_1d8 = mUnk_1d8 + 0x2000;
                    if (mUnk_1d8 > -0x1000) {
                        mUnk_1d8 = -0x1000;
                    }
                }
                break;
        }
    }
    return 1;
}

s32 data_ov012_02132548;

Unk0204c9a4W data_ov012_02132494 = {{func_ov012_02131e78, 0xec, 0xc7}, func_ov012_02131e44};
