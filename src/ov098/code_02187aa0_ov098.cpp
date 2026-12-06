#include "ov098/code_02187aa0_ov098.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_0200bed4.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_0204c568.h"
#include "ov098/unk_types.h"
#include "main/code_02006b64.h"
#include "code_0204430c.h"
#include "main/code_02005230.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_0201a834.h"
#include "code_02061d7c.h"
#include "code_02044cc8.h"
#include "code_01ff9010.h"
#include "code_01ffc968.h"

inline UnkStruct_0201afec::~UnkStruct_0201afec() {}

BOOL func_ov098_02187cf8(void) {
    func_02009c64(0x5c3, 0);
    func_ov054_02160654();
    return TRUE;
}

UnkStruct_020391e8 UnkStruct_0218972c::func_ov098_02187d20(s32 a) {
    UnkStruct_020391e8 v1;
    UnkStruct_020391e8 *v2;
    if (a == 0) {
        v2 = &mUnk_3f4.mUnk_70;
        v1 = *v2;
    } else {
        v2 = &mUnk_3f4.mUnk_7c;
        v1 = *v2;
    }
    s32 *v4 = &mUnk_3f4.mUnk_20.mUnk_04;
    v1.mUnk_04 = v1.mUnk_04 - v4[0];
    v1.mUnk_08 = v1.mUnk_08 - v4[1];
    return v1;
}

static inline s32 func_v20_inline(s32 a, s32 b) {
    return ((s64) a * b + 0x800) >> 12;
}

BOOL UnkStruct_0218972c::func_v20() {
    UnkStruct_020986e0 *v1[2];
    s32 v2 = 0;
    v1[0] = 0;
    v1[1] = 0;
    Unk0201b0e8B *v3 = mUnk_3f4.mUnk_10;
    BOOL v4 = TRUE;
    while (v3 != 0) {
        UnkStruct_020986e0 *v5 = v3->mUnk_04;
        BOOL v6 = v5->mUnk_11c == 1;
        if (v6) {
            v1[v2] = v5;
            v2++;
        }
        v3 = v3->mUnk_0c;
    }
    if (v2 == 2) {
        if (v1[0]->mUnk_5c.x > v1[1]->mUnk_5c.x) {
            UnkStruct_020986e0 *first = v1[0];
            v1[0] = v1[1];
            v1[1] = first;
        }
    }
    u32 v7 = 0;
    u8 v10;
    s32 v8 = 0;
    if (v2 > 0) {
        v4 = FALSE;
        for (; v8 < v2; v8++) {
            s32 v19 = v8 + 1;
            v10 = v1[v8]->mUnk_11e;
            u8 v11 = 1 << v10;
            mUnk_77c[v19].mUnk_04 = v1[v8]->mUnk_5c.x - mUnk_5c.x;
            v7 |= v11;
            if ((mUnk_7b0 & v11) == 0) {
                (&mUnk_5cc)[v10].mUnk_00 =
                    v1[v8]->mUnk_5c.y -
                    (mUnk_5c.y + FX_Div(func_v20_inline(mUnk_77c[v19].mUnk_04, mUnk_3f4.mUnk_2c.mUnk_08),
                                        mUnk_3f4.mUnk_2c.mUnk_04));
            }
            s32 v12 = mUnk_77c[v19].mUnk_04;
            s32 v13 = -0x18000;
            if (v12 < 0x10000) {
                v13 = ((s64) (v12 >> 4) * -0x18000 + 0x800 >> 12);
            } else if (v12 > mUnk_77c[3].mUnk_04 - 0x10000) {
                if (v2 == 1) {
                    v13 = ((s64) ((mUnk_77c[3].mUnk_04 - v12) >> 4) * -0x18000 + 0x800 >> 12);
                } else {
                    v13 = ((s64) ((mUnk_77c[v19 + 1].mUnk_04 - v12) >> 4) * -0x18000 + 0x800 >> 12);
                }
            }
            mUnk_77c[v19].mUnk_08 = (&mUnk_5cc)[v10].func_0201da28(v13, 0x400, 0x1000, 16);
            s32 v14 = FX_Div((&mUnk_5cc)[v10].mUnk_00, -0x18000);
            if (v12 > mUnk_7ac) {
                v12 = (mUnk_7ac << 1) - v12;
            }
            s32 v15 = ((s64) FX_Div(v12, mUnk_7ac) * 0x1200 + 0x800 >> 12);
            if (v15 > 0x1000) {
                v15 = 0x1000;
            }
            s32 v16 = (((s64) v15 << 11) + 0x800 >> 12);
            s32 v17 = ((s64) v14 * (v16 + 0x800) + 0x800 >> 12);
            ((Unk021894a8A *) v1[v8])->mUnk_7c0 = v17 * 22 >> 12;
            mUnk_7b0 |= v11;
        }
    }
    if (v4 == 0) {
        if (v2 == 1) {
            mUnk_77c[2].mUnk_04 = mUnk_77c[1].mUnk_04;
            mUnk_77c[2].mUnk_08 = mUnk_77c[1].mUnk_08;
            if ((v7 & 1) != 0) {
                mUnk_5ec = mUnk_5cc;
            } else {
                mUnk_5cc = mUnk_5ec;
            }
            mUnk_494.mUnk_134 = 2;
        } else {
            mUnk_494.mUnk_134 = 3;
        }
        mUnk_7b0 = mUnk_7b0 & v7;
    } else {
        if (mUnk_7b0 != 0) {
            mUnk_7b0 = 0;
        }
        func_020437f4(&mUnk_77c[1].mUnk_04, mUnk_7ac, 0x200, 0x1000, 16);
        func_020437f4(&mUnk_77c[2].mUnk_04, mUnk_7ac, 0x200, 0x1000, 16);
        mUnk_77c[1].mUnk_08 = mUnk_5cc.func_0201da70(-0x8000, 0);
        mUnk_77c[2].mUnk_08 = mUnk_5ec.func_0201da70(-0x8000, 0);
        mUnk_494.mUnk_134 = 1;
    }
    mUnk_3f4.mUnk_88.mUnk_04 = mUnk_77c[1].mUnk_04;
    mUnk_3f4.mUnk_88.mUnk_08 = mUnk_77c[1].mUnk_08;
    mUnk_3f4.mUnk_94.mUnk_04 = mUnk_77c[2].mUnk_04;
    mUnk_3f4.mUnk_94.mUnk_08 = mUnk_77c[2].mUnk_08;
    mUnk_3f4.func_v2();
    UnkStruct_020391e8 v18 = func_ov098_02187d20(0);
    mUnk_494.mUnk_10[1].mUnk_04 = v18.mUnk_04;
    mUnk_494.mUnk_10[1].mUnk_08 = v18.mUnk_08;
    v18 = func_ov098_02187d20(1);
    mUnk_494.mUnk_10[2].mUnk_04 = v18.mUnk_04;
    mUnk_494.mUnk_10[2].mUnk_08 = v18.mUnk_08;
    mUnk_69c[0].func_v2();
    mUnk_69c[1].func_v2();
    func_ov000_0209adb0(0);
    return TRUE;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

s32 UnkStruct_0218972c::func_v9() {
    UnkStruct_02039208 v1;
    v1.x = mUnk_3f4.mUnk_20.mUnk_04;
    v1.y = mUnk_3f4.mUnk_20.mUnk_08 - 0x5000;
    v1.z = mUnk_5c.z + 0x10000;
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    mUnk_60c.mUnk_60 = data_0208b6e8;
    mUnk_60c.func_v3(&mScale);
    v1.x = mUnk_3f4.mUnk_14.mUnk_04;
    v1.y = mUnk_3f4.mUnk_14.mUnk_08 - 0x5000;
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    mUnk_60c.mUnk_60 = data_0208b6e8;
    mUnk_60c.func_v3(&mScale);
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    v1.x = mUnk_5c.x;
    v1.y = mUnk_5c.y;
    v1.z = mUnk_5c.z;
    v1.y -= 0x2000;
    mUnk_494.func_ov054_0215fed0(&v1);
    return TRUE;
}

void UnkStruct_0218972c::func_v12() {}

s32 UnkStruct_0218972c::func_v3() {
    mUnk_3f4.func_0201c01c();
    mUnk_69c[0].func_0201c01c();
    mUnk_69c[1].func_0201c01c();
    return TRUE;
}

s32 UnkStruct_0218972c::func_v15() {
    if (mUnk_60c.func_02019948(func_02009cb4(0x5c3), 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_494.func_ov054_02160624();
}

s32 UnkStruct_0218972c::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_5c.z = 0x100000;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    Unk02188514A v1 = *(Unk02188514A *) &mUnk_08;
    mUnk_7ac = (u8) v1.mUnk_1c << 15;
    if (mUnk_7ac == 0) {
        mUnk_7ac = 0x80000;
    }
    s32 v2 = (u8) v1.mUnk_18;
    if (v2 >= 8) {
        v2 -= 16;
    }
    mUnk_77c[0].mUnk_04 = 0;
    mUnk_77c[0].mUnk_08 = 0;
    mUnk_77c[1].mUnk_04 = mUnk_7ac;
    mUnk_77c[1].mUnk_08 = -0x8000;
    mUnk_77c[2].mUnk_04 = mUnk_7ac;
    mUnk_77c[2].mUnk_08 = -0x8000;
    mUnk_77c[3].mUnk_04 = mUnk_7ac << 1;
    mUnk_77c[3].mUnk_08 = v2 << 16;
    mUnk_3f4.func_0201b6d4(this, &UnkStruct_020391e8(mUnk_77c[0]), &UnkStruct_020391e8(mUnk_77c[3]),
                           &UnkStruct_020391e8(mUnk_77c[1]), &UnkStruct_020391e8(mUnk_77c[2]));
    mUnk_3f4.func_0201c080();
    mUnk_69c[0].func_0201bd60(this, mUnk_77c[0].mUnk_04, mUnk_77c[0].mUnk_08, 0x3000, 0x8000, -0x8000, 0, 0, 0);
    mUnk_69c[0].func_0201c080();
    mUnk_69c[1].func_0201bd60(this, mUnk_77c[3].mUnk_04, mUnk_77c[3].mUnk_08, 0x3000, 0x8000, -0x8000, 0, 0, 0);
    mUnk_69c[1].func_0201c080();
    UnkStruct_020391e8 v7;
    mUnk_494.func_ov054_02160118();
    mUnk_494.mUnk_134 = 1;
    mUnk_494.mUnk_10[0].mUnk_04 = mUnk_77c[0].mUnk_04;
    mUnk_494.mUnk_10[0].mUnk_08 = mUnk_77c[0].mUnk_08;
    v7 = func_ov098_02187d20(0);
    mUnk_494.mUnk_10[1].mUnk_04 = v7.mUnk_04;
    mUnk_494.mUnk_10[1].mUnk_08 = v7.mUnk_08;
    v7 = func_ov098_02187d20(1);
    mUnk_494.mUnk_10[2].mUnk_04 = v7.mUnk_04;
    mUnk_494.mUnk_10[2].mUnk_08 = v7.mUnk_08;
    mUnk_494.mUnk_10[3].mUnk_04 = mUnk_77c[3].mUnk_04;
    mUnk_494.mUnk_10[3].mUnk_08 = mUnk_77c[3].mUnk_08;
    mUnk_5cc.func_0201dbcc(0x400, 0x140, mUnk_77c[1].mUnk_08, 0x7fffffff);
    mUnk_5ec.func_0201dbcc(0x400, 0x140, mUnk_77c[2].mUnk_08, 0x7fffffff);
    mUnk_7b0 = 0;
    mUnk_3b4 = 1;
    return TRUE;
}

UnkStruct_0201325c *func_ov098_0218882c(void) {
    return new UnkStruct_0218972c();
}
Unk0204c9a4W data_ov098_02189718 = {{func_ov098_0218882c, 0xe8, 0xc3}, func_ov098_02187cf8};
