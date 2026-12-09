#include "ov118/code_0218dd28_ov118.h"
#include "main/code_020119e8.h"
#include "registers.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_02013c00.h"
#include "main/code_0201da28.h"
#include "code_0204430c.h"
#include "code_01ffef50.h"
#include "autoload_2/code_0204c568.h"
#include "ov118/unk_types.h"
#include "ov010/code_02108bec.h"
#include "main/code_02006b64.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "ov011/code_0212b160.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_0201cd7c.h"
#include "code_01ffbcac.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

inline AngleLine::~AngleLine() {}

void SetVertexCoord(u16 *outCoord, s32 value) {
    *outCoord = value >> 6;
}

void DrawVertexStrip(u16 *bottomCoord, Vector *pos, PlaneVector *controlPoints, PlaneVector *controlPointsEnd,
                     PlaneVector *curvePoints) {
    PlaneVector *curveEnd = WriteCurveFromControlPoints(controlPoints, controlPointsEnd, curvePoints, 4, 0x400);
    s32 v2 = pos->z;
    s32 v3 = pos->y;
    s32 v4 = pos->x;
    reg_G3_MTX_TRANS = v4;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_DIF_AMB = 0x8000;
    reg_G3_SPE_EMI = 0;
    reg_G3_POLYGON_ATTR = 0x100080;
    reg_G3_TEXIMAGE_PARAM = 0;
    reg_G3_BEGIN_VTXS = 3;
    reg_G3_COLOR = 0x3ff;
    u16 v6 = (s16) ((curvePoints->mX) >> 6);
    u16 v7 = (s16) ((curvePoints->mY) >> 6);
    reg_G3_VTX_16 = v6 | (v7 << 16);
    reg_G3_VTX_16 = 0;
    reg_G3_COLOR = 0x210;
    reg_G3_VTX_XY = v6 | (*bottomCoord << 16);
    curvePoints++;
    do {
        reg_G3_COLOR = 0x3ff;
        u16 v8 = (s16) ((curvePoints->mX) >> 6);
        u16 v9 = (s16) ((curvePoints->mY) >> 6);
        reg_G3_VTX_XY = v8 | (v9 << 16);
        reg_G3_COLOR = 0x210;
        curvePoints++;
        reg_G3_VTX_XY = v8 | (*bottomCoord << 16);
    } while (curvePoints < curveEnd);
    reg_G3_END_VTXS = 0;
}

Process *func_ov118_0218ecbc(void) {
    return new WTurntable;
}

s32 WTurntable::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(FILE_ENEMY_W_TURNTABLE_NSBMD);
    return mWTurntableNsbmd.InitModelRenderObject(v1, 0, 0) != 0;
}

s32 WTurntable::Release() {
    mUnk_484.RemoveFromList();
    return TRUE;
}

BOOL WTurntable::AdvanceNormalState() {
    AdvanceState();
    s32 v1 = mJointPos.x - mPos.x;
    s32 v2 = mJointPos.y - mPos.y;
    if (mState != 3) {
        mUnk_484.SetupFromArgs(this, v1, v2, -0x1000, 0x10000, -0x10000, 0, 0, 0);
        mUnk_484.AddToList();
        mUnk_484.RefreshPointsFromOwner();
    } else {
        mUnk_484.RemoveFromList();
    }
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

void WTurntable::EnterFindObject() {
    mUnk_5da = 0;
}

void WTurntable::AdvanceState0() {
    s32 v1;
    BOOL v2 = FALSE;
    SlotPlayer *v3 = FindMatchingObject(&v1);
    if (v3 != 0) {
        if (mUnk_5d4 != 0) {
            mUnk_528 = v3;
            data_ov000_020ca8d0 = data_ov000_020ca8d0 | 1;
            mGroupMask = mGroupMask & ~4;
            SetState(1);
            if (mUnk_5db == 0) {
                if ((mFacing & 1) == 0) {
                    mUnk_5cc = v1;
                } else {
                    mUnk_5cc = -(mUnk_484.mStartDistance + v1);
                }
            } else if (GetNearestHorizontalSignBit(this, &mPos) != 0) {
                mUnk_5cc = -v1;
            } else {
                mUnk_5cc = v1;
            }
            Vector *v4 = &v3->mPos;
            Rotation *v5 = &(v3)->mRotation;
            mTargetPos.x = v4->x;
            mTargetPos.y = v4->y;
            mTargetPos.z = v4->z;
            mTargetAngle.mAngleX = v5->mAngleX;
            mTargetAngle.mAngleY = v5->mAngleY;
            mTargetAngle.mAngleZ = v5->mAngleZ;
        }
        v2 = TRUE;
    }
    if (v2 != 0) {
        mUnk_5d4 = 0;
    } else {
        mUnk_5d4 = 1;
    }
}

static inline BOOL func_ov118_0218e288_inline(SlotPlayer *a) {
    if (a->mGroup == 1) {
        return FALSE;
    }
    return TRUE;
}

void WTurntable::EnterRotateNodesAndFlip() {
    if (mUnk_5da >= 0) {
        mStep = 0;
    } else {
        mUnk_484.RemoveFromList();
        mStep = 10;
    }
    mFlipTimer = 0x40;
}

void WTurntable::AdvanceRotateNodesAndFlip() {
    BOOL v1 = 0;
    u16 v2 = mStep;
    if (v2 == 0) {
        SlotPlayer *v3 = mUnk_528;
        if (FindMatchingObject(0) == v3) {
            if (v3->RequestStop() != 1) {
                return;
            }
            mStep = 1;
            mUnk_484.RemoveFromList();
            return;
        }
        if (mUnk_5da < 0) {
            return;
        }
        SetState(0);
        return;
    }
    if (v2 == 1) {
        mTargetPos.y = mJointPos.y;
        s16 *v4 = &mSecondNodeAngle.mAngleZ;
        mFirstNodeAngle.mAngleZ = mFirstNodeAngle.mAngleZ + 0x100;
        mSecondNodeAngle.mAngleZ -= 0x100;
        if ((u16) mSecondNodeAngle.mAngleZ != 0xfc00) {
            return;
        }
        mSecondNodeAngle.mAngleZ += 0x100;
        mStepTimer = 2;
        mStep = 2;
        return;
    }
    if (v2 == 2) {
        mTargetPos.y = mJointPos.y;
        mStepTimer = mStepTimer - 1;
        if (mStepTimer != 0) {
            return;
        }
        StartSoundId(SE_OBJ_TURN_LIFT, &mPos);
        mStep = 30;
        return;
    }
    if (v2 == 10) {
        mFirstNodeAngle.mAngleZ = mFirstNodeAngle.mAngleZ - 0x200;
        mSecondNodeAngle.mAngleZ = mSecondNodeAngle.mAngleZ + 0x200;
        if ((u16) mSecondNodeAngle.mAngleZ != 0x100) {
            return;
        }
        mFirstNodeAngle.mAngleZ = -0x4000;
        mSecondNodeAngle.mAngleZ = 0;
        StartSoundId(SE_OBJ_TURN_LIFT, &mPos);
        mStep = 30;
        return;
    }
    if (mUnk_5da >= 0) {
        mTargetAngle.mAngleY = mTargetAngle.mAngleY + gAnglePerFrameBySide[mFacing];
    }
    mRotation.mAngleY = mRotation.mAngleY + gAnglePerFrameBySide[mFacing];
    mFlipTimer = mFlipTimer - 1;
    if (mFlipTimer == 0) {
        v1 = 1;
    }
    if (v1 != 0) {
        mFacing = mFacing ^ 1;
        mRotation.mAngleY = gAngleBySide[mFacing];
        if (mUnk_5da >= 0) {
            mUnk_528->mFacing = mUnk_528->mFacing ^ 1;
            mUnk_528->EnterDefaultAction();
        }
        if (mUnk_5da == 0) {
            data_ov000_020ca8d0 = data_ov000_020ca8d0 | 4;
            mGroupMask = mGroupMask | 4;
            SetState(2);
        } else {
            SetState(0);
            mUnk_484.AddToList();
        }
    }
    if (mStep == 0) {
        return;
    }
    if (mUnk_5da < 0) {
        return;
    }
    mTargetPos.y = mJointPos.y;
    mTargetPos.x = mJointPos.x;
    mTargetPos.z =
        (s32) ((s64) mUnk_5cc * data_02080304[((u16) mRotation.mAngleY >> 4) * 2 + 1] + 0x800 >> 12) + 0x100000;
    mUnk_528->SetFactorAnglesAndPosition(ComputeSineFactor(0x20000, mRotation.mAngleY), &mTargetAngle, &mTargetPos);
}

void WTurntable::EnterFindAfterObjectGone() {
    mStep = 0x5a;
}

void WTurntable::AdvanceState2() {
    s32 v1;
    s32 v2;
    BOOL v3 = FALSE;
    if (mStep == 0) {
        SlotPlayer *v4 = FindMatchingObject(&v1);
        SetState(3);
        mUnk_484.RemoveFromList();
        if (v4 != 0) {
            if (mUnk_5d4 != 0) {
                mUnk_528 = v4;
                if (mUnk_5db == 0) {
                    if ((mFacing & 1) == 0) {
                        mUnk_5cc = v1;
                    } else {
                        mUnk_5cc = -(mUnk_484.mStartDistance + v1);
                    }
                } else if (GetNearestHorizontalSignBit(this, &mPos) != 0) {
                    mUnk_5cc = v1;
                } else {
                    mUnk_5cc = -v1;
                }
                Vector *v5 = &v4->mPos;
                Rotation *v6 = &(v4)->mRotation;
                mTargetPos.x = v5->x;
                mTargetPos.y = v5->y;
                mTargetPos.z = v5->z;
                mTargetAngle.mAngleX = v6->mAngleX;
                mTargetAngle.mAngleY = v6->mAngleY;
                mTargetAngle.mAngleZ = v6->mAngleZ;
                mUnk_5da = 2;
            }
            v3 = TRUE;
        } else {
            mUnk_5da = -1;
        }
    } else if (FindMatchingObject(&v2) == 0) {
        mStep = v3;
    }
    if (v3 != 0) {
        mUnk_5d4 = 0;
    } else {
        mUnk_5d4 = 1;
    }
}

void WTurntable::SetState(s32 state) {
    mState = state;
    mStateFunc = gStateAdvanceFuncs[state];
    mEnterPending = 1;
}

void WTurntable::AdvanceState() {
    if (mEnterPending != 0) {
        (this->*gStateEnterFuncs[mState])();
        mEnterPending = 0;
    }
    (this->*mStateFunc)();
    s32 v1 = mSecondFlagHandle - 1;
    u64 v2 = (u64) 1 << v1;
    if ((gFlags & v2) != 0) {
        gFlags = gFlags & ~v2;
    }
}

s32 WTurntable::ComputeSineFactor(s32 amplitude, s32 angle) {
    s16 shiftedAngle = angle - 0x4000;
    if (shiftedAngle >= -0x4000 && shiftedAngle <= 0x4000) {
        return (MUL_FIXED12_ROUNDED(amplitude, data_02080304[(((u16) shiftedAngle) >> 4) * 2 + 1]) >> 7) + 0x1000;
    }
    s16 v3 = angle - 0x4000;
    s32 v2 = (MUL_FIXED12_ROUNDED(amplitude, data_02080304[(((u16) v3) >> 4) * 2 + 1]) >> 8) + 0x1000;
    if (v2 < 0x800) {
        v2 = 0x800;
    }
    return v2;
}

SlotPlayer *WTurntable::FindMatchingObject(s32 *outValue) {
    LineAttachment *listEntry = mUnk_484.mFirstRider;
    while (listEntry != 0) {
        SlotPlayer *object = (SlotPlayer *) listEntry->mOwner;
        if (func_ov118_0218e288_inline(object) == 0) {
            if (mUnk_5db == 0) {
                if (outValue != 0) {
                    *outValue = listEntry->mLineDistance;
                }
            } else if (outValue != 0) {
                PlaneVector v3;
                Vector *v5 = &object->mPos;
                Vector v4 = *v5;
                v3.mX = v4.x - mPos.x;
                v3.mY = v4.y - mPos.y;
                *outValue = ComputeLength(v3);
            }
            return object;
        }
        listEntry = listEntry->mNextObject;
    }
    return 0;
}

BOOL LoadWTurntableNsbmd(void) {
    func_02009c64(FILE_ENEMY_W_TURNTABLE_NSBMD, 0);
    return TRUE;
}

void WTurntable::SetCallbackUser(void *a) {
    mWTurntableNsbmd.mRenderObject.mPtrUser = a;
}

void ApplyNodeAngles(NNSG3dRS *a) {
    WTurntable *v1 = (WTurntable *) a->mRenderObj->mPtrUser;
    if (a->mC[1] == 2) {
        a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
        WriteRotationMatrixZ(&data_0208b6e8, v1->mFirstNodeAngle.mAngleZ);
        func_02044888(&data_0208b6e8, v1->mFirstNodeAngle.mAngleY);
        func_020448b4(&data_0208b6e8, v1->mFirstNodeAngle.mAngleX);
        CopyMatrix(data_0208b6e8.mAxes.mElements, a->mJntAnmResult->mRot.mElements);
    }
    if (a->mC[1] == 3) {
        a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
        WriteRotationMatrixZ(&data_0208b6e8, v1->mSecondNodeAngle.mAngleZ);
        func_02044888(&data_0208b6e8, v1->mSecondNodeAngle.mAngleY);
        func_020448b4(&data_0208b6e8, v1->mSecondNodeAngle.mAngleX);
        CopyMatrix(data_0208b6e8.mAxes.mElements, a->mJntAnmResult->mRot.mElements);
    }
}

void WTurntable::SetNodeCallback(NNSG3dSbcCallBackFunc a) {
    mWTurntableNsbmd.SetRenderObjectCallback(a, 0, 6, 2);
}

void WTurntable::ComputeJointPos() {
    MtxFx43 v1;
    mWTurntableNsbmd.TryGetNodeMatrix(3, &v1);
    Vec3 v2 = gJointOffset;
    MTX_MultVec43(&v2, &v1, &mJointPos);
}

s32 WTurntable::DrawObject() {
    Vector v1 = mPos;
    Rotation v2 = mRotation;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    ConcatRotationsYXZ(&data_0208b6e8, v2.mAngleX, v2.mAngleY, v2.mAngleZ);
    mWTurntableNsbmd.mDrawMatrix = data_0208b6e8;
    mWTurntableNsbmd.DrawWithScale(&mScale);
    ComputeJointPos();
    return TRUE;
}

s32 WTurntable::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    SetNodeCallback(ApplyNodeAngles);
    SetCallbackUser(this);
    mFirstNodeAngle.mAngleX = 0;
    mFirstNodeAngle.mAngleY = 0;
    mFirstNodeAngle.mAngleZ = -0x4000;
    mSecondNodeAngle.mAngleX = 0;
    mSecondNodeAngle.mAngleY = 0;
    mSecondNodeAngle.mAngleZ = 0;
    mPos.z = 0xc0000;
    Unk0218ff00A v1 = *(Unk0218ff00A *) &mUnk_08;
    mUnk_5d4 = 1;
    SetState(0);
    mPos.x = mPos.x + 0x8000;
    mFacing = (u8) v1.mUnk_14 & 1;
    mRotation.mAngleY = gAngleBySide[mFacing];
    mRotation.mAngleZ = 0;
    mUnk_484.SetupFromArgs(this, 0, 0x1000, 0, 0x8000, -0x8000, 0, 0, &mScale);
    mUnk_484.AddToList();
    mPendingReactions = 1;
    mEndBoundsSize.mX = 0x200;
    mEndBoundsSize.mY = 0x200;
    mViewBoundsSize.mX = 0x200;
    mViewBoundsSize.mY = 0x200;
    return TRUE;
}

Unk0218ff00Fn gStateEnterFuncs[4];
Unk0218ff00Fn gStateAdvanceFuncs[4];

static inline Unk0218ff00Fn data_ov118_0218febc_inline() {
    return &WTurntable::AdvanceRotateNodesAndFlip;
}

static inline Unk0218ff00Fn data_ov118_0218fee4_inline() {
    return &WTurntable::EnterRotateNodesAndFlip;
}

static inline Unk0218ff00Fn data_ov118_0218feb4_inline() {
    return &WTurntable::AdvanceState2;
}

static inline Unk0218ff00Fn data_ov118_0218fedc_inline() {
    return &WTurntable::EnterFindAfterObjectGone;
}

static inline Unk0218ff00Fn data_ov118_0218fec4_inline() {
    return &WTurntable::AdvanceRotateNodesAndFlip;
}

static inline Unk0218ff00Fn data_ov118_0218fecc_inline() {
    return &WTurntable::AdvanceState0;
}

static inline Unk0218ff00Fn data_ov118_0218fed4_inline() {
    return &WTurntable::EnterRotateNodesAndFlip;
}

static inline Unk0218ff00Fn data_ov118_0218feac_inline() {
    return &WTurntable::EnterFindObject;
}

struct Init {
    Init() {
        gStateEnterFuncs[0] = data_ov118_0218feac_inline();
        gStateEnterFuncs[1] = data_ov118_0218fee4_inline();
        gStateEnterFuncs[2] = data_ov118_0218fedc_inline();
        gStateEnterFuncs[3] = data_ov118_0218fed4_inline();
        gStateAdvanceFuncs[0] = data_ov118_0218fecc_inline();
        gStateAdvanceFuncs[1] = data_ov118_0218febc_inline();
        gStateAdvanceFuncs[2] = data_ov118_0218feb4_inline();
        gStateAdvanceFuncs[3] = data_ov118_0218fec4_inline();
    }
};
static Init sInit;

const s16 gAnglePerFrameBySide[2] = {0x200, -0x200};
const Vec3 gJointOffset = {-0x10000, 0xa000, 0};
s16 gAngleBySide[2] = {0, -0x8000};
ProcessKindRecord data_ov118_0218feec = {{func_ov118_0218ecbc, 0xd2, 0x100}, LoadWTurntableNsbmd};
