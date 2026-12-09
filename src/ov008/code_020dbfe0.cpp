#include "ov008/code_020dbfe0.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_02085880.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_02003bf8.h"
#include "main/code_02009560.h"
#include "main/unk_types.h"
#include "ov000/code_020ba98c.h"
#include "ov008/unk_types.h"
#include "code_02061d7c.h"
#include "code_02066e98.h"
#include "main/file_ids.h"

u32 gRoamingFileIdsByKind[2][2] = {{FILE_ENEMY_HAMMER_BROS_NSBMD, FILE_ENEMY_HAMMER_BROS_NSBCA},
                                   {FILE_ENEMY_PATA_BLOCK_NSBMD, FILE_MAP_MAP_SWING_NSBCA}};

RoamingModel::RoamingModel() {}

RoamingModel::~RoamingModel() {}

BOOL RoamingModel::TryInitModelsAndAnimations(s32 a) {
    if (mBodyNsbmdAndNsbca.TryInitModelAndAnm(FindSlotFileData(gRoamingFileIdsByKind[a][0]),
                                              FindSlotFileData(gRoamingFileIdsByKind[a][1]), 0, 0, 0) == 0) {
        return 0;
    }
    if (a == 0) {
        if (mSecondNsbmd.InitModelRenderObject(FindSlotFileData(FILE_MAP_HAMMER_MAP_NSBMD), 0, 0) == 0) {
            return 0;
        }
    } else if (a == 1) {
        if (mBodyNsbtp.InitAnimationObjectAndCounter(&mBodyNsbmdAndNsbca.mRenderObject,
                                                     FindSlotFileData(FILE_ENEMY_PATA_BLOCK_NSBTP), 0,
                                                     mBodyNsbmdAndNsbca.mTextureResource) == 0) {
            return 0;
        }
        mBodyNsbtp.SetFrameIndex(1);
        if (mSecondNsbmd.InitModelRenderObject(FindSlotFileData(FILE_MAP_MAP_SHADOW_NSBMD), 0, 0) == 0) {
            return 0;
        }
        if (mSecondNsbca.InitAnimationObjectAndCounter(&mSecondNsbmd.mRenderObject,
                                                       FindSlotFileData(FILE_MAP_MAP_SHADOW_NSBCA), 0, 0) == 0) {
            return 0;
        }
    }
    mKind = a;
    return 1;
}
