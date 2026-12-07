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

u32 data_ov008_020e9940[2][2] = {{0x514, 0x513}, {0x5b4, 0x628}};

UnkStruct_020dc13c::UnkStruct_020dc13c() {}

UnkStruct_020dc13c::~UnkStruct_020dc13c() {}

BOOL UnkStruct_020dc13c::TryInitModelsAndAnimations(s32 a) {
    if (mUnk_004.TryInitModelAndAnm(FindSlotFileData(data_ov008_020e9940[a][0]),
                                    FindSlotFileData(data_ov008_020e9940[a][1]), 0, 0, 0) == 0) {
        return 0;
    }
    if (a == 0) {
        if (mUnk_0d8.InitModelRenderObject(FindSlotFileData(0x61f), 0, 0) == 0) {
            return 0;
        }
    } else if (a == 1) {
        if (mUnk_0ac.func_02018cf4(&mUnk_004.mRenderObject, FindSlotFileData(0x5b5), 0, mUnk_004.mUnk_5c) == 0) {
            return 0;
        }
        mUnk_0ac.func_02018c3c(1);
        if (mUnk_0d8.InitModelRenderObject(FindSlotFileData(0x627), 0, 0) == 0) {
            return 0;
        }
        if (mUnk_168.func_02018cf4(&mUnk_0d8.mRenderObject, FindSlotFileData(0x626), 0, 0) == 0) {
            return 0;
        }
    }
    mUnk_194 = a;
    return 1;
}
