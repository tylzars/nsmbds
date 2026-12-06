#include "ov057/code_021730d8_ov057.h"
#include "ov057/unk_types.h"
#include "ov010/code_02108bec.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "code_01ffcedc.h"

static inline Unk02173200Fn func_ov057_021730d8_inline3() {
    return (Unk02173200Fn) &UnkStruct_02173200::func_ov057_021735a0;
}

static inline Unk02173200Fn func_ov057_021730d8_inline1() {
    return (Unk02173200Fn) &UnkStruct_02173200::func_ov057_02173790;
}

static inline Unk02173200Fn func_ov057_021730d8_inline2() {
    return (Unk02173200Fn) &UnkStruct_02173200::func_ov057_021736b8;
}

static inline Unk021730d8Fn func_ov057_021730d8_inline6() {
    return (Unk021730d8Fn) &UnkStruct_021730d8::func_ov057_021731c0;
}

static inline Unk021730d8Fn func_ov057_021730d8_inline5() {
    return (Unk021730d8Fn) &UnkStruct_021730d8::func_ov057_021731fc;
}

static inline Unk02173200Fn func_ov057_021730d8_inline4() {
    return (Unk02173200Fn) &UnkStruct_02173200::func_ov057_0217359c;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline void func_ov057_02173248_inline(UnkStruct_02039208 *a, Vec3 &b) {
    VEC_Subtract(a, &b, a);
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

static inline void func_ov057_021735a0_inline(UnkStruct_02173200 *p, s32 i, const UnkStruct_02039208 &v) {
    UnkStruct_020391e8 *q = p->mUnk_1a0;
    q += i;
    q->mUnk_04 = v.x;
    q->mUnk_08 = v.y;
}

BOOL func_ov057_02173a74(void) {
    func_02009c64(0x60f, 0);
    return TRUE;
}

BOOL UnkStruct_02173200::func_ov057_02173a34() {
    mUnk_3b0 = mUnk_320.func_02019948(func_02009cb4(0x60f), 0, 0);
    return mUnk_3b0 != 0;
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

void UnkStruct_02173200::func_ov057_0217368c(UnkStruct_02039208 *a) {
    func_ov057_021739b0(a);
    func_ov057_02173954(a, 0x8000);
}

UnkStruct_02039208 UnkStruct_02173200::func_ov057_02173654(s32 a) {
    UnkStruct_020030d8 *v1 = mUnk_1a0;
    return UnkStruct_02039208(v1[a].mUnk_04, v1[a].mUnk_08, -0x40000);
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

void UnkStruct_02173200::func_ov057_0217359c() {}

void UnkStruct_02173200::func_ov057_021734ec(UnkStruct_02039208 *a) {
    mUnk_00 = func_ov057_021730d8_inline1();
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

void UnkStruct_02173200::func_ov057_02173490(UnkStruct_02039208 *a) {
    (this->*mUnk_00)(a);
    UnkStruct_021730d8 *v1 = mUnk_18;
    UnkStruct_021730d8 *v2 = v1 + 7;
    for (; v1 < v2; v1++) {
        v1->func_ov057_02173140();
    }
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
        mUnk_320.DrawWithScale(&mUnk_3b4);
    }
}

void UnkStruct_02173200::func_ov057_021733c0() {
    mUnk_3c8 = 0x8000;
    mUnk_3cc = 0;
    mUnk_00 = func_ov057_021730d8_inline2();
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
    mUnk_00 = func_ov057_021730d8_inline3();
}

void UnkStruct_02173200::func_ov057_02173200() {
    UnkStruct_021730d8 *v1 = mUnk_18;
    UnkStruct_021730d8 *v2 = v1 + 7;
    for (; v1 < v2; v1++) {
        v1->func_ov057_021730d8();
    }
    mUnk_00 = func_ov057_021730d8_inline4();
}

void UnkStruct_021730d8::func_ov057_021731fc() {}

void UnkStruct_021730d8::func_ov057_021731c0() {
    s32 v1 = mUnk_28.mUnk_08 - 0x300;
    if (v1 < -0x8000) {
        v1 = -0x8000;
    }
    mUnk_28.mUnk_08 = v1;
    mUnk_08.x = mUnk_08.x + mUnk_28.mUnk_04;
    mUnk_08.y = mUnk_08.y + v1;
}

void UnkStruct_021730d8::func_ov057_02173194() {
    mUnk_34 = 0;
    mUnk_28.mUnk_04 = 0;
    mUnk_28.mUnk_08 = 0;
    mUnk_00 = func_ov057_021730d8_inline5();
}

void UnkStruct_021730d8::func_ov057_02173140() {
    (this->*mUnk_00)();
    mUnk_18.x = mUnk_08.x;
    mUnk_18.y = mUnk_08.y;
    mUnk_18.z = mUnk_08.z;
    mUnk_18.y = mUnk_18.y + mUnk_34;
}

void UnkStruct_021730d8::func_ov057_021730d8() {
    mUnk_28.mUnk_08 = ((func_0200e6f4() & 0x7fff) << 14 >> 15) + 0x4000;
    mUnk_28.mUnk_04 = ((func_0200e6f4() & 0x7fff) << 14 >> 15) - 0x2000;
    mUnk_34 = 0;
    mUnk_00 = func_ov057_021730d8_inline6();
}
