#include "ov035/code_02141e80_ov035.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "main/code_020204d0.h"
#include "ov000/code_020a0500.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "ov000/code_020acd84.h"

inline Vector::Vector() {}

ProcessKindRecord gBombMenboRecord = {{CreateBombMenbo, 0x51, 0x66}, LoadBombMenboFiles};
const ColliderParams data_ov035_02143a1c = {0, 0x6000, 0xa000, 0x6000, 5, 0, 0x93, -2, 0, ResolveEnemyOrPlayerContact};
const s32 data_ov035_02143a00[2] = {0x4000, -0x4000};
const s32 data_ov035_02143a08[2] = {0x6000, -0x6000};
const TileBoundsRecord data_ov035_02143a10 = {0, 0x14000, 0x8000};

Process *CreateBombMenbo(void) {
    return new BombMenbo;
}

BOOL BombMenbo::SetCurrentFunc(Unk02143b04Fn newFunc) {
    if (mCurrentFunc != 0) {
        mCurrentFuncStep = -1;
        (this->*mCurrentFunc)();
    }
    mCurrentFunc = newFunc;
    mCurrentFuncStep = 0;
    (this->*mCurrentFunc)();
    return TRUE;
}

BOOL BombMenbo::AdvanceCurrentFunc() {
    return (this->*mCurrentFunc)();
}

s32 BombMenbo::TryInitOnCreate() {
    if ((mUnk_08 & 0x10) != 0) {
        if (CountByRegisteredId(this, 0x51) >= 2) {
            return FALSE;
        }
    }
    if (TryCreateFittedHeap(0x80, gProcessHeap) == 0) {
        return FALSE;
    }
    mEndBoundsSize.mX = 0x300;
    mEndBoundsSize.mY = 0x20;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 0x18;
    mViewBoundsSize.mX = 0x30;
    mViewBoundsSize.mY = 0x30;
    mScale.x = 0xa3c;
    mScale.y = 0xa3c;
    mScale.z = 0xa3c;
    mFacing = GetNearestHorizontalSignBit(this, &mPos);
    mRotation.mAngleY = gFacingAngleY[mFacing];
    mPos.y = gSurfaceHeights[gCurrentSlot];
    mCollider.SetupCollider(this, &data_ov035_02143a1c, 0);
    mCollider.AddToColliderList();
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x8000;
    mCenterOffset.z = 0;
    mMainTileContact.SetBoundsFromObject(this, 0, 0, &data_ov035_02143a10, 0);
    mStompSoundId = 0x6f;
    mUnk_4b4 = 0;
    if ((mUnk_08 & 1) != 0) {
        SetCurrentFunc(&BombMenbo::func_ov035_02142568);
    } else {
        SetCurrentFunc(&BombMenbo::func_ov035_02142944);
    }
    return TRUE;
}

s32 BombMenbo::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_BOMB_MENBO_NSBMD);
    NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_BOMB_MENBO_NSBCA);
    if (mBombMenboNsbmdAndNsbca.TryInitModelAndAnm(v1, v2, 0, 0, 0) != 0) {
        return TRUE;
    }
    return FALSE;
}

s32 BombMenbo::Release() {
    return TRUE;
}

void BombMenbo::NotifyEndRequested() {
    if (mBombMenboNsbmdAndNsbca.mAnimationIndex == 4) {
        data_ov000_020ca294 = 0;
    }
}

s32 BombMenbo::DrawObject() {
    Vector a = mPos;
    Rotation b = mRotation;
    CallWrapPositionFunc(&a, &b, 1);
    WriteTranslationMatrix(&gScratchMatrix, a.x, a.y, a.z);
    ConcatRotationsYXZ(&gScratchMatrix, b.mAngleX, b.mAngleY, b.mAngleZ);
    mBombMenboNsbmdAndNsbca.mDrawMatrix = gScratchMatrix;
    if (mIsOutsideEndBounds != 0) {
        mBombMenboNsbmdAndNsbca.mRenderObject.mFlag = mBombMenboNsbmdAndNsbca.mRenderObject.mFlag | 4;
    } else {
        mBombMenboNsbmdAndNsbca.mRenderObject.mFlag = mBombMenboNsbmdAndNsbca.mRenderObject.mFlag & ~4;
    }
    mBombMenboNsbmdAndNsbca.DrawWithScale(&mScale);
    mBombMenboNsbmdAndNsbca.TryGetNodePosition(1, &mUnk_4a4);
    func_ov128_020c0abc_inline(mUnk_4a4, mPos);
    return TRUE;
}

BOOL BombMenbo::AdvanceNormalState() {
    mPos.y = gSurfaceHeights[gCurrentSlot];
    AdvanceCurrentFunc();
    s32 v = mUnk_4a4.y + 0x4000;
    mCollider.mParams.mOffsetX = mUnk_4a4.x;
    mCollider.mParams.mOffsetY = v;
    if ((mUnk_08 & 0x100) != 0) {
        RequestEndIfOutOfBounds(2);
    } else {
        RequestEndIfOutOfBounds(0);
    }
    return TRUE;
}

BOOL BombMenbo::func_ov035_02142944() {
    s32 a;
    s32 b;
    ReactiveObject *p;
    u32 v4 = 0;
    p = FindNearestSlotObjectAndOffsets(&a, &b);
    s8 v1 = p->mOwnerSlot;
    s32 v2 = gViewLeft[v1];
    if (mPos.x < v2 || v2 + gViewWidth[v1] < mPos.x) {
        v4 = 1;
    }
    s8 v3 = mCurrentFuncStep;
    if (v3 == 0) {
        mBombMenboNsbmdAndNsbca.StartAnimation(0, 0x40000000, 0x1000, 0);
        mBombMenboNsbmdAndNsbca.mFrameIndexCounter.mFramePosition = 0;
        if (b > 0) {
            mVelocity.x = gSignByDirection[mFacing] << 13;
            mSpeedPerCall = 0x80;
        } else if (v4 != 0) {
            s32 t = data_ov035_02143a08[mFacing];
            mVelocity.x = t + p->mVelocity.x;
            mSpeedPerCall = 0x110;
        } else {
            s32 t = data_ov035_02143a00[mFacing];
            mVelocity.x = t + p->mVelocity.x;
            mSpeedPerCall = ((((AdvanceRandomAndSetCaller() & 0x7fff) * 17) >> 15) << 4) + 0x100;
        }
        s32 v = mVelocity.x;
        if (v < 0) {
            v = -v;
        }
        if (v > 0x6000) {
            mVelocity.x = data_ov035_02143a08[mFacing];
        }
        mTargetVelocity.x = 0;
        mUnk_4b4 = 0;
        mUnk_4b5 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v3 != -1) {
        if (mPos.y == mPrevPos.y) {
            ApproachTargetVelocityX();
            mPos.x = mPos.x + mVelocity.x;
            if (mMainTileContact.RefreshSideContactFlags(0, 0) != 0) {
                mUnk_4b5 = 1;
                mVelocity.x = 0;
            }
        }
        mBombMenboNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
        if (mBombMenboNsbmdAndNsbca.mFrameIndexCounter.IsAtEnd() != 0 && mVelocity.x == 0) {
            if (mUnk_4b5 != 0) {
                SetCurrentFunc(&BombMenbo::AdvanceFlipFacingYawThenEnterState);
            } else if (v4 != 0) {
                if (mFacing != (u8) (((u32) a & 0x80000000) >> 31)) {
                    SetCurrentFunc(&BombMenbo::AdvanceFlipFacingYawThenEnterState);
                } else {
                    SetCurrentFunc(&BombMenbo::func_ov035_02142944);
                }
            } else if (data_ov000_020ca294 != 0) {
                SetCurrentFunc(&BombMenbo::func_ov035_02142944);
            } else {
                SetCurrentFunc(&BombMenbo::func_ov035_02142568);
            }
        }
    }
    return TRUE;
}

BOOL BombMenbo::AdvanceFlipFacingYawThenEnterState() {
    s32 a;
    s32 b;
    FindNearestSlotObjectAndOffsets(&a, &b);
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mBombMenboNsbmdAndNsbca.StartAnimation(2, 0, 0x800, 0);
        mFacing = mFacing ^ 1;
        mVelocity.x = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 != -1) {
        mRotation.mAngleY = mRotation.mAngleY + gRotateYawPerCallByFacing[mFacing];
        if (mRotation.mAngleY == gFacingAngleY[mFacing]) {
            if (mUnk_4b5 != 0) {
                if (data_ov000_020ca294 != 0) {
                    SetCurrentFunc(&BombMenbo::func_ov035_02142944);
                } else {
                    SetCurrentFunc(&BombMenbo::func_ov035_02142568);
                }
                return TRUE;
            }
            if (b <= 0 && mFacing != (u8) (((u32) a & 0x80000000) >> 31)) {
                SetCurrentFunc(&BombMenbo::AdvanceFlipFacingYawThenEnterState);
                return TRUE;
            }
            SetCurrentFunc(&BombMenbo::func_ov035_02142944);
            return TRUE;
        }
        mBombMenboNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL BombMenbo::func_ov035_02142568() {
    s32 a;
    s32 b;
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        data_ov000_020ca294 = 1;
        mBombMenboNsbmdAndNsbca.StartAnimation(4, 0x40000000, 0x1000, 0);
        mBombMenboNsbmdAndNsbca.mFrameIndexCounter.mFramePosition = 0;
        mUnk_4b6 = 0x30;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (v1 == -1) {
        data_ov000_020ca294 = 0;
    } else {
        mBombMenboNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
        if (mBombMenboNsbmdAndNsbca.mFrameIndexCounter.IsAtEnd() != 0) {
            if ((mUnk_08 & 1) != 0) {
                u8 v = mUnk_4b6;
                if (v != 0) {
                    mUnk_4b6 = v - 1;
                } else {
                    mUnk_4b6 = 0x30;
                    mBombMenboNsbmdAndNsbca.mFrameIndexCounter.mFramePosition = 0;
                }
            } else {
                u32 v4 = 0;
                ReactiveObject *p = FindNearestSlotObjectAndOffsets(&a, &b);
                s8 v2 = p->mOwnerSlot;
                s32 v3 = gViewLeft[v2];
                if (mPos.x < v3 || v3 + gViewWidth[v2] < mPos.x) {
                    v4 = 1;
                }
                if (mUnk_4b5 != 0) {
                    SetCurrentFunc(&BombMenbo::func_ov035_02142944);
                } else {
                    u8 v;
                    if (v4 != 0) {
                        v = (a & 0x80000000) >> 31;
                    } else if (b <= 0) {
                        v = (a & 0x80000000) >> 31;
                    } else {
                        v = (((AdvanceRandomAndSetCaller() & 0x7fff) << 1) >> 15);
                    }
                    if (mFacing == v) {
                        SetCurrentFunc(&BombMenbo::func_ov035_02142944);
                    } else {
                        SetCurrentFunc(&BombMenbo::AdvanceFlipFacingYawThenEnterState);
                    }
                }
            }
        } else if (mBombMenboNsbmdAndNsbca.mFrameIndexCounter.mFramePosition == 0x45000) {
            Vector w(mPos);
            w.y = w.y - 0x8000;
            CreateWithStartValues(PROCESS_KIND_BAKUDAN, 0, &w, 0, 0, 0);
            mUnk_4b4 = mUnk_4b4 + 1;
        }
    }
    return TRUE;
}

ReactiveObject *BombMenbo::FindNearestSlotObjectAndOffsets(s32 *a, s32 *b) {
    ReactiveObject *nearestSlotObject = (ReactiveObject *) FindNearestSlotObject(0, 0);
    s32 v3 = nearestSlotObject->mPos.x;
    s32 v2 = nearestSlotObject->mCenterOffset.x;
    s32 v4 = nearestSlotObject->mVelocity.x;
    s32 v1 = v3 + v2;
    v1 = v1 + (v4 << 6);
    if (a != 0) {
        *a = v1 - mPos.x;
    }
    if (b != 0) {
        *b = (nearestSlotObject->mPos.y + nearestSlotObject->mCenterOffset.y) - (mPos.y + mCenterOffset.y);
    }
    return nearestSlotObject;
}

BOOL LoadBombMenboFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_BOMB_MENBO_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_BOMB_MENBO_NSBCA, 0);
    LoadBakudanFiles();
    return TRUE;
}

void BombMenbo::ResolveContactWithPlayer(Collider *a, ReactiveObject *b) {
    if (GetBlueShellSlideKind(b) == 1) {
        return;
    }
    s32 v2 = ResolveStompContact(a, 0x480, 1, 0);
    if (v2 != 0) {
        if (v2 == 1) {
            SetOwnerSlot(b->mOwnerSlot);
            mPendingReactions = mPendingReactions | REACTIVE_OBJECT_REACTION_STOMP;
        }
    } else {
        b->func_v25(this, 0, 0x4000, 0);
    }
}

void BombMenbo::ReactToStomp() {
    Vector w(mPos);
    Vector *q = &mCenterOffset;
    w.x = w.x + q->x;
    w.y = w.y + q->y;
    mCollider.RemoveFromColliderList();
    CreateEmitters121And122At(w);
    RequestEnd();
}

void BombMenbo::ReactToProjectile() {
    Vector w(mPos);
    Vector *q = &mCenterOffset;
    w.x = w.x + q->x;
    w.y = w.y + q->y;
    mCollider.RemoveFromColliderList();
    CreateCoinAtCenter();
    AddScoreAtOffsetUnlessTwoSlots(1, q->x, q->y, mOwnerSlot);
    StartSoundId(SE_EMY_KAME_KERU, &w);
    CreateEmitters121And122At(w);
    RequestEnd();
}

void BombMenbo::ReactToEnemyContact() {
    Vector w(mPos);
    Vector *q = &mCenterOffset;
    mCollider.RemoveFromColliderList();
    w.x = w.x + q->x;
    w.y = w.y + q->y;
    CreateEmitters121And122At(w);
    RequestEnd();
}

void BombMenbo::ReactToPlayerAttack() {
    SlotPlayer *p = GetObjectBySlot(mOwnerSlot);
    Vector w(mPos);
    Vector *q = &mCenterOffset;
    w.x = w.x + q->x;
    w.y = w.y + q->y;
    mCollider.RemoveFromColliderList();
    if (p->mAttackChainCount < SLOT_PLAYER_STATE_ATTACK_CHAIN_COUNT_INCREMENT_LIMIT) {
        p->mAttackChainCount = p->mAttackChainCount + 1;
    }
    if (p->mAttackChainCount > SLOT_PLAYER_STATE_ATTACK_CHAIN_COUNT_CLAMP) {
        p->mAttackChainCount = SLOT_PLAYER_STATE_ATTACK_CHAIN_COUNT_CLAMP;
    }
    AddScoreAtOffsetUnlessTwoSlots(p->mAttackChainCount, q->x, q->y, mOwnerSlot);
    StartSoundId(SE_EMY_KAME_KERU, &w);
    CreateCoinAtCenter();
    CreateEmitters121And122At(w);
    RequestEnd();
}

void BombMenbo::func_v47() {
    ReactToPowerThreeContact();
}

void BombMenbo::ReactToPowerThreeContact() {
    GetObjectBySlot(mOwnerSlot);
    Vector w(mPos);
    Vector *q = &mCenterOffset;
    w.x = w.x + q->x;
    w.y = w.y + q->y;
    mCollider.RemoveFromColliderList();
    AddScoreAtOffsetUnlessTwoSlots(1, q->x, q->y, mOwnerSlot);
    AddGaugeValueClamped(mOwnerSlot, 10);
    StartSoundId(SE_PLY_STAR_ATTACK, &w);
    CreateEmitters121And122At(w);
    RequestEnd();
}

void BombMenbo::ReactToBlueShellSlide() {
    SlotPlayer *p = GetObjectBySlot(mOwnerSlot);
    Vector w(mPos);
    Vector *q = &mCenterOffset;
    w.x = w.x + q->x;
    w.y = w.y + q->y;
    mCollider.RemoveFromColliderList();
    if (p->mBlueShellChainCount < SLOT_PLAYER_STATE_BLUE_SHELL_CHAIN_COUNT_INCREMENT_LIMIT) {
        p->mBlueShellChainCount = p->mBlueShellChainCount + 1;
    }
    if (p->mBlueShellChainCount > SLOT_PLAYER_STATE_BLUE_SHELL_CHAIN_COUNT_CLAMP) {
        p->mBlueShellChainCount = SLOT_PLAYER_STATE_BLUE_SHELL_CHAIN_COUNT_CLAMP;
    }
    AddScoreAtOffsetUnlessTwoSlots(p->mBlueShellChainCount, q->x, q->y, mOwnerSlot);
    StartSoundId(SE_EMY_KAME_KERU, &w);
    CreateCoinAtCenter();
    CreateEmitters121And122At(w);
    RequestEnd();
}

BOOL BombMenbo::IsOutsideView() {
    BoundsRect v;
    v.mOffsetX = mBoundsOffset.mX << 12;
    v.mOffsetY = mBoundsOffset.mY << 12;
    v.mHalfWidth = mEndBoundsSize.mX << 11;
    v.mHalfHeight = mEndBoundsSize.mY << 11;
    mIsOutsideEndBounds = 0;
    if (IsBoundsOutsideView(&mPos, &v, gCurrentSlot) != 0) {
        mIsOutsideEndBounds = 1;
    }
    return FALSE;
}

s32 BombMenbo::ReactToHazard() {}
