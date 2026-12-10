#include "ov071/code_02178378_ov071.h"
#include "main/code_020119e8.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "autoload_2/code_0204c568.h"
#include "code_01ffef50.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "main/code_02013c00.h"
#include "main/code_020204d0.h"
#include "main/code_02022a50.h"
#include "ov071/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "code_0205a050.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

ProcessKindRecord gKabochanRecord = {{CreateKabochan, 0x7f, 0xb8}, LoadKabochanFilesAndTexPlttBase};
const TileBoundsRecord data_ov071_021792b0 = {0, 0, 0};
const TileBoundsRecord data_ov071_021792bc = {0, 0, 0x10000};
const TileBoundsRecord data_ov071_021792c8 = {0, 0x8000, 0x8000};
const ColliderParams data_ov071_021792d4 = {0, 0x8000, 0x8000, 0x8000, 4,
                                            0, 0xd3,   0xfffe, 0,      ResolveEnemyOrPlayerContact};
const u16 gKabochanPaletteOffsetByIndex[] = {0, 0x20};
const s16 data_ov071_021792a8[] = {0x200, -0x200};
const s16 data_ov071_021792ac[] = {0x2000, -0x2000};

Process *CreateKabochan(void) {
    return new Kabochan;
}

BOOL LoadKabochanFilesAndTexPlttBase(void) {
    void *v1 = AcquireHeapFileInActiveSlots(FILE_ENEMY_KABOCHAN_NSBMD, 0);
    if (v1 != 0) {
        NNSG3dResMdlSet *v2 = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) v1);
        NNSG3dResDictEntryHeader *e1 = PTR_AT(NNSG3dResDictEntryHeader, &v2->mDict, v2->mDict.mOfsEntry);
        NNSG3dResMdl *v3 = PTR_AT(NNSG3dResMdl, v2, e1->mUnk_04);
        NNSG3dResMat *v4 = PTR_AT(NNSG3dResMat, v3, v3->mOfsMat);
        NNSG3dResDictEntryHeader *e2 = PTR_AT(NNSG3dResDictEntryHeader, &v4->mDict, v4->mDict.mOfsEntry);
        NNSG3dResMatData *v5 = PTR_AT(NNSG3dResMatData, v4, e2->mUnk_04);
        gKabochanTexPlttBase = v5->mTexPlttBase;
    }
    AcquireHeapFileInActiveSlots(FILE_ENEMY_KABOCHAN_NSBCA, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_KABOCHAN_NSBTP, 0);
    return TRUE;
}

s32 Kabochan::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_KABOCHAN_NSBMD);
    NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_KABOCHAN_NSBCA);
    if (mKabochanNsbmdAndNsbca.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return 0;
    }
    void *v3 = FindSlotFileData(FILE_ENEMY_KABOCHAN_NSBTP);
    return ((AnimationHolder *) &mKabochanNsbtp)
               ->InitAnimationObject(&mKabochanNsbmdAndNsbca.mRenderObject, v3, 0,
                                     mKabochanNsbmdAndNsbca.mTextureResource) != 0;
}

BOOL Kabochan::SetCurrentFunc(Unk02179894Fn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void Kabochan::AdvanceCurrentFuncOrDefault(s32 a) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(&Kabochan::AdvanceMoveUntilSideContact, 0);
    }
    (this->*mCurrentFunc)(a);
}

BOOL Kabochan::TryClaimContactFromPlayer(Collider *a, Collider *b) {
    if (b->mOwner->mGroup != 1) {
        return FALSE;
    }
    return ReactiveObject::TryClaimContactFromPlayer(a, b);
}

void Kabochan::ResolveEnemyContact(Collider *a, ReactiveObject *b) {
    s32 v2 = mCollider.mHalfOverlapColumns[4];
    u8 v1 = mFacing;
    if ((v1 == 1 && v2 > 0) || (v1 == 0 && v2 < 0)) {
        Unk02179894Fn v3 = &Kabochan::AdvanceFlipFacingAndRotateYaw;
        BOOL v4 = mCurrentFunc == v3;
        if (v4 != 0) {
            return;
        }
        SetCurrentFunc(&Kabochan::AdvanceFlipFacingAndRotateYaw, 0);
    }
}

void Kabochan::ResolveContactWithPlayer(Collider *a, ReactiveObject *b) {
    s32 v1 = ResolveStompContact(a, 0x480, 1, 0);
    if (v1 != 0) {
        if (((SlotPlayer *) b)->mPower == SLOT_PLAYER_STATE_POWER_TINY && v1 != 1) {
            return;
        }
        if (mUnk_4c9 != 0) {
            mUnk_4c9 = mUnk_4c9 - 1;
        }
        *mKabochanNsbtp.mAnimationObject = 0x1000;
        if (mUnk_4c9 == 0) {
            StartSoundId(SE_EMY_KABO_BREAK, &mPos);
            mPendingReactions = mPendingReactions | REACTIVE_OBJECT_REACTION_STOMP;
            return;
        }
        StartSoundId(SE_EMY_KABO_HIBI, &mPos);
        mPulseTimer = 0x20;
        mPulseScale = 0x1000;
        mVelocity.x = mVelocity.x << 1;
        mUnk_4d4 = mUnk_4d4 << 1;
        mKabochanNsbmdAndNsbca.StartAnimation(0, 0, mUnk_4d4, 0);
        Vector v2;
        s32 v9 = mPos.y + 0x8000;
        v2.x = mPos.x;
        v2.y = v9;
        v2.z = 0x200000;
        CreateEmitterAt(0x4f, &v2);
        CreateEmitterAt(0x50, &v2);
        return;
    }
    s32 v3 = a->mHalfOverlapColumns[0];
    u8 v4 = (u32) (v3 & 0x80000000) >> 31;
    if (GetBlueShellSlideKind(b) == 1) {
        if (v3 > 0 && b->mMoveSpeed > 0) {
            b->mMoveSpeed = 0;
        } else if (v3 < 0 && b->mMoveSpeed < 0) {
            b->mMoveSpeed = 0;
        }
        if (mFacing == v4) {
            return;
        }
        Unk02179894Fn v5 = &Kabochan::AdvanceFlipFacingAndRotateYaw;
        BOOL v10 = mCurrentFunc == v5;
        if (v10 != 0) {
            return;
        }
        SetCurrentFunc(&Kabochan::AdvanceFlipFacingAndRotateYaw, 0);
    } else {
        if (b->func_v25(this, 0, 0x4000, 0) == 0) {
            return;
        }
        u8 v6 = mFacing;
        u8 v7 = GetNearestHorizontalSignBit(this, &mPos);
        Unk02179894Fn v8 = &Kabochan::AdvanceFlipFacingAndRotateYaw;
        BOOL v11 = mCurrentFunc == v8;
        if (v11 != 0) {
            mFacing = v7;
            if (data_ov071_021792a8[v7] > 0) {
                mRotation.mAngleY = 0x2000;
                mVelocity.x = 0x800;
            } else {
                mRotation.mAngleY = -0x2000;
                mVelocity.x = -0x800;
            }
        } else if (v7 != v6) {
            mFacing = v7;
            mVelocity.x = -mVelocity.x;
            mRotation.mAngleY = data_ov071_021792ac[v7];
        }
        SetCurrentFunc(&Kabochan::AdvanceMoveUntilSideContact, 0);
    }
}

void Kabochan::ReactToStomp() {
    Vector v1;
    s32 v2 = mPos.y + 0x8000;
    v1.x = mPos.x;
    v1.y = v2;
    v1.z = 0x200000;
    CreateEmitterAt(0x4c, &v1);
    CreateEmitterAt(0x4d, &v1);
    CreateEmitterAt(0x4e, &v1);
    RequestEndAndAdjustEntry(1);
}

BOOL Kabochan::AdvanceMoveUntilSideContact(s32 a) {
    if (mCurrentFuncStep == 0) {
        mKabochanNsbmdAndNsbca.StartAnimation(0, 0, mUnk_4d4, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        AdvanceVelocityY();
        AdvancePositionByAngle();
        u32 v1 = mMainTileContact.RefreshTopContactWithLine();
        u32 v2 = mMainTileContact.RefreshSideContactFlags((u32 *) &mVelocity.x, 0);
        if (v1 != 0) {
            mVelocity.y = 0;
        }
        if (v2 != 0) {
            SetCurrentFunc(&Kabochan::AdvanceFlipFacingAndRotateYaw, 0);
        }
        mKabochanNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL Kabochan::AdvanceFlipFacingAndRotateYaw(s32 a) {
    if (mCurrentFuncStep == 0) {
        mFacing = mFacing ^ 1;
        mVelocity.x = -mVelocity.x;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        u8 v2 = mFacing;
        mRotation.mAngleY = mRotation.mAngleY + data_ov071_021792a8[v2];
        if (mRotation.mAngleY == data_ov071_021792ac[v2]) {
            SetCurrentFunc(&Kabochan::AdvanceMoveUntilSideContact, 0);
        }
        AdvanceVelocityY();
        Vector v1(0, mVelocity.y, 0);
        AddPosVector(&v1);
        if (mMainTileContact.RefreshTopContactWithLine() != 0) {
            mVelocity.y = 0;
        }
        mKabochanNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

s32 Kabochan::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x80, gProcessHeap) == 0) {
        return 0;
    }
    *mKabochanNsbtp.mAnimationObject = 0;
    mScale.x = 0x1200;
    mScale.y = 0x1200;
    mScale.z = 0x1200;
    mVerticalAcceleration = -0x300;
    mUnk_4c9 = 2;
    mFacing = GetNearestHorizontalSignBit(this, &mPos);
    if (mFacing == 0) {
        mRotation.mAngleY = 0x2000;
        mVelocity.x = 0x800;
        mVelocity.y = 0;
        mVelocity.z = 0;
    } else {
        mRotation.mAngleY = -0x2000;
        mVelocity.x = -0x800;
        mVelocity.y = 0;
        mVelocity.z = 0;
    }
    mTargetVelocity.x = 0x1000;
    mTargetVelocity.y = -0x8000;
    mTargetVelocity.z = 0;
    mUnk_4d4 = 0x1000;
    mPulseTimer = 0;
    mPulseScale = 0x1000;
    mPulseStep = 0x120;
    mMainTileContact.SetBoundsFromObject(this, &data_ov071_021792b0, &data_ov071_021792bc, &data_ov071_021792c8, 0);
    mCollider.SetupCollider(this, &data_ov071_021792d4, 0);
    mCollider.AddToColliderList();
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x8000;
    mCenterOffset.z = 0;
    SetCurrentFunc(&Kabochan::AdvanceMoveUntilSideContact, 0);
    return 1;
}

u16 gKabochanTexPlttBase;

void ModelRenderAnimation::SetKabochanTexPlttBase(u32 b, s32 c) {
    NNSG3dResMatData *v1 = GetMatData(b);
    u16 v2 = gKabochanPaletteOffsetByIndex[c];
    v1->mTexPlttBase = v2 + gKabochanTexPlttBase;
}

BOOL Kabochan::UpdatePulseAndScale() {
    if (mPulseTimer != 0) {
        UpdatePulse();
        UpdateScaleFromPulse();
    } else {
        mScale.x = 0x1200;
        mScale.y = 0x1200;
        mScale.z = 0x1200;
        mPulseStep = 0x120;
    }
    return TRUE;
}

void Kabochan::UpdateScaleFromPulse() {
    mScale.x = 0x1200;
    mScale.y = 0x1200;
    mScale.z = 0x1200;
    s32 v1 = mPulseScale;
    if (v1 == 0x1000) {
        return;
    }
    mScale.x = MUL_FIXED12_ROUNDED(v1, mScale.x);
    mScale.y = MUL_FIXED12_ROUNDED(v1, mScale.y);
    mScale.z = MUL_FIXED12_ROUNDED(v1, mScale.z);
}

void Kabochan::UpdatePulse() {
    s32 v1 = mPulseScale;
    mPulseTimer = mPulseTimer - 1;
    BOOL v2 = (mPulseTimer & 4) != 0;
    if (v2 != 0) {
        DecayPulseStep();
        v1 = v1 + mPulseStep;
    } else {
        DecayPulseStep();
        v1 = v1 - mPulseStep;
    }
    mPulseScale = v1;
}

void Kabochan::DecayPulseStep() {
    if ((mPulseTimer & 7) == 0) {
        mPulseStep = mPulseStep - 0x30;
    }
}

BOOL Kabochan::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault(0);
    RequestEndIfOutOfBounds(0);
    UpdatePulseAndScale();
    return TRUE;
}

s32 Kabochan::DrawObject() {
    mKabochanNsbmdAndNsbca.SetKabochanTexPlttBase(0, 2 - mUnk_4c9);
    WriteTranslationMatrix(&gScratchMatrix, mPos.x, mPos.y, mPos.z);
    ConcatRotationsYXZ(&gScratchMatrix, mRotation.mAngleX, mRotation.mAngleY, mRotation.mAngleZ);
    mKabochanNsbmdAndNsbca.mDrawMatrix = gScratchMatrix;
    mKabochanNsbmdAndNsbca.DrawWithScale(&mScale);
    return 1;
}

void Kabochan::NotifyEndRequested() {}

s32 Kabochan::Release() {
    return 1;
}

inline Kabochan::~Kabochan() {}
