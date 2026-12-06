#include "ov054/code_02152840_ov054.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov054/code_0216ee54_ov054.h"
#include "autoload_3/data_02085880.h"
#include "autoload_3/data_02088b4c.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085c24.h"
#include "autoload_3/data_0208596c.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"
#include "ov000/code_020ac7bc.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0216cda4 *func_ov054_02153954(void) {
    return new UnkStruct_0216cda4;
}

BOOL UnkStruct_0216cda4::SetCurrentFunc(Unk0216cda4Fn a, s32 b) {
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
    return TRUE;
}

BOOL UnkStruct_0216cda4::func_ov054_02153804(s32 a) {
    if (mUnk_340 != 0) {
        return TRUE;
    }
    mUnk_9c.mUnk_08 += 0x400;
    return (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_0216cda4::func_ov054_02153604(s32 a) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        for (s32 i = 0; i < func_020202a0(); i++) {
            UnkStruct_021284e8 *v1 = func_02020608(i);
            if (v1 == 0) {
                continue;
            }
            BOOL v7 = v1->mUnk_7a9 == 5;
            if (v7) {
                continue;
            }
            mUnk_4cc[i].mUnk_04 = mUnk_4b4[i].mUnk_04;
            mUnk_4cc[i].mUnk_08 = mUnk_4b4[i].mUnk_08;
            func_ov054_021532bc(i);
            if (func_ov054_02153370(i) == 0) {
                continue;
            }
            SetPointValue(mUnk_5c.x, mUnk_5c.y, 1);
            func_02012398(0x17f, &mUnk_5c);
            func_ov000_0209ab90(4, 0, mUnk_8c.y + mUnk_4cc[i].mUnk_08 + 0x18000, i);
            u8 v2 = (mUnk_08 & 0xf00000) >> 20;
            if (mUnk_33c != 0) {
                s32 v5;
                u8 v3 = (mUnk_08 & 0xf000) >> 12;
                v5 = mUnk_33c - 1;
                s32 v8 = v3 ^ 1;
                u8 v6 = v2 != 0 ? UNK_020986e0_A_0 : UNK_020986e0_A_1;
                u8 v9 = v5;
                func_ov000_020995a4(v9, v2 != 0 ? 0 : 0x36, (u8) v8, v3, v6);
            }
            u8 v4 = (mUnk_08 & 0xf0000) >> 16;
            if (v4 != 0) {
                data_ov000_020cac8c = v4;
                if (v2 != 0) {
                    data_ov000_020cacec = 0;
                    data_ov000_020cace4 = 0xffff;
                } else {
                    data_ov000_020cacec = 0x21c;
                    data_ov000_020cace4 = 0;
                }
            }
            SetCurrentFunc(&UnkStruct_0216cda4::func_ov054_021534cc, 0);
            return TRUE;
        }
    }
    return TRUE;
}

void UnkStruct_0216cda4::func_ov054_021535cc(s16 *a, s16 b, s32 c) {
    s32 v1 = *a;
    if (v1 < b) {
        v1 += c;
        if (v1 > b) {
            v1 = b;
        }
    } else if (v1 > b) {
        v1 -= c;
        if (v1 < b) {
            v1 = b;
        }
    }
    *a = v1;
}

BOOL UnkStruct_0216cda4::func_ov054_021534cc(s32 a) {
    if (mCurrentFuncStep == 0) {
        mUnk_3e4 = 1;
        mUnk_4e8 = data_ov000_020c4ec4[mUnk_2bd ^ 1] * 0xd00;
        mUnk_4ea = 9;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_3e4 != 0) {
            s32 v1 = mScale.x - 0x120;
            if (v1 < 0) {
                func_ov000_02099884(mUnk_3e4);
                return TRUE;
            }
            mScale.x = v1;
            mScale.y = v1;
            mScale.z = v1;
        }
        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + mUnk_4e8;
        s8 v2 = mUnk_4ea;
        if (v2 != 0) {
            mUnk_4ea = v2 - 1;
        } else {
            func_ov054_021535cc(&mUnk_4e8, data_ov000_020c4ec4[mUnk_2bd ^ 1] * 0x300, 0x20);
        }
    }
    return TRUE;
}

BOOL func_ov054_02153498(void) {
    func_02009c64(0x5a5, 0);
    func_02009c64(0x5a6, 0);
    return TRUE;
}

s32 UnkStruct_0216cda4::TryCreateModelsOrLocateTex() {
    if (mUnk_3f4.func_02019948(func_02009cb4(0x5a5), 0, 0) == 0) {
        return FALSE;
    }
    if (((UnkStruct_02018c3c *) &mUnk_484.mUnk_00)
            ->func_02018e74(&mUnk_3f4.mUnk_04, func_02009cb4(0x5a6), 0, mUnk_3f4.mUnk_5c) == 0) {
        return FALSE;
    }
    ((UnkStruct_02018c3c *) &mUnk_484.mUnk_00)->func_02018e28(0, 0);
    return TRUE;
}

BOOL UnkStruct_0216cda4::func_ov054_02153370(s32 a) {
    BOOL v5 = func_02020608(a)->mPower == 3;
    s32 v1 = 0x10000;
    s32 v2 = 0x18000;
    if (v5) {
        v1 += 0x10000;
        v2 += 0x10000;
    }
    s32 v3 = mUnk_4b4[a].mUnk_04;
    if (v3 < 0) {
        v3 = -v3;
    }
    if (v3 > v1) {
        return 0;
    }
    s32 v4 = mUnk_4b4[a].mUnk_08;
    if (v4 < 0) {
        v4 = -v4;
    }
    if (v4 > v2) {
        return 0;
    } else {
        return 1;
    }
}

void UnkStruct_0216cda4::func_ov054_021532bc(s32 a) {
    UnkStruct_021284e8 *v1 = func_02020608(a);
    if (v1 != 0) {
        UnkStruct_02039208 *v2 = &v1->mUnk_5c;
        UnkStruct_02039208 *v3 = &v1->mUnk_8c;
        mUnk_4b4[a].mUnk_04 = v2->x + v3->x;
        mUnk_4b4[a].mUnk_04 &= data_02085aa4;
        mUnk_4b4[a].mUnk_04 -= mUnk_5c.x + mUnk_8c.x;
        mUnk_4b4[a].mUnk_08 = (v2->y + v3->y) - (mUnk_5c.y + mUnk_8c.y);
        return;
    }
    mUnk_4b4[a].mUnk_04 = 0x7fffffff;
    mUnk_4b4[a].mUnk_08 = 0x7fffffff;
}

s32 UnkStruct_0216cda4::TryInitOnCreate() {
    UnkStruct_02039208 a;
    if (func_v13(0x60, data_0208b720) == 0) {
        return FALSE;
    }
    if (GetPointValue(mUnk_5c.x, mUnk_5c.y) != 0) {
        return FALSE;
    }
    if (mUnk_08 & 0x10) {
        mUnk_5c.x += 0x8000;
    }
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mScale.x = 0x2000;
    mScale.y = 0x2000;
    mScale.z = 0x2000;
    mUnk_8c.y = 0x18000;
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    mUnk_5c.z = 0x100000;
    for (s32 i = 0; i < func_020202a0(); i++) {
        func_ov054_021532bc(i);
        mUnk_4cc[i].mUnk_04 = mUnk_4b4[i].mUnk_04;
        mUnk_4cc[i].mUnk_08 = mUnk_4b4[i].mUnk_08;
    }
    *mUnk_484.mUnk_00.mUnk_14 = 0x1000;
    SetCurrentFunc(&UnkStruct_0216cda4::func_ov054_02153604, 0);
    return TRUE;
}

BOOL UnkStruct_0216cda4::AdvanceNormalState() {
    func_ov054_02153804(0);
    func_ov000_0209adb0(0);
    return TRUE;
}

s32 UnkStruct_0216cda4::DrawObject() {
    UnkStruct_02039208 a;
    UnkStruct_020391f8 b;
    a.x = mUnk_5c.x;
    a.y = mUnk_5c.y;
    a.z = mUnk_5c.z;
    a.y += mUnk_8c.y;
    b.mUnk_04 = mUnk_9c.mUnk_04;
    b.mUnk_06 = mUnk_9c.mUnk_06;
    b.mUnk_08 = mUnk_9c.mUnk_08;
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.x, a.y, a.z);
    func_02044888(&data_0208b6e8, b.mUnk_06);
    func_0204485c(&data_0208b6e8, b.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.DrawWithScale(&mScale);
    return TRUE;
}

void UnkStruct_0216cda4::NotifyEndRequested() {}

s32 UnkStruct_0216cda4::Release() {
    return TRUE;
}

inline UnkStruct_0216cda4::~UnkStruct_0216cda4() {}

Unk0204c9a4W data_ov054_0216cd90 = {{(UnkStruct_0201325c * (*) (void) ) func_ov054_02153954, 0x97, 0xaf},
                                    func_ov054_02153498};
