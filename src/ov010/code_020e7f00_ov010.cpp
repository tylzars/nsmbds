#include "ov010/code_020e6c10.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020e8168.h"
#include "main/code_020119e8.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "code_0205a340.h"

static inline Vec3 *func_ov010_020e8168_inline(UnkStruct_02039208 *p) {
    return p;
}

static inline BOOL IsPlayerGiant(UnkStruct_021284e8 *a) {
    return a->mPower == 3;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

extern "C" const Unk020a47a0 data_ov010_02121e0c = {0, 0x10000, 0x4000, 0x8000, 4, 0, 1, 0, 0, NULL};
extern "C" const Unk020a47a0 data_ov010_02121e28 = {0, 0x10000, 0x8000, 0x4000, 4, 0, 1, 0, 0, NULL};
extern "C" const Unk0200ace4 gThirdKindBoundsRect = {0, 0x10000, 0x10000, 0x10000};
extern "C" const s32 gThirdKindVelocityXs[2] = {0x1400, -0x1400};

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

ThirdKindModel::ThirdKindModel() {}

ThirdKindModel::~ThirdKindModel() {}

s32 ThirdKindModel::TryCreateModel() {
    NNSG3dResFileHeader *modelFile = FindSlotFileData(0x589);
    if (modelFile != 0) {
        if (mModelRender.InitModelRenderObject(modelFile, 0, 0) != 0) {
            return 1;
        }
    }
    return 0;
}

void ThirdKindModel::DrawProjectileModel(s32 projectileAddress) {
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
    ConcatTranslationMatrix(&data_0208b6e8, 0, 0x10000, 0);
    func_0204485c(&data_0208b6e8, drawRotation.mUnk_08);
    ConcatTranslationMatrix(&data_0208b6e8, 0, -0x10000, 0);
    mModelRender.mUnk_60 = data_0208b6e8;
    mModelRender.DrawWithScale(func_ov010_020e8168_inline(&projectile->mScale));
}

BOOL ModelProjectile::SetupThirdKind() {
    mKindModelIndex = 2;
    SetDrawFunc(&ModelProjectile::DrawKindModelAfterFirstCall);
    SetCurrentFunc(&ModelProjectile::AdvanceThirdKind);
    return 1;
}

BOOL ModelProjectile::DrawKindModelAfterFirstCall() {
    if (mDrawFuncStep == 0) {
        mDrawFuncStep = mDrawFuncStep + 1;
    } else {
        ((Transient *) this)->DrawWithKindModelInPool();
    }
    return 1;
}

BOOL ModelProjectile::AdvanceThirdKind() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mVelocity.x = gThirdKindVelocityXs[mDirection];
        mVelocity.y = 0x2800;
        mVelocityYPerCall = -0x200;
        mVelocityYLimit = -0x8000;
        mRotation.mUnk_04 = 0;
        mRotation.mUnk_06 = 0;
        mRotation.mUnk_08 = 0;
    } else if (mCurrentFuncStep != -1) {
        if (mDirection != 0) {
            mRotation.mUnk_08 = mRotation.mUnk_08 + 0x800;
        } else {
            mRotation.mUnk_08 = mRotation.mUnk_08 - 0x800;
        }
        UpdateVelocityY();
        UpdatePos();
        if (ApplyThirdKindContact() == 0) {
            if (func_0200aed8(&mPos, &gThirdKindBoundsRect, mPosRectId) != 0 ||
                func_ov000_0209ae88(&mPos, &gThirdKindBoundsRect, mPosRectId) != 0) {
                RemoveFromPool();
            }
        }
    }
    return 1;
}

BOOL ModelProjectile::ApplyThirdKindContact() {
    s16 angle;
    u16 colliderBits;
    UnkStruct_020a4820 *collider = &gModelProjectileCollider;
    collider->func_ov000_020a4714();
    angle = mRotation.mUnk_08;
    if (angle < 0) {
        angle = -angle;
    }
    if ((u32) (angle - 0x2000) <= 0x4000) {
        colliderBits = collider->func_ov000_020a445c(&mPos, (Unk020a47a0 *) &data_ov010_02121e0c, 0, 0);
    } else {
        colliderBits = collider->func_ov000_020a445c(&mPos, (Unk020a47a0 *) &data_ov010_02121e28, 0, 0);
    }
    if ((colliderBits & 1) != 0) {
        UnkStruct_021284e8 *object = func_ov000_020a3d68(collider);
        if (func_ov000_02098dd8(mPos.y, collider, collider->mUnk_a7) != 0) {
            return 0;
        }
        if (object != 0) {
            if (!IsPlayerGiant(object)) {
                if (GetBlueShellSlideKind(object) != 1) {
                    object->TryTakeDamage(0, 0, 0x4000, 0);
                }
            }
        }
    }
    return 0;
}
