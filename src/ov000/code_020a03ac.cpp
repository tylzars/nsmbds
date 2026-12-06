#include "ov000/code_020a0500.h"
#include "main/code_020119e8.h"
#include "code_020625d8.h"
#include "registers.h"
#include "main/code_020a0edc.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02005eb0.h"
#include "main/code_02006b64.h"
#include "main/code_020204d0.h"
#include "ov000/code_020ac7bc.h"

extern "C" UnkStruct_021284e8 *(*data_ov000_020c6c14[3])(s32 a, s32 b, void *c, void *d) = {
    (UnkStruct_021284e8 * (*) (s32, s32, void *, void *) ) func_ov000_020a05f8,
    (UnkStruct_021284e8 * (*) (s32, s32, void *, void *) ) func_ov000_020a0500,
    (UnkStruct_021284e8 * (*) (s32, s32, void *, void *) ) func_ov000_020a0500,
};
extern "C" u8 (*data_ov000_020c6c20[3])(s32 a, s32 b) = {
    (u8(*)(s32, s32)) func_ov000_020a0434,
    (u8(*)(s32, s32)) func_ov000_020a03e8,
    (u8(*)(s32, s32)) func_ov000_020a03e8,
};

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline void func_ov000_020a0edc_inline(UnkStruct_02039208 *a, UnkStruct_02039208 *b) {
    a->x = b->x;
    a->y = b->y;
    a->z = b->z;
}

static inline void func_ov000_020a0edc_inline2(UnkStruct_020391f8 *a, UnkStruct_020391f8 *b) {
    a->mUnk_04 = b->mUnk_04;
    a->mUnk_06 = b->mUnk_06;
    a->mUnk_08 = b->mUnk_08;
}

BOOL UnkStruct_020986e0::func_ov000_020a10a0() {
    for (s32 i = 0; i < 2; i++) {
        UnkStruct_021284e8 *p = GetObjectBySlot(i);
        if (p != NULL && p->mUnk_2be == mUnk_2be) {
            return TRUE;
        }
    }
    return FALSE;
}

UnkStruct_020a0edc::UnkStruct_020a0edc() {
    if (data_ov000_020ca85c != 0) {
        func_ov000_020a0edc_inline(&mUnk_5c, data_ov000_020ca85c);
        func_ov000_020a0edc_inline(&mUnk_6c, data_ov000_020ca85c);
        mUnk_7c.x = 0;
        mUnk_7c.y = 0;
        mUnk_7c.z = 0;
    }
    if (data_ov000_020ca860 != 0) {
        func_ov000_020a0edc_inline2(&mUnk_9c, data_ov000_020ca860);
        func_ov000_020a0edc_inline2(&mUnk_a8, data_ov000_020ca860);
    }
    if (data_ov000_020ca868 != 0) {
        s32 v = *data_ov000_020ca868;
        mScale.x = v;
        mScale.y = v;
        mScale.z = v;
    } else {
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
    }
    if (data_ov000_020ca864 != 0) {
        func_ov000_020a0b5c(*data_ov000_020ca864);
    } else {
        func_ov000_020a0b5c(-1);
    }
    mUnk_6c.x = mUnk_5c.x;
    mUnk_6c.y = mUnk_5c.y;
    mUnk_6c.z = mUnk_5c.z;
    mUnk_11d = 1;
    mUnk_11c = 0;
    mUnk_11f = 1 << mUnk_11c | 0x80;
    mUnk_fc.x = 0;
    mUnk_fc.y = 0;
    mUnk_fc.z = 0;
    mUnk_10c.x = 0x8000;
    mUnk_10c.y = 0x8000;
    mUnk_10c.z = 0x8000;
    mUnk_11f = 0x80;
}

UnkStruct_020a0edc::~UnkStruct_020a0edc() {}

s32 UnkStruct_020a0edc::TryPassCreateGate() {
    return UnkStruct_0201325c::TryPassCreateGate() != 0;
}

void UnkStruct_020a0edc::ProcessCreateResult(s32 b) {
    UnkStruct_0203bce0::ProcessCreateResult(b);
}

s32 UnkStruct_020a0edc::TryPassDeleteGate() {
    return UnkStruct_0201325c::TryPassDeleteGate() != 0;
}

void UnkStruct_020a0edc::ProcessDeleteResult(s32 b) {
    UnkStruct_0201325c::ProcessDeleteResult(b);
}

s32 UnkStruct_020a0edc::TryPassExecuteGate() {
    if (((UnkStruct_0201325c *) this)->UnkStruct_0201325c::TryPassExecuteGate() == 0) {
        return 0;
    }
    if (data_ov000_020ca850 & mUnk_11f) {
        return 0;
    }
    {
        UnkStruct_02039208 v = ComputeVectorDifference(&mUnk_5c, &mUnk_6c);
        mUnk_7c.x = v.x;
        mUnk_7c.y = v.y;
        mUnk_7c.z = v.z;
    }
    mUnk_6c.x = mUnk_5c.x;
    mUnk_6c.y = mUnk_5c.y;
    mUnk_6c.z = mUnk_5c.z;
    return 1;
}

void UnkStruct_020a0edc::ProcessExecuteResult(s32 b) {
    UnkStruct_0201325c::ProcessExecuteResult(b);
}

s32 UnkStruct_020a0edc::TryPassDrawGate() {
    if (!((UnkStruct_0201325c *) this)->UnkStruct_0201325c::TryPassDrawGate() ||
        (u8) (data_ov000_020ca84c & (u8) ((1 << mUnk_11c) | 0x80)) != 0) {
        return 0;
    }
    if (mUnk_11d == 0) {
        return 0;
    }
    return 1;
}

void UnkStruct_020a0edc::ProcessDrawResult(s32 a) {
    UnkStruct_0201325c::ProcessDrawResult(a);
}

s32 func_ov000_020a0bf8(void *a, s32 b) {
    s32 n = 0;
    UnkStruct_0201325c *p = FindNextObjectOfKind(b, 0);

    while (p != 0) {
        n++;
        p = FindNextObjectOfKind(b, p);
    }
    return n;
}

void func_ov000_020a0bb8(UnkStruct_02039208 *a, UnkStruct_020391f8 *b, s32 *c, s8 *d) {
    data_ov000_020ca85c = a;
    data_ov000_020ca860 = b;
    data_ov000_020ca868 = c;
    data_ov000_020ca864 = d;
}

UnkStruct_0201325c *func_ov000_020a0b64(u16 a, u32 b, UnkStruct_02039208 *c, UnkStruct_020391f8 *d, s32 *e, s8 *f) {
    func_ov000_020a0bb8(c, d, e, f);
    return func_02013188(a, FindNextObjectOfKind(data_0203bd34, 0), b, 2);
}

void UnkStruct_020a0edc::func_ov000_020a0b5c(s32 a) {
    mUnk_11e = a;
}

UnkStruct_02039208 UnkStruct_020a0edc::func_ov000_020a0acc(UnkStruct_02039208 *a) {
    UnkStruct_02039208 r;

    r.x = a->x + mUnk_fc.x;
    if (r.x < 0) {
        if (r.x < -mUnk_10c.x) {
            r.x = -mUnk_10c.x;
        }
    } else if (r.x > mUnk_10c.x) {
        r.x = mUnk_10c.x;
    }
    r.y = a->y + mUnk_fc.y;
    if (r.y < 0) {
        if (r.y < -mUnk_10c.y) {
            r.y = -mUnk_10c.y;
        }
    } else if (r.y > mUnk_10c.y) {
        r.y = mUnk_10c.y;
    }
    r.z = a->z;
    return r;
}

void UnkStruct_020a0edc::func_ov000_020a0aac(UnkStruct_02039208 *a) {
    mUnk_5c.func_ov000_020a0aac_inline(*a);
}

void UnkStruct_020a0edc::func_ov000_020a0a70() {
    UnkStruct_02039208 v = func_ov000_020a0acc(&mUnk_cc);
    func_ov000_020a0aac(&v);
}

void UnkStruct_020a0edc::func_ov000_020a09ac(u32 a) {
    UnkStruct_02039208 v;
    s32 i = (u16) a >> 4;
    s32 t = mUnk_cc.x;

    if (t < 0) {
        t = -t;
    }
    v.x = MUL_FIXED12_ROUNDED(t, data_02080304[i * 2 + 1]);
    v.y = mUnk_cc.y + MUL_FIXED12_ROUNDED(t, data_02080304[i * 2]);
    v.z = mUnk_cc.z;
    UnkStruct_02039208 w = func_ov000_020a0acc(&v);
    func_ov000_020a0aac(&w);
}

void UnkStruct_020a0edc::func_ov000_020a0908() {
    s32 t = mUnk_b4;
    s32 f = mUnk_c0;
    s32 a;
    s32 c;
    s32 i = ((u16) mUnk_a8.mUnk_06 >> 4) * 2;
    c = (s32) ((s64) t * data_02080304[i + 1] + 0x800 >> 12);
    if ((a = mUnk_cc.y + mUnk_bc) >= f) {
        f = a;
    }
    mUnk_cc.x = (s32) ((s64) t * data_02080304[i] + 0x800 >> 12);
    mUnk_cc.y = f;
    mUnk_cc.z = c;
}

void UnkStruct_020a0edc::func_ov000_020a08c4() {
    s32 d = mUnk_cc.x;
    s32 e = mUnk_dc.x;

    if (d < e) {
        d += mUnk_c4;
        if (d > e) {
            d = e;
        }
    } else if (d > e) {
        d -= mUnk_c4;
        if (d < e) {
            d = e;
        }
    }
    mUnk_cc.x = d;
}

void UnkStruct_020a0edc::func_ov000_020a08a4() {
    s32 t = mUnk_cc.y + mUnk_bc;

    if (t < mUnk_dc.y) {
        t = mUnk_dc.y;
    }
    mUnk_cc.y = t;
}

void UnkStruct_020a0edc::func_ov000_020a085c() {
    s32 a = mUnk_c0;
    s32 b = mUnk_cc.y;

    if (b < a) {
        s32 t = b - mUnk_bc;
        if (t <= a) {
            a = t;
        }
        mUnk_cc.y = a;
        return;
    }
    if (b > a) {
        s32 t = b + mUnk_bc;
        if (t >= a) {
            a = t;
        }
        mUnk_cc.y = a;
    }
}

void UnkStruct_020a0edc::func_ov000_020a0814() {
    s32 a = mUnk_b8;
    s32 b = mUnk_b4;

    if (b < a) {
        s32 t = b + mUnk_c4;
        if (t <= a) {
            a = t;
        }
        mUnk_b4 = a;
        return;
    }
    if (b > a) {
        s32 t = b - mUnk_c4;
        if (t >= a) {
            a = t;
        }
        mUnk_b4 = a;
    }
}

void UnkStruct_020a0edc::func_ov000_020a07f4() {
    func_ov000_020a0814();
    mUnk_cc.x = mUnk_b4;
    func_ov000_020a085c();
}

void UnkStruct_020a0edc::func_ov000_020a07dc(s32 a) {
    func_ov000_020a0908();
    func_ov000_020a0a70();
}

void UnkStruct_020a0edc::func_ov000_020a0774() {
    ApproachTargetValueByFraction(&mUnk_fc.x, 0, 0x200, 0x4000, 0x100);
    ApproachTargetValueByFraction(&mUnk_fc.y, 0, 0x200, 0x4000, 0x100);
    ApproachTargetValueByFraction(&mUnk_fc.z, 0, 0x200, 0x4000, 0x100);
}

UnkStruct_02039208 UnkStruct_020a0edc::func_ov000_020a0728() {
    UnkStruct_02039208 v;
    s32 a = mUnk_5c.x;
    s32 b = mUnk_8c.x;
    s32 c = mUnk_5c.z;
    s32 d = mUnk_8c.z;
    s32 e = mUnk_5c.y;
    s32 f = mUnk_8c.y;

    v.x = a + b;
    v.y = e + f;
    v.z = c + d;
    return v;
}

BOOL UnkStruct_020a0edc::func_ov000_020a06dc(UnkStruct_02039208 *a, u32 b) {
    s32 u = a->x;
    s32 t = data_ov000_020cad94[b] + data_ov000_020cad8c[b];
    s32 v = mUnk_5c.y + u + 0x18000;

    return v + a->z < -t;
}

UnkStruct_021284e8 *UnkStruct_020986e0::func_ov000_020a069c(void *a, void *b) {
    return data_ov000_020ca858((mUnk_5c.x + mUnk_8c.x) >> 12, (mUnk_5c.y + mUnk_8c.y) >> 12, a, b);
}

UnkStruct_021284e8 *func_ov000_020a05f8(s32 a, s32 b, s32 *c, s32 *d) {
    s32 i;
    s32 v1 = 0x7fffffff;
    UnkStruct_021284e8 *r = 0;
    for (i = 0; i < GetSlotCount(); i++) {
        UnkStruct_021284e8 *p = GetObjectBySlot(i);
        if (p != 0) {
            s32 x = (p->mUnk_5c.x + p->mUnk_8c.x >> 12) - a;
            s32 y = (p->mUnk_5c.y + p->mUnk_8c.y >> 12) - b;
            s32 d2 = x * x + y * y;
            if (v1 > d2) {
                if (c != 0) {
                    *c = x;
                }
                r = p;
                if (d != 0) {
                    *d = y;
                }
                v1 = d2;
            }
        }
    }

    return r;
}

UnkStruct_021284e8 *func_ov000_020a0500(s32 a, s32 b, s32 *c, s32 *d) {
    s32 i;
    s32 y;
    s32 h;
    UnkStruct_021284e8 *p;
    s32 m;
    s32 v1;
    s32 x;
    s32 d2;

    i = 0;
    UnkStruct_021284e8 *r = 0;

    a &= ((s32) data_02085aa4) >> 12;
    v1 = 0x7fffffff;
    for (i = 0; i < GetSlotCount(); i++) {
        p = GetObjectBySlot(i);
        if (p != 0) {
            m = data_02085aa4;
            y = (p->mUnk_5c.y + p->mUnk_8c.y) >> 12;
            h = (m + 1) / 2 >> 12;
            x = p->mUnk_5c.x + p->mUnk_8c.x;
            x = (x & m) >> 12;
            x -= a;
            if (x < 0) {
                if (x < -h) {
                    x += h * 2;
                }
            } else if (x > h) {
                x = -(h * 2 - x);
            }
            y -= b;
            d2 = x * x + y * y;
            if (v1 > d2) {
                if (c != 0) {
                    *c = x;
                }
                r = p;
                if (d != 0) {
                    *d = y;
                }
                v1 = d2;
            }
        }
    }
    return r;
}

void func_ov000_020a04e4(u32 a) {
    data_ov000_020ca858 = data_ov000_020c6c14[a];
}

void func_ov000_020a04c0(void *a, void *b, s32 c) {
    data_02039968(a, c);
}

void func_ov000_020a04b4(u32 a) {
    func_020067dc(a);
}

u8 UnkStruct_020986e0::func_ov000_020a047c(UnkStruct_020986e0 *a) {
    return data_ov000_020ca854(mUnk_5c.x + mUnk_8c.x, a->mUnk_5c.x + a->mUnk_8c.x);
}

u8 UnkStruct_020986e0::func_ov000_020a0444(UnkStruct_020986e0 *a) {
    return data_ov000_020ca854(a->mUnk_5c.x + a->mUnk_8c.x, mUnk_5c.x + mUnk_8c.x);
}

BOOL func_ov000_020a0434(s32 a, s32 b) {
    return a < b;
}

BOOL func_ov000_020a03e8(s32 a, s32 b) {
    s32 m = data_02085aa4;
    s32 d = (a & m) - (b & m);
    s32 h = (m + 1) / 2;
    if (d < 0) {
        return d >= -h;
    }
    return d > h;
}

void func_ov000_020a03cc(u32 a) {
    data_ov000_020ca854 = data_ov000_020c6c20[a];
}

void func_ov000_020a03ac(u32 a) {
    func_ov000_020a04b4(a);
    func_ov000_020a04e4(a);
    func_ov000_020a03cc(a);
}

u8 data_ov000_020ca850;
u8 data_ov000_020ca84c;
UnkStruct_020391f8 *data_ov000_020ca860;
UnkStruct_02039208 *data_ov000_020ca85c;
s32 *data_ov000_020ca868;
s8 *data_ov000_020ca864;
u8 (*data_ov000_020ca854)(s32 a, s32 b);
UnkStruct_021284e8 *(*data_ov000_020ca858)(s32 a, s32 b, void *c, void *d);
