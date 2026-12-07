#include "ov000/code_020a3e04.h"
#include "main/code_020a0edc.h"
#include "ov000/code_020a9c8c.h"
#include "ov000/code_020a3cc0.h"
#include "ov010/code_02108bec.h"
#include "itcm/code_01ffdbb8.h"
#include "main/code_0200aed8.h"
#include "main/code_020204d0.h"
#include "code_01ffc968.h"

BOOL(*data_ov000_020c6efc[3])
(UnkStruct_020a4820 *, UnkStruct_020a4820 *) = {TrySetPairOverlap, TrySetPairOverlapWrapped, TrySetPairOverlapWrapped};

UnkStruct_020a4820::UnkStruct_020a4820() {
    func_ov000_020a4808();
    func_ov000_020a4714();
}

UnkStruct_020a4820::~UnkStruct_020a4820() {}

void UnkStruct_020a4820::func_ov000_020a4808() {
    mNext = NULL;
    mPrev = NULL;
    mUnk_a9 = 0;
    mInList = 0;
}

void UnkStruct_020a4820::SetupCollider(UnkStruct_020a0edc *b, const Unk020a47a0 *c, u8 d) {
    mOwner = b;
    mUnk_14.mOffsetX = c->mOffsetX;
    mUnk_14.mOffsetY = c->mOffsetY;
    mUnk_14.mHalfWidth = c->mHalfWidth;
    mUnk_14.mHalfHeight = c->mHalfHeight;
    mUnk_14.mUnk_10 = c->mUnk_10;
    mUnk_14.mUnk_11 = c->mUnk_11;
    mUnk_14.mUnk_12 = c->mUnk_12;
    mUnk_14.mUnk_14 = c->mUnk_14;
    mUnk_14.mUnk_16 = c->mUnk_16;
    mUnk_14.mContactCallback = c->mContactCallback;
    mUnk_a4 = d;
    mUnk_a5 = 0;
    mUnk_a6 = 0;
}

void UnkStruct_020a4820::func_ov000_020a4758(s16 b, s32 c, s32 d) {
    UnkStruct_020391e8 e = func_0200b2ac(c, d, b);
    mUnk_14.mOffsetX = e.mUnk_04;
    mUnk_14.mOffsetY = e.mUnk_08;
}

void UnkStruct_020a4820::func_ov000_020a4714() {
    s32 i;
    mUnk_ac = mUnk_a0;
    mUnk_a0 = 0;
    mUnk_a2 = 0;
    mUnk_a5 = 0;
    mUnk_a6 &= ~2;
    for (i = 0; i < 10; i++) {
        mUnk_3c[i] = 0;
        mUnk_64[i] = 0;
    }
}

void UnkStruct_020a4820::AddToColliderList() {
    if (mInList != 0) {
        return;
    }
    mNext = gColliderHead;
    gColliderHead = this;
    if (mNext == NULL) {
        mPrev = gColliderTail;
        gColliderTail = this;
    } else {
        mPrev = mNext->mPrev;
        mNext->mPrev = this;
    }
    mInList = 1;
}

void UnkStruct_020a4820::RemoveFromColliderList() {
    if (mInList == 0) {
        return;
    }
    if (mNext != NULL) {
        mNext->mPrev = mPrev;
    } else {
        gColliderTail = mPrev;
    }
    if (mPrev != NULL) {
        mPrev->mNext = mNext;
    } else {
        gColliderHead = mNext;
    }
    func_ov000_020a4808();
}

u16 UnkStruct_020a4820::func_ov000_020a44b0(s32 b) {
    UnkStruct_020a4820 *c = gColliderHead;
    u8 d;
    u8 e;
    u16 g;
    u16 h;
    u16 j;
    u16 n;
    Unk020a47a0 *a;
    mUnk_ac = mUnk_a0;
    if ((u8) (mUnk_a6 & 3) == 0) {
        u16 f;
        d = mUnk_14.mUnk_10;
        f = 1 << d;
        e = mUnk_14.mUnk_11;
        g = mUnk_14.mUnk_12;
        h = 1 << e;
        if (c != 0) {
            u16 i;
            do {
                u16 m;
                if (c != this) {
                    if ((u8) (mUnk_a6 & 3) == 0) {
                        if ((u8) (c->mUnk_a6 & 3) == 0) {
                            Unk020a47a0 *k = &c->mUnk_14;
                            d = k->mUnk_10;
                            i = 1 << d;
                            n = k->mUnk_12;
                            m = *(volatile u16 *) &k->mUnk_14;
                            m = (u16) m;
                            j = m;
                            if ((g & i) != 0) {
                                if ((n & f) != 0) {
                                    a = &c->mUnk_14;
                                    if (mUnk_a4 == 0xff || c->mUnk_a4 == 0xff || mUnk_a4 == c->mUnk_a4) {
                                        if (gOverlapFuncs[(u8) (mUnk_aa + c->mUnk_aa * 4)](this, c) != 0) {
                                            mUnk_a0 |= i;
                                            c->mUnk_a0 |= f;
                                            if (e != 0) {
                                                if ((j & h) != 0) {
                                                    c->mUnk_a2 = c->mUnk_a2 | h;
                                                } else {
                                                    mUnk_a5 |= 1;
                                                    c->mUnk_a5 |= 2;
                                                }
                                            }
                                            if (mUnk_14.mContactCallback != 0) {
                                                mUnk_14.mContactCallback(this, c);
                                            }
                                            if (a->mContactCallback != 0) {
                                                a->mContactCallback(c, this);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                c = c->mNext;
            } while (c != 0);
        }
    }
    return mUnk_a0;
}

u16 UnkStruct_020a4820::func_ov000_020a445c(UnkStruct_02039208 *b, const Unk020a47a0 *c, u8 d, s32 e) {
    SetupCollider(data_ov000_020ca8b8, c, d);
    UnkStruct_020a0edc *f = data_ov000_020ca8b8;
    f->mPos.x = b->x;
    f->mPos.y = b->y;
    f->mPos.z = b->z;
    return func_ov000_020a44b0(e);
}

void InitColliderList(void) {
    gColliderHead = NULL;
    gColliderTail = NULL;
    InitOverlapFuncs(0);
}

BOOL func_ov000_020a4344(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_020a0edc *f = a->mOwner;
    UnkStruct_020a0edc *g = b->mOwner;
    if (f == g) {
        return FALSE;
    }
    UnkStruct_020391e8 c;
    UnkStruct_020391e8 d;
    UnkStruct_020391e8 e;
    Unk020a47a0 *h = &a->mUnk_14;
    Unk020a47a0 *i = &b->mUnk_14;
    c.mUnk_04 = h->mOffsetX + f->mPos.x;
    c.mUnk_08 = h->mOffsetY + f->mPos.y;
    d.mUnk_04 = i->mOffsetX + g->mPos.x;
    d.mUnk_08 = i->mOffsetY + g->mPos.y;
    e.mUnk_04 = d.mUnk_04 - c.mUnk_04;
    e.mUnk_08 = d.mUnk_08 - c.mUnk_08;
    if (e.ComputeLength() <= (h->mHalfWidth + h->mHalfHeight + i->mHalfWidth + i->mHalfHeight) / 2) {
        return TRUE;
    }
    return FALSE;
}

BOOL func_ov000_020a4328(s32 a, s32 b, s32 c, s32 d) {
    if (a < c) {
        return FALSE;
    }
    return b <= d;
}

s32 func_ov000_020a427c(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    if (a > e) {
        return 0;
    }
    if (c < e) {
        return 0;
    }
    UnkStruct_020391e8 g;
    g.mUnk_04 = c - a;
    g.mUnk_08 = d - b;
    UnkStruct_020391e8 h;
    h.mUnk_04 = e - a;
    h.mUnk_08 = FX_Div((s32) (((s64) h.mUnk_04 * g.mUnk_08 + 0x800) >> 12), g.mUnk_04);
    if (h.mUnk_08 + b < f) {
        return 1;
    }
    return 2;
}

BOOL func_ov000_020a4264(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    return func_ov000_020a40a4(b, a);
}

BOOL func_ov000_020a40a4(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_020a0edc *c = a->mOwner;
    UnkStruct_020a0edc *d = b->mOwner;
    if (c == d) {
        return 0;
    }
    Unk020a47a0 *e = &a->mUnk_14;
    Unk020a47a0 *f = &b->mUnk_14;
    s32 h = e->mOffsetX + c->mPos.x;
    s32 g = f->mOffsetX + d->mPos.x;
    s32 i = h - g;
    if (i < 0) {
        i = -i;
    }
    if (i - (e->mHalfWidth + f->mHalfWidth) >= 0) {
        return 0;
    }
    s32 j = e->mOffsetY + c->mPos.y;
    s32 k = f->mOffsetY + d->mPos.y;
    s32 l = h - e->mHalfWidth;
    s32 m = h + e->mHalfWidth;
    s32 o = j + a->mUnk_8c;
    s32 q = j + a->mUnk_90;
    s32 n = j + a->mUnk_94;
    s32 r = j + a->mUnk_98;
    s32 s = g - f->mHalfWidth;
    s32 t = g + f->mHalfWidth;
    s32 u = k + f->mHalfHeight;
    s32 p = k - f->mHalfHeight;
    if (o <= p) {
        if (n <= p) {
            return 0;
        }
    }
    if (q >= u) {
        if (r >= u) {
            return 0;
        }
    }
    if (!func_ov000_020a4328(l, m, s, t)) {
        if (func_ov000_020a427c(l, o, m, n, s, p) != 2) {
            if (func_ov000_020a427c(l, o, m, n, t, p) != 2) {
                return 0;
            }
        }
        if (func_ov000_020a427c(l, q, m, r, s, u) != 1) {
            if (func_ov000_020a427c(l, q, m, r, t, u) != 1) {
                return 0;
            }
        }
    }
    return 1;
}

BOOL func_ov000_020a4088(s32 a, s32 b, s32 c, s32 d) {
    if (a > c) {
        return FALSE;
    }
    return b >= d;
}

s32 func_ov000_020a3fdc(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    if (b < f) {
        return 0;
    }
    if (d > f) {
        return 0;
    }
    UnkStruct_020391e8 g;
    g.mUnk_04 = a - c;
    g.mUnk_08 = b - d;
    UnkStruct_020391e8 h;
    h.mUnk_08 = f - d;
    h.mUnk_04 = FX_Div((s32) (((s64) h.mUnk_08 * g.mUnk_04 + 0x800) >> 12), g.mUnk_08);
    if (h.mUnk_04 + c < e) {
        return 1;
    }
    return 2;
}

BOOL func_ov000_020a3fc4(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    return func_ov000_020a3e04(b, a);
}

BOOL func_ov000_020a3e04(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_020a0edc *c = a->mOwner;
    UnkStruct_020a0edc *d = b->mOwner;
    if (c == d) {
        return 0;
    }
    Unk020a47a0 *e = &a->mUnk_14;
    Unk020a47a0 *f = &b->mUnk_14;
    s32 g = e->mOffsetY + c->mPos.y;
    s32 h = f->mOffsetY + d->mPos.y;
    s32 i = g - h;
    if (i < 0) {
        i = -i;
    }
    if (i - (e->mHalfHeight + f->mHalfHeight) >= 0) {
        return 0;
    }
    s32 j = e->mOffsetX + c->mPos.x;
    s32 k = f->mOffsetX + d->mPos.x;
    s32 o = j + a->mUnk_8c;
    s32 q = j + a->mUnk_90;
    s32 n = j + a->mUnk_94;
    s32 r = j + a->mUnk_98;
    s32 m = g + e->mHalfHeight;
    s32 p = g - e->mHalfHeight;
    s32 t = k - f->mHalfWidth;
    s32 l = k + f->mHalfWidth;
    s32 s = h + f->mHalfHeight;
    s32 u = h - f->mHalfHeight;
    if (o >= l) {
        if (n >= l) {
            return 0;
        }
    }
    if (q <= t) {
        if (r <= t) {
            return 0;
        }
    }
    if (!func_ov000_020a4088(m, p, s, u)) {
        if (func_ov000_020a3fdc(o, m, n, p, l, s) != 1) {
            if (func_ov000_020a3fdc(o, m, n, p, l, u) != 1) {
                return 0;
            }
        }
        if (func_ov000_020a3fdc(q, m, r, p, t, s) != 2) {
            if (func_ov000_020a3fdc(q, m, r, p, t, u) != 2) {
                return 0;
            }
        }
    }
    return 1;
}

void InitOverlapFuncs(s32 a) {
    gOverlapFuncs[0] = data_ov000_020c6efc[a];
    gOverlapFuncs[1] = func_ov000_020a4344;
    gOverlapFuncs[2] = func_ov000_020a40a4;
    gOverlapFuncs[3] = func_ov000_020a3e04;
    gOverlapFuncs[4] = func_ov000_020a4344;
    gOverlapFuncs[5] = func_ov000_020a4344;
    gOverlapFuncs[6] = func_ov000_020a40a4;
    gOverlapFuncs[7] = func_ov000_020a3e04;
    gOverlapFuncs[8] = func_ov000_020a4264;
    gOverlapFuncs[9] = func_ov000_020a4264;
    gOverlapFuncs[10] = func_ov000_020a4264;
    gOverlapFuncs[11] = func_ov000_020a4264;
    gOverlapFuncs[12] = func_ov000_020a3fc4;
    gOverlapFuncs[13] = func_ov000_020a3fc4;
    gOverlapFuncs[14] = func_ov000_020a3fc4;
    gOverlapFuncs[15] = func_ov000_020a3fc4;
}

SlotPlayer *func_ov000_020a3d68(UnkStruct_020a4820 *a) {
    return GetObjectBySlot(a->mUnk_a7);
}

BOOL UnkStruct_020a4820::func_ov000_020a3cc0(UnkStruct_020a4820 *a) {
    UnkStruct_020a0edc *b = mOwner;
    UnkStruct_020a0edc *c = a->mOwner;
    s32 *i = &mUnk_14.mOffsetX;
    s32 *h = &a->mUnk_14.mOffsetX;
    s32 d = i[0] + b->mPos.x;
    s32 e = h[0] + c->mPos.x;
    if (d + i[2] < e + h[2]) {
        return FALSE;
    }
    if (d - i[2] > e - h[2]) {
        return FALSE;
    }
    s32 f = i[1] + b->mPos.y;
    s32 g = h[1] + c->mPos.y;
    if (f + i[3] < g + h[3]) {
        return FALSE;
    }
    return f - i[3] <= g - h[3];
}

UnkStruct_020a4820 *gColliderTail;
UnkStruct_020a4820 *gColliderHead;
BOOL (*gOverlapFuncs[16])(UnkStruct_020a4820 *, UnkStruct_020a4820 *);
