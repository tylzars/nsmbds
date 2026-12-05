#include "ov010/code_020dc99c.h"
#include "autoload_3/data_0208af3c.h"

static inline BOOL func_ov010_020dcb2c_inline(s32 a, s32 b) {
    return a == b;
}

static inline s32 func_ov010_020dda58_inline(UnkStruct_02125f48 *a) {
    return a->mUnk_5c.x;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_02125b80::~UnkStruct_02125b80() {}

inline UnkStruct_02125c9c::~UnkStruct_02125c9c() {}

static inline void func_ov010_020dd03c_inline(UnkStruct_02125dec *a) {
    a->mUnk_528 = (Unk02125c9cFn) &UnkStruct_02125c9c::func_ov010_020dcb28;
}

static inline void func_ov010_020dcee8_inline(UnkStruct_02125dec *a) {
    a->mUnk_528 = (Unk02125c9cFn) &UnkStruct_02125c9c::func_ov010_020dcaa8;
}

Unk02125dd8 data_ov010_02125dd8 = {func_ov010_020dd210, 0xcc00a5, func_ov010_020dc7c4};

UnkStruct_02125dec *func_ov010_020dd210(void) {
    return new UnkStruct_02125dec();
}

BOOL UnkStruct_02125dec::SetCurrentFunc(Unk02125decFn a, s32 b) {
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

void UnkStruct_02125dec::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_02125dec::func_ov010_020dd03c(s32 a) {
    s32 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        func_ov010_020dd03c_inline(this);
        mUnk_5c.y = mUnk_544;
        mUnk_54f = mUnk_550;
        mUnk_4bc.func_ov000_020ab350();
    } else if (v1 != -1) {
        if ((data_0208af3c & mUnk_334) != 0) {
            SetCurrentFunc(&UnkStruct_02125dec::func_ov010_020dcee8, 0);
        }
    }
    return 1;
}

BOOL UnkStruct_02125dec::func_ov010_020dcee8(s32 a) {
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
        func_ov010_020dcee8_inline(this);
        mUnk_4bc.func_ov000_020ab3b4();
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
    } else if (v1 == -1) {
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
    } else {
        v2 = mUnk_54f & 1;
        v1 = mUnk_5c.y;
        v4 = mUnk_54c;
        v5 = (v2 + 1) & 1;
        v6 = mUnk_53c[v2];
        v7 = mUnk_53c[v5];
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
            v9 = 0;
            v1 = v7;
            mUnk_54f = v5;
        }
        if (v2 != 0) {
            v9 = -v9;
            v1 = -v1;
        }
        mUnk_cc.y = v9;
        mUnk_5c.y = v1;
        if (mUnk_548 != 0) {
            if ((data_0208af3c & mUnk_334) == 0) {
                SetCurrentFunc(&UnkStruct_02125dec::func_ov010_020dd03c, 0);
            }
        }
    }
    return 1;
}

extern "C" const s16 data_ov010_02121728[2] = {0x1000, 0x800};

s32 UnkStruct_02125dec::func_v0() {
    if (UnkStruct_02125c9c::func_v0() == 0) {
        return 0;
    }
    mUnk_544 = mUnk_5c.y;
    u32 v1 = mUnk_08;
    s32 v2 = (v1 & 0xf00) >> 8;
    mUnk_384.mUnk_04 = 0x40;
    mUnk_384.mUnk_08 = 0;
    mUnk_36c.mUnk_04 = 0x80;
    mUnk_36c.mUnk_08 = (v2 << 5) + 0x80;
    mUnk_378.mUnk_04 = 0x80;
    mUnk_378.mUnk_08 = (v2 << 5) + 0x80;
    u32 v3 = (v1 & 0x10000) >> 16;
    mUnk_550 = v3;
    mUnk_54f = v3;
    if (v3 != 0) {
        mUnk_53c[0] = -v2 << 16;
        mUnk_53c[1] = 0;
    } else {
        mUnk_53c[0] = 0;
        mUnk_53c[1] = v2 << 16;
    }
    mUnk_53c[0] = mUnk_53c[0] + mUnk_5c.y;
    mUnk_53c[1] = mUnk_53c[1] + mUnk_5c.y;
    mUnk_54c = data_ov010_02121728[(v1 & 0x1000000) >> 24];
    mCurrentFunc = 0;
    u32 v4 = v1 & 0x10000000;
    mUnk_548 = v4;
    if (v4 != 0) {
        SetCurrentFunc(&UnkStruct_02125dec::func_ov010_020dd03c, 0);
    } else {
        SetCurrentFunc(&UnkStruct_02125dec::func_ov010_020dcee8, 0);
    }
    return 1;
}

BOOL UnkStruct_02125dec::func_v20() {
    AdvanceCurrentFunc(0);
    UnkStruct_02125c9c::func_v20();
    return 1;
}

void func_ov010_020dcbec(UnkStruct_02125dec *a, Unk020dcb2c *b) {
    if ((data_ov000_020ca8c0 & 3) != 0) {
        return;
    }
    s32 v1 = b->mUnk_11c;
    if (func_ov010_020dcb2c_inline(v1, 2) != 0) {
        b->mUnk_2bf = b->mUnk_2bf | 4;
        return;
    }
    s32 v2 = func_ov010_020dcb2c_inline(v1, 1);
    if (v2 == 0) {
        return;
    }
    if (v2 == 0) {
        return;
    }
    if (a->mUnk_cc.y > 0) {
        b->mUnk_9c4 = b->mUnk_9c4 | 1;
    }
}

void func_ov010_020dcb88(UnkStruct_02125dec *a, Unk020dcb2c *b) {
    if ((data_ov000_020ca8c0 & 3) != 0) {
        return;
    }
    s32 v1 = b->mUnk_11c;
    if (func_ov010_020dcb2c_inline(v1, 2) != 0) {
        b->mUnk_2bf = b->mUnk_2bf | 8;
        return;
    }
    if (func_ov010_020dcb2c_inline(v1, 1) == 0) {
        return;
    }
    if (a->mUnk_cc.y < 0) {
        b->mUnk_9c4 = b->mUnk_9c4 | 2;
    }
}

void func_ov010_020dcb2c(UnkStruct_02125dec *a, Unk020dcb2c *b) {
    s32 c;
    if ((data_ov000_020ca8c0 & 3) != 0) {
        return;
    }
    if (func_ov010_020dcb2c_inline(b->mUnk_11c, 2) != 0) {
        c = a->mUnk_530 + a->mUnk_5c.x;
        c = (u32) c;
        if (b->mUnk_60 < c) {
            b->mUnk_2bf = b->mUnk_2bf | 2;
        } else {
            b->mUnk_2bf = b->mUnk_2bf | 1;
        }
    }
}
