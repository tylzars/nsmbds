#include "ov098/code_02188920_ov098.h"
#include "main/code_020119e8.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "code_01ffef50.h"
#include "code_0204430c.h"
#include "autoload_2/code_0204c568.h"
#include "ov098/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_0201a834.h"
#include "code_02044cc8.h"
#include "ov011/code_0212b160.h"

static inline Unk02189884Fn func_ov098_02188920_inline2() {
    return (Unk02189884Fn) &MHole::AdvanceDecayFromNegativeOffset;
}

static inline Unk02189884Fn func_ov098_02188920_inline1() {
    return (Unk02189884Fn) &MHole::AdvanceDecayFromPositiveOffset;
}

static inline Unk02189884Fn func_ov098_02188920_inline7() {
    return (Unk02189884Fn) &MHole::AdvanceDecayFromNegativeOffset;
}

static inline Unk02189884Fn func_ov098_02188920_inline6() {
    return (Unk02189884Fn) &MHole::AdvanceDecayFromPositiveOffset;
}

static inline Unk02189884Fn func_ov098_02188920_inline5() {
    return (Unk02189884Fn) &MHole::AdvanceWaveOnContact;
}

static inline Unk02189884Fn func_ov098_02188920_inline4() {
    return (Unk02189884Fn) &MHole::AdvanceWaveOnContact;
}

static inline Unk02189884Fn func_ov098_02188920_inline3() {
    return (Unk02189884Fn) &MHole::AdvanceWaveOnContact;
}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

Process *CreateMHole(void) {
    return new MHole();
}

BOOL LoadMHoleNsbmd(void) {
    func_02009c64(0x58a, 0);
    return TRUE;
}

s32 MHole::TryCreateModelsOrLocateTex() {
    return mModel.InitModelRenderObject(FindSlotFileData(0x58a), 0, 0) != 0;
}

BOOL MHole::SetCurrentFunc(Unk02189884Fn newFunc, s32 handlerArg) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(handlerArg);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(handlerArg);
    }
    return TRUE;
}

void MHole::AdvanceCurrentFunc(s32 handlerArg) {
    (this->*mCurrentFunc)(handlerArg);
}

s32 MHole::ComputeContactKind() {
    Unk0201b0e8B *contactNode = mBounds.mUnk_10;
    s32 result = 0;
    while (contactNode != 0) {
        Unk021894a8A *touching = (Unk021894a8A *) contactNode->mUnk_04;
        if (touching->mUnk_11c == 1) {
            if ((touching->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) != 0) {
                return 2;
            }
            result = 1;
        }
        contactNode = contactNode->mUnk_0c;
    }
    return result;
}

void MHole::StartSoundOnZeroCrossing() {
    s32 currentOffset = mRotation.mUnk_04 - 0xc000;
    s32 prevOffset = mPrevPitch - 0xc000;
    s32 lowOffset;
    s32 highOffset;
    if ((s16) prevOffset > (s16) currentOffset) {
        lowOffset = (s16) currentOffset;
        highOffset = (s16) prevOffset;
    } else {
        lowOffset = (s16) prevOffset;
        highOffset = (s16) currentOffset;
    }
    if (lowOffset >= 0 || highOffset < 0) {
        if (lowOffset > 0) {
            return;
        }
        if (highOffset <= 0) {
            return;
        }
    }
    StartSoundId(0xae, &mPos);
}

BOOL MHole::AdvanceWaveOnContact(s32 a) {
    s8 stepCopy = mCurrentFuncStep;
    if (stepCopy == 0) {
        mCurrentFuncStep = stepCopy + 1;
        mBounds.AddToList();
        mPitchOffset = 0;
        mWaveAngle = 0;
        mWasKindOneContact = 0;
    } else if (stepCopy == -1) {
        mBounds.RemoveFromList();
    } else {
        if (mTimer != 0) {
            mTimer = mTimer - 1;
            if (mTimer == 0) {
                mPitchOffset = 0;
            } else {
                u32 amplitude = mWaveAmplitude;
                s32 newAmplitude = amplitude - ((amplitude >> 3) + 16);
                if (newAmplitude < 0) {
                    newAmplitude = 0;
                }
                mWaveAmplitude = newAmplitude;
                u16 waveAngle = mWaveAngle + 0x1000;
                mWaveAngle = waveAngle;
                mPitchOffset = MUL_FIXED12_ROUNDED(newAmplitude, data_02080304[(waveAngle >> 4) << 1]);
            }
        }
        mRotation.mUnk_04 = mPitchOffset + 0xc000;
        if (mHasPositiveContact != 0) {
            SetCurrentFunc(func_ov098_02188920_inline1(), 0);
        } else {
            switch (ComputeContactKind()) {
                case 1:
                    if (mWasKindOneContact == 0 && mTimer == 0) {
                        mTimer = 0x10;
                        mWaveAngle = 0;
                        mWaveAmplitude = 0x3000;
                        mPitchOffset = 0;
                        StartSoundId(0xad, &mPos);
                    }
                    mWasKindOneContact = 1;
                    break;
                case 2:
                    SetCurrentFunc(func_ov098_02188920_inline7(), 0);
                    break;
                default:
                    mWasKindOneContact = 0;
                    break;
            }
        }
        mBounds.RefreshPointsFromOwner();
    }
    return TRUE;
}

BOOL MHole::AdvanceDecayFromNegativeOffset(s32 a) {
    s8 stepCopy = mCurrentFuncStep;
    if (stepCopy == 0) {
        mCurrentFuncStep = stepCopy + 1;
        mPitchOffset = (mPitchOffset & 0xffff) - 0x70000;
        mPrevPitch = mRotation.mUnk_04;
        mTimer = 0x10;
    } else if (stepCopy != -1) {
        s32 pitchOffset = mPitchOffset;
        s32 decay = (pitchOffset >> 6) - 0x400;
        if (decay < -0x1000) {
            decay = -0x1000;
        }
        pitchOffset = pitchOffset - decay;
        if (pitchOffset > 0) {
            pitchOffset = 0;
        }
        mPitchOffset = pitchOffset;
        mRotation.mUnk_04 = pitchOffset + 0xc000;
        StartSoundOnZeroCrossing();
        mPrevPitch = mRotation.mUnk_04;
        if (pitchOffset != 0) {
            u8 hasPositiveContact = 0;
            u8 hasFlaggedContact = 0;
            if (mTimer != 0) {
                mTimer = mTimer - 1;
            } else {
                hasPositiveContact = mHasPositiveContact;
                hasFlaggedContact = mHasFlaggedContact;
            }
            if (hasPositiveContact != 0) {
                SetCurrentFunc(func_ov098_02188920_inline6(), 0);
            } else if (hasFlaggedContact != 0) {
                mTimer = 0x10;
                mPitchOffset = (pitchOffset & 0xffff) - 0x70000;
            }
        } else {
            mWaveAmplitude = 0x3000;
            mTimer = 0x10;
            SetCurrentFunc(func_ov098_02188920_inline5(), 0);
        }
    }
    return TRUE;
}

BOOL MHole::AdvanceDecayFromPositiveOffset(s32 a) {
    s8 stepCopy = mCurrentFuncStep;
    if (stepCopy == 0) {
        mCurrentFuncStep = stepCopy + 1;
        mPitchOffset = (mPitchOffset & 0xffff) + 0x20000;
        mPrevPitch = mRotation.mUnk_04;
        mTimer = 0x10;
    } else if (stepCopy != -1) {
        s32 pitchOffset = mPitchOffset;
        s32 decay = (pitchOffset >> 6) + 0x400;
        if (decay > 0xa00) {
            decay = 0xa00;
        }
        pitchOffset = pitchOffset - decay;
        if (pitchOffset < 0) {
            pitchOffset = 0;
        }
        mPitchOffset = pitchOffset;
        mRotation.mUnk_04 = pitchOffset + 0xc000;
        StartSoundOnZeroCrossing();
        mPrevPitch = mRotation.mUnk_04;
        if (pitchOffset != 0) {
            u8 hasPositiveContact = 0;
            u8 hasFlaggedContact = 0;
            if (mTimer != 0) {
                mTimer = mTimer - 1;
            } else {
                hasFlaggedContact = mHasFlaggedContact;
                hasPositiveContact = mHasPositiveContact;
            }
            if (hasFlaggedContact != 0) {
                SetCurrentFunc(func_ov098_02188920_inline2(), 0);
            } else if (hasPositiveContact != 0) {
                mTimer = 0x10;
                mPitchOffset = (pitchOffset & 0xffff) + 0x20000;
            }
        } else {
            mWaveAmplitude = 0x3000;
            mTimer = 0x10;
            SetCurrentFunc(func_ov098_02188920_inline3(), 0);
        }
    }
    return TRUE;
}

s32 MHole::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mPendingReactions = 1;
    mEndBoundsSize.mUnk_04 = 0x20;
    mEndBoundsSize.mUnk_08 = 0x30;
    mBoundsOffset.mUnk_04 = 0;
    mBoundsOffset.mUnk_08 = 0;
    mViewBoundsSize.mUnk_04 = 0x20;
    mViewBoundsSize.mUnk_08 = 0x30;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mRotation.mUnk_04 = -0x4000;
    mBounds.SetupFromArgs(this, 0, 0, 0x3000, 0x10000, -0x10000, 0, 0, 0);
    mCollider.func_ov000_020a47a0(this, &gMHoleColliderParams, 0);
    mCollider.func_ov000_020a46bc();
    mPitchOffset = 0;
    mWaveAngle = 0;
    mWaveAmplitude = 0;
    mHasPositiveContact = 0;
    mHasFlaggedContact = 0;
    mTimer = 0;
    mWasKindOneContact = 0;
    mVerticalAcceleration = 0;
    mCurrentFunc = 0;
    SetCurrentFunc(func_ov098_02188920_inline4(), 0);
    return TRUE;
}

BOOL MHole::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    mHasPositiveContact = 0;
    mHasFlaggedContact = 0;
    return TRUE;
}

s32 MHole::DrawObject() {
    func_02044814(&data_0208b6e8, mPos.x, mPos.y, mPos.z);
    func_020448b4(&data_0208b6e8, mRotation.mUnk_04);
    mModel.mUnk_60 = data_0208b6e8;
    mModel.DrawWithScale(&mScale);
    return TRUE;
}

s32 MHole::Release() {
    mBounds.RemoveFromList();
    return TRUE;
}

void FlagContact(UnkStruct_020a4820 *ownerCollider, UnkStruct_020a4820 *otherCollider) {
    MHole *owner = (MHole *) ownerCollider->mUnk_04;
    Unk021894a8A *touching = (Unk021894a8A *) otherCollider->mUnk_04;
    if (touching->mUnk_11c != 1) {
        return;
    }
    if ((touching->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) != 0) {
        owner->mHasFlaggedContact = 1;
        return;
    }
    if (touching->mUnk_d4 > 0) {
        owner->mHasPositiveContact = 1;
    }
}

const Unk020a47a0 gMHoleColliderParams = {0, -0x3000, 0x10000, 0x6000, 4, 0, 3, 0, 0, FlagContact};
Unk0204c9a4W gMHoleRecord = {{CreateMHole, 0xbb, 0xe9}, LoadMHoleNsbmd};
