#include "ov010/code_020e6c10.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "code_0205a340.h"
#include "code_0205a094.h"

static inline Vec3 *func_ov010_020e6f0c_inline(UnkStruct_02039208 *p) {
    return p;
}

static inline BOOL func_ov010_020e7490_inline(UnkStruct_021284e8 *a) {
    return a->mPower == 3;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_020e7e78::UnkStruct_020e7e78() {}

UnkStruct_020e7e78::~UnkStruct_020e7e78() {}

s32 UnkStruct_020e7e78::TryCreateModel() {
    NNSG3dResFileHeader *modelFile = func_02009cb4(0x527);
    if (modelFile != 0) {
        if (mModelRender.func_02019948(modelFile, 0, 0) != 0) {
            return 1;
        }
        func_0205a2d8(mModelRender.mUnk_58, 1, 0x80);
        func_0205a2d8(mModelRender.mUnk_58, 1, 0x400);
    }
    return 0;
}

void UnkStruct_020e7e78::DrawProjectileModel(s32 projectileAddress) {
    ModelProjectile *projectile = (ModelProjectile *) projectileAddress;
    UnkStruct_02039208 drawPos;
    UnkStruct_02039208 *posAddress = &projectile->mPos;
    drawPos.x = posAddress->x;
    drawPos.y = posAddress->y;
    drawPos.z = posAddress->z;
    UnkStruct_020391f8 drawRotation(projectile->mRotation);
    func_ov000_020a04c0(&drawPos, &drawRotation, 1);
    func_02044814(&data_0208b6e8, drawPos.x, drawPos.y, drawPos.z);
    func_02044888(&data_0208b6e8, drawRotation.mUnk_06);
    func_020448b4(&data_0208b6e8, drawRotation.mUnk_04);
    func_0204485c(&data_0208b6e8, drawRotation.mUnk_08);
    mModelRender.mUnk_60 = data_0208b6e8;
    mModelRender.DrawWithScale(func_ov010_020e6f0c_inline(&projectile->mScale));
}

BOOL ModelProjectile::SetupSecondKind() {
    mKindModelIndex = 1;
    SetDrawFunc(&ModelProjectile::func_ov010_020e7ccc);
    SetCurrentFunc(&ModelProjectile::AdvanceSecondKind);
    return 1;
}

extern "C" const s16 gSecondKindDirectionAngles[2] = {0, -0x8000};
extern "C" const s32 gSecondKindVelocityXs[2] = {0xf00, -0xf00};
extern "C" const Unk0200ace4 gSecondKindBoundsRect = {0, 0x8000, 0x8000, 0x8000};
extern "C" const Unk020a47a0 gSecondKindColliderParams = {0, 0, 0x4000, 0x4000, 4, 0, 1, 0, 0, NULL};

BOOL ModelProjectile::func_ov010_020e7ccc() {
    ((Transient *) this)->DrawWithKindModelInPool();
    return 1;
}

BOOL ModelProjectile::AdvanceSecondKind() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mVelocity.x = gSecondKindVelocityXs[mInitValue & 1];
        mVelocity.y = 0x2600;
        mVelocityYLimit = -0x4000;
        mVelocityYPerCall = -0x1e0;
        mRotation.mUnk_06 = gSecondKindDirectionAngles[mInitValue & 1];
        mUnk_8c = 9;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_8c != 0) {
            mUnk_8c = mUnk_8c - 1;
        }
        if (mUnk_8c == 1) {
            mPos.z = 0x1c0000;
        }
        mRotation.mUnk_08 = mRotation.mUnk_08 - 0x800;
        UpdateVelocityY();
        UpdatePos();
        if (ApplySecondKindContact() == 0) {
            if (func_0200aed8(&mPos, &gSecondKindBoundsRect, mPosRectId) != 0 ||
                func_ov000_0209ae88(&mPos, &gSecondKindBoundsRect, mPosRectId) != 0) {
                RemoveFromPool();
            }
        }
    }
    return 1;
}

BOOL ModelProjectile::ApplySecondKindContact() {
    UnkStruct_020a4820 *collider = &gModelProjectileCollider;
    collider->func_ov000_020a4714();
    if ((collider->func_ov000_020a445c(&mPos, (Unk020a47a0 *) &gSecondKindColliderParams, 0, 0) & 1) != 0) {
        UnkStruct_021284e8 *object = func_ov000_020a3d68(collider);
        if (func_ov000_02098dd8(mPos.y, collider, collider->mUnk_a7) != 0) {
            return 0;
        }
        if (object != 0) {
            if (!func_ov010_020e7490_inline(object)) {
                if (func_ov011_0212bba4(object) != 1) {
                    object->TryTakeDamage(0, 0, 0x4000, 0);
                }
            }
        }
    }
    return 0;
}

void func_ov010_020e7ac4(UnkStruct_020a4820 *self, UnkStruct_020a4820 *other) {
    UnkStruct_020986e0 *otherOwner = (UnkStruct_020986e0 *) other->mUnk_04;
    if (otherOwner->mUnk_11c == 2) {
        if (otherOwner->mUnk_0c == 0x59) {
            self->mUnk_9c = 1;
        }
    }
}
