#include "ov060/code_021726c0_ov060.h"
#include "ov060/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_02025a44.h"
#include "main/code_02009560.h"
#include "main/code_0201a834.h"
#include "main/code_02022a50.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "ov011/code_0212b160.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02044cc8.h"
#include "code_02066e98.h"
#include "code_01ff9010.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Process *CreateCloudPlatform(void) {
    return new CloudPlatform;
}

BOOL func_ov060_02173394(void) {
    LoadIKumoNsbtx();
    return TRUE;
}

s32 CloudPlatform::TryCreateModelsOrLocateTex() {
    return mDrawer.TryLocateIKumoTexture();
}

void CloudPlatform::InitPoints() {
    MIi_CpuClear32(0, mCollisionPoints, 0x1b0);
    s32 horizontalPosition = -0x118000;
    UnkStruct_020030d8 *point = mCollisionPoints;
    UnkStruct_020030d8 *pointsEnd = mCollisionPointsEnd;
    do {
        point->mUnk_04 = horizontalPosition;
        point->mUnk_08 = 0x10000;
        point++;
        horizontalPosition += 0x10000;
    } while (point < pointsEnd);
    MIi_CpuCopy32(mCollisionPoints, mControlPoints, 0x1b0);
    mCollisionPoints[0].mUnk_04 = -0x114000;
    point[-1].mUnk_04 = horizontalPosition - 0x14000;
}

void CloudPlatform::InitSegments() {
    UnkStruct_020030a4 *segment = mSegments;
    UnkStruct_020030a4 *segmentsEnd = mSegmentsEnd;
    UnkStruct_020030d8 *point = mCollisionPoints;
    do {
        segment->func_0201b918(this, point[0].mUnk_04, point[0].mUnk_08, point[1].mUnk_04, point[1].mUnk_08);
        segment->mUnk_55 = 11;
        segment->AddToList();
        segment++;
        point++;
    } while (segment < segmentsEnd);
}

void CloudPlatform::UpdateSinkTargets() {
    s32 segmentIndex = 0;
    Unk021734f4B onSurface = {0};
    do {
        Unk0201b0e8B *riderNode = mSegments[segmentIndex].mUnk_10;
        while (riderNode != 0) {
            ReactiveObject *riderObject = riderNode->mUnk_04;
            SlotPlayerState *player = (SlotPlayerState *) riderObject;
            if (player->mGroup == 1) {
                s8 power = player->mPower;
                u32 playerFlags = player->mUnk_778;
                s32 isTiny = power == 4;
                u32 diveFlag = playerFlags & PLAYER_FLAG_GROUND_POUND_DIVE;
                if (isTiny == 0 || diveFlag != 0) {
                    u32 slot = player->mOwnerSlot;
                    if (slot < 2) {
                        onSurface.mUnk_00[slot] = 1;
                        if (mSlotOnSurface.mUnk_00[slot] == 0) {
                            CreateEmitterAt(0xa8, &riderObject->mPos);
                        }
                        s32 collisionIndex = segmentIndex;
                        s32 collisionEnd;
                        const s32 *collisionTable;
                        s32 controlIndex = segmentIndex;
                        s8 powerAtTable = player->mPower;
                        s32 controlEnd;
                        const s32 *controlTable;
                        s32 isGiant = powerAtTable == 3;
                        if (isGiant != 0) {
                            collisionIndex--;
                            controlIndex--;
                            collisionTable = gGiantCollisionTargets;
                            collisionEnd = collisionIndex + 5;
                            controlTable = gGiantControlTargets;
                            controlEnd = controlIndex + 5;
                        } else {
                            s32 isTinyForTable = powerAtTable == 4;
                            if (isTinyForTable != 0) {
                                collisionTable = gTinyCollisionTargets;
                                controlTable = gTinyControlTargets;
                                collisionEnd = segmentIndex + 2;
                                controlEnd = collisionEnd;
                            } else {
                                collisionIndex--;
                                collisionTable = gDefaultCollisionTargets;
                                controlTable = gDefaultControlTargets;
                                collisionEnd = collisionIndex + 4;
                                controlEnd = segmentIndex + 2;
                            }
                        }
                        for (; collisionIndex < collisionEnd; collisionTable++, collisionIndex++) {
                            if (collisionIndex >= 0 && collisionIndex < mLastSegmentIndex + 2) {
                                s32 v20 = *collisionTable;
                                mCollisionTargets[collisionIndex] = v20;
                                if (diveFlag != 0) {
                                    mCollisionPoints[collisionIndex].mUnk_08 = v20;
                                }
                            }
                        }
                        for (; controlIndex < controlEnd; controlTable++, controlIndex++) {
                            if (controlIndex >= 0 && controlIndex < mLastSegmentIndex + 2) {
                                s32 v20 = *controlTable;
                                mControlTargets[controlIndex] = v20;
                                if (diveFlag != 0) {
                                    mControlPoints[controlIndex].mUnk_08 = v20;
                                }
                            }
                        }
                    }
                }
            }
            riderNode = riderNode->mUnk_0c;
        }
        segmentIndex++;
    } while (segmentIndex < mLastSegmentIndex + 1);
    __memcpy(&mSlotOnSurface, &onSurface, sizeof(mSlotOnSurface));
}

void CloudPlatform::UpdateCollisionPointHeights() {
    s32 *targetPtr = mCollisionTargets;
    UnkStruct_020030d8 *point = mCollisionPoints;
    UnkStruct_020030d8 *pointsEnd = mCollisionPointsEnd;
    do {
        s32 target = *targetPtr++;
        s32 height = point->mUnk_08;
        s32 delta = target - height;
        if (delta < 0) {
            delta = (delta >> 2) - 0x200;
            if (delta < -0x4000) {
                delta = -0x4000;
            }
            height += delta;
            if (target - height > 0) {
                height = target;
            }
        } else {
            delta = (delta >> 3) + 0x200;
            if (delta > 0x4000) {
                delta = 0x4000;
            }
            height += delta;
            if (target - height < 0) {
                height = target;
            }
        }
        point->mUnk_08 = height;
        point++;
    } while (point < pointsEnd);
}

void CloudPlatform::UpdateControlPointHeights() {
    s32 *targetPtr = mControlTargets;
    UnkStruct_020030d8 *point = mControlPoints;
    UnkStruct_020030d8 *pointsEnd = mControlPointsEnd;
    do {
        s32 target = *targetPtr++;
        s32 height = point->mUnk_08;
        s32 delta = target - height;
        if (delta < 0) {
            delta = (delta >> 3) - 0x100;
            if (delta < -0x2000) {
                delta = -0x2000;
            }
            height += delta;
            if (target - height > 0) {
                height = target;
            }
        } else {
            delta = (delta >> 4) + 0x100;
            if (delta > 0x2000) {
                delta = 0x2000;
            }
            height += delta;
            if (target - height < 0) {
                height = target;
            }
        }
        point->mUnk_08 = height;
        point++;
    } while (point < pointsEnd);
}

void CloudPlatform::UpdateSegmentEndPoints() {
    UnkStruct_020030a4 *segment = mSegments;
    UnkStruct_020030a4 *segmentsEnd = mSegmentsEnd;
    UnkStruct_020030d8 *point = mCollisionPoints;
    do {
        segment->func_0201b88c(point[0].mUnk_04, point[0].mUnk_08, point[1].mUnk_04, point[1].mUnk_08);
        segment++;
        point++;
    } while (segment < segmentsEnd);
}

void CloudPlatform::UpdateSegmentPointsFromOwner() {
    UnkStruct_020030a4 *segment = mSegments;
    UnkStruct_020030a4 *segmentsEnd = mSegmentsEnd;
    do {
        segment->RefreshPointsFromOwner();
        segment++;
    } while (segment < segmentsEnd);
}

s32 CloudPlatform::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mPendingReactions = 1;
    mPos.z = 0x180000;
    u8 *p = mSlotOnSurface.mUnk_00;
    p[0] = 0;
    p[1] = 0;
    u32 v1 = mUnk_08 & 0xf;
    mDrawer.InitTextureParams();
    s32 v2 = (v1 + 1) * 2 + 2;
    mLastSegmentIndex = v2;
    mTargetByteCount = ((v1 + 1) * 2 + 4) << 2;
    mCollisionPointsEnd = &mCollisionPoints[2] + v2;
    mControlPointsEnd = &mControlPoints[2] + v2;
    mSegmentsEnd = &mSegments[1] + v2;
    InitPoints();
    InitSegments();
    s32 v3 = v2 << 15;
    mDrawer.mViewBounds.mUnk_00 = v3 - 0x110000;
    mDrawer.mViewBounds.mUnk_04 = 0;
    mDrawer.mViewBounds.mUnk_08 = v3;
    mDrawer.mViewBounds.mUnk_0c = 0x10000;
    return TRUE;
}

BOOL CloudPlatform::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return TRUE;
    }
    MIi_CpuClear32(0x10000, mCollisionTargets, mTargetByteCount);
    MIi_CpuClear32(0x10000, mControlTargets, mTargetByteCount);
    UpdateSinkTargets();
    UpdateCollisionPointHeights();
    UpdateControlPointHeights();
    UpdateSegmentEndPoints();
    UpdateSegmentPointsFromOwner();
    return TRUE;
}

s32 CloudPlatform::DrawObject() {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    UnkStruct_02039208 v1(mPos);
    v1.x = v1.x & -0x1000;
    v1.y = v1.y & -0x1000;
    mDrawer.DrawSurface(&v1, mControlPoints, mControlPointsEnd, mCurvePoints);
    return TRUE;
}

BOOL CloudPlatform::IsOutsideView() {
    if (mAlwaysInView != 0) {
        return FALSE;
    }
    if (mBehaviorState == 5) {
        return FALSE;
    }
    return func_0200ae9c(&mPos, &mDrawer.mViewBounds, gCurrentSlot) != 0;
}

const s32 gTinyCollisionTargets[2] = {0xb000, 0xb000};
const s32 gTinyControlTargets[2] = {0xd800, 0xd800};
const s32 gDefaultControlTargets[2] = {0xb000, 0xb000};
const s32 gDefaultCollisionTargets[4] = {0x6000, 0x6000, 0x6000, 0x6000};
const s32 gGiantControlTargets[5] = {0xa000, 0xa000, 0xa000, 0xa000, 0xa000};
const s32 gGiantCollisionTargets[5] = {0x4000, 0x4000, 0x4000, 0x4000, 0x4000};

Unk0204c9a4W data_ov060_021734e0 = {{CreateCloudPlatform, 0xc9, 0xf8}, func_ov060_02173394};
