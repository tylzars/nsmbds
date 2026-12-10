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

u32 TileContact::FindUndersideContactsWithWrap(u32 requestFlags, s32 unusedOffset) {
    u32 result;

    result = FindUndersideContacts(requestFlags, 0);
    if (result == 0) {
        result = FindUndersideContacts(requestFlags, data_02085aa4 + 1);
    }
    if (result != 0) {
        return result;
    }
    return FindUndersideContacts(requestFlags, -(data_02085aa4 + 1));
}

u32 TileContact::FindUndersideContacts(u32 requestFlags, s32 wrapOffset) {
    Vector undersideSegment;
    Vector undersideOffset;
    Vector position;
    u32 result;
    u32 contactBits;
    s32 left;
    Bounds *bounds;
    u32 f;
    s32 rightEdge;
    u32 g;
    s32 j;
    s32 bottom;

    result = 0;
    contactBits = 0;
    if (!TryGetUndersideBounds(&undersideOffset)) {
        return 0;
    }
    SlotPlayer *ownerPlayer = (SlotPlayer *) mOwner;
    if (ownerPlayer != NULL && func_ov000_020ac288_inline(ownerPlayer)) {
        if (func_ov000_020ac288_inline3(ownerPlayer)) {
            Vector sideOffset;
            if (TryGetSideBounds(&sideOffset, 0)) {
                j = sideOffset.x - 0x1000;
                undersideOffset.x = -j;
                undersideOffset.y = j;
            }
        }
    }
    position = *mPosition;
    position.x &= data_02085aa4;
    mAttachedTo[1] = NULL;
    mNextAttached[1] = NULL;
    bounds = gBoundsListHead;
    mAttachCandidates[1] = NULL;
    while (bounds != NULL) {
        f = bounds->mUnk_60;
        if ((u8) (bounds->mOptionFlags & 1) && (requestFlags & 0x2000)) {
            goto next;
        }
        if ((u8) (bounds->mScanFlags & BOUNDS_SCAN_FLAG_NO_UNDERSIDE_CONTACT)) {
            goto next;
        }
        if (mDepthFilter != bounds->mDepthFilter && mDepthFilter != TILE_CONTACT_DEPTH_FILTER_ANY &&
            bounds->mDepthFilter != BOUNDS_DEPTH_FILTER_ANY) {
            goto next;
        }
        if (data_ov000_020cab18 != 0 && (f & 0x1c0000)) {
            goto next;
        }
        if ((u8) (bounds->mScanFlags & BOUNDS_SCAN_FLAGS_EXCLUDED)) {
            goto next;
        }
        if (mOwner == bounds->mOwner) {
            goto next;
        }
        undersideSegment.x = undersideOffset.x;
        undersideSegment.y = undersideOffset.y;
        undersideSegment.z = undersideOffset.z;
        undersideSegment.x += position.x;
        undersideSegment.y += position.x;
        undersideSegment.z += position.y;
        left = wrapOffset + bounds->mTopLeft.mX;
        rightEdge = wrapOffset + bounds->mBottomRight.mX;
        if (undersideSegment.x > rightEdge || undersideSegment.y < left) {
            goto next;
        }
        j = bounds->mTopLeft.mY;
        if (undersideSegment.z > j) {
            goto next;
        }
        bottom = bounds->mBottomRight.mY;
        if (undersideSegment.z < bottom) {
            goto next;
        }
        if (f & 0x20000) {
            if (requestFlags & 0x100000) {
                if (f != 0x20002) {
                    Vector coinTilePos;
                    coinTilePos.x = left;
                    coinTilePos.y = bounds->mTopLeft.mY;
                    coinTilePos.z = 0;
                    CollectCoinTile(0, 0, 0, &coinTilePos);
                }
                contactBits = BOUNDS_CONTACT_FLAG_COIN_COLLECTED;
                bounds->mScanFlags |= BOUNDS_SCAN_FLAG_COIN_COLLECTED;
            }
        } else {
            contactBits = 0x2000;
            if ((requestFlags & 0x2000) && (f & 0x1c0000)) {
                contactBits = 0x20000000;
                if (!(u8) (bounds->mOptionFlags & BOUNDS_OPTION_FLAG_NO_BUMP)) {
                    g = 1;
                    if (f & 0x40000) {
                        g = 0;
                    }
                    if (f & 0x80000) {
                        g = 2;
                    }
                    CreateTimedBumpAndAddScore((left + rightEdge) >> 1, (j + bottom) >> 1, 2, g, GetOwnerGroup(),
                                               *mOwnerSlotPtr, 0);
                }
            } else {
                if (f & 0x100000) {
                    if (requestFlags & 0x2000000) {
                        contactBits |= 0x10000000;
                    } else if (requestFlags & 0x1000000) {
                        contactBits |= 0x1000000;
                    }
                }
                if ((requestFlags & 0xc0000000) == 0) {
                    position.y -= undersideSegment.z - bottom;
                }
            }
            if (mOwner != NULL) {
                mAttachCandidates[1] = bounds;
            }
        }
        if (f == 0x5002f) {
            contactBits |= 0x80000000;
        }
        bounds->mContactFlags |= contactBits;
        result |= contactBits & 0x7fbfffff;
        if ((u8) (bounds->mOptionFlags & 1)) {
            result |= 0x100000;
        }
        if (bounds->mUndersideContactFunc != NULL && mOwner != NULL) {
            bounds->mUndersideContactFunc(bounds->mOwner, mOwner);
        }
    next:
        bounds = bounds->mNext;
    }
    if (result != 0) {
        s32 t = mPosition->y - 0x8000;
        if (position.y <= t) {
            position.y = t;
        }
        *mPosition = position;
    }
    return result;
}

u32 TileContact::FindSideContactsWithWrap(u32 requestFlags, u32 side, s32 unusedOffset) {
    u32 result;

    result = FindSideContacts(requestFlags, side, 0);
    if (result == 0) {
        result = FindSideContacts(requestFlags, side, data_02085aa4 + 1);
    }
    if (result != 0) {
        return result;
    }
    return FindSideContacts(requestFlags, side, -(data_02085aa4 + 1));
}

u32 TileContact::FindSideContacts(u32 requestFlags, u32 side, s32 wrapOffset) {
    Vector sideSegment;
    Vector sideOffset;
    Vector position;
    u32 verticalHits;
    s32 pushAmount;
    u32 contactBits;
    u32 result;
    s32 left;
    s32 rightEdge;
    u32 g;
    Bounds *bounds;
    s32 bottom;
    s32 top;
    u32 f;

    result = 0;
    contactBits = 0;
    if (!TryGetSideBounds(&sideOffset, side)) {
        return 0;
    }
    position = *mPosition;
    position.x &= data_02085aa4;
    mAttachedTo[2] = NULL;
    mNextAttached[2] = NULL;
    bounds = gBoundsListHead;
    mAttachCandidates[2] = NULL;
    while (bounds != NULL) {
        f = bounds->mUnk_60;
        if ((u8) (bounds->mOptionFlags & 1) && (requestFlags & 0x2000)) {
            goto next;
        }
        if ((u8) (bounds->mScanFlags & BOUNDS_SCAN_FLAG_NO_SIDE_CONTACT)) {
            goto next;
        }
        if (mDepthFilter != bounds->mDepthFilter && mDepthFilter != TILE_CONTACT_DEPTH_FILTER_ANY &&
            bounds->mDepthFilter != BOUNDS_DEPTH_FILTER_ANY) {
            goto next;
        }
        if (data_ov000_020cab18 != 0 && (f & 0x1c0000)) {
            goto next;
        }
        if ((u8) (bounds->mScanFlags & BOUNDS_SCAN_FLAGS_EXCLUDED)) {
            goto next;
        }
        if (mOwner == bounds->mOwner) {
            goto next;
        }
        sideSegment.x = sideOffset.x;
        sideSegment.y = sideOffset.y;
        sideSegment.z = sideOffset.z;
        sideSegment.x += position.x;
        sideSegment.y += position.y;
        sideSegment.z += position.y;
        left = wrapOffset + bounds->mTopLeft.mX;
        rightEdge = wrapOffset + bounds->mBottomRight.mX;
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
                if (sideSegment.z >= top) {
                    verticalHits = 4;
                }
            }
        }
        if (verticalHits != 0) {
            if (side != 0) {
                if (sideSegment.x > rightEdge || sideSegment.x < rightEdge - 0x10000) {
                    verticalHits = 0;
                }
            } else {
                if (sideSegment.x < left || sideSegment.x > left + 0x10000) {
                    verticalHits = 0;
                }
            }
        }
        if (verticalHits == 0) {
            goto next;
        }
        if (f & 0x20000) {
            if (requestFlags & 0x100000) {
                if (f != 0x20002) {
                    Vector coinTilePos;
                    coinTilePos.x = left;
                    coinTilePos.y = bounds->mTopLeft.mY;
                    coinTilePos.z = 0;
                    CollectCoinTile(0, 0, 0, &coinTilePos);
                }
                contactBits = BOUNDS_CONTACT_FLAG_COIN_COLLECTED;
                bounds->mScanFlags |= BOUNDS_SCAN_FLAG_COIN_COLLECTED;
            }
        } else {
            contactBits = 4 << side;
            pushAmount = side != 0 ? sideSegment.x - rightEdge : sideSegment.x - left;
            if (verticalHits == 3) {
                contactBits |= 16 << side;
            }
            if (pushAmount != 0) {
                if ((requestFlags & 0x2000) && (f & 0x1c0000)) {
                    contactBits = 0x20000000;
                    if (!(u8) (bounds->mOptionFlags & BOUNDS_OPTION_FLAG_NO_BUMP)) {
                        g = 1;
                        if (f & 0x40000) {
                            g = 0;
                        }
                        if (f & 0x80000) {
                            g = 2;
                        }
                        bottom = bounds->mBottomRight.mY;
                        CreateTimedBumpAndAddScore((left + rightEdge) >> 1, (top + bottom) >> 1, side, g,
                                                   GetOwnerGroup(), *mOwnerSlotPtr, 0);
                    }
                } else {
                    if (f & 0x100000) {
                        if (requestFlags & 0x2000000) {
                            contactBits |= 0x10000000;
                        } else if (requestFlags & 0x1000000) {
                            contactBits |= 0x1000000;
                        }
                    }
                    if ((requestFlags & 0xc0000000) == 0) {
                        if (!(u8) (bounds->mOptionFlags & ((0x20 << side) & 0xff))) {
                            position.x -= pushAmount;
                        }
                    }
                    contactBits |= 1 << side;
                }
            }
            if (mOwner != NULL) {
                mAttachCandidates[2] = bounds;
            }
        }
        bounds->mContactFlags |= contactBits;
        result |= contactBits & ~BOUNDS_CONTACT_FLAG_COIN_COLLECTED;
        bounds->mScanFlags &= ~8;
        if (side != 0) {
            bounds->mScanFlags |= 8;
        }
        if (bounds->mSideContactFunc != NULL && mOwner != NULL) {
            bounds->mSideContactFunc(bounds->mOwner, mOwner);
        }
    next:
        bounds = bounds->mNext;
    }
    if (result != 0) {
        s32 t = mPosition->x & data_02085aa4;
        if (position.x >= t + 0x8000) {
            position.x = t + 0x8000;
        }
        if (position.x <= t - 0x8000) {
            position.x = t - 0x8000;
        }
        *mPosition = position;
    }
    return result;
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

void ClearAttachCandidates(TileContact *contact) {
    s32 i;

    for (i = 0; i < 3; i++) {
        contact->mAttachCandidates[i] = NULL;
    }
}

BOOL TryAddToParentLists(TileContact *contact) {
    BOOL added;
    BOOL notYetLinked;
    Bounds *bounds;
    TileContact *linkedContact;
    s32 i;

    added = FALSE;
    for (i = 0; i < 3; i++) {
        bounds = contact->mAttachCandidates[i];
        if (bounds != NULL) {
            notYetLinked = TRUE;
            linkedContact = bounds->mAttachedContacts[i];
            while (linkedContact != NULL) {
                if (linkedContact == contact) {
                    notYetLinked = FALSE;
                    break;
                }
                linkedContact = linkedContact->mNextAttached[i];
            }
            if (notYetLinked) {
                if (i == 0) {
                    contact->mAttachOffset = contact->mCandidateOffset;
                }
                contact->mAttachedTo[i] = bounds;
                contact->mNextAttached[i] = bounds->mAttachedContacts[i];
                added = TRUE;
                bounds->mAttachedContacts[i] = contact;
            }
        }
    }
    return added;
}

BOOL IsPointInsideAnyBoundsWithFilter(s32 pointX, s32 pointY, u32 depthFilter) {
    Bounds *bounds;

    pointX &= data_02085aa4;
    bounds = gBoundsListHead;
    while (bounds != NULL) {
        if (depthFilter == bounds->mDepthFilter) {
            if (!(u8) (bounds->mScanFlags & BOUNDS_SCAN_FLAGS_EXCLUDED)) {
                if (!(bounds->mUnk_60 & 0x20000)) {
                    if (pointX >= bounds->mTopLeft.mX) {
                        if (pointY <= bounds->mTopLeft.mY) {
                            if (pointX < bounds->mBottomRight.mX) {
                                if (pointY > bounds->mBottomRight.mY) {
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
    ClearLinks();
}

Bounds::~Bounds() {
    RemoveFromList();
}

void Bounds::ClearLinks() {
    mNext = NULL;
    mPrev = NULL;
    mAttachedContacts[0] = NULL;
    mAttachedContacts[1] = NULL;
    mAttachedContacts[2] = NULL;
    mInList = 0;
}

void Bounds::InitWithBounds(ReactiveObject *a, s32 b, s32 c, s32 d, s32 e, void *f, Unk020abcfcFn g, Unk020abcfcFn h,
                            u32 i, u8 j, Vector *k) {
    mOwner = a;
    mOptionFlags = 0;
    SetLocalBoundsFromInts(b, c, d, e, k);
    mPendingShift.mX = 0;
    mPendingShift.mY = 0;
    mTopContactFunc = f;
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
    mTopContactFunc = b->mTopContactFunc;
    mUndersideContactFunc = b->mUndersideContactFunc;
    mSideContactFunc = b->mSideContactFunc;
    mUnk_60 = c;
    mDepthFilter = d;
    RefreshBounds();
}

void Bounds::SetLocalBoundsFromInts(s32 a, s32 b, s32 c, s32 d, Vector *e) {
    if (e == NULL) {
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

void Bounds::SetLocalBoundsFromVectors(PlaneVector *a, PlaneVector *b, PlaneVector *c) {
    if (c == NULL) {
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
    if (b == NULL) {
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
        mNext = gBoundsListHead;
        gBoundsListHead = this;
        if (mNext == NULL) {
            mPrev = gBoundsListTail;
            gBoundsListTail = this;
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
    if (mNext != NULL) {
        mNext->mPrev = mPrev;
    } else {
        gBoundsListTail = mPrev;
    }
    if (mPrev != NULL) {
        mPrev->mNext = mNext;
    } else {
        gBoundsListHead = mNext;
    }
    ClearLinks();
}

void Bounds::RefreshBounds() {
    Vector *p = &mOwner->mPos;
    s32 t = p->x & data_02085aa4;

    mTopLeft.mX = mLocalTopLeft.mX + t;
    mTopLeft.mY = mLocalTopLeft.mY + p->y;
    mBottomRight.mX = mLocalBottomRight.mX + t;
    mBottomRight.mY = mLocalBottomRight.mY + p->y;
    OffsetMembersByOwnerDelta();
    mAttachedContacts[0] = NULL;
    mAttachedContacts[1] = NULL;
    mAttachedContacts[2] = NULL;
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
    for (p = mAttachedContacts[0]; p != NULL; p = p->mNextAttached[0]) {
        q = p->mPosition;
        f = TRUE;
        if (mOptionFlags & BOUNDS_OPTION_FLAG_NO_ATTACHED_X_SHIFT) {
            f = FALSE;
        } else {
            o = p->mOwner;
            if (o != NULL && func_ov000_020ab18c_inline(o) && d != 0 && (d < 0 ? -d : d) <= 0x800) {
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

Bounds *gBoundsListTail;
static inline BOOL func_ov000_020ac288_inline3(SlotPlayer *a) {
    return func_ov000_020ac288_inline2(a, &SlotPlayer::AdvanceShootFlight);
}
Bounds *gBoundsListHead;
Unk020cac04Fn gFindTopContactsFunc;
Unk020cac04Fn gFindUndersideContactsFunc;
Unk020a94c8Fn gFindSideContactsFunc;
Unk020a94c8FnB gFindSideContactsInBoundsFunc;
Unk020cac04Fn gFindTopContactsFuncs[3] = {
    &TileContact::FindTopContacts,
    &TileContact::FindTopContactsWithWrap,
    &TileContact::FindTopContactsWithWrap,
};
Unk020cac04Fn gFindUndersideContactsFuncs[3] = {
    &TileContact::FindUndersideContacts,
    &TileContact::FindUndersideContactsWithWrap,
    &TileContact::FindUndersideContactsWithWrap,
};
Unk020a94c8Fn gFindSideContactsFuncs[3] = {
    &TileContact::FindSideContacts,
    &TileContact::FindSideContactsWithWrap,
    &TileContact::FindSideContactsWithWrap,
};
Unk020a94c8FnB gFindSideContactsInBoundsFuncs[3] = {
    &TileContact::FindSideContactsInBounds,
    &TileContact::FindSideContactsInBoundsWithWrap,
    &TileContact::FindSideContactsInBoundsWithWrap,
};
