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
    return a->mUnk_7ac == 3;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

extern "C" const s32 data_ov010_02121d24[2] = {0x2000, -0x2000};
extern "C" const s32 data_ov010_02121d1c[2] = {-0x1200, 0x1200};
extern "C" const s32 data_ov010_02121d2c[2] = {0x100, -0x100};
extern "C" const s32 data_ov010_02121d34[2] = {1, 0};
UnkStruct_020a6c28 gModelProjectileContact;
extern "C" const s32 data_ov010_02121d14[2] = {-0x100, 0x100};
extern "C" const Unk0200ace4 data_ov010_02121d3c = {0, 0x8000, 0x40000, 0x8000};
extern "C" const Unk020a47a0 data_ov010_02121da0 = {0x4000, 0x7000, 0x4000, 0xd000, 4,
                                                    0,      0x11,   0,      0,      func_ov010_020e7ac4};
UnkStruct_0201d9b8 gModelProjectilePlacement;
extern "C" const Unk020a47a0 data_ov010_02121d4c = {0, 0xd000, 0x8000, 0x3000, 4, 0, 0x11, 0, 0, func_ov010_020e7ac4};
ModelProjectilePool *gModelProjectilePool;
extern "C" const Unk020a47a0 data_ov010_02121d68 = {0, 0x1000, 0x8000, 0x3000, 4, 0, 0x11, 0, 0, func_ov010_020e7ac4};
extern "C" const Unk020a47a0 data_ov010_02121d84 = {-0x4000, 0x7000, 0x4000, 0xd000, 4,
                                                    0,       0x11,   0,      0,      func_ov010_020e7ac4};
UnkStruct_020a4820 gModelProjectileCollider;
Unk020e73e0Fn gKindSetupTable[5] = {&ModelProjectile::func_ov010_020e787c, &ModelProjectile::func_ov010_020e7ce4,
                                    &ModelProjectile::func_ov010_020e812c, &ModelProjectile::func_ov010_020e8930,
                                    &ModelProjectile::func_ov010_020e8df4};

BOOL ModelProjectile::DrawKindModel() {
    ((Transient *) this)->DrawWithKindModelInPool();
    return 1;
}

BOOL ModelProjectile::func_ov010_020e7630() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_98 = data_ov010_02121d34[mDirection];
        mUnk_94 = 0;
        mVelocity.x = data_ov010_02121d24[mDirection];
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
        if ((mUnk_98 & 0x80) == 0 && mVelocityXTimer == 0) {
            u8 velocitySideX = mUnk_98 & 1;
            mVelocity.x = mVelocity.x + data_ov010_02121d2c[velocitySideX];
            if (mVelocity.x == data_ov010_02121d24[velocitySideX]) {
                mVelocityXTimer = 0x30;
                mUnk_98 = mUnk_98 + 1;
                if (mUnk_94 != 0) {
                    mUnk_98 = 0xff;
                }
            }
        }
        if ((mUnk_90 & 1) == 0 && (mUnk_94 < 1 || mVelocity.y != 0)) {
            u8 velocitySideY = mUnk_94 & 1;
            mVelocity.y = mVelocity.y + data_ov010_02121d14[velocitySideY];
            if (mVelocity.y == data_ov010_02121d1c[velocitySideY]) {
                mUnk_94 = mUnk_94 + 1;
            }
        }
        if (mDirection != 0) {
            mRotation.mUnk_04 = mRotation.mUnk_04 - 0x800;
        } else {
            mRotation.mUnk_04 = mRotation.mUnk_04 + 0x800;
        }
        func_02012314(0x136, &mPos);
        UpdatePos();
        if (func_ov010_020e7490() == 0) {
            if (func_0200aed8(&mPos, &data_ov010_02121d3c, mPosRectId) != 0 ||
                func_ov000_0209ae88(&mPos, &data_ov010_02121d3c, mPosRectId) != 0) {
                RemoveFromPool();
            }
        }
    }
    return 1;
}

BOOL ModelProjectile::func_ov010_020e7490() {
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
                    object->func_v25(0, 0, 0x4000, 0);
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
    mUnk_a4 = startValue;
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
    mUnk_a4 = startValue;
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
        func_02043398(&mUnk_a4);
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
