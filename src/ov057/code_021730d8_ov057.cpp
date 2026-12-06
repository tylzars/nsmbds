#include "ov057/code_021730d8_ov057.h"
#include "main/code_020119e8.h"
#include "ov057/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "ov010/code_020cd7e0.h"
#include "ov057/code_021726c0_ov057.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_01ffcedc.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline void func_ov057_02173248_inline(UnkStruct_02039208 *a, Vec3 &b) {
    VEC_Subtract(a, &b, a);
}

void UnkStruct_021730d8::func_ov057_021730d8() {
    mUnk_28.mUnk_08 = ((func_0200e6f4() & 0x7fff) << 14 >> 15) + 0x4000;
    mUnk_28.mUnk_04 = ((func_0200e6f4() & 0x7fff) << 14 >> 15) - 0x2000;
    mUnk_34 = 0;
    mUnk_00 = data_ov057_02175688;
}

void UnkStruct_021730d8::func_ov057_02173140() {
    (this->*mUnk_00)();
    mUnk_18.x = mUnk_08.x;
    mUnk_18.y = mUnk_08.y;
    mUnk_18.z = mUnk_08.z;
    mUnk_18.y = mUnk_18.y + mUnk_34;
}

void UnkStruct_021730d8::func_ov057_02173194() {
    mUnk_34 = 0;
    mUnk_28.mUnk_04 = 0;
    mUnk_28.mUnk_08 = 0;
    mUnk_00 = data_ov057_02175680;
}

void UnkStruct_021730d8::func_ov057_021731c0() {
    s32 v1 = mUnk_28.mUnk_08 - 0x300;
    if (v1 < -0x8000) {
        v1 = -0x8000;
    }
    mUnk_28.mUnk_08 = v1;
    mUnk_08.x = mUnk_08.x + mUnk_28.mUnk_04;
    mUnk_08.y = mUnk_08.y + v1;
}

void UnkStruct_021730d8::func_ov057_021731fc() {}

void UnkStruct_02173200::func_ov057_02173200() {
    UnkStruct_021730d8 *v1 = mUnk_18;
    UnkStruct_021730d8 *v2 = v1 + 7;
    for (; v1 < v2; v1++) {
        v1->func_ov057_021730d8();
    }
    mUnk_00 = data_ov057_021756a8;
}

static inline void func_ov057_02173248_inline2(UnkStruct_02173200 *p, s32 &i, const UnkStruct_02039208 &v) {
    UnkStruct_020391e8 *v1 = p->mUnk_1a0;
    v1 += i;
    v1->mUnk_04 = v.x;
    v1->mUnk_08 = v.y;
    i--;
}

static inline void func_ov057_02173248_inline3(UnkStruct_02173200 *p, s32 &i, const UnkStruct_02039208 &v) {
    i &= 0x1f;
    UnkStruct_020391e8 *v1 = p->mUnk_1a0;
    v1 += i;
    v1->mUnk_04 = v.x;
    v1->mUnk_08 = v.y;
    i--;
}

static inline void func_ov057_02173248_inline4(UnkStruct_02173200 *p, const UnkStruct_02039208 &v) {
    s32 x = v.x;
    s32 y = v.y;
    UnkStruct_020391e8 *v1 = p->mUnk_1a0;
    UnkStruct_020391e8 *v2 = v1 + 32;
    for (; v1 < v2; v1++) {
        v1->mUnk_04 = x;
        v1->mUnk_08 = y;
    }
}

void UnkStruct_02173200::func_ov057_02173248(UnkStruct_02039208 *a) {
    {
        UnkStruct_02039208 v1(a->x, a->y + mUnk_3c4, a->z);
        func_ov057_02173248_inline4(this, v1);
    }
    s32 i = 0;
    mUnk_3ce = 0;
    {
        i &= 0x1f;
        UnkStruct_02039208 v2(a->x, a->y + mUnk_3c4, a->z);
        func_ov057_02173248_inline2(this, i, v2);
    }
    UnkStruct_02039208 *v5 = a;
    UnkStruct_021730d8 *v6 = mUnk_18;
    UnkStruct_021730d8 *v11 = v6 + 7;
    do {
        v6->mUnk_34 = 0;
        UnkStruct_02039208 *v12 = &v6->mUnk_08;
        {
            UnkStruct_02039208 v7 = *v12;
            func_ov057_02173248_inline(&v7, *v5);
            v7.x = v7.x >> 1;
            v7.y = v7.y >> 1;
            v7.func_ov000_020a0aac_inline(*v5);
            v7.y = v7.y + mUnk_3c4;
            func_ov057_02173248_inline3(this, i, v7);
        }
        func_ov057_02173248_inline3(this, i, UnkStruct_02039208(v12->x, v12->y + mUnk_3c4, v12->z));
        v5 = v12;
    } while (++v6 < v11);
    mUnk_00 = data_ov057_021756a0;
}

void UnkStruct_02173200::func_ov057_021733c0() {
    mUnk_3c8 = 0x8000;
    mUnk_3cc = 0;
    mUnk_00 = data_ov057_02175690;
}

void UnkStruct_02173200::func_ov057_021733f0() {
    if (mUnk_3b0 == 0) {
        return;
    }
    UnkStruct_021730d8 *v1 = mUnk_18;
    UnkStruct_021730d8 *v2 = v1 + 7;
    for (; v1 < v2; v1++) {
        Vec3 *v3 = &v1->mUnk_18;
        func_02044814(&data_0208b6e8, v3->x, v3->y, v3->z);
        mUnk_320.mUnk_60 = data_0208b6e8;
        mUnk_320.func_v3(&mUnk_3b4);
    }
}

void UnkStruct_02173200::func_ov057_02173490(UnkStruct_02039208 *a) {
    (this->*mUnk_00)(a);
    UnkStruct_021730d8 *v1 = mUnk_18;
    UnkStruct_021730d8 *v2 = v1 + 7;
    for (; v1 < v2; v1++) {
        v1->func_ov057_02173140();
    }
}

void UnkStruct_02173200::func_ov057_021734ec(UnkStruct_02039208 *a) {
    mUnk_00 = data_ov057_02175698;
    mUnk_08.x = a->x;
    mUnk_08.y = a->y;
    mUnk_08.z = a->z;
    UnkStruct_021730d8 *v1 = mUnk_18;
    UnkStruct_021730d8 *v4 = v1 + 7;
    for (; v1 < v4; v1++) {
        v1->func_ov057_02173194();
        UnkStruct_02039208 *v5 = &v1->mUnk_08;
        v5->x = a->x;
        v5->y = a->y;
        v5->z = a->z;
    }
    s32 v2 = data_ov057_021754cc;
    mUnk_3b4.x = v2;
    mUnk_3b4.y = v2;
    mUnk_3b4.z = v2;
    mUnk_3c4 = data_ov057_021754d0;
}

void UnkStruct_02173200::func_ov057_0217359c() {}

static inline void func_ov057_021735a0_inline(UnkStruct_02173200 *p, s32 i, const UnkStruct_02039208 &v) {
    UnkStruct_020391e8 *q = p->mUnk_1a0;
    q += i;
    q->mUnk_04 = v.x;
    q->mUnk_08 = v.y;
}

void UnkStruct_02173200::func_ov057_021735a0(UnkStruct_02039208 *a) {
    UnkStruct_021730d8 *v5;
    UnkStruct_021730d8 *v6;
    s32 v4;
    func_ov057_02173954(a, 0x4000);
    s32 v2;
    {
        UnkStruct_02039208 v1(*a);
        v1.y += mUnk_3c4;
        v2 = (mUnk_3ce + 1) & 0x1f;
        mUnk_3ce = v2;
        func_ov057_021735a0_inline(this, v2, v1);
    }
    v5 = mUnk_18;
    v6 = v5 + 7;
    v4 = (v2 - 1) & 0x1f;
    for (; v5 < v6; v5++) {
        v5->mUnk_08.y = func_ov057_02173654(v4).y;
        v5->mUnk_08.z = mUnk_08.z;
        v4 = (v4 - 2) & 0x1f;
    }
}

UnkStruct_02039208 UnkStruct_02173200::func_ov057_02173654(s32 a) {
    UnkStruct_020030d8 *v1 = mUnk_1a0;
    return UnkStruct_02039208(v1[a].mUnk_04, v1[a].mUnk_08, -0x40000);
}

void UnkStruct_02173200::func_ov057_0217368c(UnkStruct_02039208 *a) {
    func_ov057_021739b0(a);
    func_ov057_02173954(a, 0x8000);
}

void UnkStruct_02173200::func_ov057_021736b8() {
    s16 v4 = data_02080304[(mUnk_3cc >> 4) * 2];
    s32 v2 = 0x924;
    UnkStruct_021730d8 *v3 = mUnk_18;
    UnkStruct_021730d8 *v5 = v3 + 7;
    s32 v1 = v4 * mUnk_3c8;
    for (; v3 < v5; v3++) {
        v3->mUnk_34 = MUL_FIXED12_ROUNDED(v1 >> 12, data_02080304[(v2 >> 4) * 2]);
        v2 += 0x1249;
    }
    mUnk_3cc = mUnk_3cc + 0x2000;
    mUnk_3c8 = mUnk_3c8 - ((mUnk_3c8 >> 4) + 0x200);
    if (mUnk_3c8 < 0) {
        mUnk_3c8 = 0;
    }
}

void UnkStruct_02173200::func_ov057_02173790(UnkStruct_02039208 *a) {
    UnkStruct_02039208 v1;
    s32 dx = mUnk_08.x;
    dx -= a->x;
    s32 dy = mUnk_08.y;
    dy -= a->y;
    s32 v2 = FX_Atan2Idx(dy, dx) >> 4;
    s32 v3 = data_02080304[v2 * 2 + 1];
    s32 v4 = data_02080304[v2 * 2];
    v1.z = 0;
    v1.x = MUL_FIXED12_ROUNDED(v3, 0x8000);
    v1.y = MUL_FIXED12_ROUNDED(v4, 0x8000);
    v1.z = 0;
    UnkStruct_02039208 v5 = *a;
    UnkStruct_02039208 v6 = v5;
    v5.x = v5.x + (v1.x >> 1);
    v5.y = v5.y + (v1.y >> 1);
    UnkStruct_021730d8 *v7 = mUnk_18;
    UnkStruct_021730d8 *v10 = v7 + 7;
    for (; v7 < v10; v7++) {
        UnkStruct_02039208 *v11 = &v7->mUnk_08;
        if (v5.y >= mUnk_08.y) {
            v11->x = v5.x;
            v11->y = v5.y;
            v11->z = v5.z;
        } else {
            v11->y = mUnk_08.y;
            s32 v12 = v6.x - v11->x;
            if (v12 < -0x8000) {
                v11->x = v6.x + 0x8000;
            } else if (v12 > 0x8000) {
                v11->x = v6.x - 0x8000;
            }
        }
        v6.x = v11->x;
        v6.y = v11->y;
        v6.z = v11->z;
        v7->mUnk_28.mUnk_08 = 0;
        v5.func_ov000_020a0aac_inline(v1);
    }
}

void UnkStruct_02173200::func_ov057_02173954(UnkStruct_02039208 *a, s32 b) {
    s32 v1 = a->x;
    s32 v2 = v1 - (b >> 1);
    s32 v3 = v1 + (b >> 1);
    UnkStruct_021730d8 *v4 = mUnk_18;
    UnkStruct_021730d8 *v6 = v4 + 7;
    for (; v4 < v6; v4++) {
        s32 *v7 = &v4->mUnk_08.x;
        s32 v5 = *v7;
        if (v5 < v2) {
            v5 = v2;
            *v7 = v2;
        } else if (v5 > v3) {
            v5 = v3;
            *v7 = v3;
        }
        v2 = v5 - b;
        v3 = v5 + b;
    }
}

void UnkStruct_02173200::func_ov057_021739b0(UnkStruct_02039208 *a) {
    s32 v1 = a->y - 0x4000;
    UnkStruct_021730d8 *v2 = mUnk_18;
    UnkStruct_021730d8 *v5 = v2 + 7;
    for (; v2 < v5; v2++) {
        s32 v3 = v2->mUnk_28.mUnk_08 - 0x300;
        UnkStruct_02039208 *v6 = &v2->mUnk_08;
        if (v3 < -0x8000) {
            v3 = -0x8000;
        }
        s32 v4 = v6->y + v3;
        if (v1 < mUnk_08.y) {
            v1 = mUnk_08.y;
        }
        if (v4 < v1) {
            v3 = 0;
            v4 = v1;
        }
        v2->mUnk_28.mUnk_08 = v3;
        v6->y = v4;
        v1 = v4 - 0x8000;
    }
}

BOOL UnkStruct_02173200::func_ov057_02173a34() {
    mUnk_3b0 = mUnk_320.func_02019948(func_02009cb4(0x60f), 0, 0);
    return mUnk_3b0 != 0;
}

BOOL func_ov057_02173a74(void) {
    func_02009c64(0x60f, 0);
    return TRUE;
}

UnkStruct_021730d8::~UnkStruct_021730d8() {}

void UnkStruct_02175764::func_v46() {
    UnkStruct_020986e0::func_v46();
    mUnk_340 = 0;
    SetCurrentFunc(data_ov057_02175730, 0);
}

void UnkStruct_02175764::func_v51() {
    UnkStruct_020986e0::func_v51();
    mUnk_340 = 0;
    SetCurrentFunc(data_ov057_021756b0, 0);
}

void UnkStruct_02175764::func_v44() {
    UnkStruct_020986e0::func_v44();
    mUnk_340 = 0;
    SetCurrentFunc(data_ov057_02175728, 0);
}

void UnkStruct_02175764::func_v42() {
    UnkStruct_020986e0::func_v42();
    mUnk_340 = 0;
    SetCurrentFunc(data_ov057_021756e8, 0);
}

static inline BOOL func_ov000_02098a10_inline(UnkStruct_021284e8 *p) {
    return p->mUnk_79c != 0 || p->mUnk_7c1 != 0;
}

static inline u8 func_ov000_02098a10_inline2(UnkStruct_02039208 *b, void *a) {
    return func_ov000_0209acd4(a, b);
}

void UnkStruct_02175764::func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    if (mUnk_8a6 != 0) {
        return;
    }
    UnkStruct_021284e8 *v2 = (UnkStruct_021284e8 *) b;
    if (func_ov000_02098a10_inline(v2) != 0) {
        return;
    }
    if (func_ov011_0212bba4(b) == 1) {
        UnkStruct_020391e8 v3(data_ov057_021754e8[func_ov000_02098a10_inline2(&mUnk_5c, this)], 0x4000);
        v2->func_v27(&v3);
        mUnk_8a6 = 0x40;
    } else {
        v2->func_v25(this, 0, 0x4000, 0);
    }
}

s32 UnkStruct_02175764::func_v9() {
    func_ov000_02099440();
    func_02044814(&data_0208b6e8, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
    func_02044888(&data_0208b6e8, mUnk_9c.mUnk_06);
    func_020448b4(&data_0208b6e8, mUnk_9c.mUnk_04);
    mUnk_7cc.mUnk_60 = data_0208b6e8;
    mUnk_7cc.func_v3(&mUnk_35c);
    mUnk_3f4.func_ov057_021733f0();
    return TRUE;
}

BOOL UnkStruct_02175764::func_v20() {
    if (mCurrentFunc == data_ov057_02175720) {
        if (func_ov000_0209adb0(0) != 0) {
            return TRUE;
        }
    } else if (mCurrentFunc == data_ov057_021756c8) {
        if (func_ov057_02174d58() != 0) {
            return TRUE;
        }
    }
    AdvanceCurrentFunc(0);
    mUnk_3f4.func_ov057_02173490(&mUnk_5c);
    func_ov057_02174ebc();
    mUnk_7cc.mUnk_90.func_0201feb8();
    if (mUnk_8a6 != 0) {
        mUnk_8a6 = mUnk_8a6 - 1;
    }
    return TRUE;
}

s32 UnkStruct_02175764::func_v0() {
    mUnk_874.x = mUnk_5c.x;
    mUnk_874.y = mUnk_5c.y;
    mUnk_874.z = mUnk_5c.z;
    if ((GetPointValue(mUnk_874.x, mUnk_874.y) & 0x10) != 0) {
        return FALSE;
    }
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    mUnk_36c.mUnk_04 = 0x100;
    mUnk_36c.mUnk_08 = 0x100;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_378.mUnk_04 = 0x100;
    mUnk_378.mUnk_08 = 0x100;
    mUnk_2c6 = 0x220;
    mUnk_2c8 = 0;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0;
    mUnk_89c = 0;
    s32 v1 = data_ov057_021754ec;
    mScale.x = v1;
    mScale.y = v1;
    mScale.z = v1;
    mUnk_894 = mUnk_874.y + data_ov057_021754e0;
    mUnk_884.x = mUnk_874.x;
    mUnk_884.y = mUnk_874.y;
    mUnk_884.z = mUnk_874.z;
    mUnk_884.y = mUnk_884.y + data_ov057_021754f0;
    mUnk_898 = data_ov057_021754dc;
    mUnk_5c.y = mUnk_5c.y + data_ov057_021754d8;
    mUnk_120.func_ov000_020a47a0(this, &data_ov057_0217550c, 0);
    mUnk_120.mUnk_aa = 1;
    mUnk_120.func_ov000_020a46bc();
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_3f4.func_ov057_021734ec(&mUnk_884);
    mUnk_8a6 = 0;
    mCurrentFunc = 0;
    mUnk_8a5 = 0;
    mUnk_8a3 = 0;
    mUnk_8a4 = 0;
    SetCurrentFunc(data_ov057_02175710, 0);
    return TRUE;
}

BOOL UnkStruct_02175764::func_ov057_0217416c(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        func_ov057_02175128();
        mUnk_5c.z = mUnk_874.z;
        mUnk_3f4.func_ov057_02173200();
        mUnk_3e9 = 1;
        mUnk_120.func_ov000_020a4658();
        s32 v2 = (((mUnk_2bd ^ 1) * 2) - 1) << 12;
        mUnk_cc.x = v2;
        mUnk_cc.y = 0x4000;
        mUnk_cc.z = 0;
        mUnk_dc.x = v2;
        mUnk_dc.y = -0x8000;
        mUnk_dc.z = 0;
        mUnk_bc = -0x300;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_020a0a70();
        func_ov057_02175158();
    }
    return TRUE;
}

BOOL UnkStruct_02175764::func_ov057_02174224(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        func_ov057_02175128();
        mUnk_3f4.func_ov057_02173248(&mUnk_5c);
        mUnk_7cc.func_02019440(0, 0, 0x800, 0);
        mUnk_89c = 0;
        mUnk_bc = -0x300;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_020a0a70();
        if (mUnk_cc.y < 0 && mUnk_5c.y < mUnk_894) {
            mUnk_5c.y = mUnk_894;
            mUnk_cc.y = 0x4000;
            mUnk_894 = mUnk_894 + 0x20000;
            func_02012398(6, &mUnk_5c);
            func_02012398(5, &mUnk_5c);
        }
        func_ov057_02175158();
    }
    return TRUE;
}

BOOL UnkStruct_02175764::func_ov057_0217430c(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_3f4.mUnk_00 = data_ov057_021756d0;
        mUnk_7cc.func_02019440(0, 0, 0x800, 0);
        mUnk_89c = 0;
        mUnk_8a3 = 0;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_dc.x = data_ov057_02175504[mUnk_2bd];
        mUnk_dc.y = -0x8000;
        mUnk_dc.z = 0;
        mUnk_bc = -0x300;
    } else if (v1 != -1) {
        s32 v3 = mUnk_cc.x;
        s32 v2 = mUnk_2bd;
        v3 = v3 + data_ov057_021754fc[v2];
        s32 v4 = data_ov057_02175504[v2];
        if (v2 != 0) {
            if (v3 < v4) {
                v3 = v4;
            }
        } else {
            if (v3 > v4) {
                v3 = v4;
            }
        }
        mUnk_cc.x = v3;
        func_ov000_020a08a4();
        func_ov000_020a0a70();
        s32 v5 = mUnk_5c.x - mUnk_884.x;
        if (mUnk_2bd != 0) {
            if (v5 < -0x3c000) {
                mUnk_2bd = 0;
                mUnk_5c.x = mUnk_6c.x;
                if (mUnk_cc.x < 0) {
                    mUnk_cc.x = -mUnk_cc.x;
                }
                mUnk_dc.x = data_ov057_02175504[mUnk_2bd];
                mUnk_dc.y = -0x8000;
                mUnk_dc.z = 0;
            }
        } else if (v5 > 0x3c000) {
            mUnk_2bd = 1;
            mUnk_5c.x = mUnk_6c.x;
            if (mUnk_cc.x > 0) {
                mUnk_cc.x = -mUnk_cc.x;
            }
            mUnk_dc.x = data_ov057_02175504[mUnk_2bd];
            mUnk_dc.y = -0x8000;
            mUnk_dc.z = 0;
        }
        s32 v6 = mUnk_894;
        if (mUnk_5c.y < v6) {
            mUnk_5c.y = v6;
            func_02012398(5, &mUnk_5c);
            if (mUnk_8a3 != 0) {
                if (mUnk_2bd != 0) {
                    if (mUnk_5c.x <= mUnk_874.x - 0x8000) {
                        s32 v7 = func_ov057_02174f5c();
                        if (v7 <= 0x4000) {
                            mUnk_2bd = 0;
                            mUnk_8a4 = 1;
                            SetCurrentFunc(data_ov057_02175700, 0);
                        } else {
                            if (v7 < 0x5800) {
                                v7 = 0x5800;
                            }
                            mUnk_89e = v7;
                            SetCurrentFunc(data_ov057_02175718, 0);
                        }
                    } else {
                        mUnk_cc.y = 0x2000;
                    }
                } else {
                    if (mUnk_5c.x >= mUnk_874.x + 0x8000) {
                        s32 v7 = func_ov057_02174f5c();
                        if (v7 >= 0x4000) {
                            mUnk_2bd = 1;
                            mUnk_8a4 = 1;
                            SetCurrentFunc(data_ov057_02175748, 0);
                        } else {
                            if (v7 > 0x2800) {
                                v7 = 0x2800;
                            }
                            mUnk_89e = v7;
                            SetCurrentFunc(data_ov057_02175740, 0);
                        }
                    } else {
                        mUnk_cc.y = 0x2000;
                    }
                }
            } else {
                mUnk_8a3 = 1;
                if (mUnk_5c.x < mUnk_874.x) {
                    mUnk_2bd = 0;
                    if (mUnk_cc.x < 0) {
                        mUnk_cc.x = -mUnk_cc.x;
                    }
                } else {
                    mUnk_2bd = 1;
                    if (mUnk_cc.x > 0) {
                        mUnk_cc.x = -mUnk_cc.x;
                    }
                }
                mUnk_cc.y = 0x2000;
                mUnk_dc.x = data_ov057_02175504[mUnk_2bd];
                mUnk_dc.y = -0x8000;
                mUnk_dc.z = 0;
            }
        }
        func_ov057_02175158();
    }
    return TRUE;
}

BOOL UnkStruct_02175764::func_ov057_02174698(s32 a) {
    s8 v1 = mCurrentFuncStep;
    s32 b;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_3f4.mUnk_00 = data_ov057_02175738;
        mUnk_7cc.func_02019440(1, 0, 0x800, 0);
        s32 v2 = mUnk_89e >> 4;
        s32 v3 = data_02080304[v2 * 2 + 1] << 3;
        s32 v4 = data_02080304[v2 * 2] << 3;
        mUnk_cc.x = v3;
        mUnk_cc.y = v4;
        mUnk_cc.z = 0;
        mUnk_dc.x = v3;
        mUnk_dc.y = v4;
        mUnk_dc.z = 0;
        mUnk_8a1 = 0;
        mUnk_8a2 = 0;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_020a0a70();
        if (mUnk_8a2 == 0) {
            s32 v5 = mUnk_5c.x - mUnk_884.x;
            s32 v6 = mUnk_5c.y - mUnk_884.y;
            b = ((s64) v5 * v5 + 0x800 >> 12);
            b += (s32) ((s64) v6 * (s64) v6 + 0x800 >> 12);
            if (b > 0xe10000) {
                func_02012398(6, &mUnk_5c);
                func_02012398(5, &mUnk_5c);
                mUnk_8a2 = 1;
                mUnk_cc.x = 0;
                mUnk_cc.y = 0;
                mUnk_cc.z = 0;
                mUnk_dc.x = 0;
                mUnk_dc.y = 0;
                mUnk_dc.z = 0;
                mUnk_bc = 0;
                UnkStruct_02039208 *v7 = &mUnk_6c;
                mUnk_5c.x = v7->x;
                mUnk_5c.y = v7->y;
                mUnk_5c.z = v7->z;
                mUnk_3f4.func_ov057_021733c0();
            }
        }
        func_ov057_02175158();
        if (mUnk_7cc.mUnk_90.func_0201fd1c(3) != 0 || mUnk_7cc.mUnk_90.func_0201fd1c(9) != 0) {
            func_02012398(4, &mUnk_5c);
        }
        mUnk_8a1 = mUnk_8a1 + 1;
        if (mUnk_8a1 >= 0x80) {
            mUnk_8a5 = 4;
            SetCurrentFunc(data_ov057_021756f0, 0);
        }
    }
    return 1;
}

BOOL UnkStruct_02175764::func_ov057_021748b4(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_7cc.func_02019440(0, 0, 0x1000, 0);
        mUnk_8a5 = 2;
        s32 v2 = mUnk_89e;
        if (v2 < 0x4000) {
            mUnk_2bd = 0;
            mUnk_89c = -v2;
        } else {
            mUnk_2bd = 1;
            mUnk_89c = v2 + 0x8000;
        }
        mUnk_cc.x = 0;
        mUnk_cc.y = 0xa00;
        mUnk_cc.z = 0;
        mUnk_dc.x = 0;
        mUnk_dc.y = -0x8000;
        mUnk_dc.z = 0;
        mUnk_bc = -0x80;
    } else if (v1 != -1) {
        BOOL v3 = func_ov057_02175158();
        func_ov000_020a08a4();
        func_ov000_020a0a70();
        s32 v4 = mUnk_894;
        if (mUnk_5c.y < v4) {
            mUnk_5c.y = v4;
            func_02012398(5, &mUnk_5c);
            if (v3 != 0) {
                mUnk_8a5 = mUnk_8a5 - 1;
                if (mUnk_8a5 != 0) {
                    mUnk_cc.y = 0xa00;
                } else {
                    SetCurrentFunc(data_ov057_021756e0, 0);
                }
            } else {
                mUnk_cc.y = 0xa00;
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_02175764::func_ov057_021749fc(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_3f4.mUnk_00 = data_ov057_021756d0;
        mUnk_7cc.func_02019440(0, 0, 0x800, 0);
        mUnk_89c = 0;
        mUnk_cc.x = data_ov057_02175504[mUnk_2bd];
        mUnk_cc.y = 0xa00;
        mUnk_cc.z = 0;
        mUnk_dc.x = data_ov057_02175504[mUnk_2bd];
        mUnk_dc.y = -0x8000;
        mUnk_dc.z = 0;
        mUnk_bc = -0x80;
    } else if (v1 != -1) {
        s32 v3 = mUnk_cc.x;
        s32 v2 = mUnk_2bd;
        v3 = v3 + data_ov057_021754fc[v2];
        s32 v4 = data_ov057_02175504[v2];
        if (v2 != 0) {
            if (v3 < v4) {
                v3 = v4;
            }
        } else {
            if (v3 > v4) {
                v3 = v4;
            }
        }
        mUnk_cc.x = v3;
        func_ov000_020a08a4();
        func_ov000_020a0a70();
        s32 v5 = mUnk_5c.x - mUnk_884.x;
        if (mUnk_2bd != 0) {
            if (v5 < -0x3c000) {
                mUnk_2bd = 0;
                mUnk_5c.x = mUnk_6c.x;
                if (mUnk_cc.x < 0) {
                    mUnk_cc.x = -mUnk_cc.x;
                }
                mUnk_dc.x = data_ov057_02175504[mUnk_2bd];
                mUnk_dc.y = -0x8000;
                mUnk_dc.z = 0;
            }
        } else if (v5 > 0x3c000) {
            mUnk_2bd = 1;
            mUnk_5c.x = mUnk_6c.x;
            if (mUnk_cc.x > 0) {
                mUnk_cc.x = -mUnk_cc.x;
            }
            mUnk_dc.x = data_ov057_02175504[mUnk_2bd];
            mUnk_dc.y = -0x8000;
            mUnk_dc.z = 0;
        }
        s32 v6 = mUnk_894;
        if (mUnk_5c.y < v6) {
            mUnk_5c.y = v6;
            func_02012398(5, &mUnk_5c);
            if (mUnk_2bd != 0) {
                if (mUnk_5c.x <= mUnk_874.x) {
                    s32 v7 = func_ov057_02174f5c();
                    if (mUnk_8a4 != 0 || v7 > 0x4000) {
                        if (v7 < 0x5800) {
                            v7 = 0x5800;
                        }
                        mUnk_89e = v7;
                        SetCurrentFunc(data_ov057_021756d8, 0);
                    } else {
                        mUnk_2bd = 0;
                        if (mUnk_cc.x < 0) {
                            mUnk_cc.x = -mUnk_cc.x;
                        }
                        mUnk_dc.x = data_ov057_02175504[mUnk_2bd];
                        mUnk_dc.y = -0x8000;
                        mUnk_dc.z = 0;
                    }
                    mUnk_8a4 = 1;
                } else {
                    mUnk_cc.y = 0xa00;
                }
            } else {
                if (mUnk_5c.x >= mUnk_874.x) {
                    s32 v7 = func_ov057_02174f5c();
                    if (mUnk_8a4 != 0 || v7 < 0x4000) {
                        if (v7 > 0x2800) {
                            v7 = 0x2800;
                        }
                        mUnk_89e = v7;
                        SetCurrentFunc(data_ov057_021756f8, 0);
                    } else {
                        mUnk_2bd = 1;
                        if (mUnk_cc.x > 0) {
                            mUnk_cc.x = -mUnk_cc.x;
                        }
                        mUnk_dc.x = data_ov057_02175504[mUnk_2bd];
                        mUnk_dc.y = -0x8000;
                        mUnk_dc.z = 0;
                    }
                    mUnk_8a4 = 1;
                } else {
                    mUnk_cc.y = 0xa00;
                }
            }
        }
        func_ov057_02175158();
    }
    return TRUE;
}

BOOL UnkStruct_02175764::func_ov057_02174d58() {
    if ((data_02085abc & 2) != 0) {
        return FALSE;
    }
    if (func_ov000_020a6c9c(&mUnk_1d0) != 0) {
        return FALSE;
    }
    Unk0200ace4 v1;
    v1.mUnk_00 = 0;
    v1.mUnk_04 = 0;
    v1.mUnk_08 = 0x20000;
    v1.mUnk_0c = 0x20000;
    if (func_ov057_02174e6c(&mUnk_5c, &v1) == 0) {
        return FALSE;
    }
    v1.mUnk_08 = 0x8000;
    v1.mUnk_0c = 0x8000;
    s32 i = 0;
    UnkStruct_021730d8 *v2 = mUnk_3f4.mUnk_18;
    for (; i < 7; i++) {
        UnkStruct_02039208 v3;
        UnkStruct_02039208 *v4 = &v2->mUnk_08;
        v3.x = v4->x;
        v3.y = v4->y;
        v3.z = v4->z;
        if (func_ov057_02174e6c(&v3, &v1) == 0) {
            return FALSE;
        }
        v2++;
    }
    func_0204d08c();
    return TRUE;
}

BOOL UnkStruct_02175764::func_ov057_02174e6c(UnkStruct_02039208 *a, Unk0200ace4 *b) {
    if (func_0200aed8(a, b, mUnk_2be) || func_ov000_0209ae88(a, b, mUnk_2be)) {
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_02175764::func_ov057_02174ebc() {
    s32 v1 = (u16) -mUnk_9c.mUnk_04 >> 4;
    s32 v2 = (u16) mUnk_9c.mUnk_06 >> 4;
    s32 v3 = mUnk_898;
    s32 v4 = MUL_FIXED12_ROUNDED(v3, data_02080304[v1 * 2 + 1]);
    mUnk_120.mUnk_14.mUnk_00 = MUL_FIXED12_ROUNDED(v4, data_02080304[v2 * 2]);
    mUnk_120.mUnk_14.mUnk_04 = MUL_FIXED12_ROUNDED(v3, data_02080304[v1 * 2]);
}

u16 UnkStruct_02175764::func_ov057_02174f5c() {
    s32 v1;
    s32 v2;
    u16 v3;
    if (func_ov000_020a069c(&v1, &v2) == 0) {
        v3 = 0;
    } else {
        v3 = FX_Atan2Idx(v2 << 12, v1 << 12);
        if (v3 > 0xc000) {
            v3 = 0;
        } else if (v3 > 0x8000) {
            v3 = 0x8000;
        }
        if (v3 <= 0xe38) {
            v3 = (v3 + (((func_0200e6f4() & 0x7fff) << 1 >> 15) << 12));
        } else if (v3 >= 0x71c8) {
            v3 = (v3 - (((func_0200e6f4() & 0x7fff) << 1 >> 15) << 12));
        }
    }
    return v3;
}

void UnkStruct_0201325c::func_ov057_0217501c() {
    UnkStruct_02175764 *v1 = (UnkStruct_02175764 *) this;
    if (v1->mCurrentFunc == data_ov057_021756c0) {
        return;
    }
    if (v1->mCurrentFunc == data_ov057_02175708) {
        return;
    }
    func_0204d08c();
}

void UnkStruct_0201325c::func_ov057_021750b4() {
    UnkStruct_02175764 *v1 = (UnkStruct_02175764 *) this;
    s32 v2 = v1->mUnk_5c.x - v1->mUnk_884.x;
    if (v2 < 0) {
        v1->mUnk_2bd = 1;
    } else {
        v1->mUnk_2bd = 0;
    }
    s32 v3 = data_ov057_021754f4[v1->mUnk_2bd];
    v1->mUnk_cc.x = v3;
    v1->mUnk_cc.y = 0x4000;
    v1->mUnk_cc.z = 0;
    v1->mUnk_dc.x = v3;
    v1->mUnk_dc.y = -0x8000;
    v1->mUnk_dc.z = 0;
    v1->SetCurrentFunc(data_ov057_021756b8, 0);
}

void UnkStruct_02175764::func_ov057_02175128() {
    u32 v1 = GetPointValue(mUnk_874.x, mUnk_874.y) | 0x10;
    SetPointValue(mUnk_874.x, mUnk_874.y, v1);
}

BOOL UnkStruct_02175764::func_ov057_02175158() {
    s32 v1 = 0;
    mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + data_ov057_021754d4[mUnk_2bd];
    s32 v2 = mUnk_9c.mUnk_06;
    if (data_ov057_021754e4[0] <= v2 || v2 <= data_ov057_021754e4[1]) {
        v1 = 1;
        mUnk_9c.mUnk_06 = data_ov057_021754e4[mUnk_2bd];
    }
    s16 v3 = mUnk_89c;
    s16 v4 = mUnk_9c.mUnk_04;
    s16 v5;
    if ((s16) (v3 - v4) < 0) {
        v5 = v4 - 0x200;
        if ((s16) (v3 - v5) > 0) {
            v5 = v3;
        }
    } else {
        v5 = v4 + 0x200;
        if ((s16) (v3 - v5) < 0) {
            v5 = v3;
        }
    }
    mUnk_9c.mUnk_04 = v5;
    return v1;
}

void UnkStruct_02175764::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_02175764::SetCurrentFunc(Unk02175764Fn newFunc, s32 b) {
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

s32 UnkStruct_02175764::func_v15() {
    NNSG3dResFileHeader *v1 = func_02009cb4(0x60e);
    void *v2 = func_02009cb4(0x60d);
    if (mUnk_7cc.func_02019530(v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_3f4.func_ov057_02173a34();
}

BOOL func_ov057_021753b8(void) {
    func_02009c64(0x60e, 0);
    func_02009c64(0x60d, 0);
    func_ov057_02173a74();
    return TRUE;
}

UnkStruct_0201325c *func_ov057_021753f0(void) {
    return new UnkStruct_02175764;
}

UnkStruct_021730d8::UnkStruct_021730d8() {}

Unk0204c9a4W data_ov057_02175750 = {{func_ov057_021753f0, 0x2d, 0x3b}, func_ov057_021753b8};
const s16 data_ov057_021754e8[2] = {0x4000, -0x4000};
const s32 data_ov057_021754e0 = 0x8000;
const s16 data_ov057_021754d4[2] = {0x200, -0x200};
const s32 data_ov057_021754d8 = 0x8000;
const s32 data_ov057_021754f0 = 0x2000;
const s32 data_ov057_021754ec = 0x1000;
const s32 data_ov057_021754dc = 0x10000;
const s16 data_ov057_021754e4[2] = {0x4000, -0x4000};
const s32 data_ov057_021754fc[2] = {0x20, -0x20};
const s32 data_ov057_02175504[2] = {0x999, -0x999};
const s32 data_ov057_021754f4[2] = {0x4000, -0x4000};
const Unk020a47a0 data_ov057_0217550c = {0, 0, 0xc000, 0xc000, 5, 0, 0x91, 0x400, 0, func_ov000_02098c78};
