#include "ov088/mirrored_line_pair.h"
#include "registers.h"
#include "ov000/reactive_object.h"
#include "ov000/code_020a3e04.h"
#include "ov000/tile_contact_find.h"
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
#include "autoload_2/process_create_delete.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "ov010/code_020f51f0.h"
#include "main/code_02005eb0.h"
#include "main/smoothed_value.h"
#include "ov012/code_02130e10.h"
#include "ov000/code_020adc74.h"
#include "main/bounds_outside_view.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_02085b10.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

ProcessKindRecord gMirroredLinePairRecord = {{CreateMirroredLinePair, 0xe6, 0xc1}, LoadMirroredLinePairFiles};
AngleLineRecord gMirroredLinePairLineRecords[2] = {{-0x10000, 0, 0, 0x10000, 0, 0, 0},
                                                   {0x10000, 0, 0, 0, -0x10000, 0, 0}};

Process *CreateMirroredLinePair(void) {
    return new MirroredLinePair();
}

s32 MirroredLinePair::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return FALSE;
    }
    CreationParamView creationValue;
    creationValue.mWord = mCreationParam;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mAngleLimit = creationValue.mFields.mUnk_10 << 11;
    if (mAngleLimit == 0) {
        mAngleLimit = 0x3000;
    }
    mRotation.mAngleZ = mAngleLimit;
    mAnglePerCall = creationValue.mFields.mUnk_0c << 6;
    if (mAnglePerCall != 0) {
        mAnglePerCall = 0x40;
    }
    mIsFlagInverted = creationValue.mFields.mUnk_00;
    SetState(MIRRORED_LINE_PAIR_STATE_HOLD_AFTER_SUBTRACT_SPEED);
    mThreePartQuads[0].SetupWithFlipBits(0);
    mThreePartQuads[1].SetupWithFlipBits(1);
    Vector lineScale(creationValue.mFields.mUnk_1c << 12, 0x1000, 0x1000);
    if (lineScale.x == 0) {
        lineScale.x = 0x1000;
    }
    for (s32 i = 0; i < 2; i++) {
        if (i != 0) {
            gMirroredLinePairLineRecords[i].mAngle = -mRotation.mAngleZ;
        } else {
            gMirroredLinePairLineRecords[i].mAngle = mRotation.mAngleZ;
        }
        mLines[i].SetupFromRecord(this, &gMirroredLinePairLineRecords[i], &lineScale);
        mLines[i].mLineKind = 1;
        mLines[i].AddToList();
    }
    mQuadLength = ((((s64) lineScale.x << 16) + 0x800) >> 12);
    mQuadXOffsets[0] = -mQuadLength;
    mQuadXOffsets[1] = mQuadLength;
    mPendingReactions = 1;
    return TRUE;
}

BOOL MirroredLinePair::TryCreateModelsOrLocateTexture() {
    for (s32 i = 0; i < 2; i++) {
        if (mThreePartQuads[i].TryLocateTextureById(0x4ee) == FALSE) {
            return FALSE;
        }
    }
    return TRUE;
}

s32 MirroredLinePair::Release() {
    return TRUE;
}

void MirroredLinePair::NotifyEndRequested() {}

s32 MirroredLinePair::DrawObject() {
    Vector drawPos = mPos;
    Rotation rotation = mRotation;
    CallWrapPositionFunc(&drawPos, &rotation, 1);
    Vector quadPos;
    Vector origin(0, 0, 0);
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&gViewMatrix);
    for (s32 i = 0; i < 2; i++) {
        quadPos = drawPos;
        quadPos.x = quadPos.x + mQuadXOffsets[i];
        reg_G3_MTX_PUSH = 0;
        mThreePartQuads[i].DrawQuadsOfLength(&quadPos, &origin, mQuadLength, rotation.mAngleZ);
        reg_G3_MTX_POP = 1;
    }
    return TRUE;
}

BOOL MirroredLinePair::AdvanceNormalState() {
    AdvanceState();
    mLines[0].RefreshPointsFromOwner();
    mLines[1].RefreshPointsFromOwner();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

void MirroredLinePair::EnterHoldAfterAddSpeedState() {
    CreationParamView creationValue;
    creationValue.mWord = mCreationParam;
    mTimer = creationValue.mFields.mUnk_18 * 30;
}

void MirroredLinePair::AdvanceHoldAfterAddSpeed() {
    if (AdvanceTimerOrFlagCondition(1) != FALSE) {
        return;
    }
    SetState(MIRRORED_LINE_PAIR_STATE_ANGLE_TOWARD_LIMIT);
}

void MirroredLinePair::NopStateHandler() {}

void MirroredLinePair::AdvanceAngleTowardLimit() {
    mRotation.mAngleZ = mRotation.mAngleZ + mAnglePerCall;
    if (mRotation.mAngleZ >= mAngleLimit) {
        SetState(MIRRORED_LINE_PAIR_STATE_SUBTRACT_SPEED_FROM_ANGLE);
    }
    MarkAttachedAndSetLineAngles();
}

void MirroredLinePair::EnterSpeedCyclesState() {
    mSpeedAmplitude = 0x100;
    mAngleSpeed = mSpeedAmplitude;
    mSpeedReductionPerCall = 0x20;
    mCyclesRemaining = 3;
}

void MirroredLinePair::AdvanceSubtractSpeedFromAngle() {
    mRotation.mAngleZ = mRotation.mAngleZ - mAngleSpeed;
    mAngleSpeed = mAngleSpeed - mSpeedReductionPerCall;
    if (mAngleSpeed < -mSpeedAmplitude) {
        mSpeedAmplitude /= 2;
        mAngleSpeed = mSpeedAmplitude;
        mCyclesRemaining = mCyclesRemaining - 1;
        if (mCyclesRemaining == 0) {
            SetState(MIRRORED_LINE_PAIR_STATE_HOLD_AFTER_SUBTRACT_SPEED);
        }
    }
    MarkAttachedAndSetLineAngles();
}

void MirroredLinePair::EnterHoldAfterSubtractSpeedState() {
    CreationParamView creationValue;
    creationValue.mWord = mCreationParam;
    mTimer = creationValue.mFields.mUnk_14 * 30;
}

void MirroredLinePair::AdvanceHoldAfterSubtractSpeed() {
    if (AdvanceTimerOrFlagCondition(0) != FALSE) {
        SetState(MIRRORED_LINE_PAIR_STATE_ANGLE_TOWARD_ZERO);
    }
    MarkAttachedAndSetLineAngles();
}

void MirroredLinePair::NopEnterAngleTowardZeroState() {}

void MirroredLinePair::AdvanceAngleTowardZero() {
    mRotation.mAngleZ = mRotation.mAngleZ - mAnglePerCall;
    if (mRotation.mAngleZ <= 0) {
        SetState(MIRRORED_LINE_PAIR_STATE_ADD_SPEED_TO_ANGLE);
    }
    MarkAttachedAndSetLineAngles();
}

void MirroredLinePair::EnterAddSpeedToAngleState() {
    mSpeedAmplitude = 0x100;
    mAngleSpeed = mSpeedAmplitude;
    mSpeedReductionPerCall = 0x20;
    mCyclesRemaining = 3;
}

void MirroredLinePair::AdvanceAddSpeedToAngle() {
    mRotation.mAngleZ = mRotation.mAngleZ + mAngleSpeed;
    mAngleSpeed = mAngleSpeed - mSpeedReductionPerCall;
    if (mAngleSpeed < -mSpeedAmplitude) {
        mSpeedAmplitude /= 2;
        mAngleSpeed = mSpeedAmplitude;
        mCyclesRemaining = mCyclesRemaining - 1;
        if (mCyclesRemaining == 0) {
            SetState(MIRRORED_LINE_PAIR_STATE_HOLD_AFTER_ADD_SPEED);
        }
    }
    MarkAttachedAndSetLineAngles();
}

void MirroredLinePair::SetState(s32 state) {
    mState = state;
    mStateFunc = gMirroredLinePairStateAdvanceFuncs[state];
    mEnterPending = 1;
}

void MirroredLinePair::AdvanceState() {
    if (mEnterPending != 0) {
        (this->*gMirroredLinePairStateEnterFuncs[mState])();
        mEnterPending = 0;
    }
    (this->*mStateFunc)();
}

// Marks the group 1 owners on both lines and stores the object angle and its negative into them.
void MirroredLinePair::MarkAttachedAndSetLineAngles() {
    for (s32 i = 0; i < 2; i++) {
        LineAttachment *attachment = mLines[i].mFirstRider;
        while (attachment != NULL) {
            SlotPlayer *owner = (SlotPlayer *) attachment->mOwner;
            if (owner->mGroup == 1) {
                owner->mMoverPushedSideBits = owner->mMoverPushedSideBits | SLOT_PLAYER_MOVER_PUSHED_SIDE_CEILING;
            }
            attachment = attachment->mNextObject;
        }
    }
    mLines[0].mAngle = mRotation.mAngleZ;
    mLines[1].mAngle = -mRotation.mAngleZ;
}

// Counts mTimer down when mFlagMask is 0, otherwise tests gFlags against mFlagMask.
BOOL MirroredLinePair::AdvanceTimerOrFlagCondition(s32 invertTimerResult) {
    BOOL result = FALSE;
    if (mFlagMask == 0) {
        mTimer = mTimer - 1;
        if (mTimer == 0) {
            result = TRUE;
        }
        if (invertTimerResult != 0) {
            result = result ^ 1;
        }
        return result;
    }
    if (mIsFlagInverted != 0) {
        if ((gFlags & mFlagMask) == 0) {
            return TRUE;
        }
    } else if ((gFlags & mFlagMask) != 0) {
        return TRUE;
    }
    return FALSE;
}

BOOL LoadMirroredLinePairFiles(void) {
    LoadFileById(FILE_ENEMY_D_BRIDGE_NSBTX);
    return TRUE;
}

inline MirroredLinePairFn MirroredLinePair::AdvanceHoldAfterAddSpeedFunc() {
    return &MirroredLinePair::AdvanceHoldAfterAddSpeed;
}
inline MirroredLinePairFn MirroredLinePair::AdvanceAddSpeedToAngleFunc() {
    return &MirroredLinePair::AdvanceAddSpeedToAngle;
}
inline MirroredLinePairFn MirroredLinePair::NopStateHandlerFunc() {
    return &MirroredLinePair::NopStateHandler;
}
inline MirroredLinePairFn MirroredLinePair::EnterSpeedCyclesStateFunc() {
    return &MirroredLinePair::EnterSpeedCyclesState;
}
inline MirroredLinePairFn MirroredLinePair::EnterHoldAfterSubtractSpeedStateFunc() {
    return &MirroredLinePair::EnterHoldAfterSubtractSpeedState;
}
inline MirroredLinePairFn MirroredLinePair::NopEnterAngleTowardZeroStateFunc() {
    return &MirroredLinePair::NopEnterAngleTowardZeroState;
}
inline MirroredLinePairFn MirroredLinePair::EnterAddSpeedToAngleStateFunc() {
    return &MirroredLinePair::EnterAddSpeedToAngleState;
}
inline MirroredLinePairFn MirroredLinePair::AdvanceHoldAfterSubtractSpeedFunc() {
    return &MirroredLinePair::AdvanceHoldAfterSubtractSpeed;
}
inline MirroredLinePairFn MirroredLinePair::AdvanceAngleTowardZeroFunc() {
    return &MirroredLinePair::AdvanceAngleTowardZero;
}
inline MirroredLinePairFn MirroredLinePair::AdvanceAngleTowardLimitFunc() {
    return &MirroredLinePair::AdvanceAngleTowardLimit;
}
inline MirroredLinePairFn MirroredLinePair::AdvanceSubtractSpeedFromAngleFunc() {
    return &MirroredLinePair::AdvanceSubtractSpeedFromAngle;
}
inline MirroredLinePairFn MirroredLinePair::EnterHoldAfterAddSpeedStateFunc() {
    return &MirroredLinePair::EnterHoldAfterAddSpeedState;
}
MirroredLinePairFn gMirroredLinePairStateEnterFuncs[6] = {
    MirroredLinePair::EnterHoldAfterAddSpeedStateFunc(),  MirroredLinePair::NopStateHandlerFunc(),
    MirroredLinePair::EnterSpeedCyclesStateFunc(),        MirroredLinePair::EnterHoldAfterSubtractSpeedStateFunc(),
    MirroredLinePair::NopEnterAngleTowardZeroStateFunc(), MirroredLinePair::EnterAddSpeedToAngleStateFunc(),
};

MirroredLinePairFn gMirroredLinePairStateAdvanceFuncs[6] = {
    MirroredLinePair::AdvanceHoldAfterAddSpeedFunc(),      MirroredLinePair::AdvanceAngleTowardLimitFunc(),
    MirroredLinePair::AdvanceSubtractSpeedFromAngleFunc(), MirroredLinePair::AdvanceHoldAfterSubtractSpeedFunc(),
    MirroredLinePair::AdvanceAngleTowardZeroFunc(),        MirroredLinePair::AdvanceAddSpeedToAngleFunc(),
};
