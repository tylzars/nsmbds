#include "ov010/code_020e6c10.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02009560.h"
#include "code_0205a340.h"
#include "code_0205a094.h"

static inline Vec3 *func_ov010_020e6f0c_inline(Vector *vector) {
    return vector;
}

inline Vector::Vector() {}

BoomerangKindModel::BoomerangKindModel() {}

BoomerangKindModel::~BoomerangKindModel() {}

BOOL BoomerangKindModel::TryCreateModel() {
    NNSG3dResFileHeader *modelFile = FindSlotFileData(FILE_ENEMY_BOOMERANG_NSBMD);
    if (modelFile != NULL) {
        if (mModelRender.InitModelRenderObject(modelFile, 0, 0) != 0) {
            return TRUE;
        }
        CombineOrClearAllMaterialFlags(mModelRender.mModelResource, 1, 0x80);
        CombineOrClearAllMaterialFlags(mModelRender.mModelResource, 1, 0x400);
    }
    return FALSE;
}

void BoomerangKindModel::DrawProjectileModel(s32 projectileAddress) {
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
    ConcatTranslationMatrix(&gScratchMatrix, 0, 0x8000, 0);
    ConcatRotationMatrixX(&gScratchMatrix, drawRotation.mAngleX);
    ConcatTranslationMatrix(&gScratchMatrix, 0, -0x8000, 0);
    ConcatRotationMatrixZ(&gScratchMatrix, drawRotation.mAngleZ);
    mModelRender.mDrawMatrix = gScratchMatrix;
    mModelRender.DrawWithScale(func_ov010_020e6f0c_inline(&projectile->mScale));
}

BOOL ModelProjectile::SetupFirstKind() {
    mKindModelIndex = 0;
    SetDrawFunc(&ModelProjectile::DrawKindModel);
    SetCurrentFunc(&ModelProjectile::AdvanceFirstKind);
    return TRUE;
}
