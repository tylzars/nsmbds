#include "ov059/code_021737e0.h"
#include "main/code_020119e8.h"
#include "ov059/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_02021d78.h"
#include "code_02044cc8.h"
#include "code_01ffc968.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0204c9a4W data_ov059_02174868 = {{func_ov059_02174118, 0xcb, 0xfa}, func_ov059_021740f8};

UnkStruct_0201325c *func_ov059_02174118(void) {
    return new UnkStruct_0217487c;
}

BOOL func_ov059_021740f8(void) {
    func_02009c64(0x5a0, 0);
    return TRUE;
}

s32 UnkStruct_0217487c::TryCreateModelsOrLocateTex() {
    return mUnk_3f4.func_02019948(func_02009cb4(0x5a0), 0, 0) != 0;
}

BOOL UnkStruct_0217487c::SetCurrentFunc(Unk0217487cFn newFunc, s32 b) {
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

void UnkStruct_0217487c::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

s32 UnkStruct_0217487c::func_ov059_02173f28() {
    s32 v1 = 0;
    UnkStruct_020a6c28 *v2 = mUnk_484.mUnk_0c[0];
    while (v2 != 0) {
        Unk020abcfcC *v3 = (Unk020abcfcC *) v2->mUnk_04;
        if (v3 != 0 && v3->mUnk_11c == 1) {
            if (v3 != 0) {
                if ((v3->mUnk_778 & 0x800000) != 0) {
                    mUnk_505 = 2;
                    return 2;
                }
                if (v1 != 2) {
                    v1 = 1;
                }
            }
        }
        v2 = v2->mUnk_28[0];
    }
    mUnk_505 = v1;
    return v1;
}

void UnkStruct_0217487c::func_ov059_02173ed8(s32 a) {
    a = a - 0x8000;
    if (a < 0x1000) {
        a = 0x1000;
    }
    s32 v1 = MUL_FIXED12_ROUNDED(a, 0xaa);
    mUnk_4f0 = v1;
    mUnk_4f4 = FX_Inv(v1);
}

void UnkStruct_0217487c::func_ov059_02173e28(s32 a) {
    {
        UnkStruct_020391e8 *v1 = &mUnk_484.mUnk_3c;
        UnkStruct_020391e8 v2 = *v1;
        UnkStruct_020391e8 *v3 = &mUnk_484.mUnk_48;
        UnkStruct_020391e8 v4 = *v3;
        v2.mUnk_08 = a;
        UnkStruct_020391e8 v5 = v2;
        UnkStruct_020391e8 v6 = v4;
        mUnk_484.func_ov000_020ab560(&v5, &v6, 0);
    }
    func_ov059_02173ed8(a);
}

BOOL UnkStruct_0217487c::func_ov059_02173ddc(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        SetCurrentFunc(&UnkStruct_0217487c::func_ov059_02173d30, 0);
    }
    return TRUE;
}

BOOL UnkStruct_0217487c::func_ov059_02173d30(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        func_ov059_02173e28(0x20000);
    } else if (v1 != -1) {
        switch (mUnk_505) {
            case 1:
                mUnk_500 = mUnk_500 | 1;
                mUnk_506 = 2;
                SetCurrentFunc(&UnkStruct_0217487c::func_ov059_02173c74, 0);
                break;
            case 2:
                mUnk_500 = mUnk_500 | 2;
                mUnk_506 = 0;
                SetCurrentFunc(&UnkStruct_0217487c::func_ov059_02173c74, 0);
                break;
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217487c::func_ov059_02173c74(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        func_02012398(0x1bf, &mUnk_5c);
    } else if (v1 != -1) {
        s32 v2 = mUnk_484.mUnk_3c.mUnk_08;
        s32 v3 = 0x10000;
        v3 -= v2;
        v3 = (v3 >> mUnk_506) - 0x200;
        if (v3 < -0x2000) {
            v3 = -0x2000;
        }
        v2 += v3;
        if (v2 < 0x10000) {
            v2 = 0x10000;
        }
        func_ov059_02173e28(v2);
        if (v2 == 0x10000 && mUnk_505 == 0) {
            SetCurrentFunc(&UnkStruct_0217487c::func_ov059_02173bd4, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217487c::func_ov059_02173bd4(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        func_02012398(0x1c0, &mUnk_5c);
    } else if (v1 != -1) {
        s32 v2 = mUnk_484.mUnk_3c.mUnk_08;
        s32 v3 = 0x20000;
        v3 -= v2;
        v3 = (v3 >> 2) + 0x200;
        if (v3 > 0x2000) {
            v3 = 0x2000;
        }
        v2 += v3;
        if (v2 > 0x20000) {
            v2 = 0x20000;
        }
        func_ov059_02173e28(v2);
        if (v2 == 0x20000) {
            SetCurrentFunc(&UnkStruct_0217487c::func_ov059_02173d30, 0);
        }
    }
    return TRUE;
}

s32 UnkStruct_0217487c::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x10;
    mUnk_36c.mUnk_04 = 0x20;
    mUnk_36c.mUnk_08 = 0x20;
    mUnk_378.mUnk_04 = 0x20;
    mUnk_378.mUnk_08 = 0x20;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_484.func_ov000_020ab81c(this, -0xf000, 0x20000, 0xf000, 0, 0, 0, 0, 0, 0, 0);
    mUnk_484.func_ov000_020ab3b4();
    mUnk_500 = 0;
    mUnk_505 = 0;
    mUnk_4f0 = 0x1000;
    mUnk_4f4 = 0x1000;
    func_ov059_021738d8(func_ov059_02173900);
    func_ov059_021739a4(this);
    mCurrentFunc = 0;
    SetCurrentFunc(&UnkStruct_0217487c::func_ov059_02173ddc, 0);
    return TRUE;
}

BOOL UnkStruct_0217487c::AdvanceNormalState() {
    func_ov059_02173f28();
    AdvanceCurrentFunc(0);
    mUnk_484.func_ov000_020ab2cc();
    return TRUE;
}

s32 UnkStruct_0217487c::DrawObject() {
    func_02044814(&data_0208b6e8, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.DrawWithScale(&mScale);
    return TRUE;
}

s32 UnkStruct_0217487c::Release() {
    {
        UnkStruct_02039208 v1 = mUnk_5c;
        v1.y += 0x8000;
        func_02022244(v1);
    }
    mUnk_484.func_ov000_020ab350();
    return TRUE;
}

void UnkStruct_0217487c::func_ov059_021739a4(void *a) {
    mUnk_3f4.mUnk_04.mPtrUser = a;
}

void func_ov059_02173900(NNSG3dRS *a) {
    if (a->mC[1] == 2) {
        UnkStruct_0217487c *v1 = (UnkStruct_0217487c *) a->mRenderObj->mPtrUser;
        if (v1 != 0) {
            a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~1;
            a->mJntAnmResult->mScale.x = v1->mUnk_4f0;
            a->mJntAnmResult->mScale.y = 0x1000;
            a->mJntAnmResult->mScale.z = 0x1000;
        }
    }
    if (a->mC[1] == 3) {
        UnkStruct_0217487c *v1 = (UnkStruct_0217487c *) a->mRenderObj->mPtrUser;
        if (v1 != 0) {
            a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~1;
            a->mJntAnmResult->mScale.x = v1->mUnk_4f4;
            a->mJntAnmResult->mScale.y = 0x1000;
            a->mJntAnmResult->mScale.z = 0x1000;
        }
    }
}

void UnkStruct_0217487c::func_ov059_021738d8(NNSG3dSbcCallBackFunc a) {
    mUnk_3f4.func_02019838(a, 0, 6, 2);
}
