#include "ov010/code_020e8168.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "main/code_02009560.h"
#include "main/bounds_outside_view.h"
#include "main/code_02021d78.h"
#include "code_0205a340.h"
#include "code_0205a094.h"

static inline Vec3 *func_ov010_020e8168_inline(Vector *vector) {
    return vector;
}

static inline BOOL func_ov010_020e8410_inline(SlotPlayer *slotPlayer) {
    return slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
}

inline Vector::Vector() {}

extern "C" const ColliderParams gFourthKindColliderParams = {0, 0, 0x6000, 0x6000, 4, 0, 1, 0, 0, NULL};
extern "C" const BoundsRect gFourthKindBoundsRect = {0, 0x8000, 0x10000, 0x10000};
extern "C" const TileBoundsRecord data_ov010_02121e44 = {0, 0x4000, 0};
extern "C" const TileBoundsRecord data_ov010_02121e50 = {0, 0, 0x4000};
extern "C" const TileBoundsRecord data_ov010_02121e5c = {0, 0, -0x4000};

inline AngleLine::~AngleLine() {}

FourthKindModel::FourthKindModel() {}

FourthKindModel::~FourthKindModel() {}

BOOL FourthKindModel::TryCreateModel() {
    NNSG3dResFileHeader *modelFile = FindSlotFileData(FILE_ENEMY_I_SANDOBOSS_ISHI_NSBMD);
    if (modelFile != NULL) {
        if (mModelRender.InitModelRenderObject(modelFile, 0, 0) != 0) {
            return TRUE;
        }
        CombineOrClearAllMaterialFlags(mModelRender.mModelResource, 1, 0x80);
        CombineOrClearAllMaterialFlags(mModelRender.mModelResource, 1, 0x400);
    }
    return FALSE;
}

void FourthKindModel::DrawProjectileModel(s32 projectileAddress) {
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

BOOL ModelProjectile::SetupFourthKind() {
    mKindModelIndex = 3;
    SetDrawFunc(&ModelProjectile::func_ov010_020e8904);
    SetCurrentFunc(&ModelProjectile::AdvanceFourthKind);
    return TRUE;
}

BOOL ModelProjectile::func_ov010_020e8904() {
    if (mDrawFuncStep == 0) {
        mDrawFuncStep = mDrawFuncStep + 1;
    } else {
        ((Transient *) this)->DrawWithKindModelInPool();
    }
    return TRUE;
}

BOOL ModelProjectile::AdvanceFourthKind() {
    if (mCurrentFuncStep == 0) {
        mUnk_8c = 0;
        mUnk_90 = 0;
        mUnk_7c = 1;
        s32 angleTableOffset = ((u16) mInitValue >> 4) << 1;
        Vector launchVelocity(MUL_FIXED12_ROUNDED(data_02080304[angleTableOffset + 1], 0x2800),
                              MUL_FIXED12_ROUNDED(data_02080304[angleTableOffset], 0x2800), 0);
        mVelocity = launchVelocity;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        UpdatePos();
        mRotation.mAngleZ = mRotation.mAngleZ + 0x400;
        Vector emitterPos;
        func_ov010_02105640_inline(emitterPos, mPos.x, mPos.y, 0x101000);
        if (ClassifyContact() != 0) {
            mUnk_7c = 0;
            CreateSecondEmitterAt(0x1b, emitterPos);
            CreateSecondEmitterAt(0x1c, emitterPos);
            CreateSecondEmitterAt(0x1d, emitterPos);
            s32 emitterArgument = -0xa0000 - gViewTop[gCurrentSlot];
            func_020220d8(0x1e, emitterPos, &emitterArgument);
            StartSoundId(SE_OBJ_BLOCK_BREAK, &mPos);
            RemoveFromPool();
        } else if (ApplyFourthKindContact() != 0) {
            mUnk_7c = 0;
            RemoveFromPool();
        } else if (IsBoundsOutsideEverySlotView(&mPos, &gFourthKindBoundsRect, mPosRectId) != 0 ||
                   IsBoundsOutsideRectById(&mPos, &gFourthKindBoundsRect, mPosRectId) != 0) {
            mUnk_7c = 0;
            RemoveFromPool();
        }
        if (mUnk_7c != 0) {
            s16 reverseDirection[3];
            emitterPos.x = mPos.x;
            emitterPos.y = mPos.y;
            emitterPos.z = mPos.z;
            Vector velocityDirection;
            velocityDirection.x = mVelocity.x;
            velocityDirection.y = mVelocity.y;
            velocityDirection.z = mVelocity.z;
            Vector unitVelocity = velocityDirection.Normalize();
            reverseDirection[0] = -unitVelocity.x;
            reverseDirection[1] = -unitVelocity.y;
            reverseDirection[2] = -unitVelocity.z;
            func_ov010_02105640_inline(emitterPos, mPos.x, mPos.y, mPos.z);
            mUnk_8c = KeepOrCreateSecondEmitterEntry(mUnk_8c, 0x14, emitterPos, reverseDirection, NULL, NULL,
                                                     GetEmitterKeeper());
            func_ov010_02105640_inline(emitterPos, mPos.x, mPos.y, mPos.z);
            mUnk_90 = KeepOrCreateSecondEmitterEntry(mUnk_90, 0x15, emitterPos, reverseDirection, NULL, NULL, NULL);
        }
    }
    return TRUE;
}

BOOL ModelProjectile::ApplyFourthKindContact() {
    Collider *collider = &gModelProjectileCollider;
    u32 verticalPos;
    collider->ResetContactsKeepPrevBits();
    if ((collider->RecordContactsAtPosition(&mPos, &gFourthKindColliderParams, 0, 0) & 1) != 0) {
        SlotPlayer *object = GetContactSlotPlayer(collider);
        if (object != NULL) {
            Vector emitterPos;
            verticalPos = mPos.y;
            emitterPos.x = mPos.x;
            emitterPos.y = verticalPos;
            emitterPos.z = 0x101000;
            if (GetBlueShellSlideKind(object) == 1) {
                StartSoundId(SE_OBJ_HIT_KOURA, &mPos);
                CreateEmitters121And122At(emitterPos);
                return TRUE;
            }
            if (GetBlueShellSlideKind(object) == 2) {
                StartSoundId(SE_OBJ_HIT_KOURA, &mPos);
                CreateEmitters121And122At(emitterPos);
                return TRUE;
            }
            if (func_ov010_020e8410_inline(object)) {
                StartSoundId(SE_EMY_KAME_KERU, &mPos);
                CreateEmitters121And122At(emitterPos);
            } else {
                if (IsColliderOffViewTop(mPos.y, collider, object->mOwnerSlot) != 0) {
                    return TRUE;
                }
                s32 emitterArgument = -0xa0000 - gViewTop[gCurrentSlot];
                CreateSecondEmitterAt(0x1b, emitterPos);
                CreateSecondEmitterAt(0x1c, emitterPos);
                CreateSecondEmitterAt(0x1d, emitterPos);
                func_020220d8(0x1e, emitterPos, &emitterArgument);
                object->TryTakeDamage(NULL, 0, 0x4000, 0);
            }
            return TRUE;
        }
    }
    return FALSE;
}

s32 ModelProjectile::ClassifyContact() {
    u32 contactBits = gModelProjectileContact.SetupFromPointers(&mPos, &mVelocity, &mOwnerSlot, &data_ov010_02121e5c,
                                                                &data_ov010_02121e50, &data_ov010_02121e44,
                                                                &gModelProjectilePlacement, 0);
    if ((contactBits & TILE_CONTACT_TOP_MASK) != 0) {
        return 1;
    }
    if ((contactBits & TILE_CONTACT_UNDERSIDE_MASK) != 0) {
        return 2;
    }
    s32 velocityX = mVelocity.x;
    if (velocityX > 0) {
        if ((contactBits & TILE_CONTACT_SIDE_RIGHT_MASK) != 0) {
            return 3;
        }
    }
    if (velocityX < 0) {
        if ((contactBits & TILE_CONTACT_SIDE_LEFT_MASK) != 0) {
            return 3;
        }
    }
    return 0;
}
