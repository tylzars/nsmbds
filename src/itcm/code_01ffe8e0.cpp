#include "ov000/code_020a6c28.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a9c8c.h"
#include "code_01ffe8e0.h"
#include "itcm/code_01ffef50.h"
#include "ov000/code_020a6d3c.h"
#include "main/code_0200aed8.h"

u32 TileContact::SnapToTopSlope(u32 b, s32 c) {
    u32 z2;
    u32 z;
    s32 y;
    u32 k;
    s32 l;
    s32 m;
    s32 n;
    s32 o;
    s32 p;
    s32 r;
    u16 g2;
    u16 s;
    s32 u;
    u16 h1;
    u16 q;
    s32 w;
    s32 f;
    s32 e;
    u16 g;
    u16 h;
    s32 j;
    s32 j2;
    u32 i;
    Vector *d;
    u16 x;
    s32 v;
    s32 a1;
    s32 i1;
    s32 f1;
    s32 g1;

    d = mPosition;
    f = -d->y;
    e = d->x;
    k = 0;
    m = 0;
    n = 0;
    l = 1;
    if (mVelocity->x < 0) {
        n = 1;
    }
    o = GetSlopeSide();
    p = mSlopeIndex;
    j = 1;
    g = (e & ~0xffff) >> 12;
    q = (f & ~0xffff) >> 12;
    h = q;
    i = GetTileValueAt(g, h);
    if (i == 0x80000000 || i == 0x10000) {
        goto fin;
    }
    if (g != mSlopeTileColumn || q != mSlopeTileRow) {
        mUnk_b5 = mUnk_b4;
        mUnk_b4 = 0;
        if (q > mSlopeTileRow) {
            if (gSlopeSideByShape[p] != gSlopeSideByShape[i & 0xff]) {
                j = 0;
            }
        }
    }
    if ((i & 0xf000) == 0xd000) {
        mUnk_b4 = 1;
    }
    if (j != 0 && mVelocity->y <= 0 && mHadSlopeContact != 0) {
        l = 2;
        m = 1;
        f = (f & 0xffff0000) + 0xffff;
    }
    r = f;
    g2 = g;
    s = q;
    j2 = e & 0xf000;
again:
    for (u = 0; u < l; u++) {
        if (mUnk_b5 != 0) {
            if (GetTileValueAt(g, h - 16) & 0x200000) {
                i = 0x20000a;
            }
        }
        if (i & 0x200000) {
            if ((i & 0x002000ff) == 0x0020000a) {
                v = (f & 0xffff0000) - 1;
                x = (v & ~0xffff) >> 12;
                z = GetTileValueAt(g, x);
                if (z & 0x200000) {
                    i = z;
                    f = v;
                    h = x;
                    s = x;
                }
            }
            y = i & 0xff;
            w = gTopSlopeProfiles[y].mLeftDepth +
                (s32) (((s64) (e & 0xffff) * gTopSlopeProfiles[y].mDepthSlope + 0x800) >> 12);
            if ((f & 0xffff) >= w - 1) {
                f1 = GetSlopeSnapSkipBits(i, b);
                if (f1 != 0) {
                    k = f1 & 0x8000000;
                    goto done;
                }
                k = 0x200;
                if (i & 0x80000000) {
                    k |= 0x40000000;
                } else {
                    b &= ~0x60000000;
                }
                if (b & 0x20000000) {
                    if (mOwner != 0 && mVelocity->y > 0) {
                        PlaneVector j1 = func_0200b2ac(mOwner->mPrevPos.x - (gSlopeOrigins[y].mOffsetX + (g << 12)),
                                                       mOwner->mPrevPos.y - (gSlopeOrigins[y].mOffsetY + (-h << 12)),
                                                       -gSlopeAnglesByShape[y].mAngle);
                        if (j1.mY > -0x1000) {
                            mVelocity->y = -128;
                            b &= ~0x20000000;
                            k |= 0x80;
                        }
                    }
                }
                if (!(b & 0xe0000000)) {
                    g1 = (f & 0xffff0000) + w;
                    if (g1 + mPosition->y > 0xc000) {
                        goto done;
                    }
                    mPosition->y = -g1;
                    mSlopeIndex = y;
                    if (y == 10) {
                        mUphillKind = 2;
                    } else {
                        mUphillKind = IsUphillToward(n);
                    }
                } else {
                    mSlopeIndex = 10;
                    mUphillKind = 2;
                }
                TryStoreBestTile(i);
                if (p != 10) {
                    if (GetSlopeSide() != o) {
                        mSlopeSideChangeFlags |= 1;
                    }
                }
                if (mBestTileRank == 6) {
                    mVelocity->y = 0;
                }
                mHadSlopeContact = 1;
                goto fin;
            }
        }
        if (i & 0x88990000) {
            break;
        }
        if (m != 0) {
            m = 0;
            f += 0x4000;
            h = (f & ~0xffff) >> 12;
            s = h;
            i = GetTileValueAt(g, h);
        }
    }
    if (c != 0) {
        c = 0;
        i1 = 0;
        h = q;
        f = r;
        h1 = g + 16;
        if (j2 < 0x8000) {
            h1 = g - 16;
            i1 = 1;
        }
        z2 = GetTileValueAt(h1, q);
        for (a1 = 0; a1 < 4; a1++) {
            i = ApplyNeighborSlopeRule(z2, j2, a1, i1);
            if (i != 0) {
                goto again;
            }
        }
        i = GetTileValueAt(h1, q - 16);
        for (; a1 < 8; a1++) {
            z = ApplyNeighborSlopeRule(i, j2, a1, i1);
            if (z != 0) {
                i = z;
                goto again;
            }
        }
    }
done:
    mHadSlopeContact = 0;
fin:
    mSlopeTileColumn = g2;
    mSlopeTileRow = s;
    if (k & 0x200) {
        if (mTopTileValue == 0) {
            mTopTileValue = i;
        }
    }
    return k;
}
