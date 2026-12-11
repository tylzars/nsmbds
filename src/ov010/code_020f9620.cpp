#include "autoload_3/data_0208b320.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "main/code_020204d0.h"
#include "ov000/code_020a25ac.h"
#include "ov000/tile_contact_find.h"
#include "ov010/code_020db4c0.h"
#include "ov010/code_020f8464.h"
#include "ov010/code_02108bec.h"
#include "ov000/course_scene.h"

const ChainParams gDefaultChainParams[2] = {{0x8000, 0x4000, 0x4000, 0x30, 0}, {0xa000, 0x2000, 0x4000, 0x12, 0}};
const u32 gNinePartQuadFileIds[5] = {0xc7130618, 0xc7020557, 0xc7030558, 0xc7000555, 0xc7010556};

DirectionFactors gShakeDirections[8] = {{0, 1}, {1, 1}, {1, 0}, {1, -1}, {0, -1}, {-1, -1}, {-1, 0}, {-1, 1}};

u32 gShakePresets[10][6] = {{0, 0x1a00, 0x1a0, 0x1a00, 0x100, 2},    {0, 0x2000, 0x100, 0x1000, 0x100, 2},
                            {0, 0x4000, 0x100, 0x1000, 0x100, 5},    {0, 0x4000, 0x100, 0x1000, 0x100, 0},
                            {0, 0x1a00, 0x1a0, 0x1a00, 0x100, 0},    {0, 0x1000, 0x100, 0x1000, 0x100, 0},
                            {0, 0x4000, 0x80, 0x1000, 0x100, 0},     {0x2000, 1, 0x40, 0x2000, 0x10, 8},
                            {0x2000, 0x1000, 0x40, 0x2000, 0x10, 0}, {0, 0x12000, 0xc0, 0x1000, 0x10, 0}};

void ClearShakesWrapper2(void) {
    ClearShakes();
}

void ClearShakes(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        gShakes[i].mMagnitudeTarget = 0;
        gShakes[i].mMagnitude = 0;
        gSlotShakeOffsetsX[i] = 0;
        gSlotShakeOffsetsY[i] = 0;
    }
}

void UpdateShakes(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        if (gShakes[i].mMagnitude != 0) {
            s32 magnitudeTarget;
            s32 magnitude;
            s32 bits;
            u32 directionIndex = ((AdvanceRandomAndSetCaller() & 0x7fff) << 3) >> 15;
            magnitudeTarget = gShakes[i].mMagnitudeTarget;
            magnitude = gShakes[i].mMagnitude;
            bits = gShakes[i].mBits;
            if (ApproachTargetValueByFraction(&magnitude, magnitudeTarget, gShakes[i].mEaseFactor,
                                              gShakes[i].mMaxEaseStep, gShakes[i].mMinEaseStep) == 0 &&
                magnitudeTarget == 0) {
                gSlotShakeOffsetsX[i] = 0;
                gSlotShakeOffsetsY[i] = 0;
            } else {
                gSlotShakeOffsetsX[i] = magnitude * gShakeDirections[directionIndex].mFactorX;
                gSlotShakeOffsetsY[i] = magnitude * gShakeDirections[directionIndex].mFactorY;
                if (bits & 8) {
                    gSlotShakeOffsetsX[i] /= 2;
                }
            }
            gShakes[i].mMagnitude = magnitude;
        }
    }
}

void ClearShakesWrapper(void) {
    ClearShakes();
}

void SetShake(s32 slotIndex, Shake *shake) {
    gShakes[slotIndex].mMagnitudeTarget = shake->mMagnitudeTarget;
    gShakes[slotIndex].mMagnitude = shake->mMagnitude;
    gShakes[slotIndex].mEaseFactor = shake->mEaseFactor;
    gShakes[slotIndex].mMaxEaseStep = shake->mMaxEaseStep;
    gShakes[slotIndex].mMinEaseStep = shake->mMinEaseStep;
    gShakes[slotIndex].mBits = shake->mBits;
}

void StartShakeOnMatchingSlots(s32 presetIndex, u8 matchValue) {
    s32 slotIndex;
    for (slotIndex = 0; slotIndex < 2; slotIndex++) {
        SlotPlayer *slotObject = GetObjectBySlot(slotIndex);
        if (slotObject != NULL && matchValue == slotObject->mContainingRectId) {
            StartShake(presetIndex, matchValue, slotIndex, 0);
        }
    }
}

void StartShakeOnSlotAndMatchingOther(s32 presetIndex, u32 matchValue, u32 slotIndex) {
    StartShake(presetIndex, matchValue, slotIndex, 1);
    slotIndex ^= 1;
    SlotPlayer *otherObject = GetObjectBySlot(slotIndex);
    if (otherObject == NULL) {
        return;
    }
    if (matchValue != otherObject->mContainingRectId) {
        return;
    }
    StartShake(presetIndex, matchValue, slotIndex, 0);
}

void StartShake(s32 presetIndex, u32 bitIndex, u32 slotIndex, BOOL applyBits) {
    Shake shake;
    shake.mMagnitudeTarget = gShakePresets[presetIndex][0];
    shake.mMagnitude = gShakePresets[presetIndex][1];
    shake.mEaseFactor = gShakePresets[presetIndex][2];
    shake.mMaxEaseStep = gShakePresets[presetIndex][3];
    shake.mMinEaseStep = gShakePresets[presetIndex][4];
    shake.mBits = gShakePresets[presetIndex][5];
    SetShake((s64) slotIndex & 1, &shake);
    if (applyBits == 0) {
        return;
    }
    if (shake.mBits & SHAKE_BIT_KNOCK_UP) {
        gCourseSceneFlags |= 0x10 << (slotIndex & 1);
        gShakeKnockUpRectMasks[slotIndex & 1] |= 1 << bitIndex;
    }
    if (shake.mBits & SHAKE_BIT_NUDGE_LIGHT) {
        gCourseSceneFlags |= 0x40;
        gShakeNudgeRectMask |= 1 << bitIndex;
    }
    if (shake.mBits & SHAKE_BIT_NUDGE_HEAVY) {
        gCourseSceneFlags |= 0x80;
        gShakeNudgeRectMask |= 1 << bitIndex;
    }
}

void LoadNinePartQuadFiles(void) {
    const u32 *idCursor = gNinePartQuadFileIds;
    const u32 *idEnd = gNinePartQuadFileIds + 5;
    u8 compression = 0;
    do {
        AcquireHeapFileInActiveSlots(*idCursor, compression);
        idCursor++;
    } while (idCursor < idEnd);
}

BOOL NinePartQuad::TryLocateAllTextures() {
    TextureHolder *holdersEnd = mTextureParts + 5;
    const u32 *idCursor = gNinePartQuadFileIds;
    TextureHolder *holder = mTextureParts;
    do {
        if (holder->LocateTexture(FindSlotFileData(*idCursor)) == 0) {
            return FALSE;
        }
        holder++;
        idCursor++;
    } while (holder < holdersEnd);
    return TRUE;
}

Shake gShakes[2];
s32 gSlotShakeOffsetsX[2];
s32 gSlotShakeOffsetsY[2];
