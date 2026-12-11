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

static inline void RunTileRankFunction(u8 *objectBytes, const MemberFunctionPointer *entry) {
    u8 *adjustedObject;
    void (*handler)(void *);

    adjustedObject = objectBytes + (entry->mThisOffsetAndVirtualFlag >> 1);
    if (entry->mThisOffsetAndVirtualFlag & 1) {
        handler = *(void (**)(void *))(*(u8 **) adjustedObject + entry->mFunctionOrVirtualOffset);
    } else {
        handler = (void (*)(void *)) entry->mFunctionOrVirtualOffset;
    }
    handler(adjustedObject);
}

u32 TileMapView::ProbeTilePointShape(TilePointRecord *pointRecord) {
    s32 currentSlot;
    s32 pointX;
    s32 attributePageIndex;
    u16 attributeValue;
    u16 testMask;
    u16 shapeIndex;
    u16 tableIndex;
    u16 rowInTile;

    currentSlot = gCurrentSlot;
    pointRecord->mAttributeValue = 0;
    pointRecord->mAttributePageIndex = 0;
    pointX = pointRecord->mPointX;
    if (pointX < pointRecord->mLeft || pointX >= pointRecord->mRight || pointRecord->mPointY < pointRecord->mTop ||
        pointRecord->mPointY >= pointRecord->mBottom) {
        return 1;
    }
    attributePageIndex = GetAttributePageIndex(pointX, pointRecord->mPointY);
    pointRecord->mAttributePageIndex = attributePageIndex;
    if (attributePageIndex == 1) {
        return 1;
    }
    if (attributePageIndex == 0) {
        return 0;
    }
    u16 attributeIndex = ((pointRecord->mPointX >> 4) & 15) + (pointRecord->mPointY & 0xf0);
    attributeValue = gAttributePages[attributePageIndex][attributeIndex];
    pointRecord->mAttributeValue = attributeValue;
    testMask = pointRecord->mTestMask;
    if ((testMask & TILE_POINT_RECORD_TEST_BOUND_MASK & attributeValue) == 0) {
        return 0;
    }
    if (testMask & TILE_ATTRIBUTE_FLAG_BOUND_GATED) {
        if ((testMask & TILE_ATTRIBUTE_FLAG_BOUND_GATED & attributeValue) == 0) {
            return 0;
        }
    }
    if (attributeValue & TILE_ATTRIBUTE_FLAG_BOUND_GATED) {
        if ((testMask & TILE_POINT_RECORD_VERTICAL_BOUND_MASK & mBoundFlags[currentSlot]) == 0) {
            return 0;
        }
    }
    shapeIndex = attributeValue & 0x7f;
    tableIndex = shapeIndex << 4;
    rowInTile = pointRecord->mPointY & 15;
    tableIndex += rowInTile;
    return (gTileShapeRowMasks[tableIndex] & gColumnBitMasks[pointRecord->mPointX & 15]) != 0;
}

void TileMapView::StepPointWhileProbeZeroThenOne(TilePointRecord *pointRecord, s32 stepXWhileZero, s32 stepXWhileOne,
                                                 s32 stepYWhileZero, s32 stepYWhileOne) {
    while (ProbeTilePointShape(pointRecord) == 0) {
        pointRecord->mPointX += stepXWhileZero;
        pointRecord->mPointY += stepYWhileZero;
    }
    if (ProbeTilePointShape(pointRecord) != 1) {
        return;
    }
    do {
        pointRecord->mPointX += stepXWhileOne;
        pointRecord->mPointY += stepYWhileOne;
    } while (ProbeTilePointShape(pointRecord) == 1);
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
            WaitAndStartDmaTransfer(
                2, gLineScrollBufferIndex == 1 ? gSecondBg1LineScrollBuffer : gFirstBg1LineScrollBuffer,
                (void *) &reg_G2_BG1OFS, 2);
        }
        if (gBg3LineScrollKinds[currentSlot] != 0) {
            MI_StopDma(1);
            WaitAndStartDmaTransfer(
                1, gLineScrollBufferIndex == 1 ? gSecondBg3LineScrollBuffer : gFirstBg3LineScrollBuffer,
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
    mBestTileRank = TILE_CONTACT_RANK_UNRANKED;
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
        if (mPrevBestTileRank != TILE_CONTACT_RANK_SINK_DRIFT) {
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
    if (mDamageFlags & TILE_CONTACT_DAMAGE_FLAG_CLEARS_DAMAGE) {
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
    RunTileRankFunction((u8 *) this, (const MemberFunctionPointer *) &gTileRankFunctions[mBestTileRank]);
    return contactFlags;
}
