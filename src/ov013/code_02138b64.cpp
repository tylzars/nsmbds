#include "ov013/code_02138b64.h"
#include "main/code_020119e8.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_0208b320.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "ov013/code_02137bec.h"
#include "ov013/code_02139138.h"
#include "code_02044cc8.h"
#include "code_02059220.h"

s8 data_ov013_0213bbc8 = -1;
const s32 data_ov013_0213b678[4] = {-0xd0000, 0xd0000, 0x1400, -0x1400};
const u32 data_ov013_0213b688[4] = {0x578, 0x57a, 0x57a, 0x578};
const s32 data_ov013_0213b6a8[3][2] = {{5, 6}, {8, 9}, {0x17, 0x18}};
const u32 data_ov013_0213b698[4] = {0x579, 0x57b, 0x57b, 0x579};
const Unk020a47a0 data_ov013_0213b6c0 = {0, 0, 0x5000, 0x5000, 4, 0, 0x83, 4, 0, 0};
Unk0204c9a4W data_ov013_0213bbec = {{func_ov013_0213a090, 0x4e, 0x5a}, 0};

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline void func_ov013_02139e40_inline(UnkStruct_02039208 *v, s32 a, s32 b, s32 c) {
    v->x = a;
    v->y = b;
    v->z = c;
}

static inline BOOL func_ov013_02139290_inline(s16 a) {
    return a == 0;
}

static inline BOOL func_ov013_02139c88_inline(s16 a) {
    return a != 0;
}

static inline BOOL func_ov013_02139c88_inline_s8(s8 a) {
    return a == 3;
}

static inline BOOL func_ov013_02139c88_inline_79c(UnkStruct_021284e8 *a) {
    return a->mUnk_79c != 0 || a->mUnk_7c1 != 0;
}

static inline void func_ov013_02138dec_inline(UnkStruct_02039208 *v, s32 a, s32 b, s32 c) {
    v->x = a;
    v->y = b;
    v->z = c;
}

UnkStruct_0201325c *func_ov013_0213a090() {
    return new UnkStruct_02138b6c();
}

BOOL func_ov013_0213a05c() {
    func_02009c64(0x578, 0);
    func_02009c64(0x579, 0);
    return 1;
}

BOOL func_ov013_0213a008() {
    func_02009c64(0x578, 0);
    func_02009c64(0x579, 0);
    func_02009c64(0x57a, 0);
    func_02009c64(0x57b, 0);
    return 1;
}

BOOL UnkStruct_02138b6c::func_ov013_02139f78() {
    u32 i = mUnk_08 & 15;
    if (mUnk_3f4.func_02019948(func_02009cb4(data_ov013_0213b688[i]), 0, 0) == 0) {
        return 0;
    }
    void *p = func_02009cb4(data_ov013_0213b698[i]);
    return mUnk_484.func_02018cf4(&mUnk_3f4.mUnk_04, p, 0, mUnk_3f4.mUnk_5c) != 0;
}

BOOL UnkStruct_02138b6c::SetCurrentFunc(Unk02138b6cFn newFunc, s32 c) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*(mCurrentFunc))(c);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*(mCurrentFunc))(c);
    }
    return TRUE;
}

void UnkStruct_02138b6c::func_ov013_02139e40() {
    UnkStruct_02039208 v;
    func_ov013_02139e40_inline(&v, mUnk_5c.x, mUnk_5c.y, 0x101000);
    func_02022220(v);
    func_02012398(0x70, &mUnk_5c);
    func_ov000_02099884(1);
}

BOOL UnkStruct_02138b6c::AdvanceCurrentFunc(s32 b) {
    if (mCurrentFunc == 0) {
        return 1;
    }
    return (this->*mCurrentFunc)(b);
}

s32 UnkStruct_02138b6c::func_ov013_02139c88() {
    if ((u16) (mUnk_120.mUnk_a0 & 1) != 0) {
        UnkStruct_021284e8 *p = func_ov000_020a3d68(&mUnk_120);
        if (func_ov013_02139c88_inline(data_0208b350[p->mUnk_11e]) == 0) {
            if (func_ov011_0212bba4(p) == 1) {
                func_02012398(0x125, &mUnk_5c);
                return 1;
            }
            if (func_ov011_0212bba4(p) == 2) {
                func_02012398(0x125, &mUnk_5c);
                return 1;
            }
            if (func_ov013_02139c88_inline_s8(p->mUnk_7ac) != 0) {
                func_02012398(0x125, &mUnk_5c);
                return 1;
            }
            if (func_ov013_02139c88_inline_79c(p) == 0) {
                if (func_ov000_02098dd8(mUnk_5c.y, &mUnk_120, p->mUnk_11e) != 0) {
                    return 2;
                }
                p->func_v25(this, 0, 0x4000, 0);
                return 1;
            }
        }
    }
    return 0;
}

BOOL UnkStruct_02138b6c::func_ov013_02139b6c(s32 a) {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mUnk_cc.x = -0x1400;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_4f0 = 0xf3;
        func_ov013_02139058();
        func_ov013_02139010();
        mUnk_484.func_02018c74(0, 0, 0x800, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (s != -1) {
        func_ov000_020a0a70();
        mUnk_484.func_02018c54();
        mUnk_4f0 = mUnk_4f0 - 1;
        if (func_ov013_02139290_inline(mUnk_4f0) != 0) {
            UnkStruct_02039208 v;
            func_ov013_02139e40_inline(&v, mUnk_5c.x, mUnk_5c.y, 0x101000);
            func_02022220(v);
            func_ov000_02099884(1);
            return 1;
        }
    }
    return 1;
}

BOOL UnkStruct_02138b6c::func_ov013_02139974(s32 a) {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        func_ov013_0213901c();
        func_ov013_02138f28();
        mUnk_4e4 = 0x3000;
        s32 i = (u16) mUnk_4ee >> 4;
        s32 k = mUnk_4e4;
        mUnk_cc.x = (s32) (((s64) k * data_02080304[i * 2 + 1] + 0x800) >> 12);
        mUnk_cc.y = (s32) (((s64) k * data_02080304[i * 2] + 0x800) >> 12);
        mUnk_cc.z = 0;
        mUnk_4f0 = 0x17c;
        mUnk_484.func_02018c74(0, 0, 0x800, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (s != -1) {
        if (mUnk_4f0 >= 0x170) {
            s32 i = (u16) mUnk_4ee >> 4;
            s32 k = mUnk_4e4;
            mUnk_cc.x = (s32) (((s64) k * data_02080304[i * 2 + 1] + 0x800) >> 12);
            mUnk_cc.y = (s32) (((s64) k * data_02080304[i * 2] + 0x800) >> 12);
            mUnk_cc.z = 0;
            mUnk_4e4 -= 0x32a;
        }
        func_ov000_020a0a70();
        mUnk_484.func_02018c54();
        mUnk_4f0 = mUnk_4f0 - 1;
        if (func_ov013_02139290_inline(mUnk_4f0) != 0) {
            UnkStruct_02039208 v;
            func_ov013_02139e40_inline(&v, mUnk_5c.x, mUnk_5c.y, 0x101000);
            func_02022220(v);
            func_ov000_02099884(1);
            return 1;
        }
    }
    return 1;
}

BOOL UnkStruct_02138b6c::func_ov013_02139658(s32 a) {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mUnk_4e8 = -1;
        mUnk_4f0 = 0x10e;
        if (((mUnk_08 >> 12) & 15) != 0) {
            mUnk_4f0 = 200;
        }
        mUnk_484.func_02018c74(0, 0, 0x800, 0);
        mUnk_4e4 = 0x3000;
        func_ov013_02139044();
        func_ov013_02139004();
        mUnk_4ee = -0x8000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (s != -1) {
        if (s == 1) {
            mUnk_5c.x = mUnk_5c.x - mUnk_4e4;
            mUnk_484.func_02018c54();
            mUnk_4f0 = mUnk_4f0 - 1;
            if (((mUnk_08 >> 12) & 15) != 0) {
                if (mUnk_4f0 > 0xbc) {
                    mUnk_4e4 -= 0x32a;
                } else if (mUnk_4f0 < 0xaa) {
                    mCurrentFuncStep = 2;
                }
            } else {
                if (mUnk_4f0 > 0x102) {
                    mUnk_4e4 -= 0x32a;
                } else if (mUnk_4f0 < 0xf0) {
                    mCurrentFuncStep = 2;
                }
            }
        } else if (s == 2) {
            mUnk_4e8 = mUnk_4e8 + 1;
            mUnk_4e8 = mUnk_4e8 & 0x1f;
            if (mUnk_4e8 == 0) {
                UnkStruct_021284e8 *p = func_020205ec();
                UnkStruct_020391e8 v;
                v.mUnk_04 = p->mUnk_5c.x;
                v.mUnk_08 = p->mUnk_5c.y;
                mUnk_4ea = func_ov013_02139248(&v);
                mUnk_4ec = 7;
            }
            if (mUnk_4ec > 0) {
                func_020433f8(&mUnk_4ee, mUnk_4ea, 0x100);
                mUnk_9c.mUnk_08 = mUnk_4ee + 0x8000;
                s32 i = (u16) mUnk_4ee >> 4;
                mUnk_cc.x = (s32) (((s64) data_02080304[i * 2 + 1] * 0xa00 + 0x800) >> 12);
                mUnk_cc.y = (s32) (((s64) data_02080304[i * 2] * 0xa00 + 0x800) >> 12);
                mUnk_cc.z = 0;
                mUnk_4ec = mUnk_4ec - 1;
            }
            func_ov000_0209c85c();
            mUnk_484.func_02018c54();
            mUnk_4f0 = mUnk_4f0 - 1;
            if (func_ov013_02139290_inline(mUnk_4f0) != 0) {
                UnkStruct_02039208 v;
                func_ov013_02139e40_inline(&v, mUnk_5c.x, mUnk_5c.y, 0x101000);
                func_02022220(v);
                func_ov000_02099884(1);
                return 1;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_02138b6c::func_ov013_02139290(s32 a) {
    s8 s = mCurrentFuncStep;
    if (s == 0) {
        mUnk_4e8 = -1;
        mUnk_4f0 = 0x10e;
        mUnk_484.func_02018c74(0, 0, 0x800, 0);
        mUnk_4e4 = 0x1800;
        func_ov013_02139030();
        func_ov013_02138f48();
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (s != -1) {
        if (s == 1) {
            if (mUnk_4f0 > 0x102) {
                mUnk_4e4 -= 0x12a;
            }
            mUnk_4e8 = mUnk_4e8 + 1;
            mUnk_4e8 = mUnk_4e8 & 0x1f;
            if (mUnk_4e8 == 0) {
                mUnk_4ea = func_ov013_02139248(&mUnk_4cc);
                mUnk_4ec = 7;
                mUnk_4cc.mUnk_04 = mUnk_4cc.mUnk_04 + mUnk_4d8.mUnk_04;
                mUnk_4cc.mUnk_08 = mUnk_4cc.mUnk_08 + mUnk_4d8.mUnk_08;
            }
            if (mUnk_4ec > 0) {
                func_020433f8(&mUnk_4ee, mUnk_4ea, 0x100);
                mUnk_9c.mUnk_08 = mUnk_4ee + 0x8000;
                s32 i = (u16) mUnk_4ee >> 4;
                s32 k = mUnk_4e4;
                mUnk_cc.x = (s32) (((s64) k * data_02080304[i * 2 + 1] + 0x800) >> 12);
                mUnk_cc.y = (s32) (((s64) k * data_02080304[i * 2] + 0x800) >> 12);
                mUnk_cc.z = 0;
                mUnk_4ec = mUnk_4ec - 1;
            }
            func_ov000_0209c85c();
            mUnk_484.func_02018c54();
            mUnk_4f0 = mUnk_4f0 - 1;
            if (mUnk_4f0 < 0xf0) {
                mCurrentFuncStep = 2;
            }
        } else if (s == 2) {
            mUnk_4e8 = mUnk_4e8 + 1;
            mUnk_4e8 = mUnk_4e8 & 0x1f;
            if (mUnk_4e8 == 0) {
                UnkStruct_021284e8 *p = func_020205ec();
                UnkStruct_020391e8 v;
                v.mUnk_04 = p->mUnk_5c.x;
                v.mUnk_08 = p->mUnk_5c.y;
                mUnk_4ea = func_ov013_02139248(&v);
                mUnk_4ec = 7;
            }
            if (mUnk_4ec > 0) {
                func_020433f8(&mUnk_4ee, mUnk_4ea, 0x100);
                mUnk_9c.mUnk_08 = mUnk_4ee + 0x8000;
                s32 i = (u16) mUnk_4ee >> 4;
                mUnk_cc.x = (s32) (((s64) data_02080304[i * 2 + 1] * 0xa00 + 0x800) >> 12);
                mUnk_cc.y = (s32) (((s64) data_02080304[i * 2] * 0xa00 + 0x800) >> 12);
                mUnk_cc.z = 0;
                mUnk_4ec = mUnk_4ec - 1;
            }
            func_ov000_0209c85c();
            mUnk_484.func_02018c54();
            mUnk_4f0 = mUnk_4f0 - 1;
            if (func_ov013_02139290_inline(mUnk_4f0) != 0) {
                UnkStruct_02039208 v;
                func_ov013_02139e40_inline(&v, mUnk_5c.x, mUnk_5c.y, 0x101000);
                func_02022220(v);
                func_ov000_02099884(1);
                return 1;
            }
        }
    }
    return 1;
}

s16 UnkStruct_02138b6c::func_ov013_02139248(UnkStruct_020391e8 *b) {
    s16 r = func_02043b6c(b->mUnk_04 - mUnk_5c.x, -(b->mUnk_08 - mUnk_5c.y));
    u32 c;
    c = r + 0xc000 & 0xffff;
    return c;
}

BOOL UnkStruct_02138b6c::func_ov013_02139138() {
    if (func_v13(0x60, data_0208b720) == 0) {
        return 0;
    }
    data_ov013_0213bbc8 = (s8) (data_ov013_0213bbc8 + 1) % 5;
    mUnk_4f2 = data_ov013_0213bbc8;
    mUnk_120.func_ov000_020a47a0(this, &data_ov013_0213b6c0, 0);
    mUnk_120.func_ov000_020a46bc();
    mUnk_cc.x = (data_ov013_0213b678 + 2)[mUnk_2bd];
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
    mUnk_2c6 = 0x2ff0;
    mUnk_36c.mUnk_04 = 0x30;
    mUnk_36c.mUnk_08 = 4;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_378.mUnk_04 = 0x30;
    mUnk_378.mUnk_08 = 4;
    mUnk_4bc = 0;
    mUnk_4c0 = 0;
    func_ov013_02139088();
    return 1;
}

void UnkStruct_02138b6c::func_ov013_02139088() {
    static Unk02138b6cFn t[4] = {&UnkStruct_02138b6c::func_ov013_02139b6c, &UnkStruct_02138b6c::func_ov013_02139658,
                                 &UnkStruct_02138b6c::func_ov013_02139290, &UnkStruct_02138b6c::func_ov013_02139974};
    SetCurrentFunc(t[mUnk_08 & 15], 1);
}

void UnkStruct_02138b6c::func_ov013_02139058() {
    s32 i = (mUnk_08 >> 28) & 15;
    mUnk_4c4 = data_ov013_0213b6a8[i][0];
    mUnk_4c8 = data_ov013_0213b6a8[i][1];
}

void UnkStruct_02138b6c::func_ov013_02139044() {
    mUnk_4c4 = 25;
    mUnk_4c8 = 26;
}

void UnkStruct_02138b6c::func_ov013_02139030() {
    mUnk_4c4 = 25;
    mUnk_4c8 = 26;
}

void UnkStruct_02138b6c::func_ov013_0213901c() {
    mUnk_4c4 = 23;
    mUnk_4c8 = 24;
}

void UnkStruct_02138b6c::func_ov013_02139010() {
    mUnk_9c.mUnk_08 = 0;
}

void UnkStruct_02138b6c::func_ov013_02139004() {
    mUnk_9c.mUnk_08 = 0;
}

void UnkStruct_02138b6c::func_ov013_02138f48() {
    UnkStruct_021284e8 *p = func_020205ec();
    UnkStruct_020391e8 v;
    v.mUnk_04 = p->mUnk_5c.x;
    v.mUnk_08 = p->mUnk_5c.y;
    s32 s = data_ov013_0213b678[(mUnk_08 >> 8) & 3];
    v.mUnk_04 = v.mUnk_04 - 0x30000;
    v.mUnk_08 = v.mUnk_08 + s;
    if (s > 0) {
        mUnk_4d8.mUnk_04 = 0;
        mUnk_4d8.mUnk_08 = -0x20000;
    } else {
        mUnk_4d8.mUnk_04 = 0;
        mUnk_4d8.mUnk_08 = 0x20000;
    }
    mUnk_4cc.mUnk_04 = v.mUnk_04;
    mUnk_4cc.mUnk_08 = v.mUnk_08;
    s16 r = func_ov013_02139248(&v);
    mUnk_4ee = r;
    mUnk_9c.mUnk_08 = r + 0x8000;
}

void UnkStruct_02138b6c::func_ov013_02138f28() {
    mUnk_4ee = mUnk_08 >> 4;
    mUnk_9c.mUnk_08 = mUnk_4ee + 0x8000;
}

BOOL UnkStruct_02138b6c::func_ov013_02138dec() {
    AdvanceCurrentFunc(1);
    UnkStruct_02039208 v;
    func_ov013_02138dec_inline(&v, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z + 0x1000);
    mUnk_4bc = func_02022824(mUnk_4bc, mUnk_4c4, v, 0, 0, 0, 0);
    mUnk_4c0 = func_02022824(mUnk_4c0, mUnk_4c8, v, 0, 0, 0, 0);
    func_02012314(223, &mUnk_5c);
    s32 r = func_ov013_02139c88();
    if (r != 0) {
        if (r == 1) {
            UnkStruct_02039208 w;
            func_ov013_02138dec_inline(&w, mUnk_5c.x, mUnk_5c.y, 0x101000);
            func_02022220(w);
        }
        func_ov000_02099884(1);
        return 1;
    }
    if (func_ov013_02138d74() == 0) {
        return 1;
    }
    func_ov000_02099884(1);
    return 1;
}

BOOL UnkStruct_02138b6c::func_ov013_02138d74() {
    s32 i = data_02085a7c;
    if (mUnk_5c.x + 0x14000 < data_ov000_020cae1c[i] - 0x20000) {
        return 1;
    }
    s32 z = data_ov000_020cad94[i];
    s32 y = mUnk_5c.y;
    if (y - 0x14000 > 0x20000 - z) {
        return 1;
    }
    return y + 0x14000 < -0xe0000 - z;
}

BOOL UnkStruct_02138b6c::func_ov013_02138c90() {
    UnkStruct_02039208 v = mUnk_5c;
    UnkStruct_020391f8 r = mUnk_9c;
    func_02044814(&data_0208b6e8, v.x, v.y, v.z);
    func_02044888(&data_0208b6e8, r.mUnk_06);
    func_0204485c(&data_0208b6e8, r.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    NNS_G3dMdlSetMdlPolygonIDAll(mUnk_3f4.mUnk_58, mUnk_4f2 + 5);
    mUnk_3f4.func_v3(&mScale);
    return 1;
}

void UnkStruct_02138b6c::func_ov013_02138c8c() {}

BOOL UnkStruct_02138b6c::func_ov013_02138c84() {
    return 1;
}

BOOL UnkStruct_02138b6c::func_ov013_02138c7c() {
    return 0;
}

UnkStruct_02138b6c::~UnkStruct_02138b6c() {}

BOOL UnkStruct_02138b6c::func_ov013_02138b64() {
    return 0;
}
