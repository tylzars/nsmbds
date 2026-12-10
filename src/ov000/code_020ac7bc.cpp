#include "autoload_3/data_0208b0f4.h"
#include "ov011/code_0212b160.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020a9c8c.h"
#include "ov000/code_020abcfc.h"
#include "main/code_02006b64.h"

inline Vector::Vector() {}

static inline BOOL func_ov000_020ac7bc_inline1(ReactiveObject *a) {
    return a->mGroup == 1;
}

void func_ov000_020acce4(s32 a) {
    gFindTopContactsFunc = gFindTopContactsFuncs[a];
    gFindUndersideContactsFunc = gFindUndersideContactsFuncs[a];
    gFindSideContactsFunc = gFindSideContactsFuncs[a];
    gFindSideContactsInBoundsFunc = gFindSideContactsInBoundsFuncs[a];
}

u32 TileContact::FindTopContactsWithWrap(u32 a, s32 b) {
    u32 r;

    r = FindTopContacts(a, 0);
    if (r == 0) {
        r = FindTopContacts(a, data_02085aa4 + 1);
    }
    if (r != 0) {
        return r;
    }
    return FindTopContacts(a, -(data_02085aa4 + 1));
}

u32 TileContact::FindTopContacts(u32 a, s32 b) {
    Vector o1;
    Vector o2;
    Vector o3;
    u32 e;
    u32 r;
    u32 h;
    s32 k;
    Bounds *n;
    s32 l;
    s32 j;
    u32 f;
    u32 m;
    s32 p;
    u32 g;

    e = 0;
    r = 0;
    h = 0;
    if (!TryGetTopBounds(this, &o2)) {
        return 0;
    }
    o3 = *mPosition;
    o3.x &= data_02085aa4;
    mAttachedTo[0] = 0;
    mNextAttached[0] = 0;
    n = gBoundsListHead;
    mAttachCandidates[0] = 0;
    while (n != 0) {
        if ((u8) (n->mOptionFlags & 1) && (a & 0x2000)) {
            goto next;
        }
        if ((u8) (n->mScanFlags & BOUNDS_SCAN_FLAG_NO_TOP_CONTACT)) {
            goto next;
        }
        if (mDepthFilter != n->mDepthFilter && mDepthFilter != TILE_CONTACT_DEPTH_FILTER_ANY &&
            n->mDepthFilter != BOUNDS_DEPTH_FILTER_ANY) {
            goto next;
        }
        if ((u8) (n->mScanFlags & BOUNDS_SCAN_FLAGS_EXCLUDED)) {
            goto next;
        }
        if (mOwner == n->mOwner) {
            goto next;
        }
        if ((u8) (n->mScanFlags & 0x10) && (mContactFlags & 0x100)) {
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
        if (o1.x > l) {
            goto next;
        }
        if (o1.y < k) {
            goto next;
        }
        j = n->mTopLeft.mY;
        if (o1.z > j) {
            goto next;
        }
        m = n->mBottomRight.mY;
        if (o1.z < (s32) m) {
            goto next;
        }
        f = n->mUnk_60;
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
            h = 0x1000;
            if ((u8) (n->mOptionFlags & 0x80)) {
                h |= 0x40;
            }
            if ((a & 0x2002000) == 0x2002000 && (f & 0x1c0000)) {
                h = 0x20000000;
                if (!(u8) (n->mOptionFlags & BOUNDS_OPTION_FLAG_NO_BUMP)) {
                    g = 1;
                    if (f & 0x40000) {
                        g = 0;
                    }
                    if (f & 0x80000) {
                        g = 2;
                    }
                    CreateTimedBumpAndAddScore((k + l) >> 1, (j + (s32) m) >> 1, 3, g, GetOwnerGroup(), *mOwnerSlotPtr,
                                               0);
                }
            } else {
                if ((f & 0x40000) && (a & 0x400000)) {
                    h |= 0x80000000;
                } else if (f & 0x100000) {
                    if (a & 0x2000000) {
                        h |= 0x10000000;
                    } else if (a & 0x1000000) {
                        h |= 0x1000000;
                    }
                }
                if ((a & 0xc0000000) == 0) {
                    if ((f & 0x1000000) && mOwner != 0 && func_ov000_020ac7bc_inline1(mOwner)) {
                        p = o1.z - j;
                        n->mOwner->mPos.y += p;
                        if (((SlotPlayerState *) mOwner)->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) {
                            h = 0;
                        }
                    } else {
                        o3.y = j - ((const Vector *) &o2)->z;
                    }
                }
            }
            if (mOwner != 0) {
                mAttachCandidates[0] = n;
                mCandidateOffset = o3.x - mAttachCandidates[0]->mTopLeft.mX;
            }
        }
        if (h & ~BOUNDS_CONTACT_FLAG_COIN_COLLECTED) {
            e = 1;
        }
        if ((u8) (n->mOptionFlags & BOUNDS_OPTION_FLAG_NO_TOP_CONTACT_FLAGS)) {
            h &= ~0x1040;
        }
        n->mContactFlags |= h;
        r |= h & ~BOUNDS_CONTACT_FLAG_COIN_COLLECTED;
        if (n->mTopContactFunc != 0 && mOwner != 0) {
            ((void (*)(void *, void *)) n->mTopContactFunc)(n->mOwner, mOwner);
        }
    next:
        n = n->mNext;
    }
    if (e != 0) {
        s32 t = mPosition->y + 0x8000;
        if (o3.y >= t) {
            o3.y = t;
        }
        *mPosition = o3;
    }
    return r;
}
