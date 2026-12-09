#include "itcm/code_01fff93c.h"
#include "ov000/code_020a6c28.h"
#include "ov000/unk_types.h"
#include "ov000/code_020c3194.h"
#include "ov000/code_020b2408.h"
#include "main/unk_types.h"
#include "registers.h"
#include "main/code_02025a44.h"
#include "ov000/code_020ac7bc.h"
#include "code_01ff8378.h"
#include "code_01ff83fc.h"

extern u16 data_ov000_020cad50[];

extern u16 data_ov000_020c8884[];
extern u16 data_ov000_020c77f8[];

static inline void func_01fff93c_inlineB(u8 *a, const Unk020cac04 *p) {
    u8 *t;
    void (*f)(void *);

    t = a + (p->mUnk_04 >> 1);
    if (p->mUnk_04 & 1) {
        f = *(void (**)(void *)) (*(u8 **) t + p->mUnk_00);
    } else {
        f = (void (*)(void *)) p->mUnk_00;
    }
    f(t);
}

u32 TileMapView::func_01fffe10(Unk01fffe10B *b) {
    s32 c;
    s32 d;
    s32 e;
    u16 f;
    u16 g;
    u16 h;
    u16 k;
    u16 m;

    c = gCurrentSlot;
    b->mUnk_1a = 0;
    b->mUnk_1c = 0;
    d = b->mUnk_14;
    if (d < b->mUnk_10 || d >= b->mUnk_12 || b->mUnk_16 < b->mUnk_0c || b->mUnk_16 >= b->mUnk_0e) {
        return 1;
    }
    e = GetAttributePageIndex(d, b->mUnk_16);
    b->mUnk_1c = e;
    if (e == 1) {
        return 1;
    }
    if (e == 0) {
        return 0;
    }
    f = data_ov000_020cb1e0[e][(u16) ((((b->mUnk_14 >> 4) & 15) + (b->mUnk_16 & 0xf0)))];
    b->mUnk_1a = f;
    g = b->mUnk_18;
    if ((g & 0xf000 & f) == 0) {
        return 0;
    }
    if (g & 0x80) {
        if ((g & 0x80 & f) == 0) {
            return 0;
        }
    }
    if (f & 0x80) {
        if ((g & 0xc000 & mBoundFlags[c]) == 0) {
            return 0;
        }
    }
    h = f & 0x7f;
    k = h << 4;
    m = b->mUnk_16 & 15;
    k += m;
    return (data_ov000_020c8884[k] & data_ov000_020c77f8[b->mUnk_14 & 15]) != 0;
}

void TileMapView::func_01fffd5c(Unk01fffe10B *b, s32 c, s32 d, s32 e, s32 f) {
    while (func_01fffe10(b) == 0) {
        b->mUnk_14 += c;
        b->mUnk_16 += e;
    }
    if (func_01fffe10(b) != 1) {
        return;
    }
    do {
        b->mUnk_14 += d;
        b->mUnk_16 += f;
    } while (func_01fffe10(b) == 1);
}

void TileMapView::StopOrResetDmaChannels() {
    u16 a;

    a = gCurrentSlot;
    if (data_ov000_020cac94 == 0) {
        if (data_ov000_020cad00[a] != 0) {
            if (MI_IsDmaBusy(2) == 1) {
                MI_StopDma(2);
            }
        }
        if (data_ov000_020cad50[a] != 0) {
            if (MI_IsDmaBusy(1) == 1) {
                MI_StopDma(1);
            }
        }
    } else {
        if (data_ov000_020cad00[a] != 0) {
            MI_StopDma(2);
            func_01ff8420(2, data_ov000_020cac94 == 1 ? data_ov000_020cad18 : data_ov000_020cad34,
                          (void *) &reg_G2_BG1OFS, 2);
        }
        if (data_ov000_020cad50[a] != 0) {
            MI_StopDma(1);
            func_01ff8420(1, data_ov000_020cac94 == 1 ? data_ov000_020cad20 : data_ov000_020cad1c,
                          (void *) 0x04000038, 4);
        }
    }
}

u32 TileContact::RefreshTopContactFlags(u32 b) {
    u32 c;
    u32 e;
    s32 d;
    u32 f;
    u32 g;

    mPrevBestTileRank = mBestTileRank;
    mBestTileRank = 0x10;
    c = 0;
    mBestTileValue = 0;
    mDamageFlags &= ~1;
    d = 0;
    mSlopeAngle = 0;
    mAttachedTo[0] = NULL;
    mTopTileValue = 0;
    mSlopeSideChangeFlags &= ~1;
    if (mTopBounds != 0) {
        e = mTopBounds->mFlags;
        if (data_ov000_020cab18 != 0) {
            e &= ~0x1800;
        }
        if (mPrevBestTileRank != 4) {
            f = mDeferredContactFlags;
            if (f & 0x200) {
                e |= 0x20000000;
                d = 2;
            } else if (mVelocity->y > 0) {
                e |= 0x40000000;
                d = 1;
            } else if (f & 0x100) {
                e |= 0x40000000;
                d = 1;
            }
            mUnk_88 = 0;
        } else if (mVelocity->y > 0) {
            e |= 0x40000000;
            mUnk_88 = (0x10000 - mPosition->y) & 0xffff;
            d = 1;
        }
        if (mDeferredContactFlags & 0x80) {
            e &= ~0x60000000;
        }
        c = SnapToTopSlope(e, b);
        if (c & 0x300) {
            if (!(c & 0x40000000)) {
                d = 0;
            }
        }
        if (!(c & 0x08000300)) {
            mSlopeIndex = 10;
            mUphillKind = 2;
            d &= ~2;
            switch (mTopBounds->mFlags & 1) {
                case 0:
                    c = ProbeTopTilePoint(mTopBounds, e);
                    break;
                case 1:
                    c = ProbeTopTileSpan(mTopBounds, e);
                    break;
            }
            if (!(e & 0x200)) {
                g = (this->*data_ov000_020cabec)(e, 0);
                if (g != 0) {
                    c = (c & ~TILE_CONTACT_TOP_MASK) | g;
                }
            }
        }
    }
    if (mDamageFlags & 0x80) {
        mDamageFlags &= ~0x81;
    }
    if (!(c & 0x40000000)) {
        if (mVelocity->y <= 0) {
            d = 0;
        }
    }
    if (c & 0x80) {
        d = 0;
        mDeferredContactFlags |= 0x80;
    } else if (mDeferredContactFlags & 0x80) {
        d = 0;
        if (!(c & TILE_CONTACT_TOP_MASK)) {
            mDeferredContactFlags &= ~0x80;
        }
    }
    mContactFlags &= 0xe7ffe0bf;
    mDeferredContactFlags &= 0xe7ffe0bf;
    c &= 0x3fffff7f;
    if (d != 0) {
        mDeferredContactFlags |= c;
        c = 0;
    } else {
        mContactFlags |= c;
    }
    mMoveDirectionIndex = 0;
    if (mVelocity->x < 0) {
        mMoveDirectionIndex = 1;
    }
    mSurfaceVelocity.x = 0;
    mSurfaceVelocity.y = 0;
    mSurfaceVelocity.z = 0;
    func_01fff93c_inlineB((u8 *) this, (const Unk020cac04 *) &data_ov000_020cab5c[mBestTileRank]);
    return c;
}
