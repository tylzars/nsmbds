#include "ov010/code_020e6320.h"
#include "ov010/code_020e5ac4.h"
#include "ov010/code_020e4ef8.h"
#include "main/code_020119e8.h"
#include "main/frame_counter.h"
#include "ov000/reactive_object.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020e39dc.h"
#include "ov010/code_020e24a8.h"
#include "ov010/code_020e6c10.h"
#include "ov010/code_020e8168.h"
#include "ov000/code_020a9c8c.h"
#include "ov000/code_020a3e04.h"
#include "main/bounds_outside_view.h"
#include "code_0204430c.h"
#include "code_02044cc8.h"

inline void *KindModel::operator new(unsigned long size) {
    return func_0204c0d0(size);
}

static inline Vec3 *func_ov010_020e6f0c_inline(Vector *vector) {
    return vector;
}

static inline BOOL IsPlayerGiant(SlotPlayer *slotPlayer) {
    return slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_GIANT;
}

inline Vector::Vector() {}

extern "C" const s32 gFirstKindVelocityXs[2] = {0x2000, -0x2000};
extern "C" const s32 gFirstKindVelocityYLimits[2] = {-0x1200, 0x1200};
extern "C" const s32 gFirstKindVelocityXPerCall[2] = {0x100, -0x100};
extern "C" const s32 gFirstKindVelocityXStages[2] = {1, 0};
TileContact gModelProjectileContact;
extern "C" const s32 gFirstKindVelocityYPerCall[2] = {-0x100, 0x100};
extern "C" const BoundsRect gFirstKindBoundsRect = {0, 0x8000, 0x40000, 0x8000};
extern "C" const ColliderParams gFirstKindAngleAbove4000Params = {0x4000, 0x7000, 0x4000, 0xd000, 4,
                                                                  0,      0x11,   0,      0,      func_ov010_020e7ac4};
LineAttachment gModelProjectilePlacement;
extern "C" const ColliderParams gFirstKindAngle0To4000Params = {0, 0xd000, 0x8000, 0x3000, 4,
                                                                0, 0x11,   0,      0,      func_ov010_020e7ac4};
ModelProjectilePool *gModelProjectilePool;
extern "C" const ColliderParams gFirstKindAngleBelowMinus4000Params = {0, 0x1000, 0x8000, 0x3000, 4,
                                                                       0, 0x11,   0,      0,      func_ov010_020e7ac4};
extern "C" const ColliderParams gFirstKindAngleMinus4000To0Params = {
    -0x4000, 0x7000, 0x4000, 0xd000, 4, 0, 0x11, 0, 0, func_ov010_020e7ac4};
Collider gModelProjectileCollider;
ModelProjectileFn gKindSetupTable[5] = {&ModelProjectile::SetupFirstKind, &ModelProjectile::SetupSecondKind,
                                        &ModelProjectile::SetupThirdKind, &ModelProjectile::SetupFourthKind,
                                        &ModelProjectile::SetupFifthKind};

BOOL ModelProjectile::DrawKindModel() {
    ((Transient *) this)->DrawWithKindModelInPool();
    return TRUE;
}

BOOL ModelProjectile::AdvanceFirstKind() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mVelocityXStage = gFirstKindVelocityXStages[mDirection];
        mVelocityYStage = 0;
        mVelocity.x = gFirstKindVelocityXs[mDirection];
        mVelocity.y = 0x1600;
        mVelocity.z = 0;
        mUnk_90 = 0;
        mVelocityXTimer = 0x40;
        mUnk_8c = 0x20;
        mUnk_7c = 9;
        mUnk_88 = 0;
        mRotation.mAngleX = 0;
        mRotation.mAngleY = 0x4000;
        mRotation.mAngleZ = 0;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_7c != 0) {
            mUnk_7c = mUnk_7c - 1;
        }
        if (mUnk_8c != 0) {
            mUnk_8c = mUnk_8c - 1;
        }
        if (mUnk_7c == 1) {
            mPos.z = 0x180000;
        }
        mUnk_90 = mUnk_90 + 1;
        if ((mVelocityXStage & 0x80) == 0 && mVelocityXTimer == 0) {
            u8 velocitySideX = mVelocityXStage & 1;
            mVelocity.x = mVelocity.x + gFirstKindVelocityXPerCall[velocitySideX];
            if (mVelocity.x == gFirstKindVelocityXs[velocitySideX]) {
                mVelocityXTimer = 0x30;
                mVelocityXStage = mVelocityXStage + 1;
                if (mVelocityYStage != 0) {
                    mVelocityXStage = 0xff;
                }
            }
        }
        if ((mUnk_90 & 1) == 0 && (mVelocityYStage < 1 || mVelocity.y != 0)) {
            u8 velocitySideY = mVelocityYStage & 1;
            mVelocity.y = mVelocity.y + gFirstKindVelocityYPerCall[velocitySideY];
            if (mVelocity.y == gFirstKindVelocityYLimits[velocitySideY]) {
                mVelocityYStage = mVelocityYStage + 1;
            }
        }
        if (mDirection != 0) {
            mRotation.mAngleX = mRotation.mAngleX - 0x800;
        } else {
            mRotation.mAngleX = mRotation.mAngleX + 0x800;
        }
        StartSoundIdUnlessRunning(SE_EMY_BOOMERANG, &mPos);
        UpdatePos();
        if (ApplyFirstKindContact() == 0) {
            if (IsBoundsOutsideEverySlotView(&mPos, &gFirstKindBoundsRect, mPosRectId) != 0 ||
                IsBoundsOutsideRectById(&mPos, &gFirstKindBoundsRect, mPosRectId) != 0) {
                RemoveFromPool();
            }
        }
    }
    return TRUE;
}

BOOL ModelProjectile::ApplyFirstKindContact() {
    Collider *collider = &gModelProjectileCollider;
    collider->mUnk_9c = 0;
    collider->ResetContactsKeepPrevBits();
    u16 colliderBits;
    s16 angle = mRotation.mAngleX;
    if (angle >= 0 && angle <= 0x4000) {
        colliderBits = collider->RecordContactsAtPosition(&mPos, &gFirstKindAngle0To4000Params, 0, 0);
    } else if (angle < -0x4000) {
        colliderBits = collider->RecordContactsAtPosition(&mPos, &gFirstKindAngleBelowMinus4000Params, 0, 0);
    } else if (angle > 0x4000) {
        colliderBits = collider->RecordContactsAtPosition(&mPos, &gFirstKindAngleAbove4000Params, 0, 0);
    } else {
        colliderBits = collider->RecordContactsAtPosition(&mPos, &gFirstKindAngleMinus4000To0Params, 0, 0);
    }
    if ((colliderBits & 1) != 0) {
        if (IsColliderOffViewTop(mPos.y, collider, collider->mContactSlot) != 0) {
            return FALSE;
        }
        SlotPlayer *object = GetContactSlotPlayer(collider);
        if (object != NULL) {
            if (!IsPlayerGiant(object)) {
                if (GetBlueShellSlideKind(object) != 1) {
                    object->TryTakeDamage(NULL, 0, 0x4000, 0);
                }
            }
        }
    }
    if (mUnk_8c == 0) {
        if ((colliderBits & 0x10) != 0) {
            if (collider->mUnk_9c != 0) {
                RemoveFromPool();
                return TRUE;
            }
        }
    }
    return FALSE;
}

ModelProjectile::ModelProjectile() {
    RemoveFromPool();
}

ModelProjectile::~ModelProjectile() {}

BOOL ModelProjectile::SetupWithDirection(s32 kind, Vector *startPos, s32 startValue, u8 direction, s32 scaleAddress) {
    Vector *scale = (Vector *) scaleAddress;
    mKind = kind;
    mPos.x = startPos->x;
    mPos.y = startPos->y;
    mPos.z = startPos->z;
    mTimer = startValue;
    mDirection = direction;
    mPosRectId = GetContainingRectId(&mPos);
    if (scale == NULL) {
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
    } else {
        mScale.x = scale->x;
        mScale.y = scale->y;
        mScale.z = scale->z;
    }
    (this->*gKindSetupTable[mKind])();
    if (mKindModelIndex != -1) {
        if (gModelProjectilePool->mKindModels[mKindModelIndex] == NULL) {
            mPresent = 0;
            return FALSE;
        }
    }
    mPresent = 1;
    return TRUE;
}

BOOL ModelProjectile::SetupWithRotation(s32 kind, Vector *startPos, s32 startValue, s32 initValue, Vector *scale,
                                        s32 rotationAddress) {
    Rotation *rotation = (Rotation *) rotationAddress;
    mKind = kind;
    mPos.x = startPos->x;
    mPos.y = startPos->y;
    mPos.z = startPos->z;
    mTimer = startValue;
    mInitValue = initValue;
    mPosRectId = GetContainingRectId(&mPos);
    if (scale == NULL) {
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
    } else {
        mScale.x = scale->x;
        mScale.y = scale->y;
        mScale.z = scale->z;
    }
    if (rotation == NULL) {
        mRotation.mAngleX = 0;
        mRotation.mAngleY = 0;
        mRotation.mAngleZ = 0;
    } else {
        mRotation.mAngleX = rotation->mAngleX;
        mRotation.mAngleY = rotation->mAngleY;
        mRotation.mAngleZ = rotation->mAngleZ;
    }
    (this->*gKindSetupTable[mKind])();
    if (mKindModelIndex != -1) {
        if (gModelProjectilePool->mKindModels[mKindModelIndex] == NULL) {
            mPresent = 0;
            return FALSE;
        }
    }
    mPresent = 1;
    return TRUE;
}

void ModelProjectile::RemoveFromPool() {
    mPresent = 0;
    mOwnerSlot = -1;
    ModelProjectileFn nullFunc = 0;
    mCurrentFunc = nullFunc;
    mDrawFunc = nullFunc;
    mInitValue = 0;
}

void ModelProjectile::Draw() {
    if (mDrawFunc != 0) {
        (this->*mDrawFunc)();
    }
}

BOOL ModelProjectile::SetDrawFunc(ModelProjectileFn newFunc) {
    if (mDrawFunc != newFunc) {
        if (mDrawFunc != 0) {
            mDrawFuncStep = -1;
            (this->*mDrawFunc)();
        }
        mDrawFunc = newFunc;
        mDrawFuncStep = 0;
        (this->*mDrawFunc)();
    }
    return TRUE;
}

void ModelProjectile::Update() {
    if (mCurrentFunc != 0) {
        DecrementHalfwordUnlessZero(&mTimer);
        DecrementHalfwordUnlessZero(&mVelocityXTimer);
        (this->*mCurrentFunc)();
    }
}

BOOL ModelProjectile::SetCurrentFunc(ModelProjectileFn newFunc) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)();
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)();
    }
    return TRUE;
}

void ModelProjectile::UpdateVelocityY() {
    s32 v1 = mVelocityYLimit;
    s32 velocityY = mVelocity.y;
    if (velocityY < v1) {
        s32 nextVelocityBelow = velocityY - mVelocityYPerCall;
        if (nextVelocityBelow <= v1) {
            v1 = nextVelocityBelow;
        }
        mVelocity.y = v1;
        return;
    }
    if (velocityY > v1) {
        s32 nextVelocityAbove = velocityY + mVelocityYPerCall;
        if (nextVelocityAbove >= v1) {
            v1 = nextVelocityAbove;
        }
        mVelocity.y = v1;
    }
}

void ModelProjectile::UpdatePos() {
    VEC_Add(func_ov010_020e6f0c_inline(&mPos), &mVelocity, func_ov010_020e6f0c_inline(&mPos));
}

KindModel::KindModel() {}

KindModel::~KindModel() {}

BOOL KindModel::TryCreateModel() {
    return TRUE;
}

void KindModel::DrawProjectileModel(s32 a) {}

ModelProjectilePool::ModelProjectilePool() {
    gModelProjectilePool = this;
    s32 i = 0;
    for (; i < 5; i++) {
        mKindModels[i] = NULL;
    }
    mHeap = NULL;
}

ModelProjectilePool::~ModelProjectilePool() {
    gModelProjectilePool = NULL;
}

BOOL ModelProjectilePool::InitKindModels() {
    mHeap = CreateFrameHeap(0x50, gProcessHeap);
    s32 i = 0;
    KindModel **modelSlot;
    for (; i < 5; i++) {
        switch (i) {
            case 0:
                mKindModels[(u32) i] = new BoomerangKindModel();
                modelSlot = &mKindModels[(u32) i];
                break;
            case 1:
                mKindModels[(u32) i] = new IHanmmerKindModel();
                modelSlot = &mKindModels[(u32) i];
                break;
            case 2:
                mKindModels[(u32) i] = new ThirdKindModel();
                modelSlot = &mKindModels[(u32) i];
                break;
            case 3:
                mKindModels[(u32) i] = new FourthKindModel();
                modelSlot = &mKindModels[(u32) i];
                break;
            case 4:
                mKindModels[(u32) i] = new Bone0KindModel();
                modelSlot = &mKindModels[(u32) i];
                break;
            default:
                continue;
        }
        Heap *previousHeap = SetCurrentHeap(mHeap);
        s32 isModelReady = (*modelSlot)->TryCreateModel();
        SetCurrentHeap(previousHeap);
        if (isModelReady == 0) {
            delete *modelSlot;
            *modelSlot = NULL;
        }
    }
    AdjustHeap(mHeap);
    return TRUE;
}

BOOL ModelProjectilePool::AddWithDirection(s32 kind, Vector *startPos, s32 startValue, u8 direction, s32 scaleAddress) {
    ModelProjectile *projectile = mModelProjectiles;
    s32 i = 0;
    for (; i < 32; i++) {
        if (projectile->mPresent == 0) {
            return projectile->SetupWithDirection(kind, startPos, startValue, direction, scaleAddress);
        }
        projectile++;
    }
    return FALSE;
}

BOOL ModelProjectilePool::AddWithRotation(s32 kind, Vector *startPos, s32 startValue, s32 initValue, Vector *scale,
                                          s32 rotationAddress) {
    ModelProjectile *projectile = mModelProjectiles;
    s32 i = 0;
    for (; i < 32; i++) {
        if (projectile->mPresent == 0) {
            return projectile->SetupWithRotation(kind, startPos, startValue, initValue, scale, rotationAddress);
        }
        projectile++;
    }
    return FALSE;
}

void ModelProjectilePool::DrawModelProjectiles() {
    s32 i = 0;
    ModelProjectile *projectile = mModelProjectiles;
    for (; i < 32; i++) {
        if (projectile->mPresent != 0) {
            projectile->Draw();
        }
        projectile++;
    }
}

void ModelProjectilePool::DrawWithKindModel(Transient *projectile) {
    mKindModels[projectile->mPoolIndex]->DrawProjectileModel((s32) projectile);
}

void ModelProjectilePool::UpdateModelProjectiles() {
    s32 i = 0;
    ModelProjectile *projectile = mModelProjectiles;
    for (; i < 32; i++) {
        if (projectile->mPresent != 0) {
            projectile->Update();
        }
        projectile++;
    }
}

void ModelProjectilePool::ReleaseKindModels() {
    s8 i = 0;
    KindModel **modelSlot = mKindModels;
    for (; i < 5; i++) {
        if (*modelSlot != NULL) {
            delete *modelSlot;
            *modelSlot = NULL;
        }
        modelSlot++;
    }
    DeleteHeap(mHeap);
    mHeap = NULL;
}

void InitKindModelsInPool(void) {
    gModelProjectilePool->InitKindModels();
}

void DrawModelProjectilePool(void) {
    gModelProjectilePool->DrawModelProjectiles();
}

void Transient::DrawWithKindModelInPool() {
    gModelProjectilePool->DrawWithKindModel(this);
}

void UpdateModelProjectilePool(void) {
    gModelProjectilePool->UpdateModelProjectiles();
}

BOOL AddModelProjectileWithDirection(s32 kind, Vector *startPos, s32 startValue, u8 direction, s32 scaleAddress) {
    return gModelProjectilePool->AddWithDirection(kind, startPos, startValue, direction, scaleAddress);
}

void AddModelProjectileWithRotation(s32 kind, Vector *startPos, s32 startValue, s32 initValue, Vector *scale,
                                    s32 rotationAddress) {
    gModelProjectilePool->AddWithRotation(kind, startPos, startValue, initValue, scale, rotationAddress);
}

void ReleaseKindModelsInPool(void) {
    gModelProjectilePool->ReleaseKindModels();
}
