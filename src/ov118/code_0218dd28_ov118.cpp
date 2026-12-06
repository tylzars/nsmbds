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
#include "main/code_0201a834.h"
#include "code_01ffbcac.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

void SetVertexCoord(u16 *outCoord, s32 value) {
    *outCoord = value >> 6;
}

void DrawVertexStrip(u16 *bottomCoord, UnkStruct_02039208 *pos, UnkStruct_020391e8 *controlPoints,
                     UnkStruct_020391e8 *controlPointsEnd, UnkStruct_020391e8 *curvePoints) {
    UnkStruct_020391e8 *curveEnd = WriteCurveFromControlPoints(controlPoints, controlPointsEnd, curvePoints, 4, 0x400);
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
    u16 v6 = (s16) ((curvePoints->mUnk_04) >> 6);
    u16 v7 = (s16) ((curvePoints->mUnk_08) >> 6);
    reg_G3_VTX_16 = v6 | (v7 << 16);
    reg_G3_VTX_16 = 0;
    reg_G3_COLOR = 0x210;
    reg_G3_VTX_XY = v6 | (*bottomCoord << 16);
    curvePoints++;
    do {
        reg_G3_COLOR = 0x3ff;
        u16 v8 = (s16) ((curvePoints->mUnk_04) >> 6);
        u16 v9 = (s16) ((curvePoints->mUnk_08) >> 6);
        reg_G3_VTX_XY = v8 | (v9 << 16);
        reg_G3_COLOR = 0x210;
        curvePoints++;
        reg_G3_VTX_XY = v8 | (*bottomCoord << 16);
    } while (curvePoints < curveEnd);
    reg_G3_END_VTXS = 0;
}

UnkStruct_0201325c *func_ov118_0218ecbc(void) {
    return new WTurntable;
}

s32 WTurntable::TryCreateModelsOrLocateTex() {
    void *v1 = func_02009cb4(0x608);
    return mWTurntableNsbmd.InitModelRenderObject((NNSG3dResFileHeader *) v1, 0, 0) != 0;
}

s32 WTurntable::Release() {
    mUnk_484.func_0201c01c();
    return TRUE;
}

BOOL WTurntable::AdvanceNormalState() {
    AdvanceState();
    s32 v1 = mJointPos.x - mUnk_5c.x;
    s32 v2 = mJointPos.y - mUnk_5c.y;
    if (mState != 3) {
        mUnk_484.func_0201bd60(this, v1, v2, -0x1000, 0x10000, -0x10000, 0, 0, 0);
        mUnk_484.func_0201c080();
        mUnk_484.RefreshPointsFromOwner();
    } else {
        mUnk_484.func_0201c01c();
    }
    func_ov000_0209adb0(0);
    return TRUE;
}

void WTurntable::EnterState0() {
    mUnk_5da = 0;
}

void WTurntable::AdvanceState0() {
    s32 v1;
    BOOL v2 = FALSE;
    UnkStruct_021284e8 *v3 = FindKind1Object(&v1);
    if (v3 != 0) {
        if (mUnk_5d4 != 0) {
            mUnk_528 = v3;
            data_ov000_020ca8d0 = data_ov000_020ca8d0 | 1;
            mUnk_11f = mUnk_11f & ~4;
            SetState(1);
            if (mUnk_5db == 0) {
                if ((mUnk_2bd & 1) == 0) {
                    mUnk_5cc = v1;
                } else {
                    mUnk_5cc = -(mUnk_484.mUnk_6c + v1);
                }
            } else if (func_ov000_0209acd4(this, &mUnk_5c) != 0) {
                mUnk_5cc = -v1;
            } else {
                mUnk_5cc = v1;
            }
            UnkStruct_02039208 *v4 = &v3->mUnk_5c;
            UnkStruct_020391f8 *v5 = &(v3)->mUnk_9c;
            mTargetPos.x = v4->x;
            mTargetPos.y = v4->y;
            mTargetPos.z = v4->z;
            mTargetAngle.mUnk_04 = v5->mUnk_04;
            mTargetAngle.mUnk_06 = v5->mUnk_06;
            mTargetAngle.mUnk_08 = v5->mUnk_08;
        }
        v2 = TRUE;
    }
    if (v2 != 0) {
        mUnk_5d4 = 0;
    } else {
        mUnk_5d4 = 1;
    }
}

static inline BOOL func_ov118_0218e288_inline(UnkStruct_021284e8 *a) {
    if (a->mUnk_11c == 1) {
        return FALSE;
    }
    return TRUE;
}

void WTurntable::EnterState1And3() {
    if (mUnk_5da >= 0) {
        mStep = 0;
    } else {
        mUnk_484.func_0201c01c();
        mStep = 10;
    }
    mFlipTimer = 0x40;
}

void WTurntable::AdvanceState1And3() {
    BOOL v1 = 0;
    u16 v2 = mStep;
    if (v2 == 0) {
        UnkStruct_021284e8 *v3 = mUnk_528;
        if (FindKind1Object(0) == v3) {
            if (v3->RequestStop() != 1) {
                return;
            }
            mStep = 1;
            mUnk_484.func_0201c01c();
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
        s16 *v4 = &mNode3Angle.mUnk_08;
        mNode2Angle.mUnk_08 = mNode2Angle.mUnk_08 + 0x100;
        mNode3Angle.mUnk_08 -= 0x100;
        if ((u16) mNode3Angle.mUnk_08 != 0xfc00) {
            return;
        }
        mNode3Angle.mUnk_08 += 0x100;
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
        func_02012398(10, &mUnk_5c);
        mStep = 30;
        return;
    }
    if (v2 == 10) {
        mNode2Angle.mUnk_08 = mNode2Angle.mUnk_08 - 0x200;
        mNode3Angle.mUnk_08 = mNode3Angle.mUnk_08 + 0x200;
        if ((u16) mNode3Angle.mUnk_08 != 0x100) {
            return;
        }
        mNode2Angle.mUnk_08 = -0x4000;
        mNode3Angle.mUnk_08 = 0;
        func_02012398(10, &mUnk_5c);
        mStep = 30;
        return;
    }
    if (mUnk_5da >= 0) {
        mTargetAngle.mUnk_06 = mTargetAngle.mUnk_06 + gAnglePerFrameBySide[mUnk_2bd];
    }
    mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + gAnglePerFrameBySide[mUnk_2bd];
    mFlipTimer = mFlipTimer - 1;
    if (mFlipTimer == 0) {
        v1 = 1;
    }
    if (v1 != 0) {
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_9c.mUnk_06 = gAngleBySide[mUnk_2bd];
        if (mUnk_5da >= 0) {
            mUnk_528->mUnk_2bd = mUnk_528->mUnk_2bd ^ 1;
            mUnk_528->EnterDefaultAction();
        }
        if (mUnk_5da == 0) {
            data_ov000_020ca8d0 = data_ov000_020ca8d0 | 4;
            mUnk_11f = mUnk_11f | 4;
            SetState(2);
        } else {
            SetState(0);
            mUnk_484.func_0201c080();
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
        (s32) ((s64) mUnk_5cc * data_02080304[((u16) mUnk_9c.mUnk_06 >> 4) * 2 + 1] + 0x800 >> 12) + 0x100000;
    mUnk_528->SetFactorAnglesAndPosition(ComputeSineFactor(0x20000, mUnk_9c.mUnk_06), &mTargetAngle, &mTargetPos);
}

void WTurntable::EnterState2() {
    mStep = 0x5a;
}

void WTurntable::AdvanceState2() {
    s32 v1;
    s32 v2;
    BOOL v3 = FALSE;
    if (mStep == 0) {
        UnkStruct_021284e8 *v4 = FindKind1Object(&v1);
        SetState(3);
        mUnk_484.func_0201c01c();
        if (v4 != 0) {
            if (mUnk_5d4 != 0) {
                mUnk_528 = v4;
                if (mUnk_5db == 0) {
                    if ((mUnk_2bd & 1) == 0) {
                        mUnk_5cc = v1;
                    } else {
                        mUnk_5cc = -(mUnk_484.mUnk_6c + v1);
                    }
                } else if (func_ov000_0209acd4(this, &mUnk_5c) != 0) {
                    mUnk_5cc = v1;
                } else {
                    mUnk_5cc = -v1;
                }
                UnkStruct_02039208 *v5 = &v4->mUnk_5c;
                UnkStruct_020391f8 *v6 = &(v4)->mUnk_9c;
                mTargetPos.x = v5->x;
                mTargetPos.y = v5->y;
                mTargetPos.z = v5->z;
                mTargetAngle.mUnk_04 = v6->mUnk_04;
                mTargetAngle.mUnk_06 = v6->mUnk_06;
                mTargetAngle.mUnk_08 = v6->mUnk_08;
                mUnk_5da = 2;
            }
            v3 = TRUE;
        } else {
            mUnk_5da = -1;
        }
    } else if (FindKind1Object(&v2) == 0) {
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
    s32 v1 = mUnk_33d - 1;
    u64 v2 = (u64) 1 << v1;
    if ((data_0208af3c & v2) != 0) {
        data_0208af3c = data_0208af3c & ~v2;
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

UnkStruct_021284e8 *WTurntable::FindKind1Object(s32 *outValue) {
    Unk0201b0e8B *listEntry = mUnk_484.mUnk_10;
    while (listEntry != 0) {
        UnkStruct_021284e8 *object = (UnkStruct_021284e8 *) listEntry->mUnk_04;
        if (func_ov118_0218e288_inline(object) == 0) {
            if (mUnk_5db == 0) {
                if (outValue != 0) {
                    *outValue = listEntry->mUnk_28;
                }
            } else if (outValue != 0) {
                UnkStruct_020391e8 v3;
                UnkStruct_02039208 *v5 = &object->mUnk_5c;
                UnkStruct_02039208 v4 = *v5;
                v3.mUnk_04 = v4.x - mUnk_5c.x;
                v3.mUnk_08 = v4.y - mUnk_5c.y;
                *outValue = v3.func_02045e10();
            }
            return object;
        }
        listEntry = listEntry->mUnk_0c;
    }
    return 0;
}

BOOL LoadWTurntableNsbmd(void) {
    func_02009c64(0x608, 0);
    return TRUE;
}

void WTurntable::SetCallbackUser(void *a) {
    mWTurntableNsbmd.mUnk_04.mPtrUser = a;
}

void ApplyNodeAngles(NNSG3dRS *a) {
    WTurntable *v1 = (WTurntable *) a->mRenderObj->mPtrUser;
    if (a->mC[1] == 2) {
        a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
        func_020446b4(&data_0208b6e8, v1->mNode2Angle.mUnk_08);
        func_02044888(&data_0208b6e8, v1->mNode2Angle.mUnk_06);
        func_020448b4(&data_0208b6e8, v1->mNode2Angle.mUnk_04);
        CopyMatrix(data_0208b6e8.mAxes.mElements, a->mJntAnmResult->mRot.mElements);
    }
    if (a->mC[1] == 3) {
        a->mJntAnmResult->mFlag = a->mJntAnmResult->mFlag & ~2;
        func_020446b4(&data_0208b6e8, v1->mNode3Angle.mUnk_08);
        func_02044888(&data_0208b6e8, v1->mNode3Angle.mUnk_06);
        func_020448b4(&data_0208b6e8, v1->mNode3Angle.mUnk_04);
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
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    func_020448e0(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
    mWTurntableNsbmd.mUnk_60 = data_0208b6e8;
    mWTurntableNsbmd.DrawWithScale(&mScale);
    ComputeJointPos();
    return TRUE;
}

s32 WTurntable::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    SetNodeCallback(ApplyNodeAngles);
    SetCallbackUser(this);
    mNode2Angle.mUnk_04 = 0;
    mNode2Angle.mUnk_06 = 0;
    mNode2Angle.mUnk_08 = -0x4000;
    mNode3Angle.mUnk_04 = 0;
    mNode3Angle.mUnk_06 = 0;
    mNode3Angle.mUnk_08 = 0;
    mUnk_5c.z = 0xc0000;
    Unk0218ff00A v1 = *(Unk0218ff00A *) &mUnk_08;
    mUnk_5d4 = 1;
    SetState(0);
    mUnk_5c.x = mUnk_5c.x + 0x8000;
    mUnk_2bd = (u8) v1.mUnk_14 & 1;
    mUnk_9c.mUnk_06 = gAngleBySide[mUnk_2bd];
    mUnk_9c.mUnk_08 = 0;
    mUnk_484.func_0201bd60(this, 0, 0x1000, 0, 0x8000, -0x8000, 0, 0, &mScale);
    mUnk_484.func_0201c080();
    mUnk_3b4 = 1;
    mUnk_36c.mUnk_04 = 0x200;
    mUnk_36c.mUnk_08 = 0x200;
    mUnk_378.mUnk_04 = 0x200;
    mUnk_378.mUnk_08 = 0x200;
    return TRUE;
}

Unk0218ff00Fn gStateEnterFuncs[4];
Unk0218ff00Fn gStateAdvanceFuncs[4];

static inline Unk0218ff00Fn data_ov118_0218febc_inline() {
    return &WTurntable::AdvanceState1And3;
}

static inline Unk0218ff00Fn data_ov118_0218fee4_inline() {
    return &WTurntable::EnterState1And3;
}

static inline Unk0218ff00Fn data_ov118_0218feb4_inline() {
    return &WTurntable::AdvanceState2;
}

static inline Unk0218ff00Fn data_ov118_0218fedc_inline() {
    return &WTurntable::EnterState2;
}

static inline Unk0218ff00Fn data_ov118_0218fec4_inline() {
    return &WTurntable::AdvanceState1And3;
}

static inline Unk0218ff00Fn data_ov118_0218fecc_inline() {
    return &WTurntable::AdvanceState0;
}

static inline Unk0218ff00Fn data_ov118_0218fed4_inline() {
    return &WTurntable::EnterState1And3;
}

static inline Unk0218ff00Fn data_ov118_0218feac_inline() {
    return &WTurntable::EnterState0;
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
Unk0204c9a4W data_ov118_0218feec = {{func_ov118_0218ecbc, 0xd2, 0x100}, LoadWTurntableNsbmd};
