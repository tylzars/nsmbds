#include "itcm/code_01ffef50.h"
#include "main/code_020119e8.h"
#include "ov000/code_020a6c28.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020a5b28.h"
#include "ov000/code_020a9c8c.h"
#include "ov000/code_020adc74.h"
#include "ov000/code_020a8198.h"
#include "ov000/code_020b2408.h"
#include "code_01ffef50.h"

u32 TileContact::ProbeTopTilePoint(const TileBoundsRecord *bounds, u32 requestFlags) {
    u32 result;
    Unk01ffeff4D pending;

    result = ProbeTopTile(bounds->mFirst, bounds->mSecond, requestFlags) & ~0x80000000;
    data_ov000_020cab10 = 0xffff;
    data_ov000_020cab0c = 0xffff;
    pending.mUnk_08 = 0;
    result |= ProbeTopBumpTile(bounds->mFirst, bounds->mSecond, requestFlags, &pending);
    if (pending.mUnk_08 != 0 && (pending.mUnk_08 & 0x40000)) {
        func_ov000_0209e7d0(pending.mUnk_00, pending.mUnk_04, pending.mUnk_08 & 0xc3f, 0, 3, 0, mOwnerSlot,
                            func_ov000_020a6ca8());
    }
    return result;
}

u32 TileContact::ProbeTopTileSpan(const TileBoundsRecord *b, u32 c) {
    u32 h;
    s32 d;
    s32 e;
    s32 f;
    s32 g;
    Unk01ffeff4D i;
    e = b->mSecond;
    f = b->mFirst;
    h = 0;
    if (f < e) {
        d = f;
    } else {
        d = e;
        e = f;
    }
    g = d;
    f = b->mThirdValues[0];
    if (d < e) {
        do {
            h |= ProbeTopTile(g, f, c);
            g += 0x10000;
        } while (g < e);
    }
    h |= ProbeTopTile(e, f, c);
    data_ov000_020cab10 = 0xffff;
    data_ov000_020cab0c = 0xffff;
    f = b->mThirdValues[0];
    if (h & 0x80000000) {
        d -= 0x1000;
        e += 0x1000;
        h &= ~0x80000000;
    }
    i.mUnk_08 = 0;
    if (d < e) {
        do {
            h |= ProbeTopBumpTile(d, f, c, &i);
            d += 0x10000;
        } while (d < e);
    }
    h |= ProbeTopBumpTile(e, f, c, &i);
    if (i.mUnk_08 != 0 && i.mUnk_08 & 0x40000) {
        func_ov000_0209e7d0(i.mUnk_00, i.mUnk_04, i.mUnk_08 & 0xc3f, 0, 3, 0, mOwnerSlot, func_ov000_020a6ca8());
    }
    return h;
}

u32 TileContact::ProbeTopTile(s32 b, s32 c, u32 d) {
    s32 f;
    s32 g;
    s32 v;
    s32 w;
    Vector *e;
    u16 h;
    u16 i;
    u32 j;
    u32 k;
    s32 l;
    s32 m;
    s32 n;
    u32 o;
    s32 p;
    s32 q;
    s32 r;
    s32 a;

    e = mPosition;
    f = e->y;
    g = -(f + c);
    h = (e->x + b) >> 12;
    i = g >> 12;
    j = GetTileValueAt(h, i);
    if (j == 0x100007) {
        return 0;
    }
    if (mTopTileValue == 0) {
        mTopTileValue = j;
    }
    k = 0;
    v = 0;
    l = (i & 0xfff0) << 12;
    m = (h & 0xfff0) << 12;
    n = -l;
    o = 0x88990000;
    if (d & 0x4000) {
        o |= 0x400;
    }
    if (d & 0x400) {
        o |= 0x400000;
    }
    Vector u(m + 0x8000, n - 0x8000, 0);
    if (j >= 0x28 && j < 0x2b) {
        if (d & 0x200000) {
            gTileMapView->QueueTileWriteWithTimer(j, h, i);
        }
    } else if (j & 0x20000) {
        if (d & 0x100000) {
            CollectCoinTile(h, i, j, &u);
        }
    } else if ((d & 0x02002000) == 0x02002000 && (j & 0x1c0000) && !(j & 0x20000000)) {
        p = 1;
        if (j & 0x40000) {
            p = 0;
        }
        if (j & 0x80000) {
            p = 2;
        }
        func_ov000_0209e660(m, n, j & 0xff, p, 3, mOwnerSlot, func_ov000_020a6ca8());
        if (func_ov000_020a6ca8() == 1) {
            func_020200d4(mOwnerSlot, 10);
        }
        if (d & 0x4000000) {
            StartSoundId(0x178, &u);
        }
        k |= 0x10000000;
        if (!(d & 0x10000000)) {
            k |= 0x100;
        }
    } else if ((d & 0x02002000) == 0x02002000 && (d & 0x1800) && func_ov000_020a48b8(j, h, i) != 0 &&
               func_ov000_020a5b28(j, h, i, 2, mOwnerSlot) != -1) {
    } else {
        if ((j & 0x10000000) && ((j & 4) || (j & 3) == 2)) {
            mDamageFlags |= 1;
            if (mDamageKind < (s8) (j & 0xff)) {
                mDamageKind = j & 0xff;
            }
        } else if (j & o) {
            mDamageFlags |= 0x80;
        }
        if ((j & (o & 0x7ffffbff)) != 0 || ((j & o) != 0 && (j & 0x200000) == 0)) {
            if (j & 0x140000) {
                k |= 0x80000000;
            }
            a = func_01ffe0e4_inline(j, d);
            if (a != 0 && (d & 0x10000000)) {
                return 0;
            }
            if (j & 0x8000000) {
                if ((j & 0xf) & (1 << (((h & 8) >> 3) + ((i & 8) >> 2)))) {
                    v = 1;
                    w = 0x7000;
                }
            } else {
                w = 0xf000;
                v = 1;
            }
            q = j & 0x80000400;
            if (q != 0 && (j & 0xf000) != 0x3000) {
                r = mPrevPos.mY;
                if (r != 0) {
                    if (-r > l) {
                        v = 0;
                    }
                } else if (mOwner != 0) {
                    if (-mOwner->mPrevPos.y > l) {
                        v = 0;
                    }
                }
            }
            if (v != 0) {
                if (q != 0) {
                    k |= 0x40000000;
                } else {
                    d &= ~0x40000000;
                }
                if (TryStoreBestTileSevenAsZero(j) != 0 && (d & 0xc0000000) == 0) {
                    c = -f & -0x1000;
                    b = -(g & w);
                    if (mPosDelta.mY != 0) {
                        r = mPosDelta.mY - 0x1000;
                        if (r > -0x2000) {
                            r = -0x2000;
                        }
                        if (b < r) {
                            b = r;
                        }
                        if (b > 0) {
                            b = 0;
                        }
                    }
                    mPosition->y = -(c + b);
                }
                k |= 0x100;
            }
        }
    }
    return k;
}

u32 TileContact::ProbeTopBumpTile(s32 b, s32 c, u32 d, Unk01ffeff4D *e) {
    Vector *f;
    s32 g;
    u16 h;
    u16 i;
    u32 j;
    u32 k;
    s32 l;
    s32 m;
    s32 n;
    s32 s;

    f = mPosition;
    g = -(f->y + c);
    i = (f->x + b) >> 12;
    h = g >> 12;
    j = GetTileValueAt(i, h);
    l = (h & 0xfff0) << 12;
    m = (i & 0xfff0) << 12;
    n = -l;
    k = 0;
    if (TrySetTileBlock(i, h) != 0) {
        Vector o(i << 12, -(h << 12), 0);
        if ((j & 0x200) && !(d & 0x40000000)) {
            if (d & 0x800000) {
                func_ov000_0209e2c8(m, n, j & 0xff);
            }
        } else if ((j & 0x40000) && !(j & 0x20000000)) {
            if (d & 0x400000) {
                func_ov000_0209e7d0(m, n, j & 0x3f, 0, 3, 0, mOwnerSlot, func_ov000_020a6ca8());
                k |= 0x80000000;
            }
        } else if (j & 0x100000) {
            s = func_01ffe0e4_inline(j, d);
            if (s != 0) {
                if (func_ov000_0209e7d0(m, n, j & 0xff, 1, 3, 0, mOwnerSlot, func_ov000_020a6ca8()) != 0) {
                    k |= 0x80000000;
                } else if (d & 0x4000000) {
                    StartSoundId(0x178, &o);
                }
                if (j == 0x100003) {
                    k |= 0x1000000;
                }
                k |= 0x10000000;
            } else if (d & 0x1000000) {
                func_ov000_0209e7d0(m, n, j & 0xff, 1, 3, 1, mOwnerSlot, func_ov000_020a6ca8());
                k |= 0x80000000;
            }
        }
    }
    if (e != 0 && e->mUnk_08 != 0) {
        if (e->mUnk_08 & 0x40000) {
            func_ov000_0209e7d0(e->mUnk_00, e->mUnk_04, e->mUnk_08 & 0xc3f, 0, 3, 0, mOwnerSlot, func_ov000_020a6ca8());
        }
        e->mUnk_08 = 0;
    }
    return k;
}

u32 ApplyNeighborSlopeRule(u32 tileValue, s32 positionInTile, u32 ruleIndex, u32 sideIndex) {
    u32 isOnRuleSide;

    isOnRuleSide = 0;
    if (sideIndex != 0) {
        if (positionInTile < gNeighborSlopeRules[ruleIndex][sideIndex].mSplitPosX) {
            isOnRuleSide = 1;
        }
    } else {
        if (positionInTile >= gNeighborSlopeRules[ruleIndex][sideIndex].mSplitPosX) {
            isOnRuleSide = 1;
        }
    }
    if (isOnRuleSide != 0 && (tileValue & 0x200000)) {
        if ((tileValue & 0xff) == gNeighborSlopeRules[ruleIndex][sideIndex].mMatchShape) {
            return (tileValue & ~0xff) | gNeighborSlopeRules[ruleIndex][sideIndex].mReplacementShape;
        }
    }
    return 0;
}
