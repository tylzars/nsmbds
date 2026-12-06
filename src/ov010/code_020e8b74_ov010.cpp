#include "ov010/code_020e8168.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_02022a50.h"
#include "code_0205a340.h"

static inline Vec3 *func_ov010_020e8168_inline(UnkStruct_02039208 *p) {
    return p;
}

static inline BOOL func_ov010_020e8410_inline(UnkStruct_021284e8 *a) {
    return a->mPower == 3;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

Bone0KindModel::Bone0KindModel() {}

Bone0KindModel::~Bone0KindModel() {}

s32 Bone0KindModel::TryCreateModel() {
    NNSG3dResFileHeader *modelFile = FindSlotFileData(0x4d2);
    if (modelFile != 0) {
        if (mModelRender.InitModelRenderObject(modelFile, 0, 0) != 0) {
            return 1;
        }
    }
    return 0;
}

void Bone0KindModel::DrawProjectileModel(s32 projectileAddress) {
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
    ConcatTranslationMatrix(&data_0208b6e8, 0, 0, 0);
    func_0204485c(&data_0208b6e8, drawRotation.mUnk_08);
    ConcatTranslationMatrix(&data_0208b6e8, 0, 0, 0);
    mModelRender.mUnk_60 = data_0208b6e8;
    mModelRender.DrawWithScale(func_ov010_020e8168_inline(&projectile->mScale));
}

BOOL ModelProjectile::SetupFifthKind() {
    mKindModelIndex = 4;
    SetDrawFunc(&ModelProjectile::func_ov010_020e8dc8);
    SetCurrentFunc(&ModelProjectile::AdvanceFifthKind);
    return 1;
}

extern "C" const Unk0200ace4 gFifthKindBoundsRect = {0, 0x8000, 0x10000, 0x10000};
extern "C" const Unk020a47a0 gFifthKindColliderParams = {0, 0, 0x6000, 0x6000, 4, 0, 1, 0, 0, NULL};

BOOL ModelProjectile::func_ov010_020e8dc8() {
    if (mDrawFuncStep == 0) {
        mDrawFuncStep = mDrawFuncStep + 1;
    } else {
        ((Transient *) this)->DrawWithKindModelInPool();
    }
    return 1;
}

BOOL ModelProjectile::AdvanceFifthKind() {
    if (mCurrentFuncStep == 0) {
        mRotationPerCall = 0x800;
        mColliderEnabled = 1;
        mVelocity = UnkStruct_02039208(-0x1c00, 0x4c00, 0);
        mVelocityYPerCall = -0x300;
        mVelocityYLimit = -0x4800;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        UpdateVelocityY();
        UpdatePos();
        StartSoundIdUnlessRunning(0x137, &mPos);
        mRotation.mUnk_08 = mRotation.mUnk_08 + mRotationPerCall;
        if (mColliderEnabled != 0) {
            if (ApplyFifthKindContact() == 2) {
                mVelocity.x = -mVelocity.x;
                mVelocity.y = 0;
                mRotationPerCall = -0xc00;
                CreateEmitterAt(0x86, &mPos);
                StartSoundIdUnlessRunning(0x137, &mPos);
                mColliderEnabled = 0;
            }
        }
        if (func_0200aed8(&mPos, &gFifthKindBoundsRect, mPosRectId) != 0 ||
            func_ov000_0209ae88(&mPos, &gFifthKindBoundsRect, mPosRectId) != 0) {
            RemoveFromPool();
        }
    }
    return 1;
}

BOOL ModelProjectile::ApplyFifthKindContact() {
    UnkStruct_020a4820 *collider = &gModelProjectileCollider;
    collider->func_ov000_020a4714();
    if ((collider->func_ov000_020a445c(&mPos, (Unk020a47a0 *) &gFifthKindColliderParams, 0, 0) & 1) != 0) {
        UnkStruct_021284e8 *object = func_ov000_020a3d68(collider);
        if (object != 0) {
            if (!func_ov010_020e8410_inline(object)) {
                if (GetBlueShellSlideKind(object) == 1) {
                    StartSoundId(0xe2, &mPos);
                    return 2;
                }
                if (GetBlueShellSlideKind(object) == 2) {
                    StartSoundId(0xe2, &mPos);
                    return 2;
                }
                object->TryTakeDamage(0, 0, 0x4000, 0);
                return 1;
            }
            StartSoundId(0x70, &mPos);
            return 2;
        }
    }
    return 0;
}
