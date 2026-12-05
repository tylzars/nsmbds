#include "ov010/code_020db4c0.h"
#include "ov000/code_020986e0.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_02025a44.h"

static inline BOOL func_ov010_020db664_inline(s32 a, s32 b) {
    return a == b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk02125a4c data_ov010_02125a4c = {func_ov010_020dc5e0, 0xc900a2, func_ov010_020db4c0};
Unk02125a4c data_ov010_02125a58 = {func_ov010_020dc560, 0xca00a3, func_ov010_020db4c0};

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

UnkStruct_02125a6c *func_ov010_020dc5e0(void) {
    return new UnkStruct_02125a6c();
}

UnkStruct_02125a6c *func_ov010_020dc560(void) {
    return new UnkStruct_02125a6c();
}

BOOL UnkStruct_02125a6c::SetCurrentFunc(Unk02125a6cFn a, s32 b) {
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

void UnkStruct_02125a6c::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_02125a6c::func_ov010_020dc3b0(s32 a) {
    s32 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        ((UnkStruct_02132378 *) this)->func_ov010_020db318();
        mUnk_438.func_0201c01c();
    } else if (v1 == -1) {
        mUnk_4c8 = 0;
        mUnk_4e2 = 0;
        mUnk_2bd = mUnk_4e5;
        ((UnkStruct_02132378 *) this)->func_ov010_020db338();
    } else if ((data_0208af3c & mUnk_334) != 0) {
        SetCurrentFunc(&UnkStruct_02125a6c::func_ov010_020dc298, 0);
    }
    return 1;
}

BOOL UnkStruct_02125a6c::func_ov010_020dc298(s32 a) {
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v5;
    s32 v9;
    s32 v3;

    v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_438.func_0201c080();
    } else if (v1 != -1) {
        v2 = mUnk_2bd & 1;
        v3 = mUnk_4c8;
        v4 = mUnk_4e0;
        v5 = (v2 + 1) & 1;
        v6 = mUnk_4cc[v2];
        v7 = mUnk_4cc[v5];
        if (v2 != 0) {
            v3 = -v3;
            v6 = -v6;
            v7 = -v7;
        }
        v9 = v3 - v6;
        v8 = ((v7 - v3) >> 4) + 0x200;
        v9 = (v9 >> 4) + 0x200;
        if (v9 >= v8) {
            v9 = v8;
        }
        if (v9 > v4) {
            v9 = v4;
        }
        v3 = v3 + v9;
        if (v3 >= v7) {
            v9 = 0;
            v3 = v7;
            mUnk_2bd = v5;
        }
        if (v2 != 0) {
            v9 = -v9;
            v3 = -v3;
        }
        mUnk_4e2 = v9;
        mUnk_4c8 = v3;
        if (mUnk_4dc != 0) {
            if ((data_0208af3c & mUnk_334) == 0) {
                SetCurrentFunc(&UnkStruct_02125a6c::func_ov010_020dc3b0, 0);
            }
        }
    }
    return 1;
}

extern "C" const s16 data_ov010_02121724[2] = {0x1000, 0x800};

s32 UnkStruct_02125a6c::func_v0() {
    if (UnkStruct_021257d0::func_v0() == 0) {
        return 0;
    }
    u32 v1 = mUnk_08;
    s32 v2 = (v1 & 0xf) + 1;
    if (v2 < 2) {
        v2 = 2;
    }
    mUnk_4d4 = v2 << 16;
    mUnk_4b8.x = -v2 << 15;
    mUnk_4b8.y = 0x8000;
    mUnk_4b8.z = 0;
    mUnk_3f4.func_ov010_020db118(0);
    ((UnkStruct_02132378 *) this)->func_ov010_020db43c();
    s32 v3 = v2 << 15;
    mUnk_4d8 = v3;
    mUnk_4a8.mUnk_00 = v3;
    mUnk_4a8.mUnk_04 = 0;
    mUnk_4a8.mUnk_08 = v3;
    mUnk_4a8.mUnk_0c = 0x8000;
    mUnk_4c8 = 0;
    mUnk_8c.x = v3;
    mUnk_8c.y = 0;
    mUnk_8c.z = 0;
    mUnk_438.func_0201bd60(this, v3, 0, 0x8000, v3 + 0x4000, -(v3 + 0x4000), 0, 0, 0);
    mUnk_438.func_0201c080();
    s32 v5 = (v1 & 0xf00) >> 8;
    u32 v4 = (v1 & 0x10000) >> 16;
    mUnk_4e5 = v4;
    mUnk_2bd = v4;
    if (v4 != 0) {
        mUnk_4cc[0] = -v5 << 16;
        mUnk_4cc[1] = 0;
    } else {
        mUnk_4cc[0] = 0;
        mUnk_4cc[1] = v5 << 16;
    }
    mUnk_4e0 = data_ov010_02121724[(v1 & 0x1000000) >> 24];
    mUnk_4e2 = 0;
    mCurrentFunc = 0;
    u32 v6 = v1 & 0x10000000;
    mUnk_4dc = v6;
    if (v6 != 0) {
        if ((data_ov000_020ca2cc.mUnk_00 & data_0208af3c) != 0) {
            ((UnkStruct_02132378 *) this)->func_ov010_020db2f0();
            SetCurrentFunc(&UnkStruct_02125a6c::func_ov010_020dc298, 0);
        } else {
            SetCurrentFunc(&UnkStruct_02125a6c::func_ov010_020dc3b0, 0);
        }
    } else {
        ((UnkStruct_02132378 *) this)->func_ov010_020db2f0();
        SetCurrentFunc(&UnkStruct_02125a6c::func_ov010_020dc298, 0);
    }
    return 1;
}

BOOL UnkStruct_02125a6c::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return 1;
    }
    AdvanceCurrentFunc(0);
    ((UnkStruct_02132378 *) this)->func_ov010_020db360();
    mUnk_438.mUnk_58.mUnk_04 = mUnk_4d8 + mUnk_4c8;
    mUnk_438.mUnk_58.mUnk_08 = 0;
    mUnk_8c = UnkStruct_02039208(mUnk_4d8 + mUnk_4c8, 0, 0);
    mUnk_438.func_v2();
    return 1;
}

s32 UnkStruct_02125a6c::func_v9() {
    if (func_ov010_020db664_inline(mUnk_42e, 0)) {
        return 1;
    }
    UnkStruct_02039208 a(mUnk_5c);
    a.x = a.x + mUnk_4d8;
    a.x = a.x + mUnk_4c8;
    a.x = a.x & -0x1000;
    a.y = a.y & -0x1000;
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    mUnk_3f4.func_ov010_020daf10(&a, &mUnk_4b8, mUnk_4d4, 0);
    return 1;
}

s32 UnkStruct_02125a6c::func_v3() {
    mUnk_438.func_0201c01c();
    return 1;
}

BOOL UnkStruct_02125a6c::func_v21() {
    if (mUnk_3e9 != 0) {
        return 0;
    }
    if (mUnk_340 == 5) {
        return 0;
    }
    UnkStruct_02039208 a(mUnk_5c);
    a.x = a.x + mUnk_4c8;
    if (func_0200ae9c((Unk0200ace4 *) &a, &mUnk_4a8, (s8) data_02085a7c) != 0) {
        return 1;
    }
    return 0;
}
