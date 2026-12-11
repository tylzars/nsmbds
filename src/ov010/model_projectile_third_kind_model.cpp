#include "ov010/code_020e6c10.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020e8168.h"
#include "main/code_020119e8.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02009560.h"
#include "main/bounds_outside_view.h"
#include "code_0205a340.h"

static inline Vec3 *func_ov010_020e8168_inline(Vector *vector) {
    return vector;
}

static inline BOOL IsPlayerGiant(SlotPlayer *slotPlayer) {
    return slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
}

inline Vector::Vector() {}

extern "C" const ColliderParams gThirdKindAbsAngle2000To6000Params = {0, 0x10000, 0x4000, 0x8000, 4, 0, 1, 0, 0, NULL};
extern "C" const ColliderParams gThirdKindAbsAngleOutsideParams = {0, 0x10000, 0x8000, 0x4000, 4, 0, 1, 0, 0, NULL};
extern "C" const BoundsRect gThirdKindBoundsRect = {0, 0x10000, 0x10000, 0x10000};
extern "C" const s32 gThirdKindVelocityXs[2] = {0x1400, -0x1400};

inline AngleLine::~AngleLine() {}

ThirdKindModel::ThirdKindModel() {}

ThirdKindModel::~ThirdKindModel() {}

BOOL ThirdKindModel::TryCreateModel() {
    NNSG3dResFileHeader *modelFile = FindSlotFileData(FILE_ENEMY_M_HAMMER_NSBMD);
    if (modelFile != NULL) {
        if (mModelRender.InitModelRenderObject(modelFile, 0, 0) != 0) {
            return TRUE;
        }
    }
    return FALSE;
}

void ThirdKindModel::DrawProjectileModel(s32 projectileAddress) {
    ModelProjectile *projectile = (ModelProjectile *) projectileAddress;
    Vector drawPos;
    Vector *posAddress = &projectile->mPos;
    drawPos.x = posAddress->x;
    drawPos.y = posAddress->y;
    drawPos.z = posAddress->z;
    Rotation drawRotation(projectile->mRotation);
    CallWrapPositionFunc(&drawPos, &drawRotation, 1);
    WriteTranslationMatrix(&gScratchMatrix, drawPos.x, drawPos.y, drawPos.z);
    ConcatRotationMatrixY(&gScratchMatrix, drawRotation.mAngleY);
    ConcatRotationMatrixX(&gScratchMatrix, drawRotation.mAngleX);
    ConcatTranslationMatrix(&gScratchMatrix, 0, 0x10000, 0);
    ConcatRotationMatrixZ(&gScratchMatrix, drawRotation.mAngleZ);
    ConcatTranslationMatrix(&gScratchMatrix, 0, -0x10000, 0);
    mModelRender.mDrawMatrix = gScratchMatrix;
    mModelRender.DrawWithScale(func_ov010_020e8168_inline(&projectile->mScale));
}

BOOL ModelProjectile::SetupThirdKind() {
    mKindModelIndex = 2;
    SetDrawFunc(&ModelProjectile::DrawKindModelAfterFirstCall);
    SetCurrentFunc(&ModelProjectile::AdvanceThirdKind);
    return TRUE;
}

BOOL ModelProjectile::DrawKindModelAfterFirstCall() {
    if (mDrawFuncStep == 0) {
        mDrawFuncStep = mDrawFuncStep + 1;
    } else {
        ((Transient *) this)->DrawWithKindModelInPool();
    }
    return TRUE;
}

BOOL ModelProjectile::AdvanceThirdKind() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mVelocity.x = gThirdKindVelocityXs[mDirection];
        mVelocity.y = 0x2800;
        mVelocityYPerCall = -0x200;
        mVelocityYLimit = -0x8000;
        mRotation.mAngleX = 0;
        mRotation.mAngleY = 0;
        mRotation.mAngleZ = 0;
    } else if (mCurrentFuncStep != -1) {
        if (mDirection != 0) {
            mRotation.mAngleZ = mRotation.mAngleZ + 0x800;
        } else {
            mRotation.mAngleZ = mRotation.mAngleZ - 0x800;
        }
        UpdateVelocityY();
        UpdatePos();
        if (ApplyThirdKindContact() == 0) {
            if (IsBoundsOutsideEverySlotView(&mPos, &gThirdKindBoundsRect, mPosRectId) != 0 ||
                IsBoundsOutsideRectById(&mPos, &gThirdKindBoundsRect, mPosRectId) != 0) {
                RemoveFromPool();
            }
        }
    }
    return TRUE;
}

BOOL ModelProjectile::ApplyThirdKindContact() {
    s16 angle;
    u16 colliderBits;
    Collider *collider = &gModelProjectileCollider;
    collider->ResetContactsKeepPrevBits();
    angle = mRotation.mAngleZ;
    if (angle < 0) {
        angle = -angle;
    }
    if ((u32) (angle - 0x2000) <= 0x4000) {
        colliderBits = collider->RecordContactsAtPosition(&mPos, &gThirdKindAbsAngle2000To6000Params, 0, 0);
    } else {
        colliderBits = collider->RecordContactsAtPosition(&mPos, &gThirdKindAbsAngleOutsideParams, 0, 0);
    }
    if ((colliderBits & 1) != 0) {
        SlotPlayer *object = GetContactSlotPlayer(collider);
        if (IsColliderOffViewTop(mPos.y, collider, collider->mContactSlot) != 0) {
            return FALSE;
        }
        if (object != NULL) {
            if (!IsPlayerGiant(object)) {
                if (GetBlueShellSlideKind(object) != 1) {
                    object->TryTakeDamage(NULL, 0, 0x4000, 0);
                }
            }
        }
    }
    return FALSE;
}
