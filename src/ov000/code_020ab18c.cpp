#include "ov000/code_020ac21c.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020ab18c.h"
#include "ov000/code_020c341c.h"
#include "main/code_02025a44.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_02045760.h"
#include "ov000/code_020ac7bc.h"
#include "main/code_02006b64.h"

inline Vector::Vector() {}

static inline BOOL func_ov000_020ac288_inline(SlotPlayer *a) {
    return a->mGroup == 1;
}

static inline BOOL func_ov000_020ac288_inline2(SlotPlayer *a, Unk02020608Fn1 b) {
    return a->mCurrentFunc == b;
}

static inline BOOL func_ov000_020ac288_inline3(SlotPlayer *a);

static inline BOOL func_ov000_020ab18c_inline(ReactiveObject *a) {
    return a->mGroup == 1;
}

u32 TileContact::FindUndersideContactsWithWrap(u32 a, s32 b) {
    u32 r;

    r = FindUndersideContacts(a, 0);
    if (r == 0) {
        r = FindUndersideContacts(a, data_02085aa4 + 1);
    }
    if (r != 0) {
        return r;
    }
    return FindUndersideContacts(a, -(data_02085aa4 + 1));
}

u32 TileContact::FindUndersideContacts(u32 a, s32 b) {
    Vector o1;
    Vector o2;
    Vector o3;
    u32 r;
    u32 h;
    s32 k;
    Bounds *n;
    u32 f;
    s32 l;
    u32 g;
    s32 j;
    s32 m;

    r = 0;
    h = 0;
    if (!TryGetUndersideBounds(&o2)) {
        return 0;
    }
    SlotPlayer *p = (SlotPlayer *) mOwner;
    if (p != 0 && func_ov000_020ac288_inline(p)) {
        if (func_ov000_020ac288_inline3(p)) {
            Vector o4;
            if (TryGetSideBounds(&o4, 0)) {
                j = o4.x - 0x1000;
                o2.x = -j;
                o2.y = j;
            }
        }
    }
    o3 = *mPosition;
    o3.x &= data_02085aa4;
    mAttachedTo[1] = 0;
    mNextAttached[1] = 0;
    n = data_ov000_020cabe8;
    mAttachCandidates[1] = 0;
    while (n != 0) {
        f = n->mUnk_60;
        if ((u8) (n->mOptionFlags & 1) && (a & 0x2000)) {
            goto next;
        }
        if ((u8) (n->mScanFlags & BOUNDS_SCAN_FLAG_NO_UNDERSIDE_CONTACT)) {
            goto next;
        }
        if (mDepthFilter != n->mDepthFilter && mDepthFilter != TILE_CONTACT_DEPTH_FILTER_ANY &&
            n->mDepthFilter != BOUNDS_DEPTH_FILTER_ANY) {
            goto next;
        }
        if (data_ov000_020cab18 != 0 && (f & 0x1c0000)) {
            goto next;
        }
        if ((u8) (n->mScanFlags & BOUNDS_SCAN_FLAGS_EXCLUDED)) {
            goto next;
        }
        if (mOwner == n->mOwner) {
            goto next;
        }
        o1.x = o2.x;
        o1.y = o2.y;
        o1.z = o2.z;
        o1.x += o3.x;
        o1.y += o3.x;
        o1.z += o3.y;
        k = b + n->mTopLeft.mX;
        l = b + n->mBottomRight.mX;
        if (o1.x > l || o1.y < k) {
            goto next;
        }
        j = n->mTopLeft.mY;
        if (o1.z > j) {
            goto next;
        }
        m = n->mBottomRight.mY;
        if (o1.z < m) {
            goto next;
        }
        if (f & 0x20000) {
            if (a & 0x100000) {
                if (f != 0x20002) {
                    Vector o5;
                    o5.x = k;
                    o5.y = n->mTopLeft.mY;
                    o5.z = 0;
                    CollectCoinTile(0, 0, 0, &o5);
                }
                h = BOUNDS_CONTACT_FLAG_COIN_COLLECTED;
                n->mScanFlags |= BOUNDS_SCAN_FLAG_COIN_COLLECTED;
            }
        } else {
            h = 0x2000;
            if ((a & 0x2000) && (f & 0x1c0000)) {
                h = 0x20000000;
                if (!(u8) (n->mOptionFlags & BOUNDS_OPTION_FLAG_NO_BUMP)) {
                    g = 1;
                    if (f & 0x40000) {
                        g = 0;
                    }
                    if (f & 0x80000) {
                        g = 2;
                    }
                    CreateTimedBumpAndAddScore((k + l) >> 1, (j + m) >> 1, 2, g, GetOwnerGroup(), *mOwnerSlotPtr, 0);
                }
            } else {
                if (f & 0x100000) {
                    if (a & 0x2000000) {
                        h |= 0x10000000;
                    } else if (a & 0x1000000) {
                        h |= 0x1000000;
                    }
                }
                if ((a & 0xc0000000) == 0) {
                    o3.y -= o1.z - m;
                }
            }
            if (mOwner != 0) {
                mAttachCandidates[1] = n;
            }
        }
        if (f == 0x5002f) {
            h |= 0x80000000;
        }
        n->mContactFlags |= h;
        r |= h & 0x7fbfffff;
        if ((u8) (n->mOptionFlags & 1)) {
            r |= 0x100000;
        }
        if (n->mUndersideContactFunc != 0 && mOwner != 0) {
            n->mUndersideContactFunc(n->mOwner, mOwner);
        }
    next:
        n = n->mNext;
    }
    if (r != 0) {
        s32 t = mPosition->y - 0x8000;
        if (o3.y <= t) {
            o3.y = t;
        }
        *mPosition = o3;
    }
    return r;
}

u32 TileContact::FindSideContactsWithWrap(u32 a, u32 b, s32 c) {
    u32 r;

    r = FindSideContacts(a, b, 0);
    if (r == 0) {
        r = FindSideContacts(a, b, data_02085aa4 + 1);
    }
    if (r != 0) {
        return r;
    }
    return FindSideContacts(a, b, -(data_02085aa4 + 1));
}

u32 TileContact::FindSideContacts(u32 a, u32 b, s32 c) {
    Vector o1;
    Vector o2;
    Vector o3;
    u32 i;
    s32 p;
    u32 h;
    u32 r;
    s32 k;
    s32 l;
    u32 g;
    Bounds *n;
    s32 m;
    s32 j;
    u32 f;

    r = 0;
    h = 0;
    if (!TryGetSideBounds(&o2, b)) {
        return 0;
    }
    o3 = *mPosition;
    o3.x &= data_02085aa4;
    mAttachedTo[2] = 0;
    mNextAttached[2] = 0;
    n = data_ov000_020cabe8;
    mAttachCandidates[2] = 0;
    while (n != 0) {
        f = n->mUnk_60;
        if ((u8) (n->mOptionFlags & 1) && (a & 0x2000)) {
            goto next;
        }
        if ((u8) (n->mScanFlags & BOUNDS_SCAN_FLAG_NO_SIDE_CONTACT)) {
            goto next;
        }
        if (mDepthFilter != n->mDepthFilter && mDepthFilter != TILE_CONTACT_DEPTH_FILTER_ANY &&
            n->mDepthFilter != BOUNDS_DEPTH_FILTER_ANY) {
            goto next;
        }
        if (data_ov000_020cab18 != 0 && (f & 0x1c0000)) {
            goto next;
        }
        if ((u8) (n->mScanFlags & BOUNDS_SCAN_FLAGS_EXCLUDED)) {
            goto next;
        }
        if (mOwner == n->mOwner) {
            goto next;
        }
        o1.x = o2.x;
        o1.y = o2.y;
        o1.z = o2.z;
        o1.x += o3.x;
        o1.y += o3.y;
        o1.z += o3.y;
        k = c + n->mTopLeft.mX;
        l = c + n->mBottomRight.mX;
        j = n->mTopLeft.mY;
        i = 0;
        if (o1.y <= j) {
            if (o1.y >= n->mBottomRight.mY) {
                i |= 1;
            }
        }
        if (o1.z <= j) {
            if (o1.z >= n->mBottomRight.mY) {
                i |= 2;
            }
        }
        if (i == 0) {
            if (o1.y <= n->mBottomRight.mY) {
                if (o1.z >= j) {
                    i = 4;
                }
            }
        }
        if (i != 0) {
            if (b != 0) {
                if (o1.x > l || o1.x < l - 0x10000) {
                    i = 0;
                }
            } else {
                if (o1.x < k || o1.x > k + 0x10000) {
                    i = 0;
                }
            }
        }
        if (i == 0) {
            goto next;
        }
        if (f & 0x20000) {
            if (a & 0x100000) {
                if (f != 0x20002) {
                    Vector o4;
                    o4.x = k;
                    o4.y = n->mTopLeft.mY;
                    o4.z = 0;
                    CollectCoinTile(0, 0, 0, &o4);
                }
                h = BOUNDS_CONTACT_FLAG_COIN_COLLECTED;
                n->mScanFlags |= BOUNDS_SCAN_FLAG_COIN_COLLECTED;
            }
        } else {
            h = 4 << b;
            p = b != 0 ? o1.x - l : o1.x - k;
            if (i == 3) {
                h |= 16 << b;
            }
            if (p != 0) {
                if ((a & 0x2000) && (f & 0x1c0000)) {
                    h = 0x20000000;
                    if (!(u8) (n->mOptionFlags & BOUNDS_OPTION_FLAG_NO_BUMP)) {
                        g = 1;
                        if (f & 0x40000) {
                            g = 0;
                        }
                        if (f & 0x80000) {
                            g = 2;
                        }
                        m = n->mBottomRight.mY;
                        CreateTimedBumpAndAddScore((k + l) >> 1, (j + m) >> 1, b, g, GetOwnerGroup(), *mOwnerSlotPtr,
                                                   0);
                    }
                } else {
                    if (f & 0x100000) {
                        if (a & 0x2000000) {
                            h |= 0x10000000;
                        } else if (a & 0x1000000) {
                            h |= 0x1000000;
                        }
                    }
                    if ((a & 0xc0000000) == 0) {
                        if (!(u8) (n->mOptionFlags & ((0x20 << b) & 0xff))) {
                            o3.x -= p;
                        }
                    }
                    h |= 1 << b;
                }
            }
            if (mOwner != 0) {
                mAttachCandidates[2] = n;
            }
        }
        n->mContactFlags |= h;
        r |= h & ~BOUNDS_CONTACT_FLAG_COIN_COLLECTED;
        n->mScanFlags &= ~8;
        if (b != 0) {
            n->mScanFlags |= 8;
        }
        if (n->mSideContactFunc != 0 && mOwner != 0) {
            n->mSideContactFunc(n->mOwner, mOwner);
        }
    next:
        n = n->mNext;
    }
    if (r != 0) {
        s32 t = mPosition->x & data_02085aa4;
        if (o3.x >= t + 0x8000) {
            o3.x = t + 0x8000;
        }
        if (o3.x <= t - 0x8000) {
            o3.x = t - 0x8000;
        }
        *mPosition = o3;
    }
    return r;
}

u32 TileContact::FindSideContactsInBoundsWithWrap(Bounds *bounds, u32 side, s32 unusedOffset) {
    u32 result;

    result = FindSideContactsInBounds(bounds, side, 0);
    if (result == 0) {
        result = FindSideContactsInBounds(bounds, side, data_02085aa4 + 1);
    }
    if (result != 0) {
        return result;
    }
    return FindSideContactsInBounds(bounds, side, -(data_02085aa4 + 1));
}

u32 TileContact::FindSideContactsInBounds(Bounds *bounds, u32 side, s32 wrapOffset) {
    Vector sideSegment;
    Vector sideOffset;
    Vector position;
    s32 left;
    s32 rightLimit;
    s32 top;
    u32 result;
    u32 contactBits;
    u32 verticalHits;
    s32 pushAmount;
    Vector *positionPtr;
    s32 rightEdge;
    result = 0;
    if (!TryGetSideBounds(&sideOffset, side)) {
        return 0;
    }
    positionPtr = mPosition;
    position.x = positionPtr->x;
    position.y = positionPtr->y;
    position.z = positionPtr->z;
    position.x &= data_02085aa4;
    if (mDepthFilter != bounds->mDepthFilter && mDepthFilter != TILE_CONTACT_DEPTH_FILTER_ANY &&
        bounds->mDepthFilter != BOUNDS_DEPTH_FILTER_ANY) {
        goto end;
    }
    if ((u8) (bounds->mScanFlags & BOUNDS_SCAN_FLAGS_EXCLUDED)) {
        goto end;
    }
    if (mOwner == bounds->mOwner) {
        goto end;
    }
    sideSegment.x = sideOffset.x;
    sideSegment.y = sideOffset.y;
    sideSegment.z = sideOffset.z;
    sideSegment.x += position.x;
    sideSegment.y += position.y;
    sideSegment.z += position.y;
    left = wrapOffset + bounds->mTopLeft.mX;
    rightEdge = wrapOffset + bounds->mBottomRight.mX;
    rightLimit = rightEdge;
    top = bounds->mTopLeft.mY;
    verticalHits = 0;
    if (sideSegment.y <= top) {
        if (sideSegment.y >= bounds->mBottomRight.mY) {
            verticalHits |= 1;
        }
    }
    if (sideSegment.z <= top) {
        if (sideSegment.z >= bounds->mBottomRight.mY) {
            verticalHits |= 2;
        }
    }
    if (verticalHits == 0) {
        if (sideSegment.y <= bounds->mBottomRight.mY) {
            top = bounds->mTopLeft.mY;
            if (sideSegment.z >= top) {
                verticalHits = 4;
            }
        }
    }
    if (verticalHits != 0) {
        if (sideSegment.x >= left) {
            if (sideSegment.x <= rightLimit) {
                contactBits = 4 << side;
                pushAmount = (side != 0) ? (sideSegment.x - rightLimit) : (sideSegment.x - left);
                if (verticalHits == 3) {
                    contactBits |= 16 << side;
                }
                if (pushAmount != 0) {
                    position.x -= pushAmount;
                    contactBits |= 1 << side;
                }
                result |= contactBits;
            }
        }
    }
end:
    if (result != 0) {
        s32 t = mPosition->x & data_02085aa4;
        if (position.x >= t + 0x8000) {
            position.x = t + 0x8000;
        }
        if (position.x <= t - 0x8000) {
            position.x = t - 0x8000;
        }
        positionPtr = mPosition;
        positionPtr->x = position.x;
        positionPtr->y = position.y;
        positionPtr->z = position.z;
    }

    return result;
}

void ClearAttachCandidates(TileContact *a) {
    s32 i;

    for (i = 0; i < 3; i++) {
        a->mAttachCandidates[i] = 0;
    }
}

BOOL TryAddToParentLists(TileContact *a) {
    BOOL r;
    BOOL f;
    Bounds *p;
    TileContact *q;
    s32 i;

    r = FALSE;
    for (i = 0; i < 3; i++) {
        p = a->mAttachCandidates[i];
        if (p != 0) {
            f = TRUE;
            q = p->mAttachedContacts[i];
            while (q != 0) {
                if (q == a) {
                    f = FALSE;
                    break;
                }
                q = q->mNextAttached[i];
            }
            if (f) {
                if (i == 0) {
                    a->mAttachOffset = a->mCandidateOffset;
                }
                a->mAttachedTo[i] = p;
                a->mNextAttached[i] = p->mAttachedContacts[i];
                r = TRUE;
                p->mAttachedContacts[i] = a;
            }
        }
    }
    return r;
}

BOOL IsPointInsideAnyBoundsWithFilter(s32 a, s32 b, u32 c) {
    Bounds *bounds;

    a &= data_02085aa4;
    bounds = data_ov000_020cabe8;
    while (bounds != 0) {
        if (c == bounds->mDepthFilter) {
            if (!(u8) (bounds->mScanFlags & BOUNDS_SCAN_FLAGS_EXCLUDED)) {
                if (!(bounds->mUnk_60 & 0x20000)) {
                    if (a >= bounds->mTopLeft.mX) {
                        if (b <= bounds->mTopLeft.mY) {
                            if (a < bounds->mBottomRight.mX) {
                                if (b > bounds->mBottomRight.mY) {
                                    return TRUE;
                                }
                            }
                        }
                    }
                }
            }
        }
        bounds = bounds->mNext;
    }
    return FALSE;
}

Bounds::Bounds() {
    func_ov000_020ab898();
}

Bounds::~Bounds() {
    RemoveFromList();
}

void Bounds::func_ov000_020ab898() {
    mNext = 0;
    mPrev = 0;
    mAttachedContacts[0] = 0;
    mAttachedContacts[1] = 0;
    mAttachedContacts[2] = 0;
    mInList = 0;
}

void Bounds::InitWithBounds(ReactiveObject *a, s32 b, s32 c, s32 d, s32 e, void *f, Unk020abcfcFn g, Unk020abcfcFn h,
                            u32 i, u8 j, Vector *k) {
    mOwner = a;
    mOptionFlags = 0;
    func_ov000_020ab6bc(b, c, d, e, k);
    mPendingShift.mX = 0;
    mPendingShift.mY = 0;
    mUnk_18 = f;
    mUndersideContactFunc = g;
    mSideContactFunc = h;
    mUnk_60 = i;
    mDepthFilter = j;
    RefreshBounds();
}

void Bounds::InitFromRecord(ReactiveObject *a, BoundsRecord *b, u32 c, u8 d, Vector *e) {
    mOwner = a;
    mOptionFlags = 0;
    SetBoundsFromRecord(b, e);
    mPendingShift.mX = 0;
    mPendingShift.mY = 0;
    mUnk_18 = b->mUnk_10;
    mUndersideContactFunc = b->mUndersideContactFunc;
    mSideContactFunc = b->mSideContactFunc;
    mUnk_60 = c;
    mDepthFilter = d;
    RefreshBounds();
}

void Bounds::func_ov000_020ab6bc(s32 a, s32 b, s32 c, s32 d, Vector *e) {
    if (e == 0) {
        if (mOptionFlags & BOUNDS_OPTION_FLAG_STORE_PENDING_SHIFT) {
            mPendingShift.mX = a - mLocalTopLeft.mX;
            mPendingShift.mY = b - mLocalTopLeft.mY;
        }
        mLocalTopLeft.mX = a;
        mLocalTopLeft.mY = b;
        mLocalBottomRight.mX = c;
        mLocalBottomRight.mY = d;
    } else {
        s32 x = MUL_FIXED12_ROUNDED(a, e->x);
        s32 y = MUL_FIXED12_ROUNDED(b, e->y);
        if (mOptionFlags & BOUNDS_OPTION_FLAG_STORE_PENDING_SHIFT) {
            mPendingShift.mX = x - mLocalTopLeft.mX;
            mPendingShift.mY = y - mLocalTopLeft.mY;
        }
        mLocalTopLeft.mX = x;
        mLocalTopLeft.mY = y;
        mLocalBottomRight.mX = MUL_FIXED12_ROUNDED(c, e->x);
        mLocalBottomRight.mY = MUL_FIXED12_ROUNDED(d, e->y);
    }
}

void Bounds::func_ov000_020ab560(PlaneVector *a, PlaneVector *b, PlaneVector *c) {
    if (c == 0) {
        if (mOptionFlags & BOUNDS_OPTION_FLAG_STORE_PENDING_SHIFT) {
            mPendingShift = ComputePairDifference(a, &mLocalTopLeft.mX);
        }
        mLocalTopLeft.mX = a->mX;
        mLocalTopLeft.mY = a->mY;
        mLocalBottomRight.mX = b->mX;
        mLocalBottomRight.mY = b->mY;
    } else {
        PlaneVector t;
        t.mX = MUL_FIXED12_ROUNDED(a->mX, c->mX);
        t.mY = MUL_FIXED12_ROUNDED(a->mY, c->mY);
        if (mOptionFlags & BOUNDS_OPTION_FLAG_STORE_PENDING_SHIFT) {
            mPendingShift = ComputePairDifference(&t, &mLocalTopLeft.mX);
        }
        mLocalTopLeft.mX = t.mX;
        mLocalTopLeft.mY = t.mY;
        mLocalBottomRight.mX = MUL_FIXED12_ROUNDED(b->mX, c->mX);
        mLocalBottomRight.mY = MUL_FIXED12_ROUNDED(b->mY, c->mY);
    }
}

void Bounds::SetBoundsFromRecord(const BoundsRecord *a, Vector *b) {
    if (b == 0) {
        if (mOptionFlags & BOUNDS_OPTION_FLAG_STORE_PENDING_SHIFT) {
            mPendingShift.mX = a->mLeft - mLocalTopLeft.mX;
            mPendingShift.mY = a->mTop - mLocalTopLeft.mY;
        }
        s32 y = a->mTop;
        s32 x = a->mLeft;
        mLocalTopLeft.mX = x;
        mLocalTopLeft.mY = y;
        s32 w = a->mBottom;
        s32 z = a->mRight;
        mLocalBottomRight.mX = z;
        mLocalBottomRight.mY = w;
    } else {
        PlaneVector t;
        t.mX = MUL_FIXED12_ROUNDED(a->mLeft, b->x);
        t.mY = MUL_FIXED12_ROUNDED(a->mTop, b->y);
        if (mOptionFlags & BOUNDS_OPTION_FLAG_STORE_PENDING_SHIFT) {
            PlaneVector u = ComputePairDifference(&t, &mLocalTopLeft.mX);
            mPendingShift.mX = u.mX;
            mPendingShift.mY = u.mY;
        }
        mLocalTopLeft.mX = t.mX;
        mLocalTopLeft.mY = t.mY;
        mLocalBottomRight.mX = MUL_FIXED12_ROUNDED(a->mRight, b->x);
        mLocalBottomRight.mY = MUL_FIXED12_ROUNDED(a->mBottom, b->y);
    }
}

void Bounds::AddToList() {
    if (mInList == 0) {
        mNext = data_ov000_020cabe8;
        data_ov000_020cabe8 = this;
        if (mNext == 0) {
            mPrev = data_ov000_020cabe4;
            data_ov000_020cabe4 = this;
        } else {
            mPrev = mNext->mPrev;
            mNext->mPrev = this;
        }
        mInList = 1;
    }
}

void Bounds::RemoveFromList() {
    if (mInList == 0) {
        return;
    }
    if (mNext != 0) {
        mNext->mPrev = mPrev;
    } else {
        data_ov000_020cabe4 = mPrev;
    }
    if (mPrev != 0) {
        mPrev->mNext = mNext;
    } else {
        data_ov000_020cabe8 = mNext;
    }
    func_ov000_020ab898();
}

void Bounds::RefreshBounds() {
    Vector *p = &mOwner->mPos;
    s32 t = p->x & data_02085aa4;

    mTopLeft.mX = mLocalTopLeft.mX + t;
    mTopLeft.mY = mLocalTopLeft.mY + p->y;
    mBottomRight.mX = mLocalBottomRight.mX + t;
    mBottomRight.mY = mLocalBottomRight.mY + p->y;
    OffsetMembersByOwnerDelta();
    mAttachedContacts[0] = 0;
    mAttachedContacts[1] = 0;
    mAttachedContacts[2] = 0;
    mScanFlags &= ~BOUNDS_SCAN_FLAG_COIN_COLLECTED;
    mContactFlags = 0;
}

void Bounds::OffsetMembersByOwnerDelta() {
    Vector t = ComputeVectorDifference(mOwner->mPos, mOwner->mPrevPos);
    BOOL f;
    s32 d;
    TileContact *p;
    Vector *q;
    ReactiveObject *o;

    d = t.x + mPendingShift.mX;
    for (p = mAttachedContacts[0]; p != 0; p = p->mNextAttached[0]) {
        q = p->mPosition;
        f = TRUE;
        if (mOptionFlags & BOUNDS_OPTION_FLAG_NO_ATTACHED_X_SHIFT) {
            f = FALSE;
        } else {
            o = p->mOwner;
            if (o != 0 && func_ov000_020ab18c_inline(o) && d != 0 && (d < 0 ? -d : d) <= 0x800) {
                if (o->IsRightKeyDown() != 0 && (o->mMainTileContact.mContactFlags & TILE_CONTACT_SIDE_RIGHT_MASK) &&
                    d < 0) {
                    f = FALSE;
                } else if (o->IsLeftKeyDown() != 0 &&
                           (o->mMainTileContact.mContactFlags & TILE_CONTACT_SIDE_LEFT_MASK) && d > 0) {
                    f = FALSE;
                }
            }
        }
        if (f) {
            q->x += d;
        }
        q->y += t.y + mPendingShift.mY;
    }
    mPendingShift.mX = 0;
    mPendingShift.mY = 0;
}

Bounds *data_ov000_020cabe4;
static inline BOOL func_ov000_020ac288_inline3(SlotPlayer *a) {
    return func_ov000_020ac288_inline2(a, &SlotPlayer::AdvanceShootFlight);
}
Bounds *data_ov000_020cabe8;
Unk020cac04Fn data_ov000_020cabec;
Unk020cac04Fn data_ov000_020cac04;
Unk020a94c8Fn data_ov000_020cabfc;
Unk020a94c8FnB data_ov000_020cabf4;
Unk020cac04Fn data_ov000_020cac0c[3] = {
    &TileContact::FindTopContacts,
    &TileContact::FindTopContactsWithWrap,
    &TileContact::FindTopContactsWithWrap,
};
Unk020cac04Fn data_ov000_020cac3c[3] = {
    &TileContact::FindUndersideContacts,
    &TileContact::FindUndersideContactsWithWrap,
    &TileContact::FindUndersideContactsWithWrap,
};
Unk020a94c8Fn data_ov000_020cac24[3] = {
    &TileContact::FindSideContacts,
    &TileContact::FindSideContactsWithWrap,
    &TileContact::FindSideContactsWithWrap,
};
Unk020a94c8FnB data_ov000_020cac54[3] = {
    &TileContact::FindSideContactsInBounds,
    &TileContact::FindSideContactsInBoundsWithWrap,
    &TileContact::FindSideContactsInBoundsWithWrap,
};
