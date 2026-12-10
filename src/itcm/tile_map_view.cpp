#include "itcm/tile_map_view.h"
#include "ov000/code_020a6c28.h"
#include "ov000/unk_types.h"
#include "ov000/code_020c3194.h"
#include "ov000/code_020b2408.h"
#include "main/unk_types.h"
#include "registers.h"
#include "main/code_02025a44.h"
#include "ov000/tile_contact_find.h"
#include "code_01ff8378.h"
#include "code_01ff83fc.h"
#include "ov000/tile_map_view_ov000.h"

static inline void func_01fff93c_inlineB(u8 *objectBytes, const Unk020cac04 *entry) {
    u8 *adjustedObject;
    void (*handler)(void *);

    adjustedObject = objectBytes + (entry->mUnk_04 >> 1);
    if (entry->mUnk_04 & 1) {
        handler = *(void (**)(void *))(*(u8 **) adjustedObject + entry->mUnk_00);
    } else {
        handler = (void (*)(void *)) entry->mUnk_00;
    }
    handler(adjustedObject);
}

u32 TileMapView::ProbeTilePointShape(TilePointRecord *b) {
    s32 currentSlot;
    s32 pointX;
    s32 attributePageIndex;
    u16 f;
    u16 testMask;
    u16 h;
    u16 tableIndex;
    u16 m;

    currentSlot = gCurrentSlot;
    b->mAttributeValue = 0;
    b->mAttributePageIndex = 0;
    pointX = b->mPointX;
    if (pointX < b->mLeft || pointX >= b->mRight || b->mPointY < b->mTop || b->mPointY >= b->mBottom) {
        return 1;
    }
    attributePageIndex = GetAttributePageIndex(pointX, b->mPointY);
    b->mAttributePageIndex = attributePageIndex;
    if (attributePageIndex == 1) {
        return 1;
    }
    if (attributePageIndex == 0) {
        return 0;
    }
    f = gAttributePages[attributePageIndex][(u16) ((((b->mPointX >> 4) & 15) + (b->mPointY & 0xf0)))];
    b->mAttributeValue = f;
    testMask = b->mTestMask;
    if ((testMask & TILE_POINT_RECORD_TEST_BOUND_MASK & f) == 0) {
        return 0;
    }
    if (testMask & 0x80) {
        if ((testMask & 0x80 & f) == 0) {
            return 0;
        }
    }
    if (f & 0x80) {
        if ((testMask & TILE_POINT_RECORD_VERTICAL_BOUND_MASK & mBoundFlags[currentSlot]) == 0) {
            return 0;
        }
    }
    h = f & 0x7f;
    tableIndex = h << 4;
    m = b->mPointY & 15;
    tableIndex += m;
    return (gTileShapeRowMasks[tableIndex] & gColumnBitMasks[b->mPointX & 15]) != 0;
}

void TileMapView::StepPointWhileProbeZeroThenOne(TilePointRecord *b, s32 c, s32 d, s32 e, s32 f) {
    while (ProbeTilePointShape(b) == 0) {
        b->mPointX += c;
        b->mPointY += e;
    }
    if (ProbeTilePointShape(b) != 1) {
        return;
    }
    do {
        b->mPointX += d;
        b->mPointY += f;
    } while (ProbeTilePointShape(b) == 1);
}

void TileMapView::StopOrResetDmaChannels() {
    u16 currentSlot;

    currentSlot = gCurrentSlot;
    if (gLineScrollBufferIndex == 0) {
        if (gBg1LineScrollKinds[currentSlot] != 0) {
            if (MI_IsDmaBusy(2) == 1) {
                MI_StopDma(2);
            }
        }
        if (gBg3LineScrollKinds[currentSlot] != 0) {
            if (MI_IsDmaBusy(1) == 1) {
                MI_StopDma(1);
            }
        }
    } else {
        if (gBg1LineScrollKinds[currentSlot] != 0) {
            MI_StopDma(2);
            func_01ff8420(2, gLineScrollBufferIndex == 1 ? gSecondBg1LineScrollBuffer : gFirstBg1LineScrollBuffer,
                          (void *) &reg_G2_BG1OFS, 2);
        }
        if (gBg3LineScrollKinds[currentSlot] != 0) {
            MI_StopDma(1);
            func_01ff8420(1, gLineScrollBufferIndex == 1 ? gSecondBg3LineScrollBuffer : gFirstBg3LineScrollBuffer,
                          (void *) 0x04000038, 4);
        }
    }
}

u32 TileContact::RefreshTopContactFlags(u32 canRetryNeighbors) {
    u32 contactFlags;
    u32 probeFlags;
    s32 deferCode;
    u32 deferredFlags;
    u32 foundTopContacts;

    mPrevBestTileRank = mBestTileRank;
    mBestTileRank = 0x10;
    contactFlags = 0;
    mBestTileValue = 0;
    mDamageFlags &= ~1;
    deferCode = 0;
    mSlopeAngle = 0;
    mAttachedTo[0] = NULL;
    mTopTileValue = 0;
    mSlopeSideChangeFlags &= ~1;
    if (mTopBounds != NULL) {
        probeFlags = mTopBounds->mFlags;
        if (gIsTileProbeBitsMasked != 0) {
            probeFlags &= ~0x1800;
        }
        if (mPrevBestTileRank != 4) {
            deferredFlags = mDeferredContactFlags;
            if (deferredFlags & 0x200) {
                probeFlags |= 0x20000000;
                deferCode = 2;
            } else if (mVelocity->y > 0) {
                probeFlags |= 0x40000000;
                deferCode = 1;
            } else if (deferredFlags & 0x100) {
                probeFlags |= 0x40000000;
                deferCode = 1;
            }
            mUnk_88 = 0;
        } else if (mVelocity->y > 0) {
            probeFlags |= 0x40000000;
            mUnk_88 = (0x10000 - mPosition->y) & 0xffff;
            deferCode = 1;
        }
        if (mDeferredContactFlags & 0x80) {
            probeFlags &= ~0x60000000;
        }
        contactFlags = SnapToTopSlope(probeFlags, canRetryNeighbors);
        if (contactFlags & 0x300) {
            if (!(contactFlags & 0x40000000)) {
                deferCode = 0;
            }
        }
        if (!(contactFlags & 0x08000300)) {
            mSlopeIndex = 10;
            mUphillKind = 2;
            deferCode &= ~2;
            switch (mTopBounds->mFlags & 1) {
                case 0:
                    contactFlags = ProbeTopTilePoint(mTopBounds, probeFlags);
                    break;
                case 1:
                    contactFlags = ProbeTopTileSpan(mTopBounds, probeFlags);
                    break;
            }
            if (!(probeFlags & 0x200)) {
                foundTopContacts = (this->*gFindTopContactsFunc)(probeFlags, 0);
                if (foundTopContacts != 0) {
                    contactFlags = (contactFlags & ~TILE_CONTACT_TOP_MASK) | foundTopContacts;
                }
            }
        }
    }
    if (mDamageFlags & 0x80) {
        mDamageFlags &= ~0x81;
    }
    if (!(contactFlags & 0x40000000)) {
        if (mVelocity->y <= 0) {
            deferCode = 0;
        }
    }
    if (contactFlags & 0x80) {
        deferCode = 0;
        mDeferredContactFlags |= 0x80;
    } else if (mDeferredContactFlags & 0x80) {
        deferCode = 0;
        if (!(contactFlags & TILE_CONTACT_TOP_MASK)) {
            mDeferredContactFlags &= ~0x80;
        }
    }
    mContactFlags &= 0xe7ffe0bf;
    mDeferredContactFlags &= 0xe7ffe0bf;
    contactFlags &= 0x3fffff7f;
    if (deferCode != 0) {
        mDeferredContactFlags |= contactFlags;
        contactFlags = 0;
    } else {
        mContactFlags |= contactFlags;
    }
    mMoveDirectionIndex = 0;
    if (mVelocity->x < 0) {
        mMoveDirectionIndex = 1;
    }
    mSurfaceVelocity.x = 0;
    mSurfaceVelocity.y = 0;
    mSurfaceVelocity.z = 0;
    func_01fff93c_inlineB((u8 *) this, (const Unk020cac04 *) &data_ov000_020cab5c[mBestTileRank]);
    return contactFlags;
}
