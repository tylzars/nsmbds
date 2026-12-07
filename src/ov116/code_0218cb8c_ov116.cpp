#include "ov116/code_0218c7c0_ov116.h"
#include "ov116/code_0218d758_ov116.h"
#include "registers.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "ov010/code_020d9fe4.h"
#include "ov010/code_020f51f0.h"
#include "ov011/code_0212b160.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02006b64.h"
#include "code_0204430c.h"
#include "code_02066e98.h"
#include "code_0205a094.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "ov116/unk_types.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "main/code_0201da28.h"
#include "main/code_02022a50.h"
#include "code_01ffef50.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_0201a834.h"
#include "code_02044cc8.h"

Process *CreateSinkingSurface(void) {
    return new SinkingSurface;
}

BOOL LoadIYukiYukaNsbtxWrapper(void) {
    LoadIYukiYukaNsbtx();
    return TRUE;
}

s32 SinkingSurface::TryCreateModelsOrLocateTex() {
    return ((SurfaceDrawer *) &mDrawer)->TryLocateIYukiYukaTexture();
}

void SinkingSurface::InitPoints() {
    MIi_CpuClear32(0, mSurfacePoints, 0x198);
    s32 columnPosition = -0x84000;
    UnkStruct_020030d8 *pointPtr = mSurfacePoints;
    UnkStruct_020030d8 *pointsEndPtr = mSurfacePointsEnd;
    do {
        pointPtr->mUnk_04 = columnPosition;
        pointPtr->mUnk_08 = 0x10000;
        pointPtr++;
        columnPosition += 0x8000;
    } while (pointPtr < pointsEndPtr);
    MIi_CpuCopy32(mSurfacePoints, mDrawPoints, 0x198);
}

void SinkingSurface::InitSegments() {
    UnkStruct_020030a4 *segmentPtr = mSegments;
    UnkStruct_020030a4 *segmentsEndPtr = mSegmentsEnd;
    UnkStruct_020030d8 *pointPtr = mSurfacePoints;
    do {
        segmentPtr->func_0201b918(this, pointPtr->mUnk_04, pointPtr->mUnk_08, pointPtr[1].mUnk_04, pointPtr[1].mUnk_08);
        segmentPtr->mUnk_4e |= 1;
        segmentPtr->mUnk_55 = 12;
        segmentPtr->AddToList();
        segmentPtr++;
        pointPtr++;
    } while (segmentPtr < segmentsEndPtr);
}

void SinkingSurface::ClearSlopedFlags() {
    UnkStruct_020030a4 *segmentPtr = mSegments;
    UnkStruct_020030a4 *segmentsEndPtr = mSegmentsEnd;
    do {
        segmentPtr->mUnk_4e &= ~0x1000;
        segmentPtr++;
    } while (segmentPtr < segmentsEndPtr);
}

void SinkingSurface::UpdateTargetsFromRiders() {
    u8 slotPresence[2] = {0, 0};
    s32 segmentIndex = 0;
    do {
        for (Unk0201b0e8B *riderLink = mSegments[segmentIndex].mUnk_10; riderLink != 0;
             riderLink = riderLink->mUnk_0c) {
            SlotPlayer *rider = (SlotPlayer *) riderLink->mUnk_04;
            if (rider->mGroup != 1) {
                continue;
            }
            s32 powerBefore = rider->mPower;
            u32 groundPoundDive = rider->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE;
            if ((powerBefore == 4 ? 1 : 0) != 0 && groundPoundDive == 0) {
                rider->mUnk_784 |= 0x10;
                continue;
            }
            s32 v15 = rider->mOwnerSlot;
            if ((u32) v15 >= 2) {
                continue;
            }
            slotPresence[v15] = 1;
            if (mSlotOnSurface[v15] == 0) {
                rider->CreateEmitterPair();
            }
            s32 power = rider->mPower;
            s32 surfaceColumn = segmentIndex;
            s32 surfaceEndColumn;
            const s32 *surfaceProfilePtr;
            s32 drawColumn = segmentIndex;
            s32 drawEndColumn;
            const s32 *drawProfilePtr;
            if ((power == 3 ? 1 : 0) != 0) {
                surfaceColumn -= 2;
                drawColumn -= 1;
                surfaceProfilePtr = data_ov116_0218ef54;
                surfaceEndColumn = surfaceColumn + 7;
                drawProfilePtr = data_ov116_0218ef70;
                drawEndColumn = drawColumn + 7;
            } else if ((power == 4 ? 1 : 0) != 0) {
                surfaceEndColumn = segmentIndex + 2;
                surfaceProfilePtr = data_ov116_0218ef2c;
                drawProfilePtr = data_ov116_0218ef14;
                drawEndColumn = surfaceEndColumn;
            } else if ((power == 0 ? 1 : 0) != 0) {
                surfaceColumn -= 1;
                surfaceProfilePtr = data_ov116_0218ef34;
                drawProfilePtr = data_ov116_0218ef1c;
                surfaceEndColumn = surfaceColumn + 3;
                drawEndColumn = segmentIndex + 2;
            } else {
                surfaceColumn -= 2;
                surfaceProfilePtr = data_ov116_0218ef40;
                surfaceEndColumn = surfaceColumn + 5;
                drawProfilePtr = data_ov116_0218ef24;
                drawEndColumn = segmentIndex + 2;
            }
            for (; surfaceColumn < surfaceEndColumn; surfaceProfilePtr++, surfaceColumn++) {
                if (surfaceColumn > 2 && surfaceColumn < mLastSegmentIndex - 1) {
                    s32 v15 = *surfaceProfilePtr;
                    mSurfaceTargets[surfaceColumn] = v15;
                    if (groundPoundDive != 0) {
                        mSurfacePoints[surfaceColumn].mUnk_08 = v15;
                    }
                }
            }
            for (; drawColumn < drawEndColumn; drawProfilePtr++, drawColumn++) {
                if (drawColumn > 2 && drawColumn < mLastSegmentIndex - 1) {
                    s32 v15 = *drawProfilePtr;
                    mDrawTargets[drawColumn] = v15;
                    if (groundPoundDive != 0) {
                        mDrawPoints[drawColumn].mUnk_08 = v15;
                    }
                }
            }
        }
        segmentIndex++;
    } while (segmentIndex < mLastSegmentIndex + 1);
    __memcpy(mSlotOnSurface, slotPresence, sizeof(mSlotOnSurface));
}

void SinkingSurface::ClampTargetsToSlope() {
    s32 leftBound = 0x10000;
    u32 leftIndex = 3;
    u32 leftEnd = mLastSegmentIndex - 3;
    if (leftEnd > 3) {
        do {
            leftBound -= 0xa000;
            if (mSurfaceTargets[leftIndex] < leftBound) {
                mSurfaceTargets[leftIndex] = leftBound;
            }
            leftIndex++;
        } while (leftIndex < leftEnd);
    }
    s32 rightBound = 0x10000;
    u32 rightIndex = mLastSegmentIndex - 2;
    if (rightIndex > 3) {
        do {
            rightBound -= 0xa000;
            if (mSurfaceTargets[rightIndex] < rightBound) {
                mSurfaceTargets[rightIndex] = rightBound;
            }
            rightIndex--;
        } while (rightIndex > 3);
    }
}

void SinkingSurface::UpdateSurfaceHeights() {
    s32 *targetPtr = mSurfaceTargets;
    UnkStruct_020030d8 *pointPtr = mSurfacePoints;
    UnkStruct_020030d8 *pointsEndPtr = mSurfacePointsEnd;
    do {
        s32 target = *targetPtr++;
        s32 height = pointPtr->mUnk_08;
        s32 gap = target - height;
        if (gap < 0) {
            s32 movement = MUL_FIXED12_ROUNDED(gap, 0xc00);
            if (movement > -0x200) {
                movement = -0x200;
            } else if (movement < -0x4000) {
                movement = -0x4000;
            }
            height += movement;
            if (target - height > 0) {
                height = target;
            }
        } else {
            s32 movement = gap >> 5;
            if (movement < 0x200) {
                movement = 0x200;
            }
            height += movement;
            if (target - height < 0) {
                height = target;
            }
        }
        pointPtr->mUnk_08 = height;
        pointPtr++;
    } while (pointPtr < pointsEndPtr);
}

void SinkingSurface::UpdateDrawHeights() {
    s32 *targetPtr = mDrawTargets;
    UnkStruct_020030d8 *pointPtr = mDrawPoints;
    UnkStruct_020030d8 *pointsEndPtr = mDrawPointsEnd;
    do {
        s32 target = *targetPtr++;
        s32 height = pointPtr->mUnk_08;
        s32 gap = target - height;
        if (gap < 0) {
            s32 movement = MUL_FIXED12_ROUNDED(gap, 0x300) - 0x80;
            if (movement < -0x1000) {
                movement = -0x1000;
            }
            height += movement;
            if (target - height > 0) {
                height = target;
            }
        } else {
            s32 movement = (gap >> 5) + 0x80;
            if (movement > 0x1000) {
                movement = 0x1000;
            }
            height += movement;
            if (target - height < 0) {
                height = target;
            }
        }
        pointPtr->mUnk_08 = height;
        pointPtr++;
    } while (pointPtr < pointsEndPtr);
}

void SinkingSurface::UpdateSegments() {
    UnkStruct_020030a4 *segmentPtr = mSegments;
    UnkStruct_020030a4 *lastSegmentPtr = mSegmentsEnd - 1;
    UnkStruct_020030d8 *pointPtr = mSurfacePoints;
    do {
        segmentPtr->func_0201b88c(pointPtr->mUnk_04, pointPtr->mUnk_08, pointPtr[1].mUnk_04, pointPtr[1].mUnk_08);
        if (pointPtr->mUnk_08 != pointPtr[1].mUnk_08) {
            segmentPtr->mUnk_4e |= 0x1000;
            segmentPtr[1].mUnk_4e |= 0x1000;
        }
        segmentPtr++;
        pointPtr++;
    } while (segmentPtr < lastSegmentPtr);
    segmentPtr->func_0201b88c(pointPtr->mUnk_04, pointPtr->mUnk_08, pointPtr[1].mUnk_04, pointPtr[1].mUnk_08);
    if (pointPtr->mUnk_08 != pointPtr[1].mUnk_08) {
        segmentPtr->mUnk_4e |= 0x1000;
    }
}

void SinkingSurface::UpdateSegmentPointsFromOwner() {
    UnkStruct_020030a4 *segmentPtr = mSegments;
    UnkStruct_020030a4 *segmentsEndPtr = mSegmentsEnd;
    do {
        segmentPtr->RefreshPointsFromOwner();
        segmentPtr++;
    } while (segmentPtr < segmentsEndPtr);
}

s32 SinkingSurface::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mPendingReactions = 1;
    mPos.z = 0x180000;
    u8 *slotFlagPtr = mSlotOnSurface;
    slotFlagPtr[0] = 0;
    slotFlagPtr[1] = 0;
    s32 widthParam = mUnk_08 & 0xf;
    ((SurfaceDrawer *) &mDrawer)->InitTextureParams();
    s32 lastSegmentIndex = (widthParam + 1) * 2;
    mLastSegmentIndex = lastSegmentIndex;
    mTargetByteCount = (lastSegmentIndex + 2) << 2;
    mSurfacePointsEnd = &mSurfacePoints[2] + lastSegmentIndex;
    mDrawPointsEnd = &mDrawPoints[2] + lastSegmentIndex;
    mSegmentsEnd = &mSegments[1] + lastSegmentIndex;
    InitPoints();
    InitSegments();
    return TRUE;
}

BOOL SinkingSurface::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return TRUE;
    }
    MIi_CpuClear32(0x10000, mSurfaceTargets, mTargetByteCount);
    MIi_CpuClear32(0x10000, mDrawTargets, mTargetByteCount);
    ClearSlopedFlags();
    UpdateTargetsFromRiders();
    ClampTargetsToSlope();
    UpdateSurfaceHeights();
    UpdateDrawHeights();
    UpdateSegments();
    UpdateSegmentPointsFromOwner();
    return TRUE;
}

s32 SinkingSurface::DrawObject() {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    UnkStruct_02039208 drawPos(mPos);
    drawPos.x &= -0x1000;
    drawPos.y &= -0x1000;
    ((SurfaceDrawer *) &mDrawer)->DrawSurface(&drawPos, mDrawPoints, mDrawPointsEnd, mCurvePoints);
    return TRUE;
}

Unk0204c9a4W data_ov116_0218efc0 = {{CreateSinkingSurface, 0xc8, 0xf7}, LoadIYukiYukaNsbtxWrapper};
const s32 data_ov116_0218ef1c[2] = {0xd800, 0xd800};
const s32 data_ov116_0218ef24[2] = {0xb000, 0xb000};
const s32 data_ov116_0218ef2c[2] = {0xb000, 0xb000};
const s32 data_ov116_0218ef14[2] = {0xec00, 0xec00};
const s32 data_ov116_0218ef34[3] = {0x6000, 0x6000, 0x6000};
const s32 data_ov116_0218ef40[5] = {0x6000, -0x4000, -0x4000, -0x4000, 0x6000};
const s32 data_ov116_0218ef54[7] = {0x6000, -0x4000, -0x4000, -0x4000, -0x4000, -0x4000, 0x6000};
const s32 data_ov116_0218ef70[7] = {0xd800, 0xb000, 0xb000, 0xb000, 0xb000, 0xb000, 0xd800};
