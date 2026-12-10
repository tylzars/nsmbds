#include "ov024/code_0213bf00_ov024.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov024/code_0213d9e0_ov024.h"
#include "ov024/code_0213e58c_ov024.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02009560.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020b063c.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

Process *CreateFirebar1(void) {
    return new Firebar1;
}

BOOL LoadFirebar1Files(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_FIREBAR1_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_FIREBAR1_NSBTP, 0);
    return TRUE;
}

BOOL Firebar1::SetCurrentFunc(Unk0213f93cFn *newFuncEntry) {
    if (mCurrentFuncEntry != newFuncEntry) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = newFuncEntry;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

void Firebar1::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov024_0213fac0);
    }
    (this->*(*mCurrentFuncEntry))();
}

void Firebar1::ResolveContactWithPlayer(Collider *a, ReactiveObject *b) {
    if (GetBlueShellSlideKind(b) == 1) {
        return;
    }
    b->func_v25(this, 0, 0x4000, 0);
}

void Firebar1::ReactToBlueShellSlide() {}

BOOL Firebar1::func_ov024_0213ecc0() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mFirebar1Nsbtp.StartAnimation(0, 0, 0x1000, 0);
    } else if (v1 != -1) {
        s32 v2;
        if (mUnk_1cbe == 0) {
            v2 = 0xc0;
        } else {
            v2 = 0x100;
        }
        if (mUnk_1cc0 == 0) {
            mUnk_1cb8 = (s16) mUnk_1cb8 + v2;
        } else {
            mUnk_1cb8 = (s16) mUnk_1cb8 - v2;
        }
        u8 i = 0;
        s32 v3 = 12;
        for (; i < mUnk_1cba; i++) {
            mUnk_4b4[i].mContactCategoryBits = 0;
            s32 v5 = (mUnk_1cb8 >> 4) * 2;
            mUnk_1ab4[i].x = v3 * data_02080304[v5 + 1];
            mUnk_1ab4[i].y = v3 * data_02080304[v5];
            s32 x = mUnk_1ab4[i].x;
            s32 y = mUnk_1ab4[i].y + 0x8000;
            mUnk_4b4[i].mParams.mOffsetX = x;
            mUnk_4b4[i].mParams.mOffsetY = y;
            if (mUnk_1cbc == 1) {
                mUnk_4b4[i + mUnk_1cba].mContactCategoryBits = 0;
                s32 v7 = (u16) (s16) ((s16) mUnk_1cb8 + 0x8000) >> 4;
                v7 = v7 * 2;
                mUnk_1ab4[i + mUnk_1cba].x = v3 * data_02080304[v7 + 1];
                mUnk_1ab4[i + mUnk_1cba].y = v3 * data_02080304[v7];
                s32 k = i + mUnk_1cba;
                s32 x = mUnk_1ab4[k].x;
                s32 y = mUnk_1ab4[k].y + 0x8000;
                Collider *q = &mUnk_4b4[k];
                q->mParams.mOffsetX = x;
                q->mParams.mOffsetY = y;
            }
            v3 += 12;
        }
        mFirebar1Nsbtp.AdvanceAnimationFrame();
        mRotation.mAngleZ = mRotation.mAngleZ + 0xa3d;
    }
    return TRUE;
}

s32 Firebar1::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_FIREBAR1_NSBMD);
    if (mFirebar1Nsbmd.InitModelRenderObject(v1, 0, 0) == 0) {
        return FALSE;
    }
    void *v2 = FindSlotFileData(FILE_ENEMY_FIREBAR1_NSBTP);
    if (mFirebar1Nsbtp.InitAnimationObjectAndCounter(&mFirebar1Nsbmd.mRenderObject, v2, 0,
                                                     mFirebar1Nsbmd.mTextureResource) != 0) {
        return TRUE;
    }
    return FALSE;
}

s32 Firebar1::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x60, gProcessHeap) == 0) {
        return 0;
    }
    mPos.z = 0x80000;
    u32 v1 = mUnk_08;
    mUnk_1cb8 = 0;
    mUnk_1cbc = v1 >> 4 & 0xf;
    mUnk_1cbe = v1 >> 8 & 0xf;
    mUnk_1cc0 = v1 >> 12 & 1;
    mUnk_1cba = v1 & 0xf;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    u16 v2 = mUnk_1cba;
    if (mUnk_1cbc == 1) {
        v2 = v2 << 1;
        v2 = (u16) v2;
    }
    mCollider.SetupCollider(this, &data_ov024_0213f230, 0);
    mCollider.mParams.mOffsetX = 0;
    mCollider.mParams.mOffsetY = 0x8000;
    mCollider.mParams.mHalfWidth = 0x8000;
    mCollider.mParams.mHalfHeight = 0x8000;
    mCollider.AddToColliderList();
    for (u8 i = 0; i < v2; i++) {
        ((&mUnk_4b4[i]))->SetupCollider(this, &data_ov024_0213f230, 0);
        ((&mUnk_4b4[i]))->AddToColliderList();
    }

    s32 v3 = 12;
    for (u8 i = 0; i < mUnk_1cba; i++) {
        s32 v4 = (mUnk_1cb8 >> 4) * 2;
        mUnk_1ab4[i].x = v3 * data_02080304[v4 + 1];
        mUnk_1ab4[i].y = v3 * data_02080304[v4];
        if (mUnk_1cbc == 1) {
            s32 v5 = (u16) ((s16) ((s16) mUnk_1cb8 + 0x8000)) >> 4;
            v5 = v5 * 2;
            mUnk_1ab4[i + mUnk_1cba].x = v3 * data_02080304[v5 + 1];
            mUnk_1ab4[i + mUnk_1cba].y = v3 * data_02080304[v5];
        }
        v3 += 12;
    }

    SetCurrentFunc(&data_ov024_0213fac0);
    return 1;
}

s32 Firebar1::AdvanceOnExecute() {
    if (gRegionPartNumber[0] != 0 && mPos.x == 0x878000 && gRegionEntryPassCount[0] >= 2) {
        RequestEndAndAdjustEntry(0);
        return TRUE;
    }
    AdvanceCurrentFuncOrDefault();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 Firebar1::DrawObject() {
    Vector a;
    a.x = mScale.x;
    a.y = mScale.y;
    a.z = mScale.z;
    a.x = 0x900;
    a.y = 0x900;
    a.z = 0x900;
    Vector b;
    b.x = 0;
    b.y = 0;
    b.z = 0;
    b.x = mPos.x;
    b.y = mPos.y;
    b.z = mPos.z;
    b.y = b.y + 0x8000;
    WriteTranslationMatrix(&gScratchMatrix, b.x, b.y, b.z);
    ConcatRotationsYXZ(&gScratchMatrix, mRotation.mAngleX, mRotation.mAngleY, mRotation.mAngleZ);
    mFirebar1Nsbmd.mDrawMatrix = gScratchMatrix;
    mFirebar1Nsbmd.DrawWithScale(&a);
    for (u8 i = 0; i < mUnk_1cba; i++) {
        b.x = mPos.x;
        b.y = mPos.y;
        b.z = mPos.z;
        b.x = b.x + mUnk_1ab4[i].x;
        b.y = b.y + 0x8000 + mUnk_1ab4[i].y;
        WriteTranslationMatrix(&gScratchMatrix, b.x, b.y, b.z);
        ConcatRotationsYXZ(&gScratchMatrix, mRotation.mAngleX, mRotation.mAngleY, mRotation.mAngleZ);
        mFirebar1Nsbmd.mDrawMatrix = gScratchMatrix;
        mFirebar1Nsbmd.DrawWithScale(&mScale);
        if (mUnk_1cbc == 1) {
            b.x = mPos.x;
            b.y = mPos.y;
            b.z = mPos.z;
            b.x = b.x + mUnk_1ab4[i + mUnk_1cba].x;
            b.y = b.y + 0x8000 + mUnk_1ab4[i + mUnk_1cba].y;
            WriteTranslationMatrix(&gScratchMatrix, b.x, b.y, b.z);
            ConcatRotationsYXZ(&gScratchMatrix, mRotation.mAngleX, mRotation.mAngleY, mRotation.mAngleZ);
            mFirebar1Nsbmd.mDrawMatrix = gScratchMatrix;
            mFirebar1Nsbmd.DrawWithScale(&mScale);
        }
    }
    return TRUE;
}

void Firebar1::NotifyEndRequested() {}

s32 Firebar1::Release() {
    for (u8 i = 0; i < 32; i++) {
        mUnk_4b4[i].RemoveFromColliderList();
    }
    return TRUE;
}

Unk0213f93cFn data_ov024_0213fac0 = &Firebar1::func_ov024_0213ecc0;

const ColliderParams data_ov024_0213f230 = {0, 0x8000, 0x4000, 0x4000, 4, 0, 0x83, 4, 0, ResolveEnemyOrPlayerContact};
ProcessKindRecord gFirebar1Record = {{CreateFirebar1, 0x41, 0x4f}, LoadFirebar1Files};
