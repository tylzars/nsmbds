#include "ov010/code_020e8168.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_02021d78.h"
#include "code_0205a340.h"
#include "code_0205a094.h"

static inline Vec3 *func_ov010_020e8168_inline(UnkStruct_02039208 *p) {
    return p;
}

static inline BOOL func_ov010_020e8410_inline(SlotPlayer *a) {
    return a->mPower == 3;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

extern "C" const Unk020a47a0 gFourthKindColliderParams = {0, 0, 0x6000, 0x6000, 4, 0, 1, 0, 0, NULL};
extern "C" const Unk0200ace4 gFourthKindBoundsRect = {0, 0x8000, 0x10000, 0x10000};
extern "C" const Unk0216c014 data_ov010_02121e44 = {0, 0x4000, 0};
extern "C" const Unk0216c014 data_ov010_02121e50 = {0, 0, 0x4000};
extern "C" const Unk0216c014 data_ov010_02121e5c = {0, 0, -0x4000};

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

FourthKindModel::FourthKindModel() {}

FourthKindModel::~FourthKindModel() {}

s32 FourthKindModel::TryCreateModel() {
    NNSG3dResFileHeader *modelFile = FindSlotFileData(0x54f);
    if (modelFile != 0) {
        if (mModelRender.InitModelRenderObject(modelFile, 0, 0) != 0) {
            return 1;
        }
        func_0205a2d8(mModelRender.mUnk_58, 1, 0x80);
        func_0205a2d8(mModelRender.mUnk_58, 1, 0x400);
    }
    return 0;
}

void FourthKindModel::DrawProjectileModel(s32 projectileAddress) {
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

BOOL ModelProjectile::SetupFourthKind() {
    mKindModelIndex = 3;
    SetDrawFunc(&ModelProjectile::func_ov010_020e8904);
    SetCurrentFunc(&ModelProjectile::AdvanceFourthKind);
    return 1;
}

BOOL ModelProjectile::func_ov010_020e8904() {
    if (mDrawFuncStep == 0) {
        mDrawFuncStep = mDrawFuncStep + 1;
    } else {
        ((Transient *) this)->DrawWithKindModelInPool();
    }
    return 1;
}

BOOL ModelProjectile::AdvanceFourthKind() {
    if (mCurrentFuncStep == 0) {
        mUnk_8c = 0;
        mUnk_90 = 0;
        mUnk_7c = 1;
        s32 angleTableOffset = ((u16) mInitValue >> 4) << 1;
        UnkStruct_02039208 launchVelocity(MUL_FIXED12_ROUNDED(data_02080304[angleTableOffset + 1], 0x2800),
                                          MUL_FIXED12_ROUNDED(data_02080304[angleTableOffset], 0x2800), 0);
        mVelocity = launchVelocity;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        UpdatePos();
        mRotation.mUnk_08 = mRotation.mUnk_08 + 0x400;
        UnkStruct_02039208 emitterPos;
        emitterPos.func_ov010_02105640_inline(mPos.x, mPos.y, 0x101000);
        if (ClassifyContact() != 0) {
            mUnk_7c = 0;
            CreateSecondEmitterAt(0x1b, emitterPos);
            CreateSecondEmitterAt(0x1c, emitterPos);
            CreateSecondEmitterAt(0x1d, emitterPos);
            s32 emitterArgument = -0xa0000 - data_ov000_020cad94[gCurrentSlot];
            func_020220d8(0x1e, emitterPos, &emitterArgument);
            StartSoundId(0x177, &mPos);
            RemoveFromPool();
        } else if (ApplyFourthKindContact() != 0) {
            mUnk_7c = 0;
            RemoveFromPool();
        } else if (func_0200aed8(&mPos, &gFourthKindBoundsRect, mPosRectId) != 0 ||
                   func_ov000_0209ae88(&mPos, &gFourthKindBoundsRect, mPosRectId) != 0) {
            mUnk_7c = 0;
            RemoveFromPool();
        }
        if (mUnk_7c != 0) {
            s16 reverseDirection[3];
            emitterPos.x = mPos.x;
            emitterPos.y = mPos.y;
            emitterPos.z = mPos.z;
            UnkStruct_02039208 velocityDirection;
            velocityDirection.x = mVelocity.x;
            velocityDirection.y = mVelocity.y;
            velocityDirection.z = mVelocity.z;
            UnkStruct_02039208 unitVelocity = velocityDirection.Normalize();
            reverseDirection[0] = -unitVelocity.x;
            reverseDirection[1] = -unitVelocity.y;
            reverseDirection[2] = -unitVelocity.z;
            emitterPos.func_ov010_02105640_inline(mPos.x, mPos.y, mPos.z);
            mUnk_8c =
                KeepOrCreateSecondEmitterEntry(mUnk_8c, 0x14, emitterPos, reverseDirection, 0, 0, GetEmitterKeeper());
            emitterPos.func_ov010_02105640_inline(mPos.x, mPos.y, mPos.z);
            mUnk_90 = KeepOrCreateSecondEmitterEntry(mUnk_90, 0x15, emitterPos, reverseDirection, 0, 0, 0);
        }
    }
    return 1;
}

BOOL ModelProjectile::ApplyFourthKindContact() {
    UnkStruct_020a4820 *collider = &gModelProjectileCollider;
    u32 verticalPos;
    collider->func_ov000_020a4714();
    if ((collider->func_ov000_020a445c(&mPos, (Unk020a47a0 *) &gFourthKindColliderParams, 0, 0) & 1) != 0) {
        SlotPlayer *object = func_ov000_020a3d68(collider);
        if (object != 0) {
            UnkStruct_02039208 emitterPos;
            verticalPos = mPos.y;
            emitterPos.x = mPos.x;
            emitterPos.y = verticalPos;
            emitterPos.z = 0x101000;
            if (GetBlueShellSlideKind(object) == 1) {
                StartSoundId(0x1b4, &mPos);
                func_02022220(emitterPos);
                return 1;
            }
            if (GetBlueShellSlideKind(object) == 2) {
                StartSoundId(0x1b4, &mPos);
                func_02022220(emitterPos);
                return 1;
            }
            if (func_ov010_020e8410_inline(object)) {
                StartSoundId(0x70, &mPos);
                func_02022220(emitterPos);
            } else {
                if (func_ov000_02098dd8(mPos.y, collider, object->mOwnerSlot) != 0) {
                    return 1;
                }
                s32 emitterArgument = -0xa0000 - data_ov000_020cad94[gCurrentSlot];
                CreateSecondEmitterAt(0x1b, emitterPos);
                CreateSecondEmitterAt(0x1c, emitterPos);
                CreateSecondEmitterAt(0x1d, emitterPos);
                func_020220d8(0x1e, emitterPos, &emitterArgument);
                object->TryTakeDamage(0, 0, 0x4000, 0);
            }
            return 1;
        }
    }
    return 0;
}

s32 ModelProjectile::ClassifyContact() {
    u32 contactBits = gModelProjectileContact.func_ov000_020a9090(&mPos, &mVelocity, &mUnk_b0, &data_ov010_02121e5c,
                                                                  &data_ov010_02121e50, &data_ov010_02121e44,
                                                                  &gModelProjectilePlacement, 0);
    if ((contactBits & 0x1f40) != 0) {
        return 1;
    }
    if ((contactBits & 0xe000) != 0) {
        return 2;
    }
    s32 horizontalVelocity = mVelocity.x;
    if (horizontalVelocity > 0) {
        if ((contactBits & 0x15) != 0) {
            return 3;
        }
    }
    if (horizontalVelocity < 0) {
        if ((contactBits & 0x2a) != 0) {
            return 3;
        }
    }
    return 0;
}
