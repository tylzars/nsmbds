#include "ov086/code_0217e3c4_ov086.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020b063c.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02018fb8.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "code_0205a094.h"
#include "ov086/unk_types.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_020119e8.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

static inline BOOL func_ov086_0217e8fc_inline(s32 a, s32 b) {
    return a == b;
}

inline Vector::Vector() {}

Process *CreateSandTornado(void) {
    return new SandTornado;
}

BOOL LoadSandTornadoFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_SAND_TORNADO_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_SAND_TORNADO_NSBCA, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_SAND_TORNADO_NSBTA, 0);
    return TRUE;
}

void func_ov086_0217e8fc(Collider *a, Collider *b) {
    SlotPlayer *v1 = (SlotPlayer *) b->mOwner;
    ReactiveObject *v2 = (ReactiveObject *) a->mOwner;
    if (!func_ov086_0217e8fc_inline(v1->mGroup, 1)) {
        return;
    }
    if (func_ov086_0217e8fc_inline(v1->mPower, SLOT_PLAYER_STATE_POWER_GIANT)) {
        return;
    }
    if (v1->func_v64() == 0) {
        if (!func_ov086_0217e8fc_inline(v1->mUnk_7a9, 6)) {
            return;
        }
    }
    GuidedByObjectState *v3 = &v1->mGuidedByObjectState;
    v3->mContactThisCall = 1;
    Vector *v4 = &v2->mPos;
    Vector *v5 = &v1->mPos;
    if (func_ov086_0217e8fc_inline(v3->mGuided, 0)) {
        s32 v6 = v5->x - v4->x;
        v3->mGuided = 1;
        v3->mHorizontalOffset = v6;
        v3->mAngle = 0;
        v3->mLiftRemaining = 10;
        v3->mAnchorPos.x = v4->x;
        v3->mAnchorPos.y = v4->y;
        v3->mAnchorPos.z = v4->z;
        if (v6 < 0) {
            v3->mUnk_22 = 1;
        } else {
            v3->mUnk_22 = 0;
        }
        v1->TryEnterGuidedByObjectState();
    } else {
        v3->mAngle = v3->mAngle + 0x800;
        ApproachTargetValueByFraction(&v3->mHorizontalOffset, 0, 0x800, 0x100, 0x2000);
    }
    s32 v7 = v3->mHorizontalOffset;
    s32 v8 = data_02080304[((u16) v3->mAngle >> 4) * 2 + 1];
    s32 v9 = v4->x;
    s32 v10 = v5->x;
    v5->x = v9 + MUL_FIXED12_ROUNDED(v7, v8);
    if (v5->x - v10 < 0) {
        v3->mExitSpeed = -0x800;
    } else {
        v3->mExitSpeed = 0x800;
    }
    if (DecrementHalfwordUnlessZero((u16 *) &v3->mLiftRemaining) == 0) {
        v1->mVelocity.y = 0x1000;
    }
}

SandTornado::SandTornado() {}

SandTornado::~SandTornado() {}

s32 SandTornado::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_SAND_TORNADO_NSBMD);
    NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_SAND_TORNADO_NSBCA);
    if (mSandTornadoNsbmdAndNsbca.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    void *v3 = FindSlotFileData(FILE_ENEMY_SAND_TORNADO_NSBTA);
    return mSandTornadoNsbta.InitAnimationObjectAndCounter(&mSandTornadoNsbmdAndNsbca.mRenderObject, v3, 0,
                                                           mSandTornadoNsbmdAndNsbca.mTextureResource) != 0;
}

s32 SandTornado::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x80, gProcessHeap) == 0) {
        return FALSE;
    }
    mScale.x = 0x1200;
    mScale.y = 0x1200;
    mScale.z = 0x1200;
    mPos.z = 0x100000;
    mUnk_4d8 = 0;
    mUnk_4dc = 0;
    NNS_G3dMdlSetMdlPolygonID(mSandTornadoNsbmdAndNsbca.mModelResource, 0, 5);
    NNS_G3dMdlSetMdlPolygonID(mSandTornadoNsbmdAndNsbca.mModelResource, 1, 6);
    mSandTornadoNsbmdAndNsbca.StartAnimation(0, 0, 0x800, 0);
    mSandTornadoNsbta.StartAnimation(0, 0, 0x800, 0);
    mCollider.SetupCollider(this, &data_ov086_0217eb40, 0);
    mCollider.AddToColliderList();
    return TRUE;
}

s32 SandTornado::DrawObject() {
    WriteTranslationMatrix(&gScratchMatrix, mPos.x, mPos.y, mPos.z);
    ConcatRotationMatrixY(&gScratchMatrix, mRotation.mAngleY);
    ConcatRotationMatrixX(&gScratchMatrix, mRotation.mAngleX + 0x800);
    ConcatRotationMatrixZ(&gScratchMatrix, mRotation.mAngleZ);
    mSandTornadoNsbmdAndNsbca.mDrawMatrix = gScratchMatrix;
    mSandTornadoNsbmdAndNsbca.DrawWithScale(&mScale);
    return TRUE;
}

BOOL SandTornado::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault(0);
    mSandTornadoNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    mSandTornadoNsbta.AdvanceAnimationFrame();
    RequestEndIfOutOfBounds(0);
    Vector v1;
    s32 v3 = mPos.z;
    s32 v2 = mPos.y + 0x60000;
    s32 v4 = mPos.x;
    v1.x = v4;
    v1.y = v2;
    v1.z = v3;
    StartSoundIdUnlessRunning(SE_AMB_TORNADO, &v1);
    return TRUE;
}

BOOL SandTornado::SetCurrentFunc(Unk0217ec9cFn newFunc, s32 b) {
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

void SandTornado::AdvanceCurrentFuncOrDefault(s32 a) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(&SandTornado::func_ov086_0217e3c4, 0);
    }
    (this->*mCurrentFunc)(a);
}

BOOL SandTornado::func_ov086_0217e3c4(s32 a) {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    }
    return TRUE;
}

ProcessKindRecord gSandTornadoRecord = {{CreateSandTornado, 0xe1, 0xbc}, LoadSandTornadoFiles};
const ColliderParams data_ov086_0217eb40 = {0, 0x38000, 0x40000, 0x38000, 4, 0, 1, 0, 0, func_ov086_0217e8fc};
