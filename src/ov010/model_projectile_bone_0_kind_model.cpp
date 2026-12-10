#include "ov010/code_020e8168.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02009560.h"
#include "main/bounds_outside_view.h"
#include "main/code_02022a50.h"
#include "code_0205a340.h"

static inline Vec3 *func_ov010_020e8168_inline(Vector *vector) {
    return vector;
}

static inline BOOL func_ov010_020e8410_inline(SlotPlayer *slotPlayer) {
    return slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
}

inline Vector::Vector() {}

inline AngleLine::~AngleLine() {}

Bone0KindModel::Bone0KindModel() {}

Bone0KindModel::~Bone0KindModel() {}

BOOL Bone0KindModel::TryCreateModel() {
    NNSG3dResFileHeader *modelFile = FindSlotFileData(FILE_ENEMY_BONE0_NSBMD);
    if (modelFile != NULL) {
        if (mModelRender.InitModelRenderObject(modelFile, 0, 0) != 0) {
            return TRUE;
        }
    }
    return FALSE;
}

void Bone0KindModel::DrawProjectileModel(s32 projectileAddress) {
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
    ConcatTranslationMatrix(&gScratchMatrix, 0, 0, 0);
    ConcatRotationMatrixZ(&gScratchMatrix, drawRotation.mAngleZ);
    ConcatTranslationMatrix(&gScratchMatrix, 0, 0, 0);
    mModelRender.mDrawMatrix = gScratchMatrix;
    mModelRender.DrawWithScale(func_ov010_020e8168_inline(&projectile->mScale));
}

BOOL ModelProjectile::SetupFifthKind() {
    mKindModelIndex = 4;
    SetDrawFunc(&ModelProjectile::func_ov010_020e8dc8);
    SetCurrentFunc(&ModelProjectile::AdvanceFifthKind);
    return TRUE;
}

extern "C" const BoundsRect gFifthKindBoundsRect = {0, 0x8000, 0x10000, 0x10000};
extern "C" const ColliderParams gFifthKindColliderParams = {0, 0, 0x6000, 0x6000, 4, 0, 1, 0, 0, NULL};

BOOL ModelProjectile::func_ov010_020e8dc8() {
    if (mDrawFuncStep == 0) {
        mDrawFuncStep = mDrawFuncStep + 1;
    } else {
        ((Transient *) this)->DrawWithKindModelInPool();
    }
    return TRUE;
}

BOOL ModelProjectile::AdvanceFifthKind() {
    if (mCurrentFuncStep == 0) {
        mRotationPerCall = 0x800;
        mColliderEnabled = 1;
        mVelocity = Vector(-0x1c00, 0x4c00, 0);
        mVelocityYPerCall = -0x300;
        mVelocityYLimit = -0x4800;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        UpdateVelocityY();
        UpdatePos();
        StartSoundIdUnlessRunning(SE_EMY_HONE, &mPos);
        mRotation.mAngleZ = mRotation.mAngleZ + mRotationPerCall;
        if (mColliderEnabled != 0) {
            if (ApplyFifthKindContact() == 2) {
                mVelocity.x = -mVelocity.x;
                mVelocity.y = 0;
                mRotationPerCall = -0xc00;
                CreateEmitterAt(0x86, &mPos);
                StartSoundIdUnlessRunning(SE_EMY_HONE, &mPos);
                mColliderEnabled = 0;
            }
        }
        if (IsBoundsOutsideEverySlotView(&mPos, &gFifthKindBoundsRect, mPosRectId) != 0 ||
            IsBoundsOutsideRectById(&mPos, &gFifthKindBoundsRect, mPosRectId) != 0) {
            RemoveFromPool();
        }
    }
    return TRUE;
}

BOOL ModelProjectile::ApplyFifthKindContact() {
    Collider *collider = &gModelProjectileCollider;
    collider->ResetContactsKeepPrevBits();
    if ((collider->RecordContactsAtPosition(&mPos, &gFifthKindColliderParams, 0, 0) & 1) != 0) {
        SlotPlayer *object = GetContactSlotPlayer(collider);
        if (object != NULL) {
            if (!func_ov010_020e8410_inline(object)) {
                if (GetBlueShellSlideKind(object) == 1) {
                    StartSoundId(SE_OBJ_HONE_HIT_KOURA, &mPos);
                    return 2;
                }
                if (GetBlueShellSlideKind(object) == 2) {
                    StartSoundId(SE_OBJ_HONE_HIT_KOURA, &mPos);
                    return 2;
                }
                object->TryTakeDamage(NULL, 0, 0x4000, 0);
                return 1;
            }
            StartSoundId(SE_EMY_KAME_KERU, &mPos);
            return 2;
        }
    }
    return 0;
}
