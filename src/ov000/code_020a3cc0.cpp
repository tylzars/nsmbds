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
(Collider *, Collider *) = {TrySetPairOverlap, TrySetPairOverlapWrapped, TrySetPairOverlapWrapped};

Collider::Collider() {
    ClearListLinks();
    ResetContactsKeepPrevBits();
}

Collider::~Collider() {}

void Collider::ClearListLinks() {
    mNext = NULL;
    mPrev = NULL;
    mUnk_a9 = 0;
    mInList = 0;
}

void Collider::SetupCollider(WorldObject *b, const ColliderParams *c, u8 d) {
    mOwner = b;
    mParams.mOffsetX = c->mOffsetX;
    mParams.mOffsetY = c->mOffsetY;
    mParams.mHalfWidth = c->mHalfWidth;
    mParams.mHalfHeight = c->mHalfHeight;
    mParams.mCategory = c->mCategory;
    mParams.mSecondCategory = c->mSecondCategory;
    mParams.mCategoryMask = c->mCategoryMask;
    mParams.mSecondCategoryMask = c->mSecondCategoryMask;
    mParams.mFlags = c->mFlags;
    mParams.mContactCallback = c->mContactCallback;
    mDepthFilter = d;
    mUnk_a5 = 0;
    mDisabledBits = 0;
}

void Collider::SetRotatedOffset(s16 angle, s32 vectorX, s32 vectorY) {
    PlaneVector rotated = func_0200b2ac(vectorX, vectorY, angle);
    mParams.mOffsetX = rotated.mX;
    mParams.mOffsetY = rotated.mY;
}

void Collider::ResetContactsKeepPrevBits() {
    s32 i;
    mPrevContactCategoryBits = mContactCategoryBits;
    mContactCategoryBits = 0;
    mContactSecondCategoryBits = 0;
    mUnk_a5 = 0;
    mDisabledBits &= ~COLLIDER_DISABLED_UNTIL_CONTACTS_CLEARED;
    for (i = 0; i < 10; i++) {
        mHalfOverlapColumns[i] = 0;
        mHalfOverlapRows[i] = 0;
    }
}

void Collider::AddToColliderList() {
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

void Collider::RemoveFromColliderList() {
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
    ClearListLinks();
}

u16 Collider::func_ov000_020a44b0(s32 b) {
    Collider *c = gColliderHead;
    u8 d;
    u8 e;
    u16 g;
    u16 h;
    u16 j;
    u16 n;
    ColliderParams *a;
    mPrevContactCategoryBits = mContactCategoryBits;
    if ((u8) (mDisabledBits & COLLIDER_DISABLED_ANY) == 0) {
        u16 f;
        d = mParams.mCategory;
        f = 1 << d;
        e = mParams.mSecondCategory;
        g = mParams.mCategoryMask;
        h = 1 << e;
        if (c != 0) {
            u16 i;
            do {
                u16 m;
                if (c != this) {
                    if ((u8) (mDisabledBits & COLLIDER_DISABLED_ANY) == 0) {
                        if ((u8) (c->mDisabledBits & COLLIDER_DISABLED_ANY) == 0) {
                            ColliderParams *k = &c->mParams;
                            d = k->mCategory;
                            i = 1 << d;
                            n = k->mCategoryMask;
                            m = *(volatile u16 *) &k->mSecondCategoryMask;
                            m = (u16) m;
                            j = m;
                            if ((g & i) != 0) {
                                if ((n & f) != 0) {
                                    a = &c->mParams;
                                    if (mDepthFilter == COLLIDER_DEPTH_FILTER_ANY ||
                                        c->mDepthFilter == COLLIDER_DEPTH_FILTER_ANY ||
                                        mDepthFilter == c->mDepthFilter) {
                                        if (gOverlapFuncs[(u8) (mShapeKind + c->mShapeKind * 4)](this, c) != 0) {
                                            mContactCategoryBits |= i;
                                            c->mContactCategoryBits |= f;
                                            if (e != 0) {
                                                if ((j & h) != 0) {
                                                    c->mContactSecondCategoryBits = c->mContactSecondCategoryBits | h;
                                                } else {
                                                    mUnk_a5 |= 1;
                                                    c->mUnk_a5 |= 2;
                                                }
                                            }
                                            if (mParams.mContactCallback != 0) {
                                                mParams.mContactCallback(this, c);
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
    return mContactCategoryBits;
}

u16 Collider::func_ov000_020a445c(Vector *b, const ColliderParams *c, u8 d, s32 e) {
    SetupCollider(data_ov000_020ca8b8, c, d);
    WorldObject *f = data_ov000_020ca8b8;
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

BOOL IsCenterDistanceWithinSizes(Collider *a, Collider *b) {
    WorldObject *f = a->mOwner;
    WorldObject *g = b->mOwner;
    if (f == g) {
        return FALSE;
    }
    PlaneVector c;
    PlaneVector d;
    PlaneVector e;
    ColliderParams *h = &a->mParams;
    ColliderParams *i = &b->mParams;
    c.mX = h->mOffsetX + f->mPos.x;
    c.mY = h->mOffsetY + f->mPos.y;
    d.mX = i->mOffsetX + g->mPos.x;
    d.mY = i->mOffsetY + g->mPos.y;
    e.mX = d.mX - c.mX;
    e.mY = d.mY - c.mY;
    if (ComputeLength(e) <= (h->mHalfWidth + h->mHalfHeight + i->mHalfWidth + i->mHalfHeight) / 2) {
        return TRUE;
    }
    return FALSE;
}

BOOL IsSpanWithinSpan(s32 firstStart, s32 firstEnd, s32 secondStart, s32 secondEnd) {
    if (firstStart < secondStart) {
        return FALSE;
    }
    return firstEnd <= secondEnd;
}

s32 func_ov000_020a427c(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    if (a > e) {
        return 0;
    }
    if (c < e) {
        return 0;
    }
    PlaneVector g;
    g.mX = c - a;
    g.mY = d - b;
    PlaneVector h;
    h.mX = e - a;
    h.mY = FX_Div((s32) (((s64) h.mX * g.mY + 0x800) >> 12), g.mX);
    if (h.mY + b < f) {
        return 1;
    }
    return 2;
}

BOOL DoesBoxOverlapXSlope(Collider *a, Collider *b) {
    return DoesXSlopeOverlapBox(b, a);
}

BOOL DoesXSlopeOverlapBox(Collider *a, Collider *b) {
    WorldObject *c = a->mOwner;
    WorldObject *d = b->mOwner;
    if (c == d) {
        return 0;
    }
    ColliderParams *e = &a->mParams;
    ColliderParams *f = &b->mParams;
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
    s32 o = j + a->mFirstEdgeStartOffset;
    s32 q = j + a->mSecondEdgeStartOffset;
    s32 n = j + a->mFirstEdgeEndOffset;
    s32 r = j + a->mSecondEdgeEndOffset;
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
    if (!IsSpanWithinSpan(l, m, s, t)) {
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

BOOL IsDescendingSpanWithinSpan(s32 firstStart, s32 firstEnd, s32 secondStart, s32 secondEnd) {
    if (firstStart > secondStart) {
        return FALSE;
    }
    return firstEnd >= secondEnd;
}

s32 func_ov000_020a3fdc(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    if (b < f) {
        return 0;
    }
    if (d > f) {
        return 0;
    }
    PlaneVector g;
    g.mX = a - c;
    g.mY = b - d;
    PlaneVector h;
    h.mY = f - d;
    h.mX = FX_Div((s32) (((s64) h.mY * g.mX + 0x800) >> 12), g.mY);
    if (h.mX + c < e) {
        return 1;
    }
    return 2;
}

BOOL DoesBoxOverlapYSlope(Collider *a, Collider *b) {
    return DoesYSlopeOverlapBox(b, a);
}

BOOL DoesYSlopeOverlapBox(Collider *a, Collider *b) {
    WorldObject *c = a->mOwner;
    WorldObject *d = b->mOwner;
    if (c == d) {
        return 0;
    }
    ColliderParams *e = &a->mParams;
    ColliderParams *f = &b->mParams;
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
    s32 o = j + a->mFirstEdgeStartOffset;
    s32 q = j + a->mSecondEdgeStartOffset;
    s32 n = j + a->mFirstEdgeEndOffset;
    s32 r = j + a->mSecondEdgeEndOffset;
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
    if (!IsDescendingSpanWithinSpan(m, p, s, u)) {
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
    gOverlapFuncs[1] = IsCenterDistanceWithinSizes;
    gOverlapFuncs[2] = DoesXSlopeOverlapBox;
    gOverlapFuncs[3] = DoesYSlopeOverlapBox;
    gOverlapFuncs[4] = IsCenterDistanceWithinSizes;
    gOverlapFuncs[5] = IsCenterDistanceWithinSizes;
    gOverlapFuncs[6] = DoesXSlopeOverlapBox;
    gOverlapFuncs[7] = DoesYSlopeOverlapBox;
    gOverlapFuncs[8] = DoesBoxOverlapXSlope;
    gOverlapFuncs[9] = DoesBoxOverlapXSlope;
    gOverlapFuncs[10] = DoesBoxOverlapXSlope;
    gOverlapFuncs[11] = DoesBoxOverlapXSlope;
    gOverlapFuncs[12] = DoesBoxOverlapYSlope;
    gOverlapFuncs[13] = DoesBoxOverlapYSlope;
    gOverlapFuncs[14] = DoesBoxOverlapYSlope;
    gOverlapFuncs[15] = DoesBoxOverlapYSlope;
}

SlotPlayer *GetContactSlotPlayer(Collider *a) {
    return GetObjectBySlot(a->mContactSlot);
}

BOOL Collider::DoesContainCollider(Collider *a) {
    WorldObject *b = mOwner;
    WorldObject *c = a->mOwner;
    s32 *i = &mParams.mOffsetX;
    s32 *h = &a->mParams.mOffsetX;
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

Collider *gColliderTail;
Collider *gColliderHead;
BOOL (*gOverlapFuncs[16])(Collider *, Collider *);
