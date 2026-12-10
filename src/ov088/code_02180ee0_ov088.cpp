#include "ov088/code_02180c78_ov088.h"
#include "registers.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020ac7bc.h"
#include "ov010/code_020d9fe4.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "main/code_0201cd7c.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "code_0204430c.h"
#include "ov088/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "ov010/code_020f51f0.h"
#include "main/code_02005eb0.h"
#include "main/code_0201da28.h"
#include "ov012/code_02130e10.h"
#include "ov000/code_020adc74.h"
#include "main/code_0200aed8.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_020204d0.h"
#include "code_02044cc8.h"
#include "ov088/code_02180ee0_ov088.h"
#include "ov000/code_020a12dc.h"

inline Vector::Vector() {}

const s16 gWNegiFollowerSpeeds[2][4] = {{0x1000, 0x1800, 0x2000, 0x3000}, {-0x1000, -0x1800, -0x2000, -0x3000}};
const s16 gWNegiAnglesPerCall[2][4] = {{-0x800, -0xc00, -0x1000, -0x1800}, {0x800, 0xc00, 0x1000, 0x1800}};

static inline BOOL func_ov088_02181864_inline1(ReactiveObject *a) {
    if (a->mGroup == WORLD_OBJECT_GROUP_REACTIVE_OBJECT) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov088_02181864_inline2(ReactiveObject *a) {
    if (a->mGroup == 1) {
        return TRUE;
    }
    return FALSE;
}

Process *CreateWNegi(void) {
    return new WNegi();
}

BOOL LoadWNegiFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_W_NEGI_NSBMD, 0);
    LoadObjLiftBlockNsbtx();
    return TRUE;
}

s32 WNegi::TryCreateModelsOrLocateTexture() {
    if (mWNegiNsbmd.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_W_NEGI_NSBMD), 0, 0) == 0) {
        return FALSE;
    }
    return mQuadDrawer.mTextureHolder.TryLocateObjLiftBlockTexture();
}

BOOL WNegi::SetCurrentFunc(Unk0218258cFnA newFunc, s32 b) {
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

void WNegi::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

void WNegi::RecordSlotCarried(u32 a) {
    if (a < 2) {
        mIsSlotCarried[a] = 1;
    }
}

void WNegi::RecordContactAndCarriedSlot(ReactiveObject *reactiveObject) {
    if (func_ov088_02181864_inline2(reactiveObject)) {
        mHasPlayerContact = 1;
        RecordSlotCarried(reactiveObject->mOwnerSlot);
    }
}

void ResolveWNegiTopContact(WNegi *owner, ReactiveObject *reactiveObject) {
    if ((gCourseEndFlags & COURSE_END_SLOT_BITS) != 0) {
        return;
    }
    if (func_ov088_02181864_inline1(reactiveObject)) {
        reactiveObject->mPushedSideBits =
            reactiveObject->mPushedSideBits | COLLIDER_OBJECT_PUSHED_SIDE_UNDERSIDE_CONTACT;
        return;
    }
    if (owner->mMoveDelta.y > 0) {
        if (func_ov088_02181864_inline2(reactiveObject)) {
            SlotPlayer *p = (SlotPlayer *) reactiveObject;
            p->mMoverPushedSideBits = p->mMoverPushedSideBits | SLOT_PLAYER_MOVER_PUSHED_SIDE_CEILING;
        }
    }
}

void ResolveWNegiUndersideContact(WNegi *owner, ReactiveObject *reactiveObject) {
    if ((gCourseEndFlags & COURSE_END_SLOT_BITS) != 0) {
        return;
    }
    if (func_ov088_02181864_inline1(reactiveObject)) {
        reactiveObject->mPushedSideBits = reactiveObject->mPushedSideBits | COLLIDER_OBJECT_PUSHED_SIDE_TOP_CONTACT;
        return;
    }
    if (owner->mMoveDelta.y < 0) {
        if (func_ov088_02181864_inline2(reactiveObject)) {
            SlotPlayer *p = (SlotPlayer *) reactiveObject;
            p->mMoverPushedSideBits = p->mMoverPushedSideBits | SLOT_PLAYER_MOVER_PUSHED_SIDE_GROUND;
        }
    }
}

void WNegi::ResolveSideContact(ReactiveObject *reactiveObject, Bounds *bounds) {
    if (func_ov088_02181864_inline1(reactiveObject)) {
        s32 v3 = bounds->mLocalTopLeft.mX;
        v3 += bounds->mLocalBottomRight.mX;
        s32 v1 = mPos.x;
        v1 += v3 >> 1;
        if (reactiveObject->mPos.x < v1) {
            reactiveObject->mPushedSideBits =
                reactiveObject->mPushedSideBits | COLLIDER_OBJECT_PUSHED_SIDE_LEFT_OF_CENTER;
        } else {
            reactiveObject->mPushedSideBits =
                reactiveObject->mPushedSideBits | COLLIDER_OBJECT_PUSHED_SIDE_RIGHT_OF_CENTER;
        }
        return;
    }
    RecordContactAndCarriedSlot(reactiveObject);
    if (func_ov088_02181864_inline2(reactiveObject)) {
        s32 v4 = bounds->mLocalTopLeft.mX;
        v4 += bounds->mLocalBottomRight.mX;
        s32 v2 = mPos.x;
        v2 += v4 >> 1;
        if (reactiveObject->mPos.x < v2) {
            if (mMoveDelta.x < 0) {
                SlotPlayer *p = (SlotPlayer *) reactiveObject;
                p->mMoverPushedSideBits = p->mMoverPushedSideBits | SLOT_PLAYER_MOVER_PUSHED_SIDE_LEFT_WALL;
            }
        } else {
            if (mMoveDelta.x > 0) {
                SlotPlayer *p = (SlotPlayer *) reactiveObject;
                p->mMoverPushedSideBits = p->mMoverPushedSideBits | SLOT_PLAYER_MOVER_PUSHED_SIDE_RIGHT_WALL;
            }
        }
    }
}

void ResolveWNegiFullWidthSideContact(WNegi *owner, ReactiveObject *reactiveObject) {
    if ((gCourseEndFlags & COURSE_END_SLOT_BITS) != 0) {
        return;
    }
    owner->ResolveSideContact(reactiveObject, &owner->mFullWidthBounds);
}

void ResolveWNegiLeftSideContact(WNegi *owner, ReactiveObject *reactiveObject) {
    if ((gCourseEndFlags & COURSE_END_SLOT_BITS) != 0) {
        return;
    }
    owner->ResolveSideContact(reactiveObject, &owner->mLeftBounds);
}

void ResolveWNegiRightSideContact(WNegi *owner, ReactiveObject *reactiveObject) {
    if ((gCourseEndFlags & COURSE_END_SLOT_BITS) != 0) {
        return;
    }
    owner->ResolveSideContact(reactiveObject, &owner->mRightBounds);
}

void WNegi::CarryFlaggedPlayers() {
    s32 delta = mPos.x - mPrevPos.x;
    u8 *flags = mIsSlotCarried;
    for (s32 slot = 0; slot < 2; slot++) {
        if (*flags++ != 0) {
            SlotPlayer *player = GetObjectBySlot(slot);
            if (player != 0) {
                player->mPos.x = player->mPos.x + delta;
            }
        }
    }
}

static inline void func_0218258c_v0_inline(u8 *p) {
    *p++ = 0;
    *p++ = 0;
}

BOOL WNegi::AdvanceUntilPlayerContact(s32 a) {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
        mHasPlayerContact = 0;
    } else if (step != -1) {
        if (mHasPlayerContact != 0) {
            SetCurrentFunc(&WNegi::AdvanceMovingState, 0);
        }
    }
    return TRUE;
}

BOOL WNegi::AdvanceMovingState(s32 a) {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
    } else if (step != -1) {
        mTileFollower.AdvanceUnlessStopped();
        {
            PlaneVector followerPos = mTileFollower.GetPos();
            mPos.x = followerPos.mX;
            mPos.y = followerPos.mY;
        }
        s16 anglePerCall = mAnglePerCall;
        if ((mTileFollower.mBlockedFlags & 1) != 0) {
            mTileFollower.mBlockedFlags &= ~1;
            mTileFollower.mStopped = 1;
            anglePerCall = -anglePerCall;
            mAnglePerCall = anglePerCall;
            mTimer = 8;
        }
        if (mTimer == 0) {
            mNodeAngleZ = mNodeAngleZ + anglePerCall;
        } else {
            mTimer = mTimer - 1;
            if (mTimer == 0) {
                mTileFollower.mStopped = 0;
            }
        }
    }
    return TRUE;
}

ProcessKindRecord gWNegiRecord = {{CreateWNegi, 0xd1, 0x113}, LoadWNegiFiles};

s32 WNegi::TryInitOnCreate() {
    u32 v2;
    u32 v3;
    s32 v4;
    u32 v5;
    u32 v6;
    s32 v8;
    s32 v7;
    u32 v1;
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return FALSE;
    }
    mPendingReactions = 1;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    func_0218258c_v0_inline(mIsSlotCarried);
    v1 = mUnk_08;
    v2 = v1 & 3;
    v3 = (v1 & 0x3000) >> 12;
    SetRenderObjectCallback(WriteWNegiNodeRotationZ);
    SetRenderObjectUser(this);
    mQuadDrawer.InitQuadsFromSize(v2 + 4, v3 + 3);
    v4 = (v2 + 4) << 15;
    v6 = (v1 & 0x10000) >> 16;
    v5 = (v1 & 0x3000000) >> 24;
    mAnglePerCall = gWNegiAnglesPerCall[v6][v5];
    mNodeAngleZ = 0;
    mTimer = 0;
    mFullWidthBounds.InitWithBounds(this, -v4, -0x8000, v4, -0x17000, ResolveWNegiTopContact,
                                    (BoundsContactFn) ResolveWNegiUndersideContact,
                                    (BoundsContactFn) ResolveWNegiFullWidthSideContact, 0, 0, 0);
    mFullWidthBounds.AddToList();
    v7 = -(v3 + 3) << 16;
    v8 = v4 - 0x10000;
    mLeftBounds.InitWithBounds(this, -v4, -0x17000, -v8, v7 - 0x18000, 0,
                               (BoundsContactFn) ResolveWNegiUndersideContact,
                               (BoundsContactFn) ResolveWNegiLeftSideContact, 0, 0, 0);
    mLeftBounds.mScanFlags = BOUNDS_SCAN_FLAG_NO_TOP_CONTACT;
    mLeftBounds.AddToList();
    mRightBounds.InitWithBounds(this, v8, -0x17000, v4, v7 - 0x18000, 0, (BoundsContactFn) ResolveWNegiUndersideContact,
                                (BoundsContactFn) ResolveWNegiRightSideContact, 0, 0, 0);
    mRightBounds.mScanFlags = BOUNDS_SCAN_FLAG_NO_TOP_CONTACT;
    mRightBounds.AddToList();
    {
        PlaneVector v9(mPos.x, mPos.y);
        mTileFollower.InitAtPosWithSpeed(&v9, gWNegiFollowerSpeeds[v6][v5], 0);
    }
    mTileFollower.StartOnLeftTileOrFall();
    mPrevPos.x = mPos.x;
    mPrevPos.y = mPos.y;
    mPrevPos.z = mPos.z;
    mCurrentFunc = 0;
    if (((v1 & 0x100000) >> 20) != 0) {
        SetCurrentFunc(&WNegi::AdvanceUntilPlayerContact, 0);
    } else {
        SetCurrentFunc(&WNegi::AdvanceMovingState, 0);
    }
    return TRUE;
}

BOOL WNegi::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    CarryFlaggedPlayers();
    mFullWidthBounds.RefreshBounds();
    mLeftBounds.RefreshBounds();
    mRightBounds.RefreshBounds();
    u8 *p = mIsSlotCarried;
    p[0] = 0;
    p[1] = 0;
    mPrevPos.x = mPos.x;
    mPrevPos.y = mPos.y;
    mPrevPos.z = mPos.z;
    return TRUE;
}

s32 WNegi::DrawObject() {
    {
        Vector v1 = mPos;
        v1.x = v1.x & -0x1000;
        v1.y = v1.y & -0x1000;
        v1.z = v1.z + 0x400;
        WriteTranslationMatrix(&gScratchMatrix, v1.x, v1.y, v1.z);
    }
    mWNegiNsbmd.mDrawMatrix = gScratchMatrix;
    mWNegiNsbmd.DrawWithScale(&mScale);
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&gViewMatrix);
    {
        Vector v2 = mPos;
        v2.x = v2.x & -0x1000;
        v2.y = v2.y & -0x1000;
        mQuadDrawer.DrawQuadsAtPosition(&v2);
    }
    return TRUE;
}

s32 WNegi::Release() {
    mFullWidthBounds.RemoveFromList();
    mLeftBounds.RemoveFromList();
    mRightBounds.RemoveFromList();
    return TRUE;
}

void WNegi::SetRenderObjectUser(void *a) {
    mWNegiNsbmd.mRenderObject.mPtrUser = a;
}

void WriteWNegiNodeRotationZ(NNSG3dRS *a) {
    WNegi *user = (WNegi *) a->mRenderObj->mPtrUser;
    if (a->mC[1] == 2) {
        a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
        WriteRotationMatrixZ(&gScratchMatrix, user->mNodeAngleZ);
        ConcatRotationMatrixY(&gScratchMatrix, 0);
        ConcatRotationMatrixX(&gScratchMatrix, 0);
        CopyMatrix(gScratchMatrix.mAxes.mElements, a->mJntAnmResult->mRot.mElements);
    }
}

void WNegi::SetRenderObjectCallback(NNSG3dSbcCallBackFunc a) {
    mWNegiNsbmd.SetRenderObjectCallback(a, 0, 6, 2);
}
