#include "ov101/code_02186b84_ov101.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020a3e04.h"
#include "main/code_0201b518.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "code_0204430c.h"
#include "ov101/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_0204c568.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

const s16 data_ov101_0218742c[2] = {0x80, -0x80};
const s32 data_ov101_02187430[2] = {0x48000, 0x20000};
const s16 data_ov101_02187438[4] = {0, 0x4000, -0x8000, -0x4000};
const ColliderParams data_ov101_02187440 = {0, 0, 0x10000, 0x10000, 4, 0, 0x83, 0, 0, ResolveEnemyOrPlayerContact};
ProcessKindRecord gITekkyuRecord = {{CreateITekkyu, 0x82, 0x94}, LoadITekkyuFiles};

Process *CreateITekkyu(void) {
    return new ITekkyu;
}

BOOL LoadITekkyuFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_I_TEKKYU_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_I_TEKKYU_NSBCA, 0);
    return TRUE;
}

ITekkyu::ITekkyu() {
    Unk02187180Fn v1 = 0;
    mCurrentFunc = v1;
    mPrevFunc = v1;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
}

ITekkyu::~ITekkyu() {}

s32 ITekkyu::TryCreateModelsOrLocateTexture() {
    return mITekkyuNsbmdAndNsbca.TryInitModelAndAnm(FindSlotFileData(FILE_ENEMY_I_TEKKYU_NSBMD),
                                                    FindSlotFileData(FILE_ENEMY_I_TEKKYU_NSBCA), 0, 0, 0) != 0;
}

s32 ITekkyu::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x60, gProcessHeap) == 0) {
        return FALSE;
    }
    mEndBoundsSize.mX = 0xb0;
    mEndBoundsSize.mY = 0xb0;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 0;
    mViewBoundsSize.mX = 0xb0;
    mViewBoundsSize.mY = 0xb0;
    u32 v1 = mUnk_08;
    mUnk_4d4 = data_ov101_0218742c[(v1 >> 4) & 1];
    mRotation.mAngleZ = data_ov101_02187438[v1 & 3];
    for (s32 i = 0; i < 2; i++) {
        mUnk_4ac[i].z = mPos.z;
    }
    mCollider.SetupCollider(this, &data_ov101_02187440, 0);
    mCollider.mShapeKind = 1;
    mCollider.AddToColliderList();
    UpdateColliderAndPointsFromAngle();
    return TRUE;
}

s32 ITekkyu::DrawObject() {
    Vector v1;
    Rotation v2;
    Vector v3(0x1000, 0x1000, 0x1000);
    v1.x = mPos.x;
    v1.y = mPos.y;
    v1.z = mPos.z;
    v2.mAngleX = mRotation.mAngleX;
    v2.mAngleY = mRotation.mAngleY;
    v2.mAngleZ = mRotation.mAngleZ;
    CallWrapPositionFunc(&v1, &v2, 0);
    WriteTranslationMatrix(&gScratchMatrix, v1.x, v1.y, v1.z);
    ConcatRotationMatrixZ(&gScratchMatrix, v2.mAngleZ);
    mITekkyuNsbmdAndNsbca.mDrawMatrix = gScratchMatrix;
    mITekkyuNsbmdAndNsbca.DrawWithScale(&v3);
    return TRUE;
}

BOOL ITekkyu::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault(0);
    mITekkyuNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

BOOL ITekkyu::SetCurrentFunc(Unk02187180Fn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mPrevFunc = mCurrentFunc;
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void ITekkyu::AdvanceCurrentFuncOrDefault(s32 a) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(&ITekkyu::AdvanceRotationState, 0);
    }
    (this->*mCurrentFunc)(a);
}

BOOL ITekkyu::AdvanceRotationState(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 != -1) {
        switch (v1) {
            case 0:
                mCurrentFuncStep = v1 + 1;
                break;

            default:
                mRotation.mAngleZ = mRotation.mAngleZ + mUnk_4d4;
                UpdateColliderAndPointsFromAngle();
                break;
        }
    }
    return TRUE;
}

void ITekkyu::UpdateColliderAndPointsFromAngle() {
    u16 v1 = mRotation.mAngleZ;
    s16 v2 = data_02080304[(v1 >> 4) * 2 + 1];
    s16 v3 = data_02080304[(v1 >> 4) * 2];
    s32 v5 = MUL_FIXED12_ROUNDED(data_ov101_02187430[0], v2);
    s32 v4 = MUL_FIXED12_ROUNDED(data_ov101_02187430[0], v3);
    mCollider.mParams.mOffsetX = v5;
    mCollider.mParams.mOffsetY = v4 - 0x3000;
    mUnk_4ac[0].x = mPos.x + v5;
    mUnk_4ac[0].y = mPos.y + v4;
    mUnk_4ac[1].x = mPos.x + MUL_FIXED12_ROUNDED(data_ov101_02187430[1], v2);
    mUnk_4ac[1].y = mPos.y + MUL_FIXED12_ROUNDED(data_ov101_02187430[1], v3);
}
