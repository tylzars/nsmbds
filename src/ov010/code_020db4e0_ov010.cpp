#include "ov010/code_020db4c0.h"
#include "ov000/code_020986e0.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_02085b10.h"

static inline BOOL func_ov010_020db664_inline(s32 a, s32 b) {
    return a == b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk02125904 data_ov010_02125904 = {func_ov010_020dbc84, 0xc800a1, func_ov010_020db4c0};

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

UnkStruct_02125918 *func_ov010_020dbc84(void) {
    return new UnkStruct_02125918();
}

BOOL UnkStruct_02125918::SetCurrentFunc(Unk02125918Fn a, s32 b) {
    if (mCurrentFunc != a) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = a;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return 1;
}

void UnkStruct_02125918::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_02125918::func_ov010_020dbab8(s32 a) {
    s32 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        ((UnkStruct_02132378 *) this)->func_ov010_020db318();
        mUnk_430.func_0201c01c();
    } else if (v1 == -1) {
        mUnk_5c.x = mUnk_4a8.x;
        mUnk_5c.y = mUnk_4a8.y;
        mUnk_5c.z = mUnk_4a8.z;
        mUnk_4db = mUnk_4dc;
        ((UnkStruct_02132378 *) this)->func_ov010_020db338();
    } else if ((data_0208af3c & mUnk_334) != 0) {
        SetCurrentFunc(&UnkStruct_02125918::func_ov010_020db9a0, 0);
    }
    return 1;
}

BOOL UnkStruct_02125918::func_ov010_020db9a0(s32 a) {
    s32 v8;
    s32 v6;
    s32 v2;
    s32 v7;
    s32 v5;
    s32 v9;
    s32 v4;
    s32 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_430.func_0201c080();
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
    } else if (v1 != -1) {
        v2 = mUnk_4db & 1;
        v1 = mUnk_5c.y;
        v4 = mUnk_4d8;
        v5 = (v2 + 1) & 1;
        v6 = mUnk_4a0[v2];
        v7 = mUnk_4a0[v5];
        if (v2 != 0) {
            v1 = -v1;
            v6 = -v6;
            v7 = -v7;
        }
        v9 = v1 - v6;
        v8 = ((v7 - v1) >> 4) + 0x200;
        v9 = (v9 >> 4) + 0x200;
        if (v9 >= v8) {
            v9 = v8;
        }
        if (v9 > v4) {
            v9 = v4;
        }
        v1 = v1 + v9;
        if (v1 >= v7) {
            v1 = v7;
            mUnk_4db = v5;
        }
        if (v2 != 0) {
            v1 = -v1;
        }
        mUnk_5c.y = v1;
        if (mUnk_4d4 != 0) {
            if ((data_0208af3c & mUnk_334) == 0) {
                SetCurrentFunc(&UnkStruct_02125918::func_ov010_020dbab8, 0);
            }
        }
    }
    return 1;
}

extern "C" const s16 data_ov010_02121720[2] = {0x1000, 0x800};

s32 UnkStruct_02125918::func_v0() {
    if (UnkStruct_021257d0::func_v0() == 0) {
        return 0;
    }
    s32 v1 = (mUnk_08 & 7) + 1;
    if (v1 < 2) {
        v1 = 2;
    }
    mUnk_4d0 = v1 << 16;
    mUnk_4b8.x = -v1 << 15;
    mUnk_4b8.y = 0x8000;
    mUnk_4b8.z = 0;
    mUnk_3f4.func_ov010_020db118(0);
    ((UnkStruct_02132378 *) this)->func_ov010_020db43c();
    s32 v2 = v1 << 15;
    mUnk_8c.x = v2;
    mUnk_8c.y = 0;
    mUnk_8c.z = 0;
    s32 v7 = v2 + 0x4000;
    mUnk_430.func_0201bd60(this, v2, 0, 0x8000, v7, -v7, 0, 0, 0);
    mUnk_430.func_0201c080();
    mUnk_4a8.x = mUnk_5c.x;
    mUnk_4a8.y = mUnk_5c.y;
    mUnk_4a8.z = mUnk_5c.z;
    u32 v6 = mUnk_08;
    s32 v3 = (v6 & 0xf00) >> 8;
    mUnk_384.mUnk_04 = 0x40;
    mUnk_384.mUnk_08 = 0;
    mUnk_36c.mUnk_04 = 0x80;
    mUnk_36c.mUnk_08 = (v3 << 5) + 0x10;
    mUnk_378.mUnk_04 = 0x80;
    mUnk_378.mUnk_08 = (v3 << 5) + 0x10;
    u32 v4 = (v6 & 0x10000) >> 16;
    mUnk_4dc = v4;
    mUnk_4db = v4;
    if (v4 != 0) {
        mUnk_4a0[0] = -v3 << 16;
        mUnk_4a0[1] = 0;
    } else {
        mUnk_4a0[0] = 0;
        mUnk_4a0[1] = v3 << 16;
    }
    mUnk_4a0[0] = mUnk_4a0[0] + mUnk_5c.y;
    mUnk_4a0[1] = mUnk_4a0[1] + mUnk_5c.y;
    mUnk_4d8 = data_ov010_02121720[(v6 & 0x1000000) >> 24];
    mCurrentFunc = 0;
    u32 v5 = v6 & 0x10000000;
    mUnk_4d4 = v5;
    if (v5 != 0) {
        if ((data_ov000_020ca2cc.mUnk_00 & data_0208af3c) != 0) {
            ((UnkStruct_02132378 *) this)->func_ov010_020db2f0();
            SetCurrentFunc(&UnkStruct_02125918::func_ov010_020db9a0, 0);
        } else {
            SetCurrentFunc(&UnkStruct_02125918::func_ov010_020dbab8, 0);
        }
    } else {
        ((UnkStruct_02132378 *) this)->func_ov010_020db2f0();
        SetCurrentFunc(&UnkStruct_02125918::func_ov010_020db9a0, 0);
    }
    return 1;
}

BOOL UnkStruct_02125918::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return 1;
    }
    AdvanceCurrentFunc(0);
    ((UnkStruct_02132378 *) this)->func_ov010_020db360();
    mUnk_430.func_v2();
    return 1;
}

s32 UnkStruct_02125918::func_v9() {
    if (func_ov010_020db664_inline(mUnk_42e, 0)) {
        return 1;
    }
    UnkStruct_02039208 a(mUnk_5c);
    a.x = a.x - mUnk_4b8.x;
    a.x = a.x & -0x1000;
    a.y = a.y & -0x1000;
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    mUnk_3f4.func_ov010_020daf10(&a, &mUnk_4b8, mUnk_4d0, 0);
    return 1;
}

s32 UnkStruct_02125918::func_v3() {
    mUnk_430.func_0201c01c();
    return 1;
}
