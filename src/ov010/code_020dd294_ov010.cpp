#include "ov010/code_020dc99c.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_02025a44.h"

static inline BOOL func_ov010_020dcb2c_inline(s32 a, s32 b) {
    return a == b;
}

static inline s32 func_ov010_020dda58_inline(UnkStruct_02125f48 *a) {
    return a->mUnk_5c.x;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_02125b80::~UnkStruct_02125b80() {}

extern "C" const s16 data_ov010_0212172c[2] = {0x1000, 0x800};

Unk02125f28 data_ov010_02125f28 = {func_ov010_020ddcc0, 0xce00a7, func_ov010_020dc7c4};
Unk02125f28 data_ov010_02125f34 = {func_ov010_020ddd38, 0xcd00a6, func_ov010_020dc7c4};

UnkStruct_02125f48 *func_ov010_020ddd38(void) {
    return new UnkStruct_02125f48();
}

UnkStruct_02125f48 *func_ov010_020ddcc0(void) {
    return new UnkStruct_02125f48();
}

BOOL UnkStruct_02125f48::SetCurrentFunc(Unk02125f48Fn a, s32 b) {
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

void UnkStruct_02125f48::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

void func_ov010_020ddb68(UnkStruct_02125f48 *a, Unk020dcb2c *b) {
    if ((data_ov000_020ca8c0 & 3) != 0) {
        return;
    }
    if (func_ov010_020dcb2c_inline(b->mUnk_11c, 2) != 0) {
        b->mUnk_2bf = b->mUnk_2bf | 4;
    }
}

void func_ov010_020ddb30(UnkStruct_02125f48 *a, Unk020dcb2c *b) {
    if ((data_ov000_020ca8c0 & 3) != 0) {
        return;
    }
    if (func_ov010_020dcb2c_inline(b->mUnk_11c, 2) != 0) {
        b->mUnk_2bf = b->mUnk_2bf | 8;
    }
}

void func_ov010_020dda58(UnkStruct_02125f48 *a, Unk020dcb2c *b) {
    s32 c;
    if ((data_ov000_020ca8c0 & 3) == 0) {
        s32 v1 = b->mUnk_11c;
        if (func_ov010_020dcb2c_inline(v1, 2) != 0) {
            s32 v2 = a->mUnk_548 + 0x1000;
            s32 v3 = (v2 >> 1) + a->mUnk_5c.x;
            s32 v4 = (vu32) (v3 + a->mUnk_54c);
            if (b->mUnk_60 < v4) {
                b->mUnk_2bf = b->mUnk_2bf | 2;
            } else {
                b->mUnk_2bf = b->mUnk_2bf | 1;
            }
            return;
        }
        if (func_ov010_020dcb2c_inline(v1, 1) == 0) {
            return;
        }
        s32 v2 = a->mUnk_548 + 0x1000;
        s32 v3 = func_ov010_020dda58_inline(a) + (v2 >> 1);
        s32 v4 = (vu32) v3 + a->mUnk_54c;
        c = b->mUnk_60;
        if (c < v4) {
            if (a->mUnk_562 < 0) {
                b->mUnk_9c4 = b->mUnk_9c4 | 4;
            }
        } else {
            if (a->mUnk_562 > 0) {
                b->mUnk_9c4 = b->mUnk_9c4 | 8;
            }
        }
        return;
    }
}

void UnkStruct_02125f48::func_ov010_020dda54() {}

void UnkStruct_02125f48::func_ov010_020dd9c8() {
    UnkStruct_02039208 a(mUnk_5c);
    a.x = a.x + mUnk_54c;
    a.x = a.x + mUnk_558;
    a.x = a.x & -0x1000;
    a.y = a.y & -0x1000;
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    func_ov010_020f8e78(mUnk_3f4, &a);
}

BOOL UnkStruct_02125f48::func_ov010_020dd910(s32 a) {
    s32 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_4c4 = data_ov010_02125f20;
        mUnk_54c = 0;
        mUnk_562 = 0;
        mUnk_2bd = mUnk_565;
        mUnk_4cc.func_ov000_020ab350();
    } else if (v1 != -1) {
        if ((data_0208af3c & mUnk_334) != 0) {
            SetCurrentFunc(data_ov010_02125f10, 0);
        }
    }
    return 1;
}

BOOL UnkStruct_02125f48::func_ov010_020dd7e0(s32 a) {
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
        mUnk_4c4 = *(Unk02125f48FnB *) &data_ov010_02125ef8;
        mUnk_4cc.func_ov000_020ab3b4();
    } else if (v1 != -1) {
        v2 = mUnk_2bd & 1;
        v3 = mUnk_54c;
        v4 = mUnk_560;
        v5 = (v2 + 1) & 1;
        v6 = mUnk_550[v2];
        v7 = mUnk_550[v5];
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
        mUnk_562 = v9;
        mUnk_54c = v3;
        if (mUnk_55c != 0) {
            if ((data_0208af3c & mUnk_334) == 0) {
                SetCurrentFunc(data_ov010_02125f08, 0);
            }
        }
    }
    return 1;
}

s32 UnkStruct_02125f48::func_v0() {
    if (UnkStruct_02125b80::func_v0() == 0) {
        return 0;
    }
    u32 v1 = mUnk_08;
    u32 v2 = (v1 & 0xf) + 1;
    if (v2 < 2) {
        v2 = 2;
    }
    s32 v3 = 1 << ((v1 & 0x3000) >> 12);
    func_ov010_020dc758(v2, v3);
    s32 v7 = v2 << 16;
    s32 v8 = v7 >> 1;
    mUnk_558 = v8;
    mUnk_5c.y = mUnk_5c.y - (v3 << 15);
    mUnk_538.mUnk_00 = v8;
    mUnk_538.mUnk_04 = 0;
    mUnk_538.mUnk_08 = v8;
    mUnk_538.mUnk_0c = v3 << 15;
    mUnk_54c = 0;
    mUnk_8c.x = v8;
    mUnk_8c.y = 0;
    mUnk_8c.z = 0;
    mUnk_548 = v7 - 0x2000;
    mUnk_4cc.func_ov000_020ab81c(this, 0x1000, v3 << 15, v7 - 0x2000, 0x1000 - (v3 << 15), func_ov010_020ddb68,
                                 (Unk020abcfcFn) func_ov010_020ddb30, (Unk020abcfcFn) func_ov010_020dda58, 0, 0xff, 0);
    mUnk_4cc.mUnk_6b = 2;
    if ((v1 & 0x100000) != 0) {
        mUnk_4cc.mUnk_6b = mUnk_4cc.mUnk_6b | 0x80;
    }
    mUnk_4cc.func_ov000_020ab3b4();
    s32 v5 = (v1 & 0xf00) >> 8;
    u32 v4 = (v1 & 0x10000) >> 16;
    mUnk_565 = v4;
    mUnk_2bd = v4;
    if (v4 != 0) {
        mUnk_550[0] = -v5 << 16;
        mUnk_550[1] = 0;
    } else {
        mUnk_550[0] = 0;
        mUnk_550[1] = v5 << 16;
    }
    mUnk_560 = data_ov010_0212172c[(v1 & 0x1000000) >> 24];
    mUnk_562 = 0;
    mUnk_4c4 = *(Unk02125f48FnB *) &data_ov010_02125ef8;
    mCurrentFunc = 0;
    u32 v6 = v1 & 0x10000000;
    mUnk_55c = v6;
    if (v6 != 0) {
        SetCurrentFunc(data_ov010_02125f18, 0);
    } else {
        SetCurrentFunc(data_ov010_02125f00, 0);
    }
    return 1;
}

BOOL UnkStruct_02125f48::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return 1;
    }
    AdvanceCurrentFunc(0);
    {
        UnkStruct_020391e8 *v1 = &mUnk_4cc.mUnk_3c;
        UnkStruct_020391e8 *v2 = &mUnk_4cc.mUnk_48;
        UnkStruct_020391e8 a = *v1;
        UnkStruct_020391e8 b = *v2;
        a.mUnk_04 = mUnk_54c + 0x1000;
        b.mUnk_04 = mUnk_54c + mUnk_548;
        UnkStruct_020391e8 c = a;
        UnkStruct_020391e8 d = b;
        mUnk_4cc.func_ov000_020ab560(&c, &d, 0);
    }
    mUnk_8c.x = mUnk_558 + mUnk_54c;
    mUnk_8c.y = 0;
    mUnk_8c.z = 0;
    mUnk_4cc.func_ov000_020ab2cc();
    return 1;
}

s32 UnkStruct_02125f48::func_v9() {
    (this->*mUnk_4c4)();
    return 1;
}

s32 UnkStruct_02125f48::func_v3() {
    mUnk_4cc.func_ov000_020ab350();
    return 1;
}

BOOL UnkStruct_02125f48::func_v21() {
    if (mUnk_3e9 != 0) {
        return 0;
    }
    if (mUnk_340 == 5) {
        return 0;
    }
    UnkStruct_02039208 a(mUnk_5c);
    a.x = a.x + mUnk_54c;
    if (func_0200ae9c((Unk0200ace4 *) &a, &mUnk_538, (s8) data_02085a7c) != 0) {
        return 1;
    }
    return 0;
}
