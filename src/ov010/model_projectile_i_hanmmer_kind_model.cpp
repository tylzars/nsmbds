#include "ov010/code_020e6c10.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02009560.h"
#include "main/bounds_outside_view.h"
#include "code_0205a340.h"
#include "code_0205a094.h"

static inline Vec3 *func_ov010_020e6f0c_inline(Vector *vector) {
    return vector;
}

static inline BOOL IsPlayerGiant(SlotPlayer *slotPlayer) {
    return slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
}

inline Vector::Vector() {}

IHanmmerKindModel::IHanmmerKindModel() {}

IHanmmerKindModel::~IHanmmerKindModel() {}

BOOL IHanmmerKindModel::TryCreateModel() {
    NNSG3dResFileHeader *modelFile = FindSlotFileData(FILE_ENEMY_I_HANMMER_NSBMD);
    if (modelFile != NULL) {
        if (mModelRender.InitModelRenderObject(modelFile, 0, 0) != 0) {
            return TRUE;
        }
        CombineOrClearAllMaterialFlags(mModelRender.mModelResource, 1, 0x80);
        CombineOrClearAllMaterialFlags(mModelRender.mModelResource, 1, 0x400);
    }
    return FALSE;
}

void IHanmmerKindModel::DrawProjectileModel(s32 projectileAddress) {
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
    ConcatRotationMatrixZ(&gScratchMatrix, drawRotation.mAngleZ);
    mModelRender.mDrawMatrix = gScratchMatrix;
    mModelRender.DrawWithScale(func_ov010_020e6f0c_inline(&projectile->mScale));
}

BOOL ModelProjectile::SetupSecondKind() {
    mKindModelIndex = 1;
    SetDrawFunc(&ModelProjectile::DrawSecondKindModel);
    SetCurrentFunc(&ModelProjectile::AdvanceSecondKind);
    return TRUE;
}

extern "C" const s16 gSecondKindDirectionAngles[2] = {0, -0x8000};
extern "C" const s32 gSecondKindVelocityXs[2] = {0xf00, -0xf00};
extern "C" const BoundsRect gSecondKindBoundsRect = {0, 0x8000, 0x8000, 0x8000};
extern "C" const ColliderParams gSecondKindColliderParams = {0, 0, 0x4000, 0x4000, 4, 0, 1, 0, 0, NULL};

BOOL ModelProjectile::DrawSecondKindModel() {
    ((Transient *) this)->DrawWithKindModelInPool();
    return TRUE;
}

BOOL ModelProjectile::AdvanceSecondKind() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mVelocity.x = gSecondKindVelocityXs[mInitValue & 1];
        mVelocity.y = 0x2600;
        mVelocityYLimit = -0x4000;
        mVelocityYPerCall = -0x1e0;
        mRotation.mAngleY = gSecondKindDirectionAngles[mInitValue & 1];
        mUnk_8c = 9;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_8c != 0) {
            mUnk_8c = mUnk_8c - 1;
        }
        if (mUnk_8c == 1) {
            mPos.z = 0x1c0000;
        }
        mRotation.mAngleZ = mRotation.mAngleZ - 0x800;
        UpdateVelocityY();
        UpdatePos();
        if (ApplySecondKindContact() == 0) {
            if (IsBoundsOutsideEverySlotView(&mPos, &gSecondKindBoundsRect, mPosRectId) != 0 ||
                IsBoundsOutsideRectById(&mPos, &gSecondKindBoundsRect, mPosRectId) != 0) {
                RemoveFromPool();
            }
        }
    }
    return TRUE;
}

BOOL ModelProjectile::ApplySecondKindContact() {
    Collider *collider = &gModelProjectileCollider;
    collider->ResetContactsKeepPrevBits();
    if ((collider->RecordContactsAtPosition(&mPos, &gSecondKindColliderParams, 0, 0) & 1) != 0) {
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

void SetColliderFlagOnBoomerangBros(Collider *self, Collider *other) {
    ReactiveObject *otherOwner = (ReactiveObject *) other->mOwner;
    if (otherOwner->mGroup == WORLD_OBJECT_GROUP_REACTIVE_OBJECT) {
        if (otherOwner->mKindNumber == PROCESS_KIND_BOOMERANG_BROS) {
            self->mUnk_9c = 1;
        }
    }
}
