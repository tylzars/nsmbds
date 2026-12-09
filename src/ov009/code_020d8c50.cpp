#include "ov009/code_020d8c50.h"
#include "ov009/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "ov009/code_020cc2e0_ov009.h"
#include "ov009/code_020cd84c.h"
#include "ov009/code_020d88c8.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

ProcessKindRecord data_ov009_020db0b0 = {{func_ov009_020d8fb4, 0x138, 0x12f}, func_ov009_020d8cb0};

Process *func_ov009_020d8fb4(void) {
    return new SHana();
}

const s32 data_ov009_020d9928[2] = {0xb1d9c, 0x130d9c};

s32 SHana::TryInitOnCreate() {
    return TryCreateFittedHeap(0x80, data_0208b720);
}

void func_ov009_020d8f1c(SHana *a) {
    a->mPos.x = data_ov009_020d9928[a->mUnk_08];
    a->mPos.y = -0xa0000;
    a->mPos.z = -0xc8000;
    a->mScale.x = 0x1000;
    a->mScale.y = 0x1000;
    a->mScale.z = 0x1000;
    a->mSHanaNsbmdAndNsbca.StartAnimation(0, 0, 0x1000, 0);
    a->mTriggerObject = NULL;
}

s32 SHana::TryCreateModelsOrLocateTexture() {
    if (mUnk_08 == 0) {
        NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_S_HANA1_NSBMD);
        NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_S_HANA_NSBCA);
        if (!mSHanaNsbmdAndNsbca.TryInitModelAndAnm(v1, v2, 0, 0, 0)) {
            return FALSE;
        }
    } else {
        NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_S_HANA2_NSBMD);
        NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_S_HANA_NSBCA);
        if (!mSHanaNsbmdAndNsbca.TryInitModelAndAnm(v1, v2, 0, 0, 0)) {
            return FALSE;
        }
    }
    return TRUE;
}

s32 SHana::Release() {
    return TRUE;
}

void SHana::NotifyEndRequested() {}

s32 SHana::DrawObject() {
    Vector v1(mPos);
    v1.x = v1.x - mCreator->mScrollOffset;
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    mSHanaNsbmdAndNsbca.mDrawMatrix = data_0208b6e8;
    mSHanaNsbmdAndNsbca.DrawWithScale(&mScale);
    return TRUE;
}

s32 SHana::AdvanceOnExecute() {
    BackgroundPriority v1 = mCreator->mBackgroundPriority;
    if (v1.mBackgroundTwoInFront == 0) {
        mPos.z = -0xc8000;
    } else {
        mPos.z = 0xc8000;
    }
    mSHanaNsbmdAndNsbca.mFrameIndexCounter.func_0201feb8();
    switch (mSHanaNsbmdAndNsbca.mAnimationIndex) {
        case 1:
        case 2:
            if (mSHanaNsbmdAndNsbca.mFrameIndexCounter.func_0201fe34()) {
                mSHanaNsbmdAndNsbca.StartAnimation(0, 0, 0x1000, 0);
                mTriggerObject = NULL;
            }
            break;
    }
    return TRUE;
}

void func_ov009_020d8cf4(SHana *a, WorldObject *b, s32 c) {
    if (b == a->mTriggerObject && c == a->mSHanaNsbmdAndNsbca.mAnimationIndex) {
        return;
    }
    a->mTriggerObject = b;
    a->mSHanaNsbmdAndNsbca.StartAnimation(c, 0x40000000, 0x1000, 0);
}

BOOL func_ov009_020d8cb0(void) {
    func_02009c64(FILE_ENEMY_S_HANA1_NSBMD, 0);
    func_02009c64(FILE_ENEMY_S_HANA2_NSBMD, 0);
    func_02009c64(FILE_ENEMY_S_HANA_NSBCA, 0);
    return TRUE;
}
