#include "ov129/code_020c3ab0_ov129.h"
#include "ov129/data_ov129.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085b10.h"
#include "ov129/code_020c453c_ov129.h"
#include "ov129/code_020c4780_ov129.h"
#include "ov129/code_020c4ea8_ov129.h"
#include "ov129/code_020c5748_ov129.h"
#include "autoload_2/code_02045760.h"
#include "main/code_0201b518.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020c17dc_ov129.h"
#include "registers.h"
#include "code_01ffbcac.h"
#include "code_02061d7c.h"
#include "code_02063b4c.h"
#include "code_01ff9010.h"
#include "code_01ffc968.h"
#include "ov130/mgvs_sound_ids.h"

static inline s32 func_ov129_020c5a38_inline(s16 *valuePtr) {
    s16 magnitude = *valuePtr;
    if (magnitude < 0) {
        magnitude = -magnitude;
    }
    return magnitude;
}

static inline void func_ov129_020c4ea8_inline(Vector *vector, const Vec3 &subtrahend) {
    VEC_Subtract(vector, &subtrahend, vector);
}

static inline s32 func_ov129_020c4ea8_inlineB(Vector *vector, const Vec3 &other) {
    return VEC_DotProduct(vector, &other);
}

static inline s32 func_ov129_020c4ea8_inline2(s32 value) {
    return value < 0 ? -value : value;
}

static inline s32 func_ov129_020c4ea8_inline3(s32 firstFactor, s32 secondFactor) {
    return ((s64) firstFactor * secondFactor + 0x800) >> 12;
}

static inline void func_ov129_020c3d84_inline(s16 x, s16 y, s16 z) {
    reg_G3_VTX_16 = (u16) x | ((u16) y << 16);
    reg_G3_VTX_16 = (u16) z;
}

s32 gMultiRibbonSlotCount;
u32 gMultiRibbonTextureOffset;
s32 gMultiMirroredRibbonCount;
u32 gMultiRibbonTexPlttOffset;
s32 gMultiUnmirroredRibbonCount;
MultiRibbonCharacter *gMultiRibbonTargets[5];
MultiRibbon *gMultiRibbonSlots[6];

inline Vector::Vector() {}

MultiRibbon *TryAllocMultiRibbonFromPoints(TouchPoint *firstPoint, TouchPoint *secondPoint, s32 isMirrored) {
    if ((isMirrored != 0 && gMultiMirroredRibbonCount > 2) || (isMirrored == 0 && gMultiUnmirroredRibbonCount > 2)) {
        return NULL;
    }
    TouchPoint difference = firstPoint->ComputeDifference(secondPoint);
    if (func_ov129_020c5a38_inline((s16 *) &difference) < 8) {
        return NULL;
    }
    PlaneVector fullDelta(difference.mPosX << 12, difference.mPosY << 12);
    PlaneVector f((difference.mPosX >> 1) << 12, (difference.mPosY >> 1) << 12);
    PlaneVector midPoint(((firstPoint->mPosX + secondPoint->mPosX) >> 1) << 12,
                         ((firstPoint->mPosY + secondPoint->mPosY) >> 1) << 12);
    if (f.TryNormalize() == 0) {
        return NULL;
    }
    s32 absDirectionX = f.mX;
    if (absDirectionX < 0) {
        absDirectionX = -absDirectionX;
    }
    if (absDirectionX < 1401) {
        return NULL;
    }
    if (ComputeLength(fullDelta) < 196608) {
        PlaneVector scaledDirection(f.mX, f.mY);
        scaledDirection.mY = ((s64) scaledDirection.mY * 3072 + 0x800) >> 12;
        f.MultiplyInPlace(FX_Div(98304, ComputeLength(scaledDirection)));
        PlaneVector firstEnd = ComputeSum(midPoint, &f.mX);
        PlaneVector secondEnd = ComputePairDifference(&midPoint, &f.mX);
        firstPoint->mPosX = firstEnd.mX >> 12;
        firstPoint->mPosY = firstEnd.mY >> 12;
        secondPoint->mPosX = secondEnd.mX >> 12;
        secondPoint->mPosY = secondEnd.mY >> 12;
    }
    for (s32 slotIndex = 0; slotIndex < gMultiRibbonSlotCount; slotIndex++) {
        if (gMultiRibbonSlots[slotIndex]->mStatus == MULTI_RIBBON_STATUS_FREE) {
            for (s32 otherIndex = 0; otherIndex < gMultiRibbonSlotCount; otherIndex++) {
                if (slotIndex != otherIndex && gMultiRibbonSlots[otherIndex]->mStatus != MULTI_RIBBON_STATUS_FREE &&
                    isMirrored == gMultiRibbonSlots[otherIndex]->mIsMirrored &&
                    gMultiRibbonSlots[otherIndex]->mStatus == MULTI_RIBBON_STATUS_NO_CROSSING) {
                    TouchPoint baseVector = secondPoint->ComputeDifference(firstPoint);
                    TouchPoint firstOffset = gMultiRibbonSlots[otherIndex]->mFirstPoint.ComputeDifference(firstPoint);
                    TouchPoint secondOffset = gMultiRibbonSlots[otherIndex]->mSecondPoint.ComputeDifference(firstPoint);
                    if ((baseVector.mPosX * firstOffset.mPosY - baseVector.mPosY * firstOffset.mPosX) *
                            (baseVector.mPosX * secondOffset.mPosY - baseVector.mPosY * secondOffset.mPosX) <=
                        0) {
                        TouchPoint otherLine = gMultiRibbonSlots[otherIndex]->mSecondPoint.ComputeDifference(
                            &gMultiRibbonSlots[otherIndex]->mFirstPoint);
                        baseVector = otherLine;
                        TouchPoint toNewFirst =
                            firstPoint->ComputeDifference(&gMultiRibbonSlots[otherIndex]->mFirstPoint);
                        firstOffset = toNewFirst;
                        TouchPoint toNewSecond =
                            secondPoint->ComputeDifference(&gMultiRibbonSlots[otherIndex]->mFirstPoint);
                        secondOffset = toNewSecond;
                        if ((baseVector.mPosX * firstOffset.mPosY - baseVector.mPosY * firstOffset.mPosX) *
                                (baseVector.mPosX * secondOffset.mPosY - baseVector.mPosY * secondOffset.mPosX) <=
                            0) {
                            return NULL;
                        }
                    }
                }
            }
            TouchPoint firstCopy;
            TouchPoint secondCopy;
            firstCopy.mPosX = firstPoint->mPosX;
            firstCopy.mPosY = firstPoint->mPosY;
            secondCopy.mPosX = secondPoint->mPosX;
            secondCopy.mPosY = secondPoint->mPosY;
            gMultiRibbonSlots[slotIndex]->SetupFromPoints(&firstCopy, &secondCopy, isMirrored);
            gMultiRibbonSlots[slotIndex]->mCrossesRemaining = 1;
            gMultiRibbonSlots[slotIndex]->mColorIndex = 0;
            gMultiRibbonSlots[slotIndex]->mPolygonId = slotIndex;
            gMultiRibbonSlots[slotIndex]->mIsMirrored = isMirrored;
            if (isMirrored != 0) {
                gMultiMirroredRibbonCount++;
            } else {
                gMultiUnmirroredRibbonCount++;
            }
            return gMultiRibbonSlots[slotIndex];
        }
    }
    return NULL;
}

void InitMultiRibbons(MultiRibbon *slots, s32 count) {
    for (s32 i = 0; i < count; i++) {
        gMultiRibbonSlots[i] = slots;
        slots++;
    }
    gMultiRibbonSlotCount = count;
    AllocTextureOffsetFromEnd(&gMultiRibbonTextureOffset, 1024);
    gMultiRibbonTexPlttOffset = AllocPaletteVramOffset(32, 0);
    GX_BeginLoadTex();
    GX_LoadTex(gMultiRibbonTextureImage, gMultiRibbonTextureOffset, 1024);
    GX_EndLoadTex();
    GX_BeginLoadTexPltt();
    GX_LoadTexPltt(gMultiRibbonTexPlttColors, gMultiRibbonTexPlttOffset, 32);
    GX_EndLoadTexPltt();
}

void ClearMultiRibbonStatusesAndCounts(s32 a) {
    for (s32 a = 0; a < gMultiRibbonSlotCount; a++) {
        gMultiRibbonSlots[a]->mStatus = MULTI_RIBBON_STATUS_FREE;
    }
    gMultiUnmirroredRibbonCount = 0;
    gMultiMirroredRibbonCount = 0;
}

void AdvanceMultiRibbons(void) {
    for (s32 slotIndex = 0; slotIndex < gMultiRibbonSlotCount; slotIndex++) {
        if (gMultiRibbonSlots[slotIndex]->mStatus != MULTI_RIBBON_STATUS_FREE) {
            gMultiRibbonSlots[slotIndex]->AdvanceHandlerFunc();
        }
    }
}

void DrawMultiRibbons(void) {
    NNS_G3dGeFlushBuffer();
    reg_G3_MTX_MODE = 2;
    G3_LoadMtx43(&gViewMatrix);
    Vector lightDirection(0, 0, -4088);
    RotateYZ(lightDirection, -8192);
    reg_G3_LIGHT_VECTOR = (((s16) lightDirection.x >> 3) & 0x3ff) | ((((s16) lightDirection.y >> 3) & 0x3ff) << 10) |
                          ((((s16) lightDirection.z >> 3) & 0x3ff) << 20) | 0x40000000;
    reg_G3_LIGHT_COLOR = 0x40007fff;
    for (s32 slotIndex = 0; slotIndex < gMultiRibbonSlotCount; slotIndex++) {
        if (gMultiRibbonSlots[slotIndex]->mStatus != MULTI_RIBBON_STATUS_FREE &&
            gMultiRibbonSlots[slotIndex]->mIsMirrored == FALSE) {
            gMultiRibbonSlots[slotIndex]->DrawVertexGrid();
        }
    }
    reg_G3_LIGHT_VECTOR = (((s16) lightDirection.x >> 3) & 0x3ff) | ((((s16) -lightDirection.y >> 3) & 0x3ff) << 10) |
                          ((((s16) lightDirection.z >> 3) & 0x3ff) << 20) | 0x40000000;
    for (s32 slotIndex = 0; slotIndex < gMultiRibbonSlotCount; slotIndex++) {
        if (gMultiRibbonSlots[slotIndex]->mStatus != MULTI_RIBBON_STATUS_FREE &&
            gMultiRibbonSlots[slotIndex]->mIsMirrored != FALSE) {
            gMultiRibbonSlots[slotIndex]->DrawVertexGrid();
        }
    }
}

s32 gMultiRibbonApplySmallPitchEnd = -0x136;
s32 gMultiRibbonApplySmallPitchCenter = 0x118;
s32 gMultiRibbonSetupCrossedPitchCenter = 0x118;
s32 gMultiRibbonSetupCrossedPitchEnd = -0x136;
s32 gMultiRibbonApplyCrossedPitchCenter = 0x118;
s32 gMultiRibbonSetupSmallPitchEnd = -0x136;
s32 gMultiRibbonSetupSmallPitchCenter = 0x118;
s32 gMultiRibbonApplyCrossedPitchEnd = -0x136;
u16 gMultiRibbonTexPlttColors[16] = {0x1f,   0x3f,   0x45f,  0xc9f,  0x14ff, 0x1d1f, 0x255f, 0x319f,
                                     0x421f, 0x4a5f, 0x52bf, 0x5eff, 0x6f7f, 0x739f, 0x7bdf, 0x7fff};
u16 gMultiRibbonTextureImage[512] = {
    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff,
    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff,
    0xffff, 0xffff, 0x78bd, 0x134,  0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x69cf, 0x12,   0x0,    0xffff, 0xffff,
    0xffff, 0xffff, 0xbfff, 0x127,  0x0,    0x0,    0xffff, 0xffff, 0xffff, 0xffff, 0x17bf, 0x0,    0x0,    0x0,
    0xffff, 0xffff, 0xffff, 0xdfff, 0x128,  0x0,    0x0,    0x0,    0xffff, 0xffff, 0xffff, 0x5bff, 0x0,    0x0,
    0x0,    0x0,    0xffff, 0xffff, 0xffff, 0x139f, 0x0,    0x0,    0x0,    0x0,    0xffff, 0xffff, 0xffff, 0x18,
    0x0,    0x0,    0x8630, 0xfeca, 0xffff, 0xffff, 0x8fff, 0x0,    0x0,    0x6100, 0xffda, 0xffff, 0xffff, 0xffff,
    0x8ff,  0x0,    0x0,    0xfb71, 0xffff, 0xffff, 0xffff, 0xffff, 0x19f,  0x0,    0x5000, 0xfffa, 0xffff, 0xffff,
    0xffff, 0xffff, 0x13b,  0x0,    0xc700, 0xffff, 0xffff, 0xffff, 0xffff, 0xdfff, 0x5,    0x0,    0xff81, 0xffff,
    0xffff, 0xffff, 0xffff, 0x8fff, 0x0,    0x1000, 0xfff8, 0xffff, 0xffff, 0xffff, 0xffff, 0x2bff, 0x1,    0x8000,
    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x7ff,  0x0,    0xf700, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x1bf,
    0x0,    0xfc50, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x7f,   0x0,    0xffa1, 0xffff, 0xffff, 0xffff, 0xffff,
    0xffff, 0x12c,  0x0,    0xfff7, 0xffff, 0xffff, 0xffa7, 0xffff, 0xffff, 0x9,    0x1000, 0xfffb, 0xffff, 0x9fff,
    0xfb41, 0xffff, 0xffff, 0x6,    0x6000, 0xffff, 0xffff, 0x6fff, 0xa300, 0xffff, 0xdfff, 0x12,   0xa000, 0xffff,
    0xffff, 0x19ff, 0x3000, 0xfffb, 0xbfff, 0x0,    0xd300, 0xffff, 0xffff, 0x6ff,  0x1000, 0xffb5, 0x8fff, 0x0,
    0xf600, 0xffff, 0xffff, 0x28f,  0x0,    0xe941, 0x7fff, 0x0,    0xf800, 0xffff, 0xffff, 0x3b,   0x1000, 0x6300,
    0x4fff, 0x0,    0xfa00, 0xffff, 0xffff, 0x6,    0x462,  0x0,    0x3fff, 0x0,    0xfc00, 0xffff, 0xbfff, 0x13,
    0x1ab4, 0x11,   0x2fff, 0x0,    0xfe00, 0xffff, 0x6fff, 0x102,  0x9ff7, 0x3,    0xfff,  0x0,    0xff00, 0xffff,
    0x18ef, 0x3000, 0xfffa, 0x28,   0xfff,  0x0,    0xff00, 0xffff, 0x14cf, 0x5000, 0xfffc, 0x7f,   0x2fff, 0x1,
    0xfe00, 0xffff, 0x18f,  0x7000, 0xffff, 0x36ff, 0x3fff, 0x0,    0xfc00, 0xffff, 0x3b,   0x9010, 0xffff, 0x1dff,
    0x4fff, 0x0,    0xfa00, 0xffff, 0x17,   0xb400, 0xffff, 0xcfff, 0x7fff, 0x0,    0xf800, 0xbfff, 0x13,   0xd600,
    0xfffe, 0xffff, 0x8fff, 0x0,    0xf600, 0x7fff, 0x0,    0xe800, 0xffff, 0xffff, 0xbfff, 0x0,    0xd310, 0xafff,
    0x100,  0xfb30, 0xffff, 0xffff, 0xdfff, 0x2,    0xa000, 0xefff, 0x3a,   0xfe50, 0xffff, 0xffff, 0xffff, 0x6,
    0x6000, 0xffff, 0x6be,  0xff80, 0xffff, 0xffff, 0xffff, 0x9,    0x1000, 0xfffb, 0x9dff, 0xfff6, 0xffff, 0xffff,
    0xffff, 0x2c,   0x0,    0xfff7, 0xffff, 0xfffb, 0xffff, 0xffff, 0xffff, 0x7f,   0x0,    0xffa1, 0xffff, 0xffff,
    0xffff, 0xffff, 0xffff, 0x1bf,  0x0,    0xfc50, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x7ff,  0x0,    0xf700,
    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x2bff, 0x0,    0x8000, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x8fff,
    0x0,    0x1000, 0xfff8, 0xffff, 0xffff, 0xffff, 0xffff, 0xdfff, 0x5,    0x0,    0xff81, 0xffff, 0xffff, 0xffff,
    0xffff, 0xffff, 0x3b,   0x0,    0xc700, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x19f,  0x0,    0x5000, 0xfffa,
    0xffff, 0xffff, 0xffff, 0xffff, 0x8ff,  0x0,    0x0,    0xfb71, 0xffff, 0xffff, 0xffff, 0xffff, 0x8fff, 0x0,
    0x0,    0x6100, 0xffda, 0xffff, 0xffff, 0xffff, 0xffff, 0x18,   0x0,    0x0,    0x8631, 0xfeca, 0xffff, 0xffff,
    0xffff, 0x39f,  0x0,    0x0,    0x0,    0x0,    0xffff, 0xffff, 0xffff, 0x5bff, 0x0,    0x0,    0x0,    0x0,
    0xffff, 0xffff, 0xffff, 0xdfff, 0x28,   0x0,    0x0,    0x0,    0xffff, 0xffff, 0xffff, 0xffff, 0x17bf, 0x0,
    0x0,    0x0,    0xffff, 0xffff, 0xffff, 0xffff, 0xbfff, 0x27,   0x0,    0x0,    0xffff, 0xffff, 0xffff, 0xffff,
    0xffff, 0x69cf, 0x2,    0x100,  0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0x78bd, 0x234,  0xffff, 0xffff,
    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff,
    0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff, 0xffff};

void MultiRibbon::SetupFromPoints(TouchPoint *firstPoint, TouchPoint *secondPoint, s32 isMirrored) {
    mFirstPoint.mPosX = firstPoint->mPosX;
    mFirstPoint.mPosY = firstPoint->mPosY;
    mSecondPoint.mPosX = secondPoint->mPosX;
    mSecondPoint.mPosY = secondPoint->mPosY;
    firstPoint->mPosX = firstPoint->mPosX - 128;
    firstPoint->mPosY = -firstPoint->mPosY;
    secondPoint->mPosX = secondPoint->mPosX - 128;
    secondPoint->mPosY = -secondPoint->mPosY;
    const TouchPoint &aView = *firstPoint;
    const TouchPoint &bView = *secondPoint;
    if (aView.mPosX > bView.mPosX) {
        TouchPoint swapPoint;
        swapPoint.mPosX = firstPoint->mPosX;
        swapPoint.mPosY = firstPoint->mPosY;
        firstPoint->mPosX = secondPoint->mPosX;
        firstPoint->mPosY = secondPoint->mPosY;
        secondPoint->mPosX = swapPoint.mPosX;
        secondPoint->mPosY = swapPoint.mPosY;
    }
    Vector firstVec(firstPoint->mPosX << 12, firstPoint->mPosY << 12, 0);
    Vector secondVec(secondPoint->mPosX << 12, secondPoint->mPosY << 12, 0);
    mCenter = (ComputeVectorSum(firstVec, secondVec)).ComputeMultiplied(0x800);
    mDirection = ComputeVectorDifference(secondVec, firstVec);
    mDirection.Normalize();
    Vector zAxis(0, 0, 0x1000);
    mCrossDirection = mDirection.ComputeCrossProduct(zAxis);
    if ((mCrossDirection.y < 0 && isMirrored == 0) || (mCrossDirection.y > 0 && isMirrored != 0)) {
        mCrossDirection.x = -mCrossDirection.x;
        mCrossDirection.y = -mCrossDirection.y;
    }
    mCrossedPos.x = 0;
    mCrossedPos.y = 0;
    mCrossedPos.z = 0;
    mCrossedVelocity.x = -mCrossDirection.x;
    mCrossedVelocity.y = -mCrossDirection.y;
    mCrossedVelocity.z = -mCrossDirection.z;
    mCrossedVelocity.MultiplyInPlace(0x800);
    func_ov129_020c4ea8_inline(&firstVec, mCenter);
    func_ov129_020c4ea8_inline(&secondVec, mCenter);
    s32 length = firstVec.ComputeDistanceTo(&secondVec);
    s32 scaleFactor = 0x1000;
    if (length > 0x80000) {
        scaleFactor = FX_Div(length, 0x80000);
        s32 inverseScale = FX_Inv(scaleFactor);
        length = 0x80000;
        firstVec.x = (s32) (((s64) firstVec.x * inverseScale + 0x800) >> 12);
        firstVec.y = (s32) (((s64) firstVec.y * inverseScale + 0x800) >> 12);
        secondVec.x = (s32) (((s64) secondVec.x * inverseScale + 0x800) >> 12);
        secondVec.y = (s32) (((s64) secondVec.y * inverseScale + 0x800) >> 12);
    }
    mHalfLength = length >> 1;
    s32 thirdLength = length / 3;
    Vec3 *gridPoint = mGridPoints;
    Vec3 *initialGridPoint = mInitialGridPoints;
    for (s32 i = 0; i < 4; i++) {
        s32 rowOffset = i * 256 - 384;
        for (s32 j = 0; j < 4; j++) {
            s32 columnWeight = j * 0x555;
            s32 columnOffset = j * 256 - 384;
            s32 complement = 4096 - columnWeight;
            s32 columnFactor = 4096 - (384 - func_ov129_020c4ea8_inline2(columnOffset));
            s32 rowFactor = 4096 - (384 - func_ov129_020c4ea8_inline2(rowOffset));
            s32 factorProduct = (s32) (((s64) columnFactor * rowFactor + 0x800) >> 12);
            s32 secondWeight = (s32) (((s64) columnWeight * factorProduct + 0x800) >> 12);
            gridPoint->x = (s32) (((s64) secondVec.x * secondWeight + 0x800) >> 12);
            gridPoint->x +=
                (s32) (((s64) firstVec.x * (s32) (((s64) complement * factorProduct + 0x800) >> 12) + 0x800) >> 12);
            gridPoint->y = (s32) (((s64) secondVec.y * secondWeight + 0x800) >> 12);
            gridPoint->y +=
                (s32) (((s64) firstVec.y * (s32) (((s64) complement * factorProduct + 0x800) >> 12) + 0x800) >> 12);
            gridPoint->z = i * thirdLength - mHalfLength;
            gridPoint->z =
                (s32) (((s64) gridPoint->z * (s32) (((s64) factorProduct * factorProduct + 0x800) >> 12) + 0x800) >>
                       12);
            *initialGridPoint = *gridPoint;
            gridPoint++;
            initialGridPoint++;
        }
    }
    mAngle = 0;
    mAngleStep = 0x1400;
    mDoubledAlpha = 62;
    RefreshGridOffsets(&mCrossedPos, &mCrossedVelocity);
    UpdateGridNormals();
    mScale = Vector(scaleFactor, scaleFactor, scaleFactor);
    MultiRibbonCharacter *crossedTarget = NULL;
    s32 bestAcrossOffset = 0;
    s32 bestAlongOffset = 0;
    Vector bestTargetPos(0, 0, 0);
    Vector bestTargetVelocity(0, 0, 0);
    for (s32 i = 0; i < 5; i++) {
        if (gMultiRibbonTargets[i] == NULL) {
            continue;
        }
        if (gMultiRibbonTargets[i]->IsCrossable() == 0) {
            continue;
        }
        Vector targetPos(*gMultiRibbonTargets[i]->GetPosition());
        Vector targetVelocity(*gMultiRibbonTargets[i]->GetVelocity());
        func_ov129_020c4ea8_inline(&targetPos, mCenter);
        s32 alongOffset = func_ov129_020c4ea8_inlineB(&mDirection, targetPos);
        s32 acrossOffset = func_ov129_020c4ea8_inlineB(&mCrossDirection, targetPos);
        s32 acrossSpeed = func_ov129_020c4ea8_inlineB(&mCrossDirection, targetVelocity);
        func_ov129_020c4ea8_inlineB(&mDirection, targetVelocity);
        if (acrossSpeed < 256 && acrossOffset <= bestAcrossOffset && acrossOffset > -0x24000 &&
            alongOffset > -mHalfLength && alongOffset < mHalfLength) {
            bestTargetPos.x = targetPos.x;
            bestTargetPos.y = targetPos.y;
            bestTargetPos.z = targetPos.z;
            crossedTarget = gMultiRibbonTargets[i];
            bestTargetVelocity.x = targetVelocity.x;
            bestTargetVelocity.y = targetVelocity.y;
            bestTargetVelocity.z = targetVelocity.z;
            bestAcrossOffset = acrossOffset;
            bestAlongOffset = alongOffset;
        }
    }
    if (crossedTarget != NULL) {
        mCrossedPos.x = bestTargetPos.x;
        mCrossedPos.y = bestTargetPos.y;
        mCrossedPos.z = bestTargetPos.z;
        mCrossedVelocity.x = bestTargetVelocity.x;
        mCrossedVelocity.y = bestTargetVelocity.y;
        mCrossedVelocity.z = bestTargetVelocity.z;
        s32 lengthRatio = FX_Div(func_ov129_020c4ea8_inline2(bestAlongOffset), mHalfLength);
        if (func_ov129_020c4ea8_inline3(func_ov129_020c4ea8_inline2(bestAlongOffset), mHalfLength) < 0x400000) {
            crossedTarget->mRibbonContactKind = RIBBON_TARGET_CONTACT_KIND_CROSSED_SMALL_OFFSET;
            StartSoundWithPitchAndPanFromX(NCS_SE_MGS_TRP_SUPER, mCenter.x,
                                           (gMultiRibbonSetupSmallPitchEnd * lengthRatio +
                                            gMultiRibbonSetupSmallPitchCenter * (4096 - lengthRatio)) >>
                                               12);
        } else {
            crossedTarget->mRibbonContactKind = RIBBON_TARGET_CONTACT_KIND_CROSSED;
            StartSoundWithPitchAndPanFromX(NCS_SE_MGS_TRPOL1, mCenter.x,
                                           (gMultiRibbonSetupCrossedPitchEnd * lengthRatio +
                                            gMultiRibbonSetupCrossedPitchCenter * (4096 - lengthRatio)) >>
                                               12);
        }
        crossedTarget->mCrossDirection.x = mCrossDirection.x;
        crossedTarget->mCrossDirection.y = mCrossDirection.y;
        crossedTarget->mCrossDirection.z = mCrossDirection.z;
        crossedTarget->mCrossOffset = bestAlongOffset;
        crossedTarget->mCrossHalfLength = mHalfLength;
        mStatus = MULTI_RIBBON_STATUS_CROSSING_APPLIED;
        RefreshGridOffsets(&mCrossedPos, &mCrossedVelocity);
        SetAlphaFadeHandlerFunc();
        return;
    } else {
        mTimer = 600;
        mStatus = MULTI_RIBBON_STATUS_NO_CROSSING;
        SetApplyTargetsAndMoveHandlerFunc();
    }
}

BOOL MultiRibbon::ApplyCrossedTargets() {
    s32 prevSign;
    s32 segmentSign;
    for (s32 i = 0; i < 5; i++) {
        if (gMultiRibbonTargets[i] != NULL && gMultiRibbonTargets[i]->IsCrossable()) {
            Vector position = *gMultiRibbonTargets[i]->GetPosition();
            Vector prevPosition = *gMultiRibbonTargets[i]->GetPrevPosition();
            Vector movement = ComputeVectorDifference(position, prevPosition);
            func_ov129_020c4ea8_inline(&position, mCenter);
            func_ov129_020c4ea8_inline(&prevPosition, mCenter);
            BOOL didCross;
            s32 alongOffset = func_ov129_020c4ea8_inlineB(&mDirection, position);
            s32 acrossOffset = func_ov129_020c4ea8_inlineB(&mCrossDirection, position);
            s32 prevAlongOffset = func_ov129_020c4ea8_inlineB(&mDirection, prevPosition);
            s32 prevAcrossOffset = func_ov129_020c4ea8_inlineB(&mCrossDirection, prevPosition);
            func_ov129_020c4ea8_inlineB(&mCrossDirection, movement);
            func_ov129_020c4ea8_inlineB(&mDirection, movement);
            PlaneVector prevPlanePoint(prevAlongOffset, prevAcrossOffset);
            PlaneVector planePoint(alongOffset, acrossOffset);
            PlaneVector lineStart(-mHalfLength, 0);
            PlaneVector lineEnd(mHalfLength, 0);
            PlaneVector baseVector = ComputePairDifference(&lineStart, &lineEnd.mX);
            PlaneVector firstOffset = ComputePairDifference(&lineStart, &prevPlanePoint.mX);
            PlaneVector secondOffset = ComputePairDifference(&lineStart, &planePoint.mX);
            didCross = FALSE;
            prevSign = baseVector.ComputeCrossProduct(&firstOffset.mX);
            s32 secondSign = baseVector.ComputeCrossProduct(&secondOffset.mX);
            if (prevSign < -1) {
                prevSign = -1;
            } else if (prevSign > 1) {
                prevSign = 1;
            }
            if (secondSign < -1) {
                secondSign = -1;
            } else if (secondSign > 1) {
                secondSign = 1;
            }
            if (prevSign * secondSign <= 0 && prevSign > secondSign) {
                baseVector = ComputePairDifference(&prevPlanePoint, &planePoint.mX);
                firstOffset = ComputePairDifference(&prevPlanePoint, &lineStart.mX);
                secondOffset = ComputePairDifference(&prevPlanePoint, &lineEnd.mX);
                segmentSign = baseVector.ComputeCrossProduct(&firstOffset.mX);
                secondSign = baseVector.ComputeCrossProduct(&secondOffset.mX);
                if (segmentSign < -1) {
                    segmentSign = -1;
                } else if (segmentSign > 1) {
                    segmentSign = 1;
                }
                if (secondSign < -1) {
                    secondSign = -1;
                } else if (secondSign > 1) {
                    secondSign = 1;
                }
                if (segmentSign * secondSign <= 0) {
                    didCross = TRUE;
                }
            }
            if (didCross) {
                mCrossedPos.x = position.x;
                mCrossedPos.y = position.y;
                mCrossedPos.z = position.z;
                mCrossedVelocity.x = movement.x;
                mCrossedVelocity.y = movement.y;
                mCrossedVelocity.z = movement.z;
                s32 lengthRatio = FX_Div(func_ov129_020c4ea8_inline2(alongOffset), mHalfLength);
                if (func_ov129_020c4ea8_inline3(func_ov129_020c4ea8_inline2(alongOffset), mHalfLength) < 0x400000) {
                    gMultiRibbonTargets[i]->mRibbonContactKind = RIBBON_TARGET_CONTACT_KIND_CROSSED_SMALL_OFFSET;
                    StartSoundWithPitchAndPanFromX(NCS_SE_MGS_TRP_SUPER, mCenter.x,
                                                   (gMultiRibbonApplySmallPitchEnd * lengthRatio +
                                                    gMultiRibbonApplySmallPitchCenter * (4096 - lengthRatio)) >>
                                                       12);
                } else {
                    gMultiRibbonTargets[i]->mRibbonContactKind = RIBBON_TARGET_CONTACT_KIND_CROSSED;
                    StartSoundWithPitchAndPanFromX(NCS_SE_MGS_TRPOL1, mCenter.x,
                                                   (gMultiRibbonApplyCrossedPitchEnd * lengthRatio +
                                                    gMultiRibbonApplyCrossedPitchCenter * (4096 - lengthRatio)) >>
                                                       12);
                }
                Vector *targetCrossDirection = &gMultiRibbonTargets[i]->mCrossDirection;
                targetCrossDirection->x = mCrossDirection.x;
                targetCrossDirection->y = mCrossDirection.y;
                targetCrossDirection->z = mCrossDirection.z;
                gMultiRibbonTargets[i]->mCrossOffset = alongOffset;
                gMultiRibbonTargets[i]->mCrossHalfLength = mHalfLength;
                mAngle = 0;
                RefreshGridOffsets(&mCrossedPos, &mCrossedVelocity);
                mCrossesRemaining--;
                if (mCrossesRemaining == 0) {
                    mStatus = MULTI_RIBBON_STATUS_CROSSING_APPLIED;
                    SetAlphaFadeHandlerFunc();
                    return TRUE;
                }
                mColorIndex++;
                continue;
            } else if (mIsMirrored != FALSE) {
                Vector positionPlusHalfLength = ComputeVectorSum(position, mDirection.ComputeMultiplied(mHalfLength));
                Vector positionMinusHalfLength =
                    ComputeVectorDifference(position, mDirection.ComputeMultiplied(mHalfLength));
                if (positionPlusHalfLength.y < 0x30000 && positionPlusHalfLength.y > 0) {
                    if (positionPlusHalfLength.x > -0x8000 && positionPlusHalfLength.x < 0) {
                        if (movement.x > 0) {
                            gMultiRibbonTargets[i]->mRibbonContactKind = RIBBON_TARGET_CONTACT_KIND_ENDPOINT;
                        }
                    }
                } else if (positionMinusHalfLength.y < 0x30000 && positionMinusHalfLength.y > 0 &&
                           positionMinusHalfLength.x > 0 && positionMinusHalfLength.x < 0x8000) {
                    if (movement.x < 0) {
                        gMultiRibbonTargets[i]->mRibbonContactKind = RIBBON_TARGET_CONTACT_KIND_ENDPOINT;
                    }
                }
            } else {
                Vector positionPlusHalfLength = ComputeVectorSum(position, mDirection.ComputeMultiplied(mHalfLength));
                Vector positionMinusHalfLength =
                    ComputeVectorDifference(position, mDirection.ComputeMultiplied(mHalfLength));
                if (positionPlusHalfLength.y < 0 && positionPlusHalfLength.y > -0x30000) {
                    if (positionPlusHalfLength.x > -0x8000 && positionPlusHalfLength.x < 0) {
                        if (movement.x > 0) {
                            gMultiRibbonTargets[i]->mRibbonContactKind = RIBBON_TARGET_CONTACT_KIND_ENDPOINT;
                        }
                    }
                } else if (positionMinusHalfLength.y < 0 && positionMinusHalfLength.y > -0x30000 &&
                           positionMinusHalfLength.x > 0 && positionMinusHalfLength.x < 0x8000) {
                    if (movement.x < 0) {
                        gMultiRibbonTargets[i]->mRibbonContactKind = RIBBON_TARGET_CONTACT_KIND_ENDPOINT;
                    }
                }
            }
        }
    }
    return FALSE;
}

void MultiRibbon::SetApplyTargetsAndMoveHandlerFunc() {
    mHandlerFunc = &MultiRibbon::AdvanceApplyTargetsAndMoveGrid;
}

void MultiRibbon::AdvanceApplyTargetsAndMoveGrid() {
    ApproachTargetValue(&mScale.x, 4096, 256);
    ApproachTargetValue(&mScale.y, 4096, 256);
    ApproachTargetValue(&mScale.z, 4096, 256);
    ApplyCrossedTargets();
    mAngle = mAngle + mAngleStep;
    s32 sineFactor = -data_02080304[(mAngle >> 4) * 2];
    s32 crossSineX = (s32) (((s64) mCrossDirection.x * sineFactor + 0x800) >> 12);
    s32 crossSineY = (s32) (((s64) mCrossDirection.y * sineFactor + 0x800) >> 12);
    Vec3 *initialPoint = mInitialGridPoints;
    Vec3 *gridPoint = mGridPoints;
    s32 *gridOffset = mGridOffsets;
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 4; j++) {
            *gridPoint = *initialPoint;
            gridPoint->x += (s32) (((s64) *gridOffset * crossSineX + 0x800) >> 12);
            gridPoint->y += (s32) (((s64) *gridOffset * crossSineY + 0x800) >> 12);
            ApproachTargetValue(gridOffset, 0, 256);
            initialPoint++;
            gridPoint++;
            gridOffset++;
        }
    }
    UpdateGridNormals();
    if (ApproachTargetValueHalfword(&mTimer, 0, 1)) {
        SetAlphaFadeAndGrowHandlerFunc();
    }
}

void MultiRibbon::SetAlphaFadeHandlerFunc() {
    mHandlerFunc = &MultiRibbon::AdvanceAlphaFadeAndMoveGrid;
}

void MultiRibbon::AdvanceAlphaFadeAndMoveGrid() {
    ApproachTargetValue(&mScale.x, 4096, 256);
    ApproachTargetValue(&mScale.y, 4096, 256);
    ApproachTargetValue(&mScale.z, 4096, 256);
    if (ApproachTargetValueByte(&mDoubledAlpha, 1, 1)) {
        if (mIsMirrored != FALSE) {
            gMultiMirroredRibbonCount--;
        } else {
            gMultiUnmirroredRibbonCount--;
        }
        mStatus = MULTI_RIBBON_STATUS_FREE;
    }
    mAngle = mAngle + mAngleStep;
    s32 sineFactor = -data_02080304[(mAngle >> 4) * 2];
    s32 crossSineX = (s32) (((s64) mCrossDirection.x * sineFactor + 0x800) >> 12);
    s32 crossSineY = (s32) (((s64) mCrossDirection.y * sineFactor + 0x800) >> 12);
    Vec3 *initialPoint = mInitialGridPoints;
    Vec3 *gridPoint = mGridPoints;
    s32 *gridOffset = mGridOffsets;
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 4; j++) {
            *gridPoint = *initialPoint;
            gridPoint->x += (s32) (((s64) *gridOffset * crossSineX + 0x800) >> 12);
            gridPoint->y += (s32) (((s64) *gridOffset * crossSineY + 0x800) >> 12);
            ApproachTargetValue(gridOffset, 0, 256);
            initialPoint++;
            gridPoint++;
            gridOffset++;
        }
    }
    UpdateGridNormals();
}

void MultiRibbon::SetAlphaFadeAndGrowHandlerFunc() {
    mHandlerFunc = &MultiRibbon::AdvanceAlphaFadeAndGrowScale;
}

const u16 gMultiRibbonAmbientColors[4] = {0x3def, 0x18c, 0x318c, 0};
const u16 gMultiRibbonDiffuseColors[4] = {0x7fff, 0x13ff, 0x11f, 0};
const u32 gMultiRibbonTextureCoords[16] = {0,         0x155,     0x2aa,     0x3ff,     0x1550000, 0x1550155,
                                           0x15502aa, 0x15503ff, 0x2aa0000, 0x2aa0155, 0x2aa02aa, 0x2aa03ff,
                                           0x3ff0000, 0x3ff0155, 0x3ff02aa, 0x3ff03ff};
const s32 gMultiRibbonGridWeights[16] = {0,      0x6000, 0x6000, 0,      0x6000, 0x9000, 0x9000, 0x6000,
                                         0x6000, 0x9000, 0x9000, 0x6000, 0,      0x6000, 0x6000, 0};

void MultiRibbon::AdvanceAlphaFadeAndGrowScale() {
    if (ApproachTargetValueByte(&mDoubledAlpha, 1, 2)) {
        if (mIsMirrored != FALSE) {
            gMultiMirroredRibbonCount--;
        } else {
            gMultiUnmirroredRibbonCount--;
        }
        mStatus = MULTI_RIBBON_STATUS_FREE;
        return;
    }
    mScale.x += 128;
    mScale.y += 128;
    mScale.z += 128;
    UpdateGridNormals();
}

void MultiRibbon::AdvanceHandlerFunc() {
    (this->*mHandlerFunc)();
}

void MultiRibbon::DrawVertexGrid() {
    MtxFx43 scaleMatrix;
    MtxFx43 centerMatrix;
    WriteTranslationMatrix(&gScratchMatrix, mCenter.x, mCenter.y, mCenter.z);
    MTX_Concat43(&gScratchMatrix, &gViewMatrix, &centerMatrix);
    func_020449f8(&gScratchMatrix, mScale.x, mScale.y, mScale.z);
    MTX_Concat43(&gScratchMatrix, &gViewMatrix, &scaleMatrix);
    reg_G3_MTX_MODE = 2;
    G3_LoadMtx43(&centerMatrix);
    reg_G3_MTX_MODE = 1;
    G3_LoadMtx43(&scaleMatrix);
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_TEXIMAGE_PARAM = 0x8da70000 | gMultiRibbonTextureOffset >> 3;
    reg_G3_TEXPLTT_BASE = gMultiRibbonTexPlttOffset >> 4;
    reg_G3_POLYGON_ATTR = (mDoubledAlpha >> 1 & 255) << 16 | ((mPolygonId + 1) << 24 | 130);
    reg_G3_DIF_AMB = gMultiRibbonDiffuseColors[mColorIndex] | gMultiRibbonAmbientColors[mColorIndex] << 16;
    reg_G3_SPE_EMI = 0x8000;
    for (s32 i = 0; i < 3; i++) {
        Vec3 *vCur = &mGridPoints[i * 4];
        Vec3 *vNext = &mGridPoints[(i + 1) * 4];
        u32 *nCur = &mGridPackedNormals[i * 4];
        u32 *nNext = &mGridPackedNormals[(i + 1) * 4];
        reg_G3_BEGIN_VTXS = 2;
        for (s32 j = 0; j < 4; j++) {
            reg_G3_TEXCOORD = gMultiRibbonTextureCoords[i * 4 + j];
            reg_G3_NORMAL = -*nCur & 0x3fffffff;
            nCur++;
            func_ov129_020c3d84_inline(vCur->x >> 8, vCur->y >> 8, vCur->z >> 8);
            vCur++;
            reg_G3_TEXCOORD = gMultiRibbonTextureCoords[(i + 1) * 4 + j];
            reg_G3_NORMAL = -*nNext & 0x3fffffff;
            nNext++;
            func_ov129_020c3d84_inline(vNext->x >> 8, vNext->y >> 8, vNext->z >> 8);
            vNext++;
        }
        reg_G3_END_VTXS = 0;
    }
    for (s32 i = 0; i < 3; i++) {
        Vec3 *vCur = &mGridPoints[i * 4];
        Vec3 *vNext = &mGridPoints[(i + 1) * 4];
        u32 *nCur = &mGridPackedNormals[i * 4];
        u32 *nNext = &mGridPackedNormals[(i + 1) * 4];
        reg_G3_BEGIN_VTXS = 2;
        for (s32 j = 0; j < 4; j++) {
            reg_G3_TEXCOORD = gMultiRibbonTextureCoords[(i + 1) * 4 + j];
            reg_G3_NORMAL = *nNext;
            nNext++;
            func_ov129_020c3d84_inline(vNext->x >> 8, vNext->y >> 8, vNext->z >> 8);
            vNext++;
            reg_G3_TEXCOORD = gMultiRibbonTextureCoords[i * 4 + j];
            reg_G3_NORMAL = *nCur;
            nCur++;
            func_ov129_020c3d84_inline(vCur->x >> 8, vCur->y >> 8, vCur->z >> 8);
            vCur++;
        }
        reg_G3_END_VTXS = 0;
    }
}

void MultiRibbon::UpdateGridNormals() {
    Vec3 *point = mGridPoints;
    Vec3 *normal = mGridNormals;
    u32 *packedNormal = mGridPackedNormals;
    for (s32 row = 0; row < 4; row++) {
        for (s32 column = 0; column < 4; column++) {
            Vec3 columnDelta = {0, 0, 0};
            Vec3 rowDelta = {0, 0, 0};
            if (column == 0) {
                VEC_Subtract(point, point + 1, &columnDelta);
            } else if (column == 3) {
                VEC_Subtract(point - 1, point, &columnDelta);
            } else {
                VEC_Subtract(point - 1, point + 1, &columnDelta);
            }
            if (row == 0) {
                VEC_Subtract(point, point + 4, &rowDelta);
            } else if (row == 3) {
                VEC_Subtract(point - 4, point, &rowDelta);
            } else {
                VEC_Subtract(point - 4, point + 4, &rowDelta);
            }
            VEC_CrossProduct(&columnDelta, &rowDelta, normal);
            VEC_Normalize(normal, normal);
            normal->x = (s32) (((s64) normal->x * 4088 + 0x800) >> 12);
            normal->y = (s32) (((s64) normal->y * 4088 + 0x800) >> 12);
            normal->z = (s32) (((s64) normal->z * 4088 + 0x800) >> 12);
            *packedNormal =
                ((normal->x >> 3) & 0x3ff) | (((normal->y >> 3) & 0x3ff) << 10) | (((normal->z >> 3) & 0x3ff) << 20);
            point++;
            normal++;
            packedNormal++;
        }
    }
}

void MultiRibbon::RefreshGridOffsets(Vector *hitPoint, Vector *hitVector) {
    s64 crossDot = -VEC_DotProduct(hitVector, &mCrossDirection);
    s32 *gridOffset = mGridOffsets;
    Vec3 *initialPoint = mInitialGridPoints;
    const s32 *weight = gMultiRibbonGridWeights;
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 4; j++) {
            Vec3 delta;
            VEC_Subtract(initialPoint, hitPoint, &delta);
            s32 halfLength = mHalfLength;
            s32 ratio = FX_Div(halfLength, halfLength + VEC_Mag(&delta));
            s32 scaledDot = (s32) (((s64) crossDot * *weight + 0x800) >> 12);
            *gridOffset = (s32) (((s64) scaledDot * ratio + 0x800) >> 12);
            initialPoint++;
            weight++;
            gridOffset++;
        }
    }
}
