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

static inline BOOL func_ov010_020e8410_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_7ac == 3;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

extern "C" const Unk020a47a0 data_ov010_02121e78 = {0, 0, 0x6000, 0x6000, 4, 0, 1, 0, 0, NULL};
extern "C" const Unk0200ace4 data_ov010_02121e68 = {0, 0x8000, 0x10000, 0x10000};
extern "C" const Unk0216c014 data_ov010_02121e44 = {0, 0x4000, 0};
extern "C" const Unk0216c014 data_ov010_02121e50 = {0, 0, 0x4000};
extern "C" const Unk0216c014 data_ov010_02121e5c = {0, 0, -0x4000};

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

FourthKindModel::FourthKindModel() {}

FourthKindModel::~FourthKindModel() {}

s32 FourthKindModel::func_v2() {
    NNSG3dResFileHeader *modelFile = func_02009cb4(0x54f);
    if (modelFile != 0) {
        if (mModelRender.func_02019948(modelFile, 0, 0) != 0) {
            return 1;
        }
        func_0205a2d8(mModelRender.mUnk_58, 1, 0x80);
        func_0205a2d8(mModelRender.mUnk_58, 1, 0x400);
    }
    return 0;
}

void FourthKindModel::func_v3(s32 projectileAddress) {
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
    func_02044a24(&data_0208b6e8, 0, 0, 0);
    func_0204485c(&data_0208b6e8, drawRotation.mUnk_08);
    func_02044a24(&data_0208b6e8, 0, 0, 0);
    mModelRender.mUnk_60 = data_0208b6e8;
    mModelRender.func_v3(func_ov010_020e8168_inline(&projectile->mScale));
}

BOOL ModelProjectile::func_ov010_020e8930() {
    mKindModelIndex = 3;
    SetDrawFunc(&ModelProjectile::func_ov010_020e8904);
    SetCurrentFunc(&ModelProjectile::func_ov010_020e85f0);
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

BOOL ModelProjectile::func_ov010_020e85f0() {
    if (mCurrentFuncStep == 0) {
        mUnk_8c = 0;
        mUnk_90 = 0;
        mUnk_7c = 1;
        s32 v1 = ((u16) mInitValue >> 4) << 1;
        UnkStruct_02039208 v0(MUL_FIXED12_ROUNDED(data_02080304[v1 + 1], 0x2800),
                              MUL_FIXED12_ROUNDED(data_02080304[v1], 0x2800), 0);
        mVelocity = v0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        UpdatePos();
        mRotation.mUnk_08 = mRotation.mUnk_08 + 0x400;
        UnkStruct_02039208 v1;
        v1.func_ov010_02105640_inline(mPos.x, mPos.y, 0x101000);
        if (func_ov010_020e8354() != 0) {
            mUnk_7c = 0;
            func_02022134(0x1b, v1);
            func_02022134(0x1c, v1);
            func_02022134(0x1d, v1);
            s32 v4 = -0xa0000 - data_ov000_020cad94[data_02085a7c];
            func_020220d8(0x1e, v1, &v4);
            func_02012398(0x177, &mPos);
            RemoveFromPool();
        } else if (func_ov010_020e8410() != 0) {
            mUnk_7c = 0;
            RemoveFromPool();
        } else if (func_0200aed8(&mPos, &data_ov010_02121e68, mPosRectId) != 0 ||
                   func_ov000_0209ae88(&mPos, &data_ov010_02121e68, mPosRectId) != 0) {
            mUnk_7c = 0;
            RemoveFromPool();
        }
        if (mUnk_7c != 0) {
            s16 v5[3];
            v1.x = mPos.x;
            v1.y = mPos.y;
            v1.z = mPos.z;
            UnkStruct_02039208 v2;
            v2.x = mVelocity.x;
            v2.y = mVelocity.y;
            v2.z = mVelocity.z;
            UnkStruct_02039208 v3 = v2.func_02045908();
            v5[0] = -v3.x;
            v5[1] = -v3.y;
            v5[2] = -v3.z;
            v1.func_ov010_02105640_inline(mPos.x, mPos.y, mPos.z);
            mUnk_8c = func_02022824(mUnk_8c, 0x14, v1, v5, 0, 0, (s32 *) func_02021cfc());
            v1.func_ov010_02105640_inline(mPos.x, mPos.y, mPos.z);
            mUnk_90 = func_02022824(mUnk_90, 0x15, v1, v5, 0, 0, 0);
        }
    }
    return 1;
}

BOOL ModelProjectile::func_ov010_020e8410() {
    UnkStruct_020a4820 *collider = &gModelProjectileCollider;
    u32 a;
    collider->func_ov000_020a4714();
    if ((collider->func_ov000_020a445c(&mPos, (Unk020a47a0 *) &data_ov010_02121e78, 0, 0) & 1) != 0) {
        UnkStruct_021284e8 *object = func_ov000_020a3d68(collider);
        if (object != 0) {
            UnkStruct_02039208 emitterPos;
            a = mPos.y;
            emitterPos.x = mPos.x;
            emitterPos.y = a;
            emitterPos.z = 0x101000;
            if (func_ov011_0212bba4(object) == 1) {
                func_02012398(0x1b4, &mPos);
                func_02022220(emitterPos);
                return 1;
            }
            if (func_ov011_0212bba4(object) == 2) {
                func_02012398(0x1b4, &mPos);
                func_02022220(emitterPos);
                return 1;
            }
            if (func_ov010_020e8410_inline(object)) {
                func_02012398(0x70, &mPos);
                func_02022220(emitterPos);
            } else {
                if (func_ov000_02098dd8(mPos.y, collider, object->mUnk_11e) != 0) {
                    return 1;
                }
                s32 v4 = -0xa0000 - data_ov000_020cad94[data_02085a7c];
                func_02022134(0x1b, emitterPos);
                func_02022134(0x1c, emitterPos);
                func_02022134(0x1d, emitterPos);
                func_020220d8(0x1e, emitterPos, &v4);
                object->func_v25(0, 0, 0x4000, 0);
            }
            return 1;
        }
    }
    return 0;
}

s32 ModelProjectile::func_ov010_020e8354() {
    u32 contactBits = gModelProjectileContact.func_ov000_020a9090(
        &mPos, &mVelocity, (s8 *) &mUnk_b0, (Unk0216c014 *) &data_ov010_02121e5c, (Unk0216c014 *) &data_ov010_02121e50,
        (Unk0216c014 *) &data_ov010_02121e44, &gModelProjectilePlacement, 0);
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
