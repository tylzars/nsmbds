#include "ov100/code_02187b30_ov100.h"
#include "autoload_2/code_0204c568.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "code_0204430c.h"
#include "ov100/unk_types.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "main/code_0200b8c8.h"
#include "autoload_2/code_0204d23c.h"
#include "code_01ffef50.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_020204d0.h"
#include "code_02044cc8.h"

static inline BOOL func_ov100_02188ab0_inline(s32 a, s32 b) {
    return a == b;
}

inline Vector::Vector() {}

Process *CreateKaitenWaku(void) {
    return new KaitenWaku();
}

Process *CreateKaitenAmi(void) {
    return new KaitenAmi();
}

s32 KaitenWaku::TryPassExecuteGate() {
    if (ColliderObject::TryPassExecuteGate() == 0 ||
        ((data_ov000_020ca28c | mUnk_3ef) != 0 && mIsExecuteHoldSkipped == 0)) {
        mContactObjectCount = 0;
    }
    return ReactiveObject::TryPassExecuteGate();
}

void FlagKaitenWakuContact(Collider *a, Collider *b) {
    KaitenWaku *v2;
    SlotPlayer *v1 = (SlotPlayer *) b->mOwner;
    v2 = (KaitenWaku *) a->mOwner;
    if (v1->mGroup == 1) {
        if (a->DoesContainCollider(&v1->mCollider) == 0) {
            return;
        }
        s8 v3 = v1->mOwnerSlot;
        v2->mContactSlots[v3] = v3;
        if (v2->mIsTriggered != 0) {
            return;
        }
        if (v1->func_ov010_0210dd18() == 0) {
            return;
        }
        s32 v4 = v1->mPos.x - v2->mPos.x;
        if (func_ov100_02188ab0_inline(v1->mRotationAngle, 0x8000) == 0) {
            if (v4 >= 0) {
                v2->mDirection = 1;
            } else {
                v2->mDirection = 0;
            }
        } else {
            if (v4 >= 0) {
                v2->mDirection = 0;
            } else {
                v2->mDirection = 1;
            }
        }
        v2->mIsTriggered = 1;
        data_ov000_020ca29c = 1;
    } else if (v1->mGroup == WORLD_OBJECT_GROUP_REACTIVE_OBJECT) {
        if (a->DoesContainCollider(b) == 0) {
            return;
        }
        ReactiveObject *v5 = (ReactiveObject *) b->mOwner;
        if (v5->mKindNumber == PROCESS_KIND_NET_NOKONOKO || v5->mKindNumber == PROCESS_KIND_BILIKYU) {
            v2->mContactObjectIds[v2->mContactObjectCount] = v5->mId;
            v2->mContactObjectCount++;
        }
    }
}

BOOL LoadKaitenWakuFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_I_WAKU_S_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_I_KUROWAKU_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_I_KAITEN_WAKU_NSBMD, 0);
    LoadIKaitenAmiNsbtx();
    return TRUE;
}

BOOL KaitenWaku::SetCurrentFunc(Unk021897a0Fn *newFuncEntry) {
    if (mCurrentFuncEntry != newFuncEntry) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = newFuncEntry;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

Unk021897a0Fn data_ov100_021899c8 = &KaitenWaku::AdvanceUntilTriggered;
Unk021897a0Fn gFlipFuncEntry = &KaitenWaku::AdvanceFlip;

void KaitenWaku::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov100_021899c8);
    }
    (this->*(*mCurrentFuncEntry))();
}

void KaitenWaku::AttachPlayer(s32 slot) {
    SlotPlayer *player = GetObjectBySlot(slot);
    player->StartRotationAroundPoint(&mPos);
    mPlayerOffsetX[slot] = player->mPos.x - mPos.x;
    mPlayerOffsetY[slot] = player->mPos.y - mPos.y;
    mPlayerOffsetZ[slot] = player->mPos.z - mPos.z;
    mIsPlayerAttached[slot] = 1;
}

void KaitenWaku::StartFlip() {
    if (mIsTriggered == 0) {
        return;
    }
    if (mContactSlots[0] != -1) {
        AttachPlayer(0);
    }
    if (mContactSlots[1] != -1) {
        AttachPlayer(1);
    }
    s32 carriedCount = 0;
    for (s32 clearIndex = 0; clearIndex < 16; clearIndex++) {
        mCarriedObjectIds[clearIndex] = carriedCount;
    }
    for (s32 contactIndex = 0; contactIndex < 16; contactIndex++) {
        if (mContactObjectIds[contactIndex] != 0) {
            ReactiveObject *carriedObject = (ReactiveObject *) FindObjectById(mContactObjectIds[contactIndex]);
            if (carriedObject != 0) {
                mCarriedObjectIds[carriedCount] = mContactObjectIds[contactIndex];
                s32 depthIndex = 0;
                if (carriedObject->mKindNumber == PROCESS_KIND_BILIKYU) {
                    depthIndex = 1;
                }
                if (carriedObject->mDepthIndex != 0) {
                    carriedObject->mPos.z = -gCarriedDepths[depthIndex];
                } else {
                    carriedObject->mPos.z = gCarriedDepths[depthIndex];
                }
                mCarriedOffsetX[carriedCount] = carriedObject->mPos.x - mPos.x;
                mCarriedOffsetY[carriedCount] = carriedObject->mPos.y - mPos.y;
                mCarriedOffsetZ[carriedCount] = carriedObject->mPos.z - mPos.z;
                mCarriedAngleY[carriedCount] = carriedObject->mRotation.mAngleY;
                carriedObject->func_ov000_020a020c();
                carriedCount++;
            }
        }
    }
    mRotationCenter.x = mPos.x;
    mRotationCenter.y = mPos.y;
    mRotationCenter.z = mPos.z;
    SetCurrentFunc(&gFlipFuncEntry);
}

s32 KaitenWaku::GetPerspectiveScale(s32 offset, s16 angle) {
    s32 sineProduct = (s32) (((s64) offset * data_02080304[((u16) (s16) -angle >> 4) * 2] + 0x800) >> 12);
    s32 scale = (sineProduct >> 8) + 0x1000;
    if (scale > 0x1000) {
        scale = (sineProduct >> 7) + 0x1000;
    }
    return scale;
}

BOOL KaitenWaku::AdvanceUntilTriggered() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mIsTriggered = 0;
        mIsPlayerAttached[0] = 0;
        mIsPlayerAttached[1] = 0;
    } else if (mCurrentFuncStep != -1) {
        StartFlip();
    }
    return TRUE;
}

void KaitenWaku::UpdateCarriedObject(s32 angle, s32 carriedIndex) {
    ReactiveObject *carriedObject = (ReactiveObject *) FindObjectById(mCarriedObjectIds[carriedIndex]);
    if (carriedObject == 0) {
        return;
    }
    carriedObject->mRotation.mAngleY = angle + mCarriedAngleY[carriedIndex];
    if (mIsStripKind != 0) {
        Vector carriedOffset(mCarriedOffsetX[carriedIndex], mCarriedOffsetY[carriedIndex],
                             mCarriedOffsetZ[carriedIndex]);
        Vector rotatedOffset;
        mStrip.ProjectRotatedPoint(&carriedOffset, &rotatedOffset);
        carriedObject->mPos.x = mRotationCenter.x + rotatedOffset.x;
        carriedObject->mPos.y = mRotationCenter.y + rotatedOffset.y;
        carriedObject->mPos.z = mRotationCenter.z + rotatedOffset.z;
        s32 scale = GetPerspectiveScale(mCarriedOffsetX[carriedIndex], mRotation.mAngleY);
        carriedObject->mScale.x = scale;
        carriedObject->mScale.y = scale;
        carriedObject->mScale.z = scale;
    } else {
        s32 tableIndex = (u16) angle >> 4;
        s32 sineValue = data_02080304[tableIndex * 2];
        s32 cosineValue = data_02080304[tableIndex * 2 + 1];
        s32 offsetHorizontal = mCarriedOffsetX[carriedIndex];
        s32 offsetDepth = mCarriedOffsetZ[carriedIndex];
        s32 sineHorizontal = ((s64) sineValue * offsetHorizontal + 0x800) >> 12;
        s32 cosineHorizontal = ((s64) cosineValue * offsetHorizontal + 0x800) >> 12;
        s32 sineDepth = ((s64) sineValue * offsetDepth + 0x800) >> 12;
        s32 cosineDepth = ((s64) cosineValue * offsetDepth + 0x800) >> 12;
        carriedObject->mPos.x = mRotationCenter.x + (cosineHorizontal + sineDepth);
        carriedObject->mPos.z = mRotationCenter.z + (cosineDepth - sineHorizontal);
        s32 scale = GetPerspectiveScale(offsetHorizontal, mRotation.mAngleY);
        carriedObject->mScale.x = scale;
        carriedObject->mScale.y = scale;
        carriedObject->mScale.z = scale;
    }
}

void KaitenWaku::UpdateCarriedObjects(s32 angle) {
    for (s32 v1 = 0; v1 < 16; v1++) {
        if (mCarriedObjectIds[v1] == 0) {
            return;
        }
        UpdateCarriedObject(angle, v1);
    }
}

void KaitenWaku::EndCarry(s32 angle) {
    for (s32 carriedIndex = 0; carriedIndex < 16; carriedIndex++) {
        if (mCarriedObjectIds[carriedIndex] != 0) {
            ReactiveObject *carriedObject = (ReactiveObject *) FindObjectById(mCarriedObjectIds[carriedIndex]);
            if (carriedObject != 0) {
                carriedObject->mRotation.mAngleY = angle + mCarriedAngleY[carriedIndex];
                carriedObject->func_ov000_020a01b4();
            }
        }
    }
    data_ov000_020ca29c = 0;
}

void KaitenWaku::UpdatePlayerPositions() {
    Vector projected;
    Vector offset;
    if (mIsStripKind != 0) {
        if (mIsPlayerAttached[0] != 0) {
            offset.x = mPlayerOffsetX[0];
            offset.y = mPlayerOffsetY[0];
            offset.z = mPlayerOffsetZ[0];
            mStrip.ProjectRotatedPoint(&offset, &projected);
            projected.x += mRotationCenter.x;
            projected.y += mRotationCenter.y;
            projected.z += mRotationCenter.z;
            (GetObjectBySlot(0))
                ->PlaceAtPositionWithAngle(mFlipAngle, GetPerspectiveScale(mPlayerOffsetX[0], mRotation.mAngleY),
                                           &projected);
        }
        if (mIsPlayerAttached[1] != 0) {
            offset.x = mPlayerOffsetX[1];
            offset.y = mPlayerOffsetY[1];
            offset.z = mPlayerOffsetZ[1];
            mStrip.ProjectRotatedPoint(&offset, &projected);
            projected.x += mRotationCenter.x;
            projected.y += mRotationCenter.y;
            projected.z += mRotationCenter.z;
            (GetObjectBySlot(1))
                ->PlaceAtPositionWithAngle(mFlipAngle, GetPerspectiveScale(mPlayerOffsetX[1], mRotation.mAngleY),
                                           &projected);
        }
    } else {
        if (mIsPlayerAttached[0] != 0) {
            (GetObjectBySlot(0))
                ->PlaceRotatedAroundCenter(mFlipAngle, GetPerspectiveScale(mPlayerOffsetX[0], mRotation.mAngleY), 0);
        }
        if (mIsPlayerAttached[1] != 0) {
            (GetObjectBySlot(1))
                ->PlaceRotatedAroundCenter(mFlipAngle, GetPerspectiveScale(mPlayerOffsetX[1], mRotation.mAngleY), 0);
        }
    }
}

void KaitenWaku::EndPlayerRotations() {
    if (mIsPlayerAttached[0] != 0) {
        (GetObjectBySlot(0))->StopRotationAroundPoint(mFlipAngle);
    }
    if (mIsPlayerAttached[1] != 0) {
        (GetObjectBySlot(1))->StopRotationAroundPoint(mFlipAngle);
    }
}

BOOL KaitenWaku::AdvanceFlip() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep++;
        mFlipAngle = 0;
        mAngleTraveled = 0;
        if (mIsStripKind != 0) {
            StartSoundId(SE_OBJ_FENCE_TURN_L, &mPos);
        } else {
            StartSoundId(SE_OBJ_FENCE_TURN_S, &mPos);
        }
    } else if (mCurrentFuncStep != -1) {
        if (mIsStripKind != 0) {
            mFlipAngle += gKaitenAmiRotationSteps[mDirection];
            mRotation.mAngleY += gKaitenAmiRotationSteps[mDirection];
            s16 v1 = gKaitenAmiRotationSteps[mDirection];
            if (v1 < 0) {
                v1 = -v1;
            }
            mAngleTraveled += v1;
        } else {
            mFlipAngle += gKaitenWakuRotationSteps[mDirection];
            mRotation.mAngleY += gKaitenWakuRotationSteps[mDirection];
            s16 v1 = gKaitenWakuRotationSteps[mDirection];
            if (v1 < 0) {
                v1 = -v1;
            }
            mAngleTraveled += v1;
        }
        if (mIsStripKind != 0) {
            mStrip.mAngle = mFlipAngle;
        }
        UpdatePlayerPositions();
        UpdateCarriedObjects(mFlipAngle);
        s32 v2 = 0;
        if (mIsStripKind != 0) {
            s16 v3 = mFlipAngle;
            if (v3 < 0) {
                v3 = -v3;
            }
            if ((u16) v3 >= 0x8000) {
                v2 = 1;
            }
        } else {
            if ((u32) mAngleTraveled >= 0x8000) {
                v2 = 1;
            }
        }
        if (v2 != 0) {
            mFlipAngle = -0x8000;
            mAngleTraveled = 0;
            EndPlayerRotations();
            EndCarry(mFlipAngle);
            s16 v4 = mRotation.mAngleY;
            if (v4 < 0) {
                v4 = -v4;
            }
            if (v4 >= 0x4000) {
                mRotation.mAngleY = -0x8000;
            } else {
                mRotation.mAngleY = 0;
            }
            SetCurrentFunc(&data_ov100_021899c8);
        }
    }
    return TRUE;
}

s32 KaitenWaku::TryCreateModelsOrLocateTexture() {
    if (mIsStripKind == 0) {
        if (mIWakuSNsbmd.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_I_WAKU_S_NSBMD), 0, 0) == 0) {
            return FALSE;
        }
        if (mBackModel.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_I_KUROWAKU_NSBMD), 0, 0) == 0) {
            return FALSE;
        }
    } else {
        if (mBackModel.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_I_KAITEN_WAKU_NSBMD), 0, 0) == 0) {
            return FALSE;
        }
        if (mStrip.mTextureHolder.TryLocateIKaitenAmiTexture() == 0) {
            return FALSE;
        }
    }
    return TRUE;
}

s32 KaitenWaku::TryInitOnCreate() {
    if (mKindNumber == PROCESS_KIND_KAITEN_AMI) {
        mIsStripKind = 1;
    } else {
        mIsStripKind = 0;
    }
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return FALSE;
    }
    if (mIsStripKind == 0) {
        mCollider.SetupCollider(this, &gKaitenWakuColliderParams, COLLIDER_DEPTH_FILTER_ANY);
    } else {
        mStrip.InitWithAngle(0);
        mCollider.SetupCollider(this, &gKaitenAmiColliderParams, COLLIDER_DEPTH_FILTER_ANY);
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mPos.z = 0;
    mBackPos.x = mPos.x;
    mBackPos.y = mPos.y;
    mBackPos.z = mPos.z;
    mBackPos.z -= 0x4000;
    mContactSlots[0] = -1;
    mContactSlots[1] = -1;
    mIsPlayerAttached[0] = 0;
    mIsPlayerAttached[1] = 0;
    mIsTriggered = 0;
    mContactObjectCount = 0;
    mCollider.AddToColliderList();
    SetCurrentFunc(&data_ov100_021899c8);
    return TRUE;
}

s32 KaitenWaku::AdvanceOnExecute() {
    AdvanceCurrentFuncOrDefault();
    if (mIsStripKind != 0) {
        mStrip.UpdateStripVertices();
    }
    RequestEndIfOutOfBounds(0);
    mContactSlots[0] = -1;
    mContactSlots[1] = -1;
    for (s32 v1 = 0; v1 < 16; v1++) {
        mContactObjectIds[v1] = 0;
    }
    mContactObjectCount = 0;
    return TRUE;
}

s32 KaitenWaku::DrawObject() {
    Vector drawPos;
    s8 slot = (GetCurrentSlotObject())->mOwnerSlot;
    if (mIsStripKind != 0) {
        mStrip.FlushAndDrawStrip(&mPos);
    } else {
        drawPos.x = mPos.x;
        drawPos.y = mPos.y;
        drawPos.z = mPos.z;
        if (gZoom[slot] != gPrevZoom[slot]) {
            drawPos.x += 0x1000;
            drawPos.y -= 0x1000;
        }
        WriteTranslationMatrix(&gScratchMatrix, drawPos.x, drawPos.y, drawPos.z);
        ConcatRotationMatrixY(&gScratchMatrix, mRotation.mAngleY);
        ConcatRotationMatrixZ(&gScratchMatrix, mRotation.mAngleZ);
        mIWakuSNsbmd.mDrawMatrix = gScratchMatrix;
        mIWakuSNsbmd.DrawWithScale(&mScale);
    }
    drawPos.x = mBackPos.x;
    drawPos.y = mBackPos.y;
    drawPos.z = mBackPos.z;
    if (gZoom[slot] != gPrevZoom[slot]) {
        drawPos.x += 0x1000;
        drawPos.y -= 0x1000;
    }
    WriteTranslationMatrix(&gScratchMatrix, drawPos.x, drawPos.y, drawPos.z);
    mBackModel.mDrawMatrix = gScratchMatrix;
    mBackModel.DrawWithScale(&mScale);
    return TRUE;
}

void KaitenWaku::NotifyEndRequested() {}

s32 KaitenWaku::Release() {
    return TRUE;
}

const s16 gKaitenWakuRotationSteps[2] = {0x600, -0x600};
const s16 gKaitenAmiRotationSteps[2] = {0x200, -0x200};
const s32 gCarriedDepths[2] = {0x7000, 0x14000};
const ColliderParams gKaitenWakuColliderParams = {0, -0x4000, 0x12000, 0x12000, 4,
                                                  0, 0x13,    0,       0,       FlagKaitenWakuContact};
const ColliderParams gKaitenAmiColliderParams = {0, 0, 0x60000, 0x20000, 4, 0, 0x13, 0, 0, FlagKaitenWakuContact};
ProcessKindRecord gKaitenAmiRecord = {{CreateKaitenAmi, 0x30, 0x3e}, LoadKaitenWakuFiles};
ProcessKindRecord gKaitenWakuRecord = {{CreateKaitenWaku, 0x2f, 0x3d}, LoadKaitenWakuFiles};
