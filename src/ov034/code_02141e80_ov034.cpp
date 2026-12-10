#include "ov034/code_02141e80_ov034.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "autoload_2/code_0204c568.h"
#include "ov034/unk_types.h"
#include "ov000/code_020986e0.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"
#include "code_0205a050.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

static inline Unk02145214Fn func_ov034_02142900_inline() {
    return &NetNokonoko::AdvanceRotateToOtherDepth;
}

static inline Unk02145214Fn func_ov034_02142aa0_inline2() {
    return &NetNokonoko::AdvanceMoveAlongYUntilNoFlaggedTile;
}

static inline Unk02145214Fn func_ov034_02142c54_inline() {
    return &NetNokonoko::AdvanceMoveAlongXUntilNoFlaggedTile;
}

static inline Unk02145214Fn func_ov034_02142aa0_inline3() {
    return &NetNokonoko::AdvanceMoveAlongYUntilNoFlaggedTile;
}

static inline Unk02145214Fn func_ov034_02142aa0_inline() {
    return &NetNokonoko::AdvanceMoveAlongYUntilNoFlaggedTile;
}

static inline Unk02145214Fn func_ov034_021427f0_inline() {
    return &NetNokonoko::AdvanceFlipFacingAndAnimate;
}

static inline Unk02145214Fn func_ov034_02142c54_inline2() {
    return &NetNokonoko::AdvanceMoveAlongXUntilNoFlaggedTile;
}

static inline Unk02145214Fn func_ov034_02142660_inline() {
    return &NetNokonoko::AdvanceJumpRotateYawAndLand;
}

Process *CreateNetNokonoko(void) {
    return new NetNokonoko;
}

void LoadNetNokonokoNsbmdAndTexPlttBase(void) {
    NNSG3dResMdlSet *s;
    NNSG3dResMdl *m;
    NNSG3dResMat *t;
    NNSG3dResMatData *x;
    void *v = AcquireHeapFileInActiveSlots(FILE_ENEMY_NET_NOKONOKO_NSBMD, 0);
    if (v == 0) {
        return;
    }
    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) v);
    NNSG3dResDictEntryHeader *e1 = PTR_AT(NNSG3dResDictEntryHeader, &s->mDict, s->mDict.mOfsEntry);
    m = PTR_AT(NNSG3dResMdl, s, e1->mUnk_04);
    t = PTR_AT(NNSG3dResMat, m, m->mOfsMat);
    NNSG3dResDictEntryHeader *e2 = PTR_AT(NNSG3dResDictEntryHeader, &t->mDict, t->mDict.mOfsEntry);
    x = PTR_AT(NNSG3dResMatData, t, e2->mUnk_04);
    gNetNokonokoTexPlttBase = x->mTexPlttBase;
}

BOOL LoadNetNokonokoFiles(void) {
    LoadNetNokonokoNsbmdAndTexPlttBase();
    AcquireHeapFileInActiveSlots(FILE_ENEMY_NET_NOKONOKO_NSBCA, 0);
    return TRUE;
}

s32 NetNokonoko::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_NET_NOKONOKO_NSBMD);
    NNSG3dResFileHeader *v2 = FindSlotFileData(FILE_ENEMY_NET_NOKONOKO_NSBCA);
    if (mNetNokonokoNsbmdAndNsbca.TryInitModelAndAnm(v1, v2, 0, 0, 0) != 0) {
        return TRUE;
    }
    return FALSE;
}

BOOL NetNokonoko::SetCurrentFunc(Unk02145214Fn newFunc, s32 b) {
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

void NetNokonoko::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL NetNokonoko::AdvanceMoveAlongXUntilNoFlaggedTile(s32 a) {
    if (mCurrentFuncStep == 0) {
        mIsMovingAlongY = 0;
        if ((mUnk_08 & 0x1000) != 0) {
            mNetNokonokoNsbmdAndNsbca.StartAnimation(1, 0, 0x1200, 0);
            mVelocity.x = data_ov034_02144f54[mFacing];
        } else {
            mNetNokonokoNsbmdAndNsbca.StartAnimation(1, 0, 0xc00, 0);
            mVelocity.x = data_ov034_02144f50[mFacing];
        }
        mCollider.mDepthFilter = data_ov000_020c4ec0[mDepthIndex];
        mPos.z = data_ov000_020c4ed8[mDepthIndex];
        mTravelledDistanceX = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        AdvancePosByVelocity();
        s32 v1 = mTravelledDistanceX;
        if (v1 < 0) {
            v1 = -v1;
        }
        if (v1 < 0x8000) {
            mTravelledDistanceX = mTravelledDistanceX + (mPos.x - mPrevPos.x);
        }
        mMainTileContact.RefreshSideContactFlags(0, 0);
        if ((mMainTileContact.mContactFlags & (TILE_CONTACT_SIDE_RIGHT_MASK << mFacing)) != 0) {
            mTravelledDistanceX = 0;
            mFacing = mFacing ^ 1;
            mVelocity.x = -mVelocity.x;
        } else {
            s32 v2 = mTravelledDistanceX;
            if (v2 < 0) {
                v2 = -v2;
            }
            if (v2 >= 0x8000) {
                if (GetFlaggedTileValueAtBounds(&data_ov034_02144f5c) == 0) {
                    mPos.x = mPrevPos.x;
                    SetCurrentFunc(func_ov034_02142900_inline(), 0);
                    return TRUE;
                }
            }
        }
        mNetNokonokoNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL NetNokonoko::AdvanceMoveAlongYUntilNoFlaggedTile(s32 a) {
    if (mCurrentFuncStep == 0) {
        mIsMovingAlongY = 1;
        if ((mUnk_08 & 0x1000) != 0) {
            mNetNokonokoNsbmdAndNsbca.StartAnimation(0, 0, 0x1800, 0);
            mVelocity.y = data_ov034_02144f54[mFacing];
        } else {
            mNetNokonokoNsbmdAndNsbca.StartAnimation(0, 0, 0x1200, 0);
            mVelocity.y = data_ov034_02144f50[mFacing];
        }
        mCollider.mDepthFilter = data_ov000_020c4ec0[mDepthIndex];
        mPos.z = data_ov000_020c4ed8[mDepthIndex];
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        AdvancePosByVelocity();
        if (mMainTileContact.RefreshContactFlags(0) != 0) {
            mFacing = mFacing ^ 1;
            mPos.y = mPrevPos.y;
            mVelocity.y = -mVelocity.y;
        } else if (GetFlaggedTileValueAtBounds(&data_ov034_02144f74) == 0) {
            mPos.y = mPrevPos.y;
            if (mFacing != 0) {
                mFacing = mFacing ^ 1;
                mVelocity.y = -mVelocity.y;
            }
        } else if (GetFlaggedTileValueAtBounds(&data_ov034_02144f68) == 0) {
            SetCurrentFunc(func_ov034_021427f0_inline(), 0);
            return TRUE;
        }
        mNetNokonokoNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL NetNokonoko::AdvanceRotateToOtherDepth(s32 a) {
    if (mCurrentFuncStep == 0) {
        if ((mUnk_08 & 0x1000) != 0) {
            mNetNokonokoNsbmdAndNsbca.StartAnimation(1, 0, 0x1800, 0);
        } else {
            mNetNokonokoNsbmdAndNsbca.StartAnimation(1, 0, 0x1200, 0);
        }
        mVelocity.x = 0;
        mFacing = mFacing ^ 1;
        mDepthIndex = mDepthIndex ^ 1;
        mCollider.mDepthFilter = data_ov000_020c4ec0[mDepthIndex];
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        s32 rotationStep = gSignByDirection[mDepthIndex] * gRotateYawPerCallByFacing[mFacing];
        if ((mUnk_08 & 0x1000) != 0) {
            rotationStep = rotationStep << 1;
        }
        mRotation.mAngleY = mRotation.mAngleY + rotationStep;
        if (mRotation.mAngleY == data_ov034_02144f58[mDepthIndex]) {
            if (mIsMovingAlongY == 0) {
                SetCurrentFunc(func_ov034_02142c54_inline(), 0);
            } else {
                SetCurrentFunc(func_ov034_02142aa0_inline3(), 0);
            }
            return TRUE;
        }
        s32 yaw = mRotation.mAngleY;
        if (yaw == 0x4000 || yaw == -0x4000) {
            mPos.z = data_ov000_020c4ed8[mDepthIndex];
        }
        mNetNokonokoNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL NetNokonoko::AdvanceFlipFacingAndAnimate(s32 a) {
    if (mCurrentFuncStep == 0) {
        if ((mUnk_08 & 0x1000) != 0) {
            mNetNokonokoNsbmdAndNsbca.StartAnimation(2, 0x40000000, 0x1800, 0);
        } else {
            mNetNokonokoNsbmdAndNsbca.StartAnimation(2, 0x40000000, 0x1200, 0);
        }
        mNetNokonokoNsbmdAndNsbca.mFrameIndexCounter.mFramePosition = 0;
        mVelocity.x = 0;
        mFacing = mFacing ^ 1;
        mDepthIndex = mDepthIndex ^ 1;
        mCollider.mDepthFilter = data_ov000_020c4ec0[mDepthIndex];
        mJumpStartY = mPos.y;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        mNetNokonokoNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
        if (mNetNokonokoNsbmdAndNsbca.mFrameIndexCounter.mFramePosition >= 0xf000) {
            SetCurrentFunc(func_ov034_02142660_inline(), 0);
            return TRUE;
        }
    }
    return TRUE;
}

BOOL NetNokonoko::AdvanceJumpRotateYawAndLand(s32 a) {
    if (mCurrentFuncStep == 0) {
        if ((mUnk_08 & 0x1000) != 0) {
            mNetNokonokoNsbmdAndNsbca.StartAnimation(3, 0x40000000, 0x1800, 0);
        } else {
            mNetNokonokoNsbmdAndNsbca.StartAnimation(3, 0x40000000, 0x1200, 0);
        }
        mNetNokonokoNsbmdAndNsbca.mFrameIndexCounter.mFramePosition = 0;
        mVelocity.y = 0x2000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        s32 rotationStep = gSignByDirection[mDepthIndex] * gRotateYawPerCallByFacing[mFacing];
        if (mRotation.mAngleY != data_ov034_02144f58[mDepthIndex]) {
            if ((mUnk_08 & 0x1000) != 0) {
                rotationStep = rotationStep << 1;
            }
            mRotation.mAngleY += rotationStep;
            s32 yaw = mRotation.mAngleY;
            if (yaw == 0x4000 || yaw == -0x4000) {
                mPos.z = data_ov000_020c4ed8[mDepthIndex];
            }
        }
        AdvanceVelocityY();
        AdvancePosByVelocity();
        s32 startHeight = mJumpStartY;
        if (mPos.y < startHeight) {
            mPos.y = startHeight;
            mNetNokonokoNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
            if (mNetNokonokoNsbmdAndNsbca.mFrameIndexCounter.mFramePosition >= 0xd000) {
                SetCurrentFunc(func_ov034_02142aa0_inline2(), 0);
                return TRUE;
            }
        }
    }
    return TRUE;
}

s32 NetNokonoko::TryInitOnCreate() {
    if (TryCreateFittedHeap(0xa0, gProcessHeap) == 0) {
        return FALSE;
    }
    mStompSoundId = 0x6f;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mCenterOffset.x = 0;
    mCenterOffset.y = 0x8000;
    mCenterOffset.z = 0;
    mMainTileContact.SetBoundsFromObject(this, &data_ov034_02144f74, &data_ov034_02144f68, &data_ov034_02144f5c, 0);
    mCollider.SetupCollider(this, &data_ov034_02144f80, 0);
    mCollider.AddToColliderList();
    mStompReachIndex = 4;
    mTravelledDistanceX = 0x10000;
    mIsMovingAlongY = (mUnk_08 & 0x10) >> 4;
    mDepthIndex = (mUnk_08 & 0x100) >> 8;
    mRotation.mAngleY = data_ov034_02144f58[mDepthIndex];
    if (mIsMovingAlongY == 0) {
        mFacing = GetNearestHorizontalSignBit(this, &mPos);
        SetCurrentFunc(func_ov034_02142c54_inline2(), 0);
    } else {
        mFacing = GetNearestVerticalSignBit(this, &mPos);
        SetCurrentFunc(func_ov034_02142aa0_inline(), 0);
    }
    return TRUE;
}

BOOL NetNokonoko::AdvanceNormalState() {
    if (data_ov000_020ca29c != 0) {
        mNetNokonokoNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
        RequestEndIfOutOfBounds(0);
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

void NetNokonoko::StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d) {
    mTargetVelocity.y = -0x4000;
    ReactiveObject::StartDefeatedFlight(a, b, c, d);
    mRotation.mAngleY = 0;
    if (mDepthIndex != 0) {
        mPos.z = -0x100000;
    } else {
        mPos.z = 0x180000;
    }
}

void NetNokonoko::ReactToStomp() {
    mCollider.RemoveFromColliderList();
    mFacing = mContactSide;
    StartDefeatedFlight(0, 0, -0x300, 0);
}

void NetNokonoko::ResolveContactWithPlayer(Collider *a, ReactiveObject *b) {
    s32 v1 = a->mHalfOverlapColumns[0];
    s32 v2 = ResolveStompContact(a, 0x480, 1, 0);
    if (v2 != 0) {
        if (v2 == 1) {
            SetOwnerSlot(b->mOwnerSlot);
            mContactSide = (v1 & 0x80000000) >> 31;
            mPendingReactions = mPendingReactions | REACTIVE_OBJECT_REACTION_STOMP;
        }
    } else {
        b->func_v25(this, 0, 0x4000, 0);
    }
}

s32 NetNokonoko::DrawObject() {
    mNetNokonokoNsbmdAndNsbca.SetNetNokonokoTexPlttBase(0, mUnk_08 & 1);
    mNetNokonokoNsbmdAndNsbca.SetNetNokonokoTexPlttBase(1, mUnk_08 & 1);
    Vector a = mPos;
    Rotation b = mRotation;
    CallWrapPositionFunc(&a, &b, 1);
    WriteTranslationMatrix(&gScratchMatrix, a.x, a.y, a.z);
    RefreshDrawScale();
    ConcatRotationMatrixY(&gScratchMatrix, b.mAngleY);
    ConcatTranslationMatrix(&gScratchMatrix, 0, 0x8000, 0);
    ConcatRotationMatrixX(&gScratchMatrix, b.mAngleX);
    ConcatTranslationMatrix(&gScratchMatrix, 0, -0x8000, 0);
    ConcatRotationMatrixZ(&gScratchMatrix, b.mAngleZ);
    mNetNokonokoNsbmdAndNsbca.mDrawMatrix = gScratchMatrix;
    mNetNokonokoNsbmdAndNsbca.DrawWithScale(&mDrawScale);
    return TRUE;
}

void NetNokonoko::NotifyEndRequested() {}

s32 NetNokonoko::Release() {
    return TRUE;
}

s32 NetNokonoko::ReactToHazard() {
    StartSoundId(SE_EMY_KAME_KERU, &mPos);
    mCollider.RemoveFromColliderList();
    mFacing = mHazardSide;
    mTargetVelocity.y = -0x4000;
    StartDefeatedFlight(gSideVelocityX[mFacing], 0x3000, -0x300, 0);
}

s32 NetNokonoko::GetFlaggedTileValueAtBounds(const TileBoundsRecord *a) {
    u32 v4 = mFacing;
    s32 v5 = gSignByDirection[v4 ^ 1];
    s32 v1 = a->mFirst * v5 + mPos.x;
    s32 v2;
    if (v4 != 0) {
        v1 = v1 - 0x1000;
    }
    v2 = (s64) (mPos.y + a->mSecond);
    v2 = v2 + 0x1000;
    s32 v3 = GetTileValueAtFixedPos(v1, v2);
    if (v3 & 0x4000000) {
        if ((u32) v3 >= 0x4000002) {
            return v3;
        }
    }
    return 0;
}

void ModelRenderAnimation::SetNetNokonokoTexPlttBase(u32 b, u32 c) {
    NNSG3dResMatData *v1 = GetMatData(b);
    u16 v2 = gNetNokonokoPaletteOffsetByIndex[c];
    u16 v3 = gNetNokonokoTexPlttBase;
    v1->mTexPlttBase = v2 + v3;
}

void ResolveNetNokonokoContact(Collider *a, Collider *b) {
    ReactiveObject *p = (ReactiveObject *) a->mOwner;
    ReactiveObject *q = (ReactiveObject *) b->mOwner;
    PlaneVector *v = &a->mBoxCenter;
    PlaneVector *w = &b->mBoxCenter;
    p->mOwnContactPoint.mX = v->mX;
    p->mOwnContactPoint.mY = v->mY;
    p->mOtherContactPoint.mX = w->mX;
    p->mOtherContactPoint.mY = w->mY;
    if (q->mGroup == WORLD_OBJECT_GROUP_REACTIVE_OBJECT) {
        if ((u16) (a->mContactSecondCategoryBits & COLLIDER_NONZERO_SECOND_CATEGORY_BITS)) {
            a->mDisabledBits |= COLLIDER_DISABLED_UNTIL_CONTACTS_CLEARED;
            return;
        }
        p->ResolveEnemyContact(a, q);
        return;
    }
    if (q->mGroup != 1) {
        return;
    }
    if (IsColliderOffViewTop(p->mPos.y, a, q->mOwnerSlot)) {
        return;
    }
    if (p->mSlotContactBlockRemaining[q->mOwnerSlot] != 0) {
        return;
    }
    p->mSlotContactBlockRemaining[q->mOwnerSlot] = 5;
    if (b->mParams.mSecondCategory != 9) {
        u8 v1 = a->mDepthFilter;
        if (v1 == 0) {
            BOOL v2 = (s32) ((SlotPlayer *) q)->mRotationAngle == 0x8000;
            if (v2 != 0) {
                goto L1;
            }
        }
        if (v1 != 1) {
            return;
        }
        BOOL v3 = (s32) ((SlotPlayer *) q)->mRotationAngle == 0;
        if (v3 == 0) {
            return;
        }
    }
L1:
    if (p->TryClaimContactFromPlayer(a, b)) {
        a->mDisabledBits |= COLLIDER_DISABLED_UNTIL_CONTACTS_CLEARED;
        return;
    }
    if ((u16) (b->mContactCategoryBits & 2)) {
        return;
    }
    p->ResolveContactWithPlayer(a, q);
}

const s16 data_ov034_02144f54[2] = {0xc00, -0xc00};
const s16 data_ov034_02144f58[2] = {-0x8000, 0};
const s16 data_ov034_02144f50[2] = {0x800, -0x800};
const u16 gNetNokonokoPaletteOffsetByIndex[2] = {0, 2};
const TileBoundsRecord data_ov034_02144f5c = {0, 0x3000, 0x6000};
const TileBoundsRecord data_ov034_02144f68 = {0, 0, 0xc000};
const TileBoundsRecord data_ov034_02144f74 = {0, 0, 0};
const ColliderParams data_ov034_02144f80 = {0, 0xb000, 0x8000, 0xb000, 4,
                                            0, 0x93,   0xfffe, 0,      ResolveNetNokonokoContact};

ProcessKindRecord gNetNokonokoRecord = {{CreateNetNokonoko, 0x60, 0xf4}, LoadNetNokonokoFiles};

u16 gNetNokonokoTexPlttBase;
