#include "ov090/code_0217ef8c_ov090.h"
#include "ov090/code_0217db60_ov090.h"
#include "registers.h"
#include "ov010/code_020d9fe4.h"
#include "ov010/code_020f3860.h"
#include "ov010/code_020f51f0.h"
#include "ov000/code_020ac7bc.h"
#include "main/code_02009560.h"
#include "ov000/code_020986e0.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "code_01ff9010.h"
#include "code_01ffe660.h"
#include "code_02061d7c.h"
#include "ov010/code_02108bec.h"
#include "main/code_02003bf8.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02021d78.h"
#include "main/code_020119e8.h"
#include "code_01ffc3d8.h"
#include "code_01ffc968.h"
#include "code_01ffef50.h"
#include "ov011/code_0212b160.h"
#include "main/code_0201fb30.h"
#include "code_02066e98.h"
#include "main/code_02021108.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_2/code_0204c568.h"
#include "ov090/unk_types.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

const u32 data_ov090_02184bc8[] = {0x34000, 0x54000};

UnkStruct_0201325c *func_ov090_0217fac8(void) {
    return new UnkStruct_02184c9c;
}

BOOL func_ov090_0217faa4(void) {
    func_ov090_0217e088(0);
    func_ov090_0217e088(1);
    return ResetNextZIndex();
}

s32 UnkStruct_02184c9c::TryCreateModelsOrLocateTex() {
    return mUnk_544.func_ov090_0217e058(mUnk_6fd);
}

BOOL UnkStruct_02184c9c::SetCurrentFunc(Unk02184c9cFn newFunc, s32 b) {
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

void UnkStruct_02184c9c::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

void UnkStruct_02184c9c::func_ov090_0217f82c(UnkStruct_020391e8 *a, s32 b) {
    UnkStruct_020030e8 *v9 = mUnk_3f4;
    s32 v2 = mUnk_6f0;
    v9[0].mUnk_64 = v2;
    v9[0].mUnk_58.mUnk_04 = a->mUnk_04;
    v9[0].mUnk_58.mUnk_08 = a->mUnk_08;
    v9[0].mAngle = b;
    s32 v1 = mUnk_6ec;
    s32 v10 = (b >> 4) * 2;
    s32 v3 = data_02080304[v10 + 1];
    s32 v4 = data_02080304[v10];
    s32 v5 = MUL_FIXED12_ROUNDED(v1, v3);
    s32 v11 = MUL_FIXED12_ROUNDED(v2, v4);
    v5 -= v11;
    s32 v6 = MUL_FIXED12_ROUNDED(v1, v4);
    s32 v12 = MUL_FIXED12_ROUNDED(v2, v3);
    v6 += v12;
    s32 v13 = v5 + a->mUnk_04;
    s32 v14 = v6 + a->mUnk_08;
    v9[1].mUnk_58 = UnkStruct_020391e8(v13, v14);
    v9[1].mAngle = b - 0x12e4;
    s32 v7 = MUL_FIXED12_ROUNDED(-v1, v3);
    v7 -= v11;
    s32 v8 = MUL_FIXED12_ROUNDED(-v1, v4);
    v8 += v12;
    s32 v15 = v7 + a->mUnk_04;
    s32 v16 = v8 + a->mUnk_08;
    v9[2].mUnk_58 = UnkStruct_020391e8(v15, v16);
    v9[2].mAngle = b + 0x12e4;
}

BOOL UnkStruct_02184c9c::func_ov090_0217f7e4() {
    UnkStruct_020030e8 *v3 = mUnk_3f4;
    UnkStruct_020030e8 *v4 = v3 + 3;
    do {
        Unk0201b0e8B *v1 = v3->mUnk_10;
        while (v1 != 0) {
            UnkStruct_020986e0 *v2 = v1->mUnk_04;
            if (v2->mUnk_11c == 1) {
                return TRUE;
            }
            v1 = v1->mUnk_0c;
        }
        v3++;
    } while (v3 < v4);
    return FALSE;
}

BOOL UnkStruct_02184c9c::func_ov090_0217f78c(s32 a) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (func_ov090_0217f7e4() != 0) {
            SetCurrentFunc(&UnkStruct_02184c9c::func_ov090_0217f754, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_02184c9c::func_ov090_0217f754(s32 a) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        mUnk_6f6 = mUnk_6f6 + mUnk_6f4;
    }
    return TRUE;
}

s32 UnkStruct_02184c9c::TryInitOnCreate() {
    u32 v6;
    s32 v4;
    s32 v5;
    UnkStruct_020030e8 *v9;
    u32 v1;
    u32 v8;
    s32 v7;
    v1 = mUnk_08;
    mUnk_6fd = (v1 & 0x800000) >> 23;
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    if (UnkStruct_021256bc::TryInitOnCreate() == 0) {
        return FALSE;
    }
    mUnk_6f6 = 0;
    mUnk_6fa = 0;
    mUnk_6f4 = (s32) ((v1 & 0x3f) << 26) >> 20;
    mUnk_6f8 = ((v1 & 0x700) >> 8) << 11;
    v6 = (v1 & 0x7000) >> 12;
    s32 v3 = v1 & 0x30000;
    s32 v2 = data_ov090_02184bc8[(v1 & 0x40000) >> 18];
    v8 = v1 & 0x200000;
    mUnk_6e8 = v2;
    if (v8 != 0) {
        v4 = v3 + v2;
        mUnk_6e4 = v3 >> 1;
    } else {
        v4 = v3 + 0x34000;
    }
    mUnk_6e0 = 0xc000;
    mUnk_5c.y = mUnk_5c.y - v4;
    v5 = v4 >> 1;
    mUnk_6c8.x = mUnk_5c.x;
    mUnk_6c8.y = mUnk_5c.y;
    mUnk_6c8.z = mUnk_5c.z;
    v9 = mUnk_3f4;
    mUnk_6c8.y = mUnk_6c8.y + v5;
    v7 = (v6 << 16) + 0xe000;
    mUnk_6ec = v7;
    v9[0].func_0201bd60(this, 0, v5, v5 + 0xc000, v7, -v7, 0, 0, 0);
    v9[0].mUnk_55 = 11;
    v9[0].mUnk_4e = 0x180;
    v9[0].mUnk_4e = v9[0].mUnk_4e | 0xc00;
    v9[1].func_0201bd60(this, 0, 0, 0, 0x14330, 0, 0, 0, 0);
    v9[1].mUnk_55 = 11;
    v9[1].mUnk_4e = 0x100;
    v9[1].mUnk_4e = v9[1].mUnk_4e | 0x800;
    v9[2].func_0201bd60(this, 0, 0, 0, 0, -0x14330, 0, 0, 0);
    v9[2].mUnk_55 = 11;
    v9[2].mUnk_4e = 0x80;
    v9[2].mUnk_4e = v9[2].mUnk_4e | 0x400;
    mUnk_6f0 = v5 + 0xc000;
    {
        UnkStruct_020391e8 v13(0, v5);
        func_ov090_0217f82c(&v13, 0);
    }
    if (v8 != 0) {
        s32 v10 = mUnk_6e4;
        s32 v11 = (u16) ((u16) (mUnk_6f6 * 2) + 0x8000) >> 4;
        v4 = MUL_FIXED12_ROUNDED(v10, data_02080304[v11 * 2 + 1]);
        v4 += v10;
        v4 += mUnk_6e8;
        mUnk_6c8.y = mUnk_5c.y + (v4 >> 1);
        mUnk_6f0 = mUnk_6e0 + (v4 >> 1);
    }
    UnkStruct_020030e8 *v12 = mUnk_3f4;
    v12[0].func_0201c080();
    v12[1].func_0201c080();
    v12[2].func_0201c080();
    mUnk_544.func_ov090_0217e018(v4, v6, 0xc000);
    if (v1 & 0x80000) {
        SetCurrentFunc(&UnkStruct_02184c9c::func_ov090_0217f78c, 0);
    } else {
        SetCurrentFunc(&UnkStruct_02184c9c::func_ov090_0217f754, 0);
    }
    return TRUE;
}

BOOL UnkStruct_02184c9c::AdvanceNormalState() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    u16 v1 = mUnk_6f6;
    if (mUnk_08 & 0x200000) {
        s32 v2 = mUnk_6e4;
        s32 v5 = (u16) ((u16) (v1 * 2) + 0x8000) >> 4;
        s32 v3 = MUL_FIXED12_ROUNDED(v2, data_02080304[v5 * 2 + 1]);
        v3 += v2;
        v3 += mUnk_6e8;
        mUnk_544.func_ov090_0217df68(v3);
        mUnk_6c8.y = mUnk_5c.y + (v3 >> 1);
        mUnk_6f0 = mUnk_6e0 + (v3 >> 1);
    }
    u32 v7 = (u16) (((u16) mUnk_6f8 * data_02080304[(v1 >> 4) * 2]) >> 12);
    mUnk_6fa = v7;
    {
        UnkStruct_020391e8 v4;
        v4.mUnk_04 = mUnk_6c8.x - mUnk_5c.x;
        v4.mUnk_08 = mUnk_6c8.y - mUnk_5c.y;
        func_ov090_0217f82c(&v4, v7);
    }
    UnkStruct_020030e8 *v6 = mUnk_3f4;
    v6[0].RefreshPointsFromOwner();
    v6[1].RefreshPointsFromOwner();
    v6[2].RefreshPointsFromOwner();
    return TRUE;
}

s32 UnkStruct_02184c9c::DrawObject() {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    UnkStruct_02039208 v1 = mUnk_6c8;
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_ov000_020a04c0(&v1, &v2, 1);
    mUnk_544.func_ov090_0217df90(&v1, mUnk_6fa);
    return TRUE;
}

s32 UnkStruct_02184c9c::Release() {
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    v1[0].func_0201c01c();
    v1[1].func_0201c01c();
    v1[2].func_0201c01c();
    return TRUE;
}

void UnkStruct_02184c9c::func_ov090_0217f0cc() {
    u16 v1 = mUnk_6f6;
    s32 v5 = (u16) ((u16) (v1 * 2) + 0x8000) >> 4;
    s32 v2 = mUnk_6e4;
    s32 v3 = MUL_FIXED12_ROUNDED(v2, data_02080304[v5 * 2 + 1]);
    v3 += v2;
    v3 += mUnk_6e8;
    v3 = (u32) v3;
    mUnk_544.func_ov090_0217df68(v3);
    mUnk_6c8.y = mUnk_5c.y + (v3 >> 1);
    mUnk_6f0 = mUnk_6e0 + (v3 >> 1);
    u16 v6 = mUnk_6f8 * data_02080304[(v1 >> 4) * 2] >> 12;
    mUnk_6fa = v6;
    UnkStruct_020391e8 v4;
    v4.mUnk_04 = mUnk_6c8.x - mUnk_5c.x;
    v4.mUnk_08 = mUnk_6c8.y - mUnk_5c.y;
    func_ov090_0217f82c(&v4, v6);
}

Unk0204c9a4W data_ov090_02184c88 = {{func_ov090_0217fac8, 0xbd, 0xeb}, func_ov090_0217faa4};
