#include "ov013/code_02138b64.h"
#include "main/code_020119e8.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_0208b320.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "ov013/code_02137bec.h"
#include "ov013/code_02139138.h"
#include "code_02044cc8.h"
#include "code_02059220.h"

s8 gLastPolygonIdOffset = -1;
const s32 gVerticalOffsetsAndVelocities[4] = {-0xd0000, 0xd0000, 0x1400, -0x1400};
const u32 gModelFileIdByKind[4] = {0x578, 0x57a, 0x57a, 0x578};
const s32 gEmitterIdPairs[3][2] = {{5, 6}, {8, 9}, {0x17, 0x18}};
const u32 gNsbtaFileIdByKind[4] = {0x579, 0x57b, 0x57b, 0x579};
const Unk020a47a0 gKoopafireColliderParams = {0, 0, 0x5000, 0x5000, 4, 0, 0x83, 4, 0, 0};
Unk0204c9a4W gKoopafireRecord = {{CreateKoopafire, 0x4e, 0x5a}, 0};

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline void func_ov013_02139e40_inline(UnkStruct_02039208 *v, s32 a, s32 b, s32 c) {
    v->x = a;
    v->y = b;
    v->z = c;
}

static inline BOOL func_ov013_02139290_inline(s16 a) {
    return a == 0;
}

static inline BOOL func_ov013_02139c88_inline(s16 a) {
    return a != 0;
}

static inline BOOL func_ov013_02139c88_inline_s8(s8 a) {
    return a == 3;
}

static inline BOOL func_ov013_02139c88_inline_79c(SlotPlayer *a) {
    return a->mInvulnerableTimer != 0 || a->mUnk_7c1 != 0;
}

static inline void func_ov013_02138dec_inline(UnkStruct_02039208 *v, s32 a, s32 b, s32 c) {
    v->x = a;
    v->y = b;
    v->z = c;
}

Process *CreateKoopafire() {
    return new Koopafire();
}

BOOL LoadKoopafire1NsbmdAndNsbta() {
    func_02009c64(0x578, 0);
    func_02009c64(0x579, 0);
    return 1;
}

BOOL LoadKoopafire1AndKoopafire2() {
    func_02009c64(0x578, 0);
    func_02009c64(0x579, 0);
    func_02009c64(0x57a, 0);
    func_02009c64(0x57b, 0);
    return 1;
}

s32 Koopafire::TryCreateModelsOrLocateTex() {
    u32 kind = mUnk_08 & 15;
    if (mModel.InitModelRenderObject(FindSlotFileData(gModelFileIdByKind[kind]), 0, 0) == 0) {
        return 0;
    }
    void *nsbtaFile = FindSlotFileData(gNsbtaFileIdByKind[kind]);
    return mNsbtaAnimationObject.func_02018cf4(&mModel.mRenderObject, nsbtaFile, 0, mModel.mUnk_5c) != 0;
}

BOOL Koopafire::SetCurrentFunc(Unk02138b6cFn newFunc, s32 handlerArg) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*(mCurrentFunc))(handlerArg);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*(mCurrentFunc))(handlerArg);
    }
    return TRUE;
}

void Koopafire::RequestEndOnEvent(ReactiveObject *a) {
    UnkStruct_02039208 burstPos;
    func_ov013_02139e40_inline(&burstPos, mPos.x, mPos.y, 0x101000);
    func_02022220(burstPos);
    StartSoundId(0x70, &mPos);
    RequestEndAndAdjustEntry(1);
}

BOOL Koopafire::AdvanceCurrentFunc(s32 handlerArg) {
    if (mCurrentFunc == 0) {
        return 1;
    }
    return (this->*mCurrentFunc)(handlerArg);
}

s32 Koopafire::ResolvePlayerContact() {
    if ((u16) (mCollider.mUnk_a0 & 1) != 0) {
        SlotPlayer *touchedObject = func_ov000_020a3d68(&mCollider);
        if (func_ov013_02139c88_inline(data_0208b350[touchedObject->mOwnerSlot]) == 0) {
            if (GetBlueShellSlideKind(touchedObject) == 1) {
                StartSoundId(0x125, &mPos);
                return 1;
            }
            if (GetBlueShellSlideKind(touchedObject) == 2) {
                StartSoundId(0x125, &mPos);
                return 1;
            }
            if (func_ov013_02139c88_inline_s8(touchedObject->mPower) != 0) {
                StartSoundId(0x125, &mPos);
                return 1;
            }
            if (func_ov013_02139c88_inline_79c(touchedObject) == 0) {
                if (func_ov000_02098dd8(mPos.y, &mCollider, touchedObject->mOwnerSlot) != 0) {
                    return 2;
                }
                touchedObject->TryTakeDamage(this, 0, 0x4000, 0);
                return 1;
            }
        }
    }
    return 0;
}

BOOL Koopafire::AdvanceConstantLeftVelocity(s32 handlerArg) {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mVelocity.x = -0x1400;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mTimer = 0xf3;
        SetEmitterIdsFromTable();
        func_ov013_02139010();
        mNsbtaAnimationObject.StartAnimation(0, 0, 0x800, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        AdvancePosByVelocity();
        mNsbtaAnimationObject.AdvanceAnimationFrame();
        mTimer = mTimer - 1;
        if (func_ov013_02139290_inline(mTimer) != 0) {
            UnkStruct_02039208 burstPos;
            func_ov013_02139e40_inline(&burstPos, mPos.x, mPos.y, 0x101000);
            func_02022220(burstPos);
            RequestEndAndAdjustEntry(1);
            return 1;
        }
    }
    return 1;
}

BOOL Koopafire::AdvanceReduceSpeedThenCoast(s32 handlerArg) {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        SetAngledEmitterIds();
        SetAngleFromParam();
        mSpeed = 0x3000;
        s32 startAngleIndex = (u16) mAngle >> 4;
        s32 startSpeed = mSpeed;
        mVelocity.x = (s32) (((s64) startSpeed * data_02080304[startAngleIndex * 2 + 1] + 0x800) >> 12);
        mVelocity.y = (s32) (((s64) startSpeed * data_02080304[startAngleIndex * 2] + 0x800) >> 12);
        mVelocity.z = 0;
        mTimer = 0x17c;
        mNsbtaAnimationObject.StartAnimation(0, 0, 0x800, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        if (mTimer >= 0x170) {
            s32 angleIndex = (u16) mAngle >> 4;
            s32 speed = mSpeed;
            mVelocity.x = (s32) (((s64) speed * data_02080304[angleIndex * 2 + 1] + 0x800) >> 12);
            mVelocity.y = (s32) (((s64) speed * data_02080304[angleIndex * 2] + 0x800) >> 12);
            mVelocity.z = 0;
            mSpeed -= 0x32a;
        }
        AdvancePosByVelocity();
        mNsbtaAnimationObject.AdvanceAnimationFrame();
        mTimer = mTimer - 1;
        if (func_ov013_02139290_inline(mTimer) != 0) {
            UnkStruct_02039208 burstPos;
            func_ov013_02139e40_inline(&burstPos, mPos.x, mPos.y, 0x101000);
            func_02022220(burstPos);
            RequestEndAndAdjustEntry(1);
            return 1;
        }
    }
    return 1;
}

BOOL Koopafire::AdvanceMoveLeftThenAimAtPlayer(s32 handlerArg) {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mAimFrames = -1;
        mTimer = 0x10e;
        if (((mUnk_08 >> 12) & 15) != 0) {
            mTimer = 200;
        }
        mNsbtaAnimationObject.StartAnimation(0, 0, 0x800, 0);
        mSpeed = 0x3000;
        func_ov013_02139044();
        ClearModelAngle();
        mAngle = -0x8000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        if (step == 1) {
            mPos.x = mPos.x - mSpeed;
            mNsbtaAnimationObject.AdvanceAnimationFrame();
            mTimer = mTimer - 1;
            if (((mUnk_08 >> 12) & 15) != 0) {
                if (mTimer > 0xbc) {
                    mSpeed -= 0x32a;
                } else if (mTimer < 0xaa) {
                    mCurrentFuncStep = 2;
                }
            } else {
                if (mTimer > 0x102) {
                    mSpeed -= 0x32a;
                } else if (mTimer < 0xf0) {
                    mCurrentFuncStep = 2;
                }
            }
        } else if (step == 2) {
            mAimFrames = mAimFrames + 1;
            mAimFrames = mAimFrames & 0x1f;
            if (mAimFrames == 0) {
                SlotPlayer *player = GetCurrentSlotObject();
                UnkStruct_020391e8 aimPoint;
                aimPoint.mUnk_04 = player->mPos.x;
                aimPoint.mUnk_08 = player->mPos.y;
                mTargetAngle = ComputeAngleToPoint(&aimPoint);
                mApproachCallsRemaining = 7;
            }
            if (mApproachCallsRemaining > 0) {
                func_020433f8(&mAngle, mTargetAngle, 0x100);
                mRotation.mUnk_08 = mAngle + 0x8000;
                s32 angleIndex = (u16) mAngle >> 4;
                mVelocity.x = (s32) (((s64) data_02080304[angleIndex * 2 + 1] * 0xa00 + 0x800) >> 12);
                mVelocity.y = (s32) (((s64) data_02080304[angleIndex * 2] * 0xa00 + 0x800) >> 12);
                mVelocity.z = 0;
                mApproachCallsRemaining = mApproachCallsRemaining - 1;
            }
            AdvancePositionByAngle();
            mNsbtaAnimationObject.AdvanceAnimationFrame();
            mTimer = mTimer - 1;
            if (func_ov013_02139290_inline(mTimer) != 0) {
                UnkStruct_02039208 burstPos;
                func_ov013_02139e40_inline(&burstPos, mPos.x, mPos.y, 0x101000);
                func_02022220(burstPos);
                RequestEndAndAdjustEntry(1);
                return 1;
            }
        }
    }
    return 1;
}

BOOL Koopafire::AdvanceAimAtPointsThenAtPlayer(s32 handlerArg) {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mAimFrames = -1;
        mTimer = 0x10e;
        mNsbtaAnimationObject.StartAnimation(0, 0, 0x800, 0);
        mSpeed = 0x1800;
        SetAimedEmitterIds();
        InitAimPosFromPlayerOffset();
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        if (step == 1) {
            if (mTimer > 0x102) {
                mSpeed -= 0x12a;
            }
            mAimFrames = mAimFrames + 1;
            mAimFrames = mAimFrames & 0x1f;
            if (mAimFrames == 0) {
                mTargetAngle = ComputeAngleToPoint(&mAimPos);
                mApproachCallsRemaining = 7;
                mAimPos.mUnk_04 = mAimPos.mUnk_04 + mAimPosPerAim.mUnk_04;
                mAimPos.mUnk_08 = mAimPos.mUnk_08 + mAimPosPerAim.mUnk_08;
            }
            if (mApproachCallsRemaining > 0) {
                func_020433f8(&mAngle, mTargetAngle, 0x100);
                mRotation.mUnk_08 = mAngle + 0x8000;
                s32 angleIndex = (u16) mAngle >> 4;
                s32 speed = mSpeed;
                mVelocity.x = (s32) (((s64) speed * data_02080304[angleIndex * 2 + 1] + 0x800) >> 12);
                mVelocity.y = (s32) (((s64) speed * data_02080304[angleIndex * 2] + 0x800) >> 12);
                mVelocity.z = 0;
                mApproachCallsRemaining = mApproachCallsRemaining - 1;
            }
            AdvancePositionByAngle();
            mNsbtaAnimationObject.AdvanceAnimationFrame();
            mTimer = mTimer - 1;
            if (mTimer < 0xf0) {
                mCurrentFuncStep = 2;
            }
        } else if (step == 2) {
            mAimFrames = mAimFrames + 1;
            mAimFrames = mAimFrames & 0x1f;
            if (mAimFrames == 0) {
                SlotPlayer *player = GetCurrentSlotObject();
                UnkStruct_020391e8 aimPoint;
                aimPoint.mUnk_04 = player->mPos.x;
                aimPoint.mUnk_08 = player->mPos.y;
                mTargetAngle = ComputeAngleToPoint(&aimPoint);
                mApproachCallsRemaining = 7;
            }
            if (mApproachCallsRemaining > 0) {
                func_020433f8(&mAngle, mTargetAngle, 0x100);
                mRotation.mUnk_08 = mAngle + 0x8000;
                s32 playerAngleIndex = (u16) mAngle >> 4;
                mVelocity.x = (s32) (((s64) data_02080304[playerAngleIndex * 2 + 1] * 0xa00 + 0x800) >> 12);
                mVelocity.y = (s32) (((s64) data_02080304[playerAngleIndex * 2] * 0xa00 + 0x800) >> 12);
                mVelocity.z = 0;
                mApproachCallsRemaining = mApproachCallsRemaining - 1;
            }
            AdvancePositionByAngle();
            mNsbtaAnimationObject.AdvanceAnimationFrame();
            mTimer = mTimer - 1;
            if (func_ov013_02139290_inline(mTimer) != 0) {
                UnkStruct_02039208 burstPos;
                func_ov013_02139e40_inline(&burstPos, mPos.x, mPos.y, 0x101000);
                func_02022220(burstPos);
                RequestEndAndAdjustEntry(1);
                return 1;
            }
        }
    }
    return 1;
}

s16 Koopafire::ComputeAngleToPoint(UnkStruct_020391e8 *point) {
    s16 angle = func_02043b6c(point->mUnk_04 - mPos.x, -(point->mUnk_08 - mPos.y));
    u32 shiftedAngle;
    shiftedAngle = angle + 0xc000 & 0xffff;
    return shiftedAngle;
}

s32 Koopafire::TryInitOnCreate() {
    if (func_v13(0x60, data_0208b720) == 0) {
        return 0;
    }
    gLastPolygonIdOffset = (s8) (gLastPolygonIdOffset + 1) % 5;
    mPolygonIdOffset = gLastPolygonIdOffset;
    mCollider.func_ov000_020a47a0(this, &gKoopafireColliderParams, 0);
    mCollider.func_ov000_020a46bc();
    mVelocity.x = (gVerticalOffsetsAndVelocities + 2)[mFacing];
    mVelocity.y = 0;
    mVelocity.z = 0;
    mFlags = 0x2ff0;
    mEndBoundsSize.mUnk_04 = 0x30;
    mEndBoundsSize.mUnk_08 = 4;
    mBoundsOffset.mUnk_04 = 0;
    mBoundsOffset.mUnk_08 = 0;
    mViewBoundsSize.mUnk_04 = 0x30;
    mViewBoundsSize.mUnk_08 = 4;
    mFirstEmitterHandle = 0;
    mSecondEmitterHandle = 0;
    EnterKindHandler();
    return 1;
}

void Koopafire::EnterKindHandler() {
    static Unk02138b6cFn kindHandlers[4] = {
        &Koopafire::AdvanceConstantLeftVelocity, &Koopafire::AdvanceMoveLeftThenAimAtPlayer,
        &Koopafire::AdvanceAimAtPointsThenAtPlayer, &Koopafire::AdvanceReduceSpeedThenCoast};
    SetCurrentFunc(kindHandlers[mUnk_08 & 15], 1);
}

void Koopafire::SetEmitterIdsFromTable() {
    s32 emitterPairIndex = (mUnk_08 >> 28) & 15;
    mFirstEmitterId = gEmitterIdPairs[emitterPairIndex][0];
    mSecondEmitterId = gEmitterIdPairs[emitterPairIndex][1];
}

void Koopafire::func_ov013_02139044() {
    mFirstEmitterId = 25;
    mSecondEmitterId = 26;
}

void Koopafire::SetAimedEmitterIds() {
    mFirstEmitterId = 25;
    mSecondEmitterId = 26;
}

void Koopafire::SetAngledEmitterIds() {
    mFirstEmitterId = 23;
    mSecondEmitterId = 24;
}

void Koopafire::func_ov013_02139010() {
    mRotation.mUnk_08 = 0;
}

void Koopafire::ClearModelAngle() {
    mRotation.mUnk_08 = 0;
}

void Koopafire::InitAimPosFromPlayerOffset() {
    SlotPlayer *player = GetCurrentSlotObject();
    UnkStruct_020391e8 aimPoint;
    aimPoint.mUnk_04 = player->mPos.x;
    aimPoint.mUnk_08 = player->mPos.y;
    s32 verticalOffset = gVerticalOffsetsAndVelocities[(mUnk_08 >> 8) & 3];
    aimPoint.mUnk_04 = aimPoint.mUnk_04 - 0x30000;
    aimPoint.mUnk_08 = aimPoint.mUnk_08 + verticalOffset;
    if (verticalOffset > 0) {
        mAimPosPerAim.mUnk_04 = 0;
        mAimPosPerAim.mUnk_08 = -0x20000;
    } else {
        mAimPosPerAim.mUnk_04 = 0;
        mAimPosPerAim.mUnk_08 = 0x20000;
    }
    mAimPos.mUnk_04 = aimPoint.mUnk_04;
    mAimPos.mUnk_08 = aimPoint.mUnk_08;
    s16 r = ComputeAngleToPoint(&aimPoint);
    mAngle = r;
    mRotation.mUnk_08 = r + 0x8000;
}

void Koopafire::SetAngleFromParam() {
    mAngle = mUnk_08 >> 4;
    mRotation.mUnk_08 = mAngle + 0x8000;
}

BOOL Koopafire::AdvanceNormalState() {
    AdvanceCurrentFunc(1);
    UnkStruct_02039208 emitterPos;
    func_ov013_02138dec_inline(&emitterPos, mPos.x, mPos.y, mPos.z + 0x1000);
    mFirstEmitterHandle = KeepOrCreateSecondEmitterEntry(mFirstEmitterHandle, mFirstEmitterId, emitterPos, 0, 0, 0, 0);
    mSecondEmitterHandle =
        KeepOrCreateSecondEmitterEntry(mSecondEmitterHandle, mSecondEmitterId, emitterPos, 0, 0, 0, 0);
    StartSoundIdUnlessRunning(223, &mPos);
    s32 contactResult = ResolvePlayerContact();
    if (contactResult != 0) {
        if (contactResult == 1) {
            UnkStruct_02039208 burstPos;
            func_ov013_02138dec_inline(&burstPos, mPos.x, mPos.y, 0x101000);
            func_02022220(burstPos);
        }
        RequestEndAndAdjustEntry(1);
        return 1;
    }
    if (IsOffscreenLeftTopBottom() == 0) {
        return 1;
    }
    RequestEndAndAdjustEntry(1);
    return 1;
}

BOOL Koopafire::IsOffscreenLeftTopBottom() {
    s32 slotIndex = gCurrentSlot;
    if (mPos.x + 0x14000 < data_ov000_020cae1c[slotIndex] - 0x20000) {
        return 1;
    }
    s32 scrollVertical = data_ov000_020cad94[slotIndex];
    s32 shotVertical = mPos.y;
    if (shotVertical - 0x14000 > 0x20000 - scrollVertical) {
        return 1;
    }
    return shotVertical + 0x14000 < -0xe0000 - scrollVertical;
}

s32 Koopafire::DrawObject() {
    UnkStruct_02039208 drawPos = mPos;
    UnkStruct_020391f8 drawAngles = mRotation;
    func_02044814(&data_0208b6e8, drawPos.x, drawPos.y, drawPos.z);
    func_02044888(&data_0208b6e8, drawAngles.mUnk_06);
    func_0204485c(&data_0208b6e8, drawAngles.mUnk_08);
    mModel.mUnk_60 = data_0208b6e8;
    NNS_G3dMdlSetMdlPolygonIDAll(mModel.mUnk_58, mPolygonIdOffset + 5);
    mModel.DrawWithScale(&mScale);
    return 1;
}

void Koopafire::NotifyEndRequested() {}

s32 Koopafire::Release() {
    return 1;
}

BOOL Koopafire::IsOutsideView() {
    return 0;
}

inline Koopafire::~Koopafire() {}
