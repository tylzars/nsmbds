#include "ov087/code_0217db60_ov087.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov010/code_02101cbc.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "main/code_0200aed8.h"
#include "main/code_0200ce10.h"
#include "main/code_0200da60.h"
#include "main/code_02013c00.h"
#include "main/code_02015590.h"
#include "autoload_2/code_02043380.h"
#include "code_0204430c.h"
#include "ov087/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

inline AngleLine::~AngleLine() {}

Process *CreateWMaruta(void) {
    return new WMaruta;
}

s32 WMaruta::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return FALSE;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_484.SetupFromRecord(this, &data_ov087_0217f60c, &mScale);
    mUnk_484.AddToList();
    mPendingReactions = 1;
    mUnk_4f8 = 0;
    return TRUE;
}

BOOL WMaruta::TryCreateModelsOrLocateTexture() {
    return mWMarutaNsbmd.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_W_MARUTA_NSBMD), 0, 0) != 0;
}

s32 WMaruta::Release() {
    mUnk_484.RemoveFromList();
    return TRUE;
}

void WMaruta::NotifyEndRequested() {}

s32 WMaruta::DrawObject() {
    Vector drawPos = mPos;
    Rotation drawRotation = mRotation;
    CallWrapPositionFunc(&drawPos, &drawRotation, 1);
    WriteTranslationMatrix(&gScratchMatrix, drawPos.x, drawPos.y, drawPos.z);
    ConcatRotationMatrixZ(&gScratchMatrix, drawRotation.mAngleZ);
    ConcatRotationMatrixX(&gScratchMatrix, drawRotation.mAngleX);
    ConcatRotationMatrixY(&gScratchMatrix, drawRotation.mAngleY);
    mWMarutaNsbmd.mDrawMatrix = gScratchMatrix;
    mWMarutaNsbmd.DrawWithScale(&mScale);
    return TRUE;
}

BOOL WMaruta::AdvanceNormalState() {
    if (mUnk_484.mFirstRider != NULL) {
        if (mMoveSpeed < 0x400) {
            mMoveSpeed += 2;
            if (mMoveSpeed >= 0x80) {
                mMoveSpeed += 2;
            }
        }
        mUnk_4f4 = mUnk_4f4 + (s16) mMoveSpeed;
        if (mUnk_4f4 >= 0x4000) {
            mUnk_484.RemoveFromList();
        }
        mUnk_4f8 = 1;
    } else {
        if (mUnk_4f8 != 0) {
            mUnk_4f8 = 0;
            if (mMoveSpeed < 0x80) {
                mMoveSpeed = 0x80;
            }
        }
        if (mMoveSpeed > 0) {
            mMoveSpeed -= 2;
        }
        mUnk_4f4 = 0;
        if (mUnk_484.mLinked == 0) {
            mUnk_484.AddToList();
        }
    }
    mRotation.mAngleX = mRotation.mAngleX + (s16) mMoveSpeed;
    mUnk_484.SetScaledSideOffset(MUL_FIXED12_ROUNDED(data_02080304[(mUnk_4f4 >> 4) * 2 + 1], 0x20000), mScale.y);
    mUnk_484.RefreshPointsFromOwner();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

BOOL LoadWMarutaNsbmd(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_W_MARUTA_NSBMD, 0);
    return TRUE;
}

ProcessKindRecord gWMarutaRecord = {{CreateWMaruta, 0xe3, 0xbe}, LoadWMarutaNsbmd};
AngleLineRecord data_ov087_0217f60c = {0, 0, 0x20000, 0x80000, -0x80000, 0, 0};
