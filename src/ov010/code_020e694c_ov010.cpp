#include "ov010/code_020e6320.h"
#include "ov010/code_020e5ac4.h"
#include "ov010/code_020e4ef8.h"
#include "main/code_020119e8.h"
#include "main/code_0201fb30.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020e39dc.h"
#include "ov010/code_020e24a8.h"
#include "ov010/code_020e6c10.h"
#include "ov010/code_020e8168.h"
#include "ov000/code_020a9c8c.h"
#include "ov000/code_020a3e04.h"
#include "main/code_0200aed8.h"
#include "code_0204430c.h"
#include "code_02044cc8.h"

static inline Vec3 *func_ov010_020e6f0c_inline(UnkStruct_02039208 *p) {
    return p;
}

static inline BOOL func_ov010_020e7490_inline(UnkStruct_021284e8 *a) {
    return a->mPower == 3;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

extern "C" const s32 gFirstKindVelocityXs[2] = {0x2000, -0x2000};
extern "C" const s32 gFirstKindVelocityYLimits[2] = {-0x1200, 0x1200};
extern "C" const s32 gFirstKindVelocityXPerCall[2] = {0x100, -0x100};
extern "C" const s32 gFirstKindVelocityXStages[2] = {1, 0};
UnkStruct_020a6c28 gModelProjectileContact;
extern "C" const s32 gFirstKindVelocityYPerCall[2] = {-0x100, 0x100};
extern "C" const Unk0200ace4 gFirstKindBoundsRect = {0, 0x8000, 0x40000, 0x8000};
extern "C" const Unk020a47a0 data_ov010_02121da0 = {0x4000, 0x7000, 0x4000, 0xd000, 4,
                                                    0,      0x11,   0,      0,      func_ov010_020e7ac4};
UnkStruct_0201d9b8 gModelProjectilePlacement;
extern "C" const Unk020a47a0 data_ov010_02121d4c = {0, 0xd000, 0x8000, 0x3000, 4, 0, 0x11, 0, 0, func_ov010_020e7ac4};
ModelProjectilePool *gModelProjectilePool;
extern "C" const Unk020a47a0 data_ov010_02121d68 = {0, 0x1000, 0x8000, 0x3000, 4, 0, 0x11, 0, 0, func_ov010_020e7ac4};
extern "C" const Unk020a47a0 data_ov010_02121d84 = {-0x4000, 0x7000, 0x4000, 0xd000, 4,
                                                    0,       0x11,   0,      0,      func_ov010_020e7ac4};
UnkStruct_020a4820 gModelProjectileCollider;
Unk020e73e0Fn gKindSetupTable[5] = {&ModelProjectile::SetupFirstKind, &ModelProjectile::SetupSecondKind,
                                    &ModelProjectile::SetupThirdKind, &ModelProjectile::SetupFourthKind,
                                    &ModelProjectile::SetupFifthKind};

BOOL ModelProjectile::DrawKindModel() {
    ((Transient *) this)->DrawWithKindModelInPool();
    return 1;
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
        mRotation.mUnk_04 = 0;
        mRotation.mUnk_06 = 0x4000;
        mRotation.mUnk_08 = 0;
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
            mRotation.mUnk_04 = mRotation.mUnk_04 - 0x800;
        } else {
            mRotation.mUnk_04 = mRotation.mUnk_04 + 0x800;
        }
        func_02012314(0x136, &mPos);
        UpdatePos();
        if (ApplyFirstKindContact() == 0) {
            if (func_0200aed8(&mPos, &gFirstKindBoundsRect, mPosRectId) != 0 ||
                func_ov000_0209ae88(&mPos, &gFirstKindBoundsRect, mPosRectId) != 0) {
                RemoveFromPool();
            }
        }
    }
    return 1;
}

BOOL ModelProjectile::ApplyFirstKindContact() {
    UnkStruct_020a4820 *collider = &gModelProjectileCollider;
    collider->mUnk_9c = 0;
    collider->func_ov000_020a4714();
    u16 colliderBits;
    s16 angle = mRotation.mUnk_04;
    if (angle >= 0 && angle <= 0x4000) {
        colliderBits = collider->func_ov000_020a445c(&mPos, (Unk020a47a0 *) &data_ov010_02121d4c, 0, 0);
    } else if (angle < -0x4000) {
        colliderBits = collider->func_ov000_020a445c(&mPos, (Unk020a47a0 *) &data_ov010_02121d68, 0, 0);
    } else if (angle > 0x4000) {
        colliderBits = collider->func_ov000_020a445c(&mPos, (Unk020a47a0 *) &data_ov010_02121da0, 0, 0);
    } else {
        colliderBits = collider->func_ov000_020a445c(&mPos, (Unk020a47a0 *) &data_ov010_02121d84, 0, 0);
    }
    if ((colliderBits & 1) != 0) {
        if (func_ov000_02098dd8(mPos.y, collider, collider->mUnk_a7) != 0) {
            return 0;
        }
        UnkStruct_021284e8 *object = func_ov000_020a3d68(collider);
        if (object != 0) {
            if (!func_ov010_020e7490_inline(object)) {
                if (func_ov011_0212bba4(object) != 1) {
                    object->TryTakeDamage(0, 0, 0x4000, 0);
                }
            }
        }
    }
    if (mUnk_8c == 0) {
        if ((colliderBits & 0x10) != 0) {
            if (collider->mUnk_9c != 0) {
                RemoveFromPool();
                return 1;
            }
        }
    }
    return 0;
}

ModelProjectile::ModelProjectile() {
    RemoveFromPool();
}

ModelProjectile::~ModelProjectile() {}

BOOL ModelProjectile::SetupWithDirection(s32 kind, UnkStruct_02039208 *startPos, s32 startValue, u8 direction,
                                         s32 scaleAddress) {
    UnkStruct_02039208 *scale = (UnkStruct_02039208 *) scaleAddress;
    mKind = kind;
    mPos.x = startPos->x;
    mPos.y = startPos->y;
    mPos.z = startPos->z;
    mTimer = startValue;
    mDirection = direction;
    mPosRectId = func_0201f000(&mPos);
    if (scale == 0) {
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
        if (gModelProjectilePool->mKindModels[mKindModelIndex] == 0) {
            mPresent = 0;
            return 0;
        }
    }
    mPresent = 1;
    return 1;
}

BOOL ModelProjectile::SetupWithRotation(s32 kind, UnkStruct_02039208 *startPos, s32 startValue, s32 initValue,
                                        UnkStruct_02039208 *scale, s32 rotationAddress) {
    UnkStruct_020391f8 *rotation = (UnkStruct_020391f8 *) rotationAddress;
    mKind = kind;
    mPos.x = startPos->x;
    mPos.y = startPos->y;
    mPos.z = startPos->z;
    mTimer = startValue;
    mInitValue = initValue;
    mPosRectId = func_0201f000(&mPos);
    if (scale == 0) {
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
    } else {
        mScale.x = scale->x;
        mScale.y = scale->y;
        mScale.z = scale->z;
    }
    if (rotation == 0) {
        mRotation.mUnk_04 = 0;
        mRotation.mUnk_06 = 0;
        mRotation.mUnk_08 = 0;
    } else {
        mRotation.mUnk_04 = rotation->mUnk_04;
        mRotation.mUnk_06 = rotation->mUnk_06;
        mRotation.mUnk_08 = rotation->mUnk_08;
    }
    (this->*gKindSetupTable[mKind])();
    if (mKindModelIndex != -1) {
        if (gModelProjectilePool->mKindModels[mKindModelIndex] == 0) {
            mPresent = 0;
            return 0;
        }
    }
    mPresent = 1;
    return 1;
}

void ModelProjectile::RemoveFromPool() {
    mPresent = 0;
    mUnk_b0 = -1;
    Unk020e73e0Fn nullFunc = 0;
    mCurrentFunc = nullFunc;
    mDrawFunc = nullFunc;
    mInitValue = 0;
}

void ModelProjectile::Draw() {
    if (mDrawFunc != 0) {
        (this->*mDrawFunc)();
    }
}

BOOL ModelProjectile::SetDrawFunc(Unk020e73e0Fn newFunc) {
    if (mDrawFunc != newFunc) {
        if (mDrawFunc != 0) {
            mDrawFuncStep = -1;
            (this->*mDrawFunc)();
        }
        mDrawFunc = newFunc;
        mDrawFuncStep = 0;
        (this->*mDrawFunc)();
    }
    return 1;
}

void ModelProjectile::Update() {
    if (mCurrentFunc != 0) {
        func_02043398(&mTimer);
        func_02043398(&mVelocityXTimer);
        (this->*mCurrentFunc)();
    }
}

BOOL ModelProjectile::SetCurrentFunc(Unk020e73e0Fn newFunc) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)();
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)();
    }
    return 1;
}

void ModelProjectile::UpdateVelocityY() {
    s32 v1 = mVelocityYLimit;
    s32 verticalVelocity = mVelocity.y;
    if (verticalVelocity < v1) {
        s32 nextVelocityBelow = verticalVelocity - mVelocityYPerCall;
        if (nextVelocityBelow <= v1) {
            v1 = nextVelocityBelow;
        }
        mVelocity.y = v1;
        return;
    }
    if (verticalVelocity > v1) {
        s32 nextVelocityAbove = verticalVelocity + mVelocityYPerCall;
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

s32 KindModel::func_v2() {
    return 1;
}

void KindModel::func_v3(s32 a) {}

ModelProjectilePool::ModelProjectilePool() {
    gModelProjectilePool = this;
    s32 i = 0;
    for (; i < 5; i++) {
        mKindModels[i] = 0;
    }
    mHeap = 0;
}

ModelProjectilePool::~ModelProjectilePool() {
    gModelProjectilePool = 0;
}

BOOL ModelProjectilePool::InitKindModels() {
    mHeap = func_02045230(0x50, data_0208b720);
    s32 i = 0;
    KindModel **modelSlot;
    for (; i < 5; i++) {
        switch (i) {
            case 0:
                mKindModels[(u32) i] = new UnkStruct_020e7a3c();
                modelSlot = &mKindModels[(u32) i];
                break;
            case 1:
                mKindModels[(u32) i] = new UnkStruct_020e7e78();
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
                mKindModels[(u32) i] = new UnkStruct_020e8f90();
                modelSlot = &mKindModels[(u32) i];
                break;
            default:
                continue;
        }
        Unk02044cc8 *previousHeap = func_02044b48(mHeap);
        s32 isModelReady = (*modelSlot)->func_v2();
        func_02044b48(previousHeap);
        if (isModelReady == 0) {
            delete *modelSlot;
            *modelSlot = 0;
        }
    }
    func_02044bf4(mHeap);
    return 1;
}

BOOL ModelProjectilePool::AddWithDirection(s32 kind, UnkStruct_02039208 *startPos, s32 startValue, u8 direction,
                                           s32 scaleAddress) {
    ModelProjectile *projectile = mModelProjectiles;
    s32 i = 0;
    for (; i < 32; i++) {
        if (projectile->mPresent == 0) {
            return projectile->SetupWithDirection(kind, startPos, startValue, direction, scaleAddress);
        }
        projectile++;
    }
    return 0;
}

BOOL ModelProjectilePool::AddWithRotation(s32 kind, UnkStruct_02039208 *startPos, s32 startValue, s32 initValue,
                                          UnkStruct_02039208 *scale, s32 rotationAddress) {
    ModelProjectile *projectile = mModelProjectiles;
    s32 i = 0;
    for (; i < 32; i++) {
        if (projectile->mPresent == 0) {
            return projectile->SetupWithRotation(kind, startPos, startValue, initValue, scale, rotationAddress);
        }
        projectile++;
    }
    return 0;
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
// a is a ModelProjectile passed as UnkStruct_020e6334; its member at offset aa is mKindModelIndex here
    mKindModels[projectile->mPoolIndex]->func_v3((s32) projectile);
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
        if (*modelSlot != 0) {
            delete *modelSlot;
            *modelSlot = 0;
        }
        modelSlot++;
    }
    func_02045134(mHeap);
    mHeap = 0;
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

BOOL AddModelProjectileWithDirection(s32 kind, UnkStruct_02039208 *startPos, s32 startValue, u8 direction,
                                     s32 scaleAddress) {
    return gModelProjectilePool->AddWithDirection(kind, startPos, startValue, direction, scaleAddress);
}

void AddModelProjectileWithRotation(s32 kind, UnkStruct_02039208 *startPos, s32 startValue, s32 initValue,
                                    UnkStruct_02039208 *scale, s32 rotationAddress) {
    gModelProjectilePool->AddWithRotation(kind, startPos, startValue, initValue, scale, rotationAddress);
}

void ReleaseKindModelsInPool(void) {
    gModelProjectilePool->ReleaseKindModels();
}
