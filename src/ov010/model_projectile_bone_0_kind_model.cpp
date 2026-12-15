#include "ov010/model_projectile_fourth_kind_model.h"
#include "ov010/model_projectile_bone_0_kind_model.h"
#include "ov010/model_projectile.h"
#include "ov010/countdown_timer.h"
#include "ov010/bare_reactive_object.h"
#include "ov000/reactive_object.h"
#include "types.h"
#include "autoload_2/process_create_delete.h"
#include "main/sound_requests.h"
#include "ov010/slot_player.h"
#include "ov010/slot_zoom.h"
#include "ov010/path_progress_tracker.h"
#include "ov010/slot_shakes.h"
#include "ov000/unk_types.h"
#include "ov011/slot_player_state.h"
#include "main/file_slot.h"
#include "main/code_02013c00.h"
#include "main/code_020030d8.h"
#include "main/code_02019c88.h"
#include "main/code_020a0edc.h"
#include "ov011/unk_types.h"
#include "ov011/data_ov011.h"
#include "autoload_3/scratch_matrix.h"
#include "main/file_slot_loading.h"
#include "main/view_bounds_checks.h"
#include "main/code_02022a50.h"
#include "code_0205a340.h"

static inline Vec3 *func_ov010_020e8168_inline(Vector *vector) {
    return vector;
}

static inline BOOL IsPlayerPowerGiant(SlotPlayer *slotPlayer) {
    return slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
}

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

void Bone0KindModel::DrawProjectileModel(ModelProjectile *projectile) {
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
    SetDrawFunc(&ModelProjectile::DrawFifthKindModelAfterFirstCall);
    SetCurrentFunc(&ModelProjectile::AdvanceFifthKind);
    return TRUE;
}

const BoundsRect gFifthKindBoundsRect = {0, 0x8000, 0x10000, 0x10000};
const ColliderParams gFifthKindColliderParams = {0, 0, 0x6000, 0x6000, 4, 0, 1, 0, 0, NULL};

BOOL ModelProjectile::DrawFifthKindModelAfterFirstCall() {
    if (mDrawFuncStep == 0) {
        mDrawFuncStep = mDrawFuncStep + 1;
    } else {
        DrawWithKindModelInPool();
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
            if (!IsPlayerPowerGiant(object)) {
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
