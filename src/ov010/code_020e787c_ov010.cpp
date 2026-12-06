#include "ov010/code_020e6c10.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02009560.h"
#include "code_0205a340.h"
#include "code_0205a094.h"

static inline Vec3 *func_ov010_020e6f0c_inline(UnkStruct_02039208 *p) {
    return p;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

BoomerangKindModel::BoomerangKindModel() {}

BoomerangKindModel::~BoomerangKindModel() {}

s32 BoomerangKindModel::TryCreateModel() {
    NNSG3dResFileHeader *modelFile = FindSlotFileData(0x4db);
    if (modelFile != 0) {
        if (mModelRender.InitModelRenderObject(modelFile, 0, 0) != 0) {
            return 1;
        }
        func_0205a2d8(mModelRender.mUnk_58, 1, 0x80);
        func_0205a2d8(mModelRender.mUnk_58, 1, 0x400);
    }
    return 0;
}

void BoomerangKindModel::DrawProjectileModel(s32 projectileAddress) {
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
    ConcatTranslationMatrix(&data_0208b6e8, 0, 0x8000, 0);
    func_020448b4(&data_0208b6e8, drawRotation.mUnk_04);
    ConcatTranslationMatrix(&data_0208b6e8, 0, -0x8000, 0);
    func_0204485c(&data_0208b6e8, drawRotation.mUnk_08);
    mModelRender.mUnk_60 = data_0208b6e8;
    mModelRender.DrawWithScale(func_ov010_020e6f0c_inline(&projectile->mScale));
}

BOOL ModelProjectile::SetupFirstKind() {
    mKindModelIndex = 0;
    SetDrawFunc(&ModelProjectile::DrawKindModel);
    SetCurrentFunc(&ModelProjectile::AdvanceFirstKind);
    return 1;
}
