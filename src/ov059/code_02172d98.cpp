#include "autoload_2/data_02080304.h"
#include "ov059/code_02172d98.h"
#include "ov059/unk_types.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_0201da28.h"
#include "main/code_0201e64c.h"
#include "main/code_02022a50.h"
#include "ov000/code_020a9c8c.h"
#include "ov000/code_020af0cc.h"
#include "ov059/code_021737e0.h"
#include "ov059/code_02174160.h"
#include "code_02061d7c.h"
#include "code_02044cc8.h"
#include "code_01ff9010.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline void func_ov059_021732fc_inline(UnkStruct_021749a4 *a) {
    a->SetCurrentFunc(&UnkStruct_021749a4::func_ov059_0217441c, 0);
}

static inline BOOL func_ov059_02173568_inline(UnkStruct_020986e0 *a) {
    return a->mUnk_11c == 1;
}

Unk0204c9a4W data_ov059_02174718 = {{func_ov059_021737a0, 0xcc, 0xfb}, func_ov059_02173780};

static inline s32 func_ov059_02172d98_inline(s32 a, s32 b) {
    a -= 31;
    a *= b;
    a >>= 16;
    a += 31;
    return a;
}

UnkStruct_0201325c *func_ov059_021737a0(void) {
    return new UnkStruct_0217472c;
}

BOOL func_ov059_02173780(void) {
    func_ov059_021740f8();
    func_ov059_02174670();
    func_ov010_020f6488();
    return TRUE;
}

s32 UnkStruct_0217472c::func_v15() {
    return func_ov010_020f63e0((Unk0212a86c *) &mUnk_3f4);
}

BOOL UnkStruct_0217472c::SetCurrentFunc(Unk0217472cFn newFunc, s32 b) {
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

void UnkStruct_0217472c::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_0217472c::func_ov059_02173568() {
    UnkStruct_020a6c28 *v1 = mUnk_42c.mUnk_0c[0];
    while (v1 != 0) {
        s32 v5;
        UnkStruct_020986e0 *v3 = v1->mUnk_04;
        if (v3 != 0 && func_ov059_02173568_inline(v3)) {
            s8 v4 = v1->mUnk_8e;
            if ((u32) v4 < 2) {
                v5 = v3->mUnk_5c.x;
                UnkStruct_02039208 v2;
                func_ov000_020aaf30(&v3->mUnk_1d0, &v2);
                s32 v6 = mUnk_5c.x;
                if (v5 + v2.x > v6 - 0x10000 && v5 + v2.y < v6 + 0x10000) {
                    if (((Unk0217472cB *) v3)->func_v59() != 0) {
                        mUnk_4a8 = v3;
                        mUnk_4b6 = v4;
                        return TRUE;
                    }
                }
            }
        }
        v1 = v1->mUnk_28[0];
    }
    return FALSE;
}

BOOL UnkStruct_0217472c::func_ov059_021734c8(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_4a4->mUnk_500 = mUnk_4a4->mUnk_500 & ~3;
    } else if (v1 != -1) {
        u32 v2 = mUnk_4a4->mUnk_500;
        if ((v2 & 1) != 0) {
            mUnk_4ac = 0x200;
            SetCurrentFunc(&UnkStruct_0217472c::func_ov059_0217340c, 0);
        } else if ((v2 & 2) != 0) {
            mUnk_4ac = 0x600;
            SetCurrentFunc(&UnkStruct_0217472c::func_ov059_0217340c, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217472c::func_ov059_0217340c(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_4b5 = 20;
    } else if (v1 != -1) {
        if (mUnk_4b5 <= 10) {
            UnkStruct_021749a4 *v2 = mUnk_4a0;
            v2->mUnk_5c.y = v2->mUnk_5c.y + (mUnk_4ac << 1);
        }
        mUnk_4b0 = mUnk_4b0 + mUnk_4ac;
        if (mUnk_4b0 >= 0xc800) {
            SetCurrentFunc(&UnkStruct_0217472c::func_ov059_021732fc, 0);
        } else {
            mUnk_4b5 = mUnk_4b5 - 1;
            if (mUnk_4b5 == 0) {
                SetCurrentFunc(&UnkStruct_0217472c::func_ov059_021734c8, 0);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217472c::func_ov059_021732fc(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_4a4->func_0204d08c();
        mUnk_4a4 = 0;
        func_ov059_021732fc_inline(mUnk_4a0);
        mUnk_4a0 = 0;
        UnkStruct_02039208 v2(mUnk_5c.x, mUnk_5c.y + mUnk_42c.mUnk_3c.mUnk_08, mUnk_5c.z + 0x1000);
        s16 v3[3];
        v3[0] = data_02080304[0x801];
        v3[1] = data_02080304[0x800];
        v3[2] = 0;
        func_02022a7c(0x98, &v2, v3);
        func_02022a7c(0x99, &v2, v3);
    } else if (v1 != -1) {
        mUnk_4b0 -= 0x2000;
        if (mUnk_4b0 <= 0) {
            mUnk_4b0 = 0;
            SetCurrentFunc(&UnkStruct_0217472c::func_ov059_02173238, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217472c::func_ov059_02173238(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        if (func_ov059_02173568() != 0) {
            UnkStruct_020986e0 *v2 = mUnk_4a8;
            UnkStruct_02039208 v3 = mUnk_5c;
            v3.y += 0x30000;
            v3.z = -0x80000;
            ((Unk0217472cB *) v2)->func_v62(&v3);
            func_0201e864(mUnk_4b7, mUnk_4b8);
            func_0201e35c(data_0208b084, v2->mUnk_11e);
        }
    }
    return TRUE;
}

s32 UnkStruct_0217472c::func_v0() {
    mUnk_4a0 = 0;
    mUnk_4a4 = 0;
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    mUnk_5c.z = 0;
    {
        UnkStruct_02039208 v1 = mUnk_5c;
        v1.x += 0x1000;
        v1.y += 0x30000;
        v1.z -= 0x10000;
        mUnk_4a0 = (UnkStruct_021749a4 *) func_ov000_020a0b64(0xcd, 0, &v1, 0, 0, 0);
        if (mUnk_4a0 == 0) {
            return FALSE;
        }
    }
    u32 v3 = mUnk_08;
    {
        s32 v4 = (s32) ((v3 & 0x1f0) >> 4) << 27 >> 11;
        if (v4 < 0) {
            v4 -= 0x20000;
        } else {
            v4 += 0x30000;
        }
        UnkStruct_02039208 v2 = mUnk_5c;
        v2.x += v4;
        v2.y += (s32) ((v3 & 0x1f000) >> 12) << 27 >> 11;
        mUnk_4a4 = (UnkStruct_0217487c *) func_ov000_020a0b64(0xcb, 0, &v2, 0, 0, 0);
        if (mUnk_4a4 == 0) {
            return FALSE;
        }
    }
    mUnk_4b7 = v3 & 0xf;
    mUnk_4b8 = (v3 & 0xf00000) >> 20;
    mUnk_4b0 = 0;
    s32 v7 = mUnk_3f4.func_ov059_0217277c(mUnk_4b0);
    mUnk_42c.func_ov000_020ab81c(this, -0x10000, v7 + 0x10000, 0x10000, 0, 0, 0, 0, 0, 0, 0);
    mUnk_42c.func_ov000_020ab3b4();
    mCurrentFunc = 0;
    SetCurrentFunc(&UnkStruct_0217472c::func_ov059_021734c8, 0);
    return TRUE;
}

BOOL UnkStruct_0217472c::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    s32 v1 = mUnk_3f4.func_ov059_0217277c(mUnk_4b0);
    {
        UnkStruct_020391e8 *v6 = &mUnk_42c.mUnk_3c;
        UnkStruct_020391e8 v2 = *v6;
        UnkStruct_020391e8 *v7 = &mUnk_42c.mUnk_48;
        UnkStruct_020391e8 v3 = *v7;
        v2.mUnk_08 = v1 + 0x10000;
        UnkStruct_020391e8 v4 = v2;
        UnkStruct_020391e8 v5 = v3;
        mUnk_42c.func_ov000_020ab560(&v4, &v5, 0);
    }
    mUnk_42c.func_ov000_020ab2cc();
    return TRUE;
}

s32 UnkStruct_0217472c::func_v9() {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    mUnk_3f4.func_ov059_021726c0(&mUnk_5c);
    return TRUE;
}

s32 UnkStruct_0217472c::func_v3() {
    mUnk_42c.func_ov000_020ab350();
    if (mUnk_4a0 != 0) {
        mUnk_4a0->func_0204d08c();
    }
    if (mUnk_4a4 != 0) {
        mUnk_4a4->func_0204d08c();
    }
    return TRUE;
}

u16 Unk0217472cA::func_ov059_02172d98(s32 a) {
    s32 b = func_ov059_02172d98_inline(31, a);
    s32 c = func_ov059_02172d98_inline(0, a);
    return b | (c << 5) | (c << 10);
}
