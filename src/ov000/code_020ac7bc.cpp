#include "autoload_3/data_0208b0f4.h"
#include "ov011/code_0212b160.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020a9c8c.h"
#include "ov000/code_020abcfc.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov000_020ac7bc_inline1(Unk020abcfcC *a) {
    return a->mUnk_11c == 1;
}

void func_ov000_020acce4(s32 a) {
    data_ov000_020cabec = data_ov000_020cac0c[a];
    data_ov000_020cac04 = data_ov000_020cac3c[a];
    data_ov000_020cabfc = data_ov000_020cac24[a];
    data_ov000_020cabf4 = data_ov000_020cac54[a];
}

u32 TileContact::FindTopContactsWithWrap(u32 a) {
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
    UnkStruct_02039208 o1;
    UnkStruct_02039208 o2;
    UnkStruct_02039208 o3;
    u32 e;
    u32 r;
    u32 h;
    s32 k;
    Unk020abcfc *n;
    s32 l;
    s32 j;
    u32 f;
    u32 m;
    s32 p;
    u32 g;

    e = 0;
    r = 0;
    h = 0;
    if (!func_ov000_020aaf30(this, &o2)) {
        return 0;
    }
    o3 = *mPosition;
    o3.x &= data_02085aa4;
    mAttachedTo[0] = 0;
    mNextAttached[0] = 0;
    n = data_ov000_020cabe8;
    mAttachCandidates[0] = 0;
    while (n != 0) {
        if ((u8) (n->mUnk_6b & 1) && (a & 0x2000)) {
            goto next;
        }
        if ((u8) (n->mUnk_6a & 0x20)) {
            goto next;
        }
        if (mDepthFilter != n->mUnk_69 && mDepthFilter != 0xff && n->mUnk_69 != 0xff) {
            goto next;
        }
        if ((u8) (n->mUnk_6a & 6)) {
            goto next;
        }
        if (mOwner == n->mUnk_00) {
            goto next;
        }
        if ((u8) (n->mUnk_6a & 0x10) && (mContactFlags & 0x100)) {
            goto next;
        }
        o1.x = o2.x;
        o1.y = o2.y;
        o1.z = o2.z;
        o1.x += o3.x;
        o1.y += o3.x;
        o1.z += o3.y;
        k = b + n->mUnk_24.mUnk_04;
        l = b + n->mUnk_30.mUnk_04;
        if (o1.x > l) {
            goto next;
        }
        if (o1.y < k) {
            goto next;
        }
        j = n->mUnk_24.mUnk_08;
        if (o1.z > j) {
            goto next;
        }
        m = n->mUnk_30.mUnk_08;
        if (o1.z < (s32) m) {
            goto next;
        }
        f = n->mUnk_60;
        if (f & 0x20000) {
            if (a & 0x100000) {
                if (f != 0x20002) {
                    UnkStruct_02039208 o4;
                    o4.x = k;
                    o4.y = n->mUnk_24.mUnk_08;
                    o4.z = 0;
                    func_ov000_020aad48(0, 0, 0, &o4);
                }
                h = 0x400000;
                n->mUnk_6a |= 4;
            }
        } else {
            h = 0x1000;
            if ((u8) (n->mUnk_6b & 0x80)) {
                h |= 0x40;
            }
            if ((a & 0x2002000) == 0x2002000 && (f & 0x1c0000)) {
                h = 0x20000000;
                if (!(u8) (n->mUnk_6b & 0x10)) {
                    g = 1;
                    if (f & 0x40000) {
                        g = 0;
                    }
                    if (f & 0x80000) {
                        g = 2;
                    }
                    func_ov000_0209eefc((k + l) >> 1, (j + (s32) m) >> 1, 3, g, func_ov000_020a6ca8(), *mOwnerSlotPtr,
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
                    if ((f & 0x1000000) && mOwner != 0 && func_ov000_020ac7bc_inline1((Unk020abcfcC *) mOwner)) {
                        p = o1.z - j;
                        ((Unk020abcfcC *) n->mUnk_00)->mUnk_64 += p;
                        if (((Unk020abcfcC *) mOwner)->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) {
                            h = 0;
                        }
                    } else {
                        o3.y = j - ((const UnkStruct_02039208 *) &o2)->z;
                    }
                }
            }
            if (mOwner != 0) {
                mAttachCandidates[0] = n;
                mCandidateOffset = o3.x - mAttachCandidates[0]->mUnk_24.mUnk_04;
            }
        }
        if (h & ~0x400000) {
            e = 1;
        }
        if ((u8) (n->mUnk_6b & 8)) {
            h &= ~0x1040;
        }
        n->mUnk_64 |= h;
        r |= h & ~0x400000;
        if (n->mUnk_18 != 0 && mOwner != 0) {
            ((void (*)(void *, void *)) n->mUnk_18)(n->mUnk_00, mOwner);
        }
    next:
        n = n->mUnk_04;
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
