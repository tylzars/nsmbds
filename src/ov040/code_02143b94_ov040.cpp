#include "ov040/code_02143b94_ov040.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020d775c.h"
#include "ov000/code_020bbbdc.h"
#include "ov040/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085c24.h"
#include "main/code_020076ac.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020adc74.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "ov000/code_020a12dc.h"

static inline Unk02146884Fn func_ov040_02143b94_inline3() {
    return &PeachAndSign::AdvanceFlipSignAfterRequest;
}

static inline Unk02146884Fn func_ov040_02143b94_inline5() {
    return &PeachAndSign::AdvanceOhCryFallThankYouAndKiss;
}

static inline Unk02146884Fn func_ov040_02143b94_inline4() {
    return &PeachAndSign::AdvanceOhCryThenFlipSign;
}

static inline Unk02146884Fn func_ov040_02143b94_inline1() {
    return &PeachAndSign::AdvanceOhCryThenFlipSign;
}

static inline Unk02146884Fn func_ov040_02143b94_inline2() {
    return &PeachAndSign::AdvanceOhCryFallThankYouAndKiss;
}

inline Vector::Vector() {}

const TileBoundsRecord data_ov040_021464a4 = {0, 0, 0};

ProcessKindRecord gPeachAndSignRecord = {{CreatePeachAndSign, 0x73, 0x85}, LoadPeachFilesAndW3SignAndW6Sign};

Process *CreatePeachAndSign(void) {
    return new PeachAndSign();
}

BOOL LoadPeachFilesAndW3SignAndW6Sign(void) {
    func_02009c64(FILE_ENEMY_PEACH_NSBMD, 0);
    func_02009c64(FILE_ENEMY_PEACH_NSBCA, 0);
    if (data_02088bdc.mWorldIndex == 1) {
        func_02009c64(FILE_ENEMY_W3_SIGN_NSBMD, 0);
    } else if (data_02088bdc.mWorldIndex == 4) {
        func_02009c64(FILE_ENEMY_W6_SIGN_NSBMD, 0);
    }
    return TRUE;
}

s32 PeachAndSign::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *modelFile = FindSlotFileData(FILE_ENEMY_PEACH_NSBMD);
    NNSG3dResFileHeader *animationFile = FindSlotFileData(FILE_ENEMY_PEACH_NSBCA);
    if (mPeachNsbmdAndNsbca.TryInitModelAndAnm(modelFile, animationFile, 0, 0, 0) == 0) {
        return 0;
    }
    if (data_02088bdc.mWorldIndex == 1) {
        if (mW3SignOrW6SignNsbmd.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_W3_SIGN_NSBMD), 0, 0) == 0) {
            return 0;
        }
    } else if (data_02088bdc.mWorldIndex == 4) {
        if (mW3SignOrW6SignNsbmd.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_W6_SIGN_NSBMD), 0, 0) == 0) {
            return 0;
        }
    }
    return 1;
}

BOOL PeachAndSign::SetCurrentFunc(Unk02146884Fn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = 0;
            (this->*mCurrentFunc)(b);
        }
    }
    return TRUE;
}

BOOL PeachAndSign::AdvanceOhCryThenFlipSign(s32 argument) {
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        mPeachNsbmdAndNsbca.StartAnimation(2, 0, 0x1000, 0);
        mStep = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        switch (mStep) {
            case 0:
                if ((data_ov000_020ca8c0 & 0x200000) != 0) {
                    mPeachNsbmdAndNsbca.StartAnimation(3, 0x40000000, 0x1000, 0);
                    StartSoundId(SE_VOC_JRDM_PEACH_OH, &mPos);
                    mStep = 1;
                }
                break;
            case 1:
                if ((data_ov000_020ca8c0 & 0x800000) != 0) {
                    mPeachNsbmdAndNsbca.StartAnimation(4, 0x40000000, 0x1000, 0);
                    mRotation.mAngleY = 0x4000;
                    mVelocity.x = 0x2000;
                    mVelocity.y = 0;
                    mStep = 2;
                    StartSoundId(SE_VOC_JRDM_PEACH_CRY, &mPos);
                    data_ov000_020ca8c0 |= 0x40000;
                }
                break;
            case 2:
                if (mPeachNsbmdAndNsbca.mFrameIndexCounter.IsAtEnd() != 0) {
                    mUnk_564 = 30;
                    mStep = 3;
                } else if (((u32) (mPeachNsbmdAndNsbca.mFrameIndexCounter.mFramePosition << 4) >> 16) >= 8) {
                    mRotation.mAngleY = mRotation.mAngleY - 0x200;
                    if (mRotation.mAngleY < 0x3000) {
                        mRotation.mAngleY = 0x3000;
                    }
                }
                ApproachTargetVelocityX();
                AdvancePositionByAngle();
                break;
            case 3:
                if (data_02088bdc.mWorldIndex == 1 || data_02088bdc.mWorldIndex == 4) {
                    if (GetObjectBySlot(0)->mPower == SLOT_PLAYER_STATE_POWER_TINY) {
                        if (mUnk_564 == 0) {
                            if (*(u16 *) &mW3SignOrW6SignRotation.mAngleY != 0x8000) {
                                mW3SignOrW6SignRotation.mAngleY = mW3SignOrW6SignRotation.mAngleY + 0x800;
                            }
                        } else {
                            mUnk_564 = mUnk_564 - 1;
                            if (mUnk_564 == 0) {
                                CreateEmitterAt(225, &mW3SignOrW6SignPos);
                                StartSoundId(SE_OBJ_BOARD_REVERSE, &mW3SignOrW6SignPos);
                            }
                        }
                    }
                }
                ApproachTargetVelocityX();
                AdvancePositionByAngle();
                break;
        }
        mPeachNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
    }
    return TRUE;
}

BOOL PeachAndSign::AdvanceOhCryFallThankYouAndKiss(s32 argument) {
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        mPeachNsbmdAndNsbca.StartAnimation(2, 0, 0x1000, 0);
        mStep = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        switch (mStep) {
            case 0:
                if (mAdvanceRequested != 0) {
                    mPeachNsbmdAndNsbca.StartAnimation(3, 0x40000000, 0x1000, 0);
                    StartSoundId(SE_VOC_JRDM_PEACH_OH, &mPos);
                    mAdvanceRequested = 0;
                    mStep = 40;
                }
                break;
            case 40:
                if (mAdvanceRequested != 0) {
                    StartSoundId(SE_VOC_JRDM_PEACH_CRY, &mPos);
                    mPeachNsbmdAndNsbca.StartAnimation(1, 0x40000000, 0x1000, 0);
                    mRotation.mAngleY = -0x4000;
                    mAdvanceRequested = 0;
                    mStep = 1;
                }
                break;
            case 1:
                if (mAdvanceRequested != 0) {
                    mPeachNsbmdAndNsbca.StartAnimation(0, 0, 0x1000, 0);
                    mAdvanceRequested = 0;
                    mStep = 42;
                }
                break;
            case 42:
                mRotation.mAngleY = mRotation.mAngleY - 0x80;
                if (mRotation.mAngleY == -0x4980) {
                    mStep = 44;
                }
                break;
            case 44:
                if (mAdvanceRequested != 0) {
                    mPeachNsbmdAndNsbca.StartAnimation(6, 0, 0x1000, 0);
                    mRotation.mAngleY = 0x2000;
                    mAdvanceRequested = 0;
                    mStep = 2;
                } else {
                    Vector *q = &GetObjectBySlot(0)->mPos;
                    Vector argument;
                    argument.x = q->x;
                    argument.y = q->y;
                    argument.z = q->z;
                    s32 angle = ComputeAngleFromComponents(argument.x - mPos.x, -(argument.y - mPos.y));
                    if (angle >= 0) {
                        angle = 0;
                    }
                    if (angle <= -0x4000) {
                        angle = -0x4000;
                    }
                    mRotation.mAngleY = angle - 0x2000;
                }
                break;
            case 2:
                if (mAdvanceRequested != 0) {
                    mPeachNsbmdAndNsbca.StartAnimation(6, 0x40000000, 0x1000, 0);
                    StartSeqUnlessCurrent(BGM_KUPPACLEAR_DEMO, 0);
                    data_ov000_020ca8c0 |= 0x1000000;
                    mStep = 3;
                } else if (mRotation.mAngleY != 0) {
                    mRotation.mAngleY = mRotation.mAngleY - 0x40;
                }
                break;
            case 3:
                if (mPeachNsbmdAndNsbca.mFrameIndexCounter.IsAtEnd() != 0) {
                    mPeachNsbmdAndNsbca.StartAnimation(7, 0, 0x1000, 0);
                    Vector *q = &GetObjectBySlot(0)->mPos;
                    Vector argument;
                    argument.x = q->x;
                    argument.y = q->y;
                    argument.z = q->z;
                    data_ov000_020cad14 = argument.x;
                    argument.y = argument.y + 0x28000;
                    data_ov000_020cacf8 = -argument.y;
                    data_ov000_020cac80 = 2;
                    StartZoomChange(0x800, 0xa0, 0, 0);
                    mVelocity.y = -0xc00;
                    mAdvanceRequested = 0;
                    mFirstFallEmitterEntry = 0;
                    mSecondFallEmitterEntry = 0;
                    mUnk_550 = 0;
                    mStep = 4;
                }
                break;
            case 4:
                mFirstFallEmitterEntry = KeepOrCreateSecondEmitterEntry(mFirstFallEmitterEntry, 32, mPos, 0, 0, 0, 0);
                mSecondFallEmitterEntry = KeepOrCreateSecondEmitterEntry(mSecondFallEmitterEntry, 33, mPos, 0, 0, 0, 0);
                AdvancePositionByAngle();
                if (mMainTileContact.RefreshTopContactWithLine() != 0) {
                    mPeachNsbmdAndNsbca.StartAnimation(8, 0x40000000, 0x1000, 0);
                    mVelocity.y = 0;
                    mStep = 5;
                }
                break;
            case 5:
                if (mPeachNsbmdAndNsbca.mFrameIndexCounter.IsAtEnd() != 0) {
                    mPeachNsbmdAndNsbca.StartAnimation(9, 0, 0x1000, 0);
                    mUnk_564 = 10;
                    mStep = 6;
                }
                break;
            case 6:
                mUnk_564 = mUnk_564 - 1;
                if (mUnk_564 == 0) {
                    data_ov000_020ca8c0 &= ~0x1000000;
                    mUnk_564 = 50;
                    mStep = 10;
                }
                break;
            case 10:
                if (mUnk_564 == 0) {
                    mRotation.mAngleY = mRotation.mAngleY + 0x200;
                    mPos.x = mPos.x + 0x200;
                    if (mRotation.mAngleY == 0x4000) {
                        mUnk_564 = 24;
                        mStep = 11;
                    }
                } else {
                    mUnk_564 = mUnk_564 - 1;
                }
                break;
            case 11:
                mUnk_564 = mUnk_564 - 1;
                if (mUnk_564 == 0) {
                    StartSoundId(SE_VOC_P_THANK_YOU, &mPos);
                    mUnk_564 = 70;
                    mStep = 20;
                }
                break;
            case 20:
                mUnk_564 = mUnk_564 - 1;
                if (mUnk_564 == 0) {
                    gScreenTransitionHolder.mScreenTransition.mShapeIndex[0] = 0;
                    gScreenTransitionHolder.mScreenTransition.mPlacementKind = 0;
                    gTransitionFrameCountOverride = 100;
                    gScreenTransitionHolder.mScreenTransition.RequestFadeOutBothSlots();
                    mUnk_564 = 75;
                    mUnk_566 = 5;
                    mStep = 21;
                    StartSoundId(SE_SYS_WIPE_1, &mPos);
                } else if (mUnk_564 == 30) {
                    data_ov000_020ca8c0 |= 0x8000000;
                }
                break;
            case 21:
                mUnk_564 = mUnk_564 - 1;
                if (mUnk_564 == 0) {
                    gScreenTransitionHolder.mScreenTransition.mSkipLevelStep = 1;
                    if (GetObjectBySlot(0)->mPower == 0) {
                        mPeachNsbmdAndNsbca.StartAnimation(11, 0x40000000, 0x1000, 0);
                    } else {
                        mPeachNsbmdAndNsbca.StartAnimation(10, 0x40000000, 0x1000, 0);
                    }
                    mUnk_566 = 0;
                    mStep = 22;
                }
                break;
            case 22:
                mUnk_566 = mUnk_566 + 1;
                if (mUnk_566 == 91) {
                    StartSoundId(SE_VOC_M_HOEE, &mPos);
                    mUnk_564 = 0;
                    mStep = 25;
                } else if (mUnk_566 == 71) {
                    data_ov000_020ca8c0 |= 0x2000000;
                    StartSoundId(SE_PLY_KISS, &mPos);
                }
                break;
            case 25:
                mUnk_564 = mUnk_564 + 1;
                if (mUnk_564 == 41) {
                    gScreenTransitionHolder.mScreenTransition.mSkipLevelStep = 0;
                    mUnk_564 = 88;
                    StartSoundId(SE_SYS_WIPE_2, &mPos);
                    mStep = 26;
                }
                break;
            case 26:
                mUnk_564 = mUnk_564 - 1;
                if (mUnk_564 == 0) {
                    data_ov000_020ca8c0 |= 0x10;
                    mStep = 27;
                }
                break;
            case 27:
                break;
        }
        if (mStep != 2) {
            mPeachNsbmdAndNsbca.mFrameIndexCounter.AdvanceFrame();
        }
    }
    return TRUE;
}

BOOL PeachAndSign::AdvanceFlipSignAfterRequest(s32 argument) {
    s32 step = mCurrentFuncStep;
    if (step == 0) {
        mStep = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (step != -1) {
        switch (mStep) {
            case 0:
                if (mAdvanceRequested != 0) {
                    mUnk_564 = 125;
                    mStep = 1;
                }
                break;
            case 1:
                if (data_02088bdc.mWorldIndex == 1 || data_02088bdc.mWorldIndex == 4) {
                    if (GetObjectBySlot(0)->mPower == SLOT_PLAYER_STATE_POWER_TINY) {
                        if (mUnk_564 == 0) {
                            if (*(u16 *) &mW3SignOrW6SignRotation.mAngleY != 0x8000) {
                                mW3SignOrW6SignRotation.mAngleY = mW3SignOrW6SignRotation.mAngleY + 0x800;
                            }
                        } else {
                            mUnk_564 = mUnk_564 - 1;
                            if (mUnk_564 == 0) {
                                CreateEmitterAt(225, &mW3SignOrW6SignPos);
                                StartSoundId(SE_OBJ_BOARD_REVERSE, &mW3SignOrW6SignPos);
                            }
                        }
                    }
                }
                break;
        }
    }
    return TRUE;
}

void PeachAndSign::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL PeachAndSign::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    return TRUE;
}

s32 PeachAndSign::TryInitOnCreate() {
    if (TryCreateFittedHeap(160, data_0208b720) == 0) {
        return 0;
    }
    mEndBoundsSize.mX = 32;
    mEndBoundsSize.mY = 32;
    mBoundsOffset.mX = -128;
    mBoundsOffset.mY = 0;
    mViewBoundsSize.mX = 192;
    mViewBoundsSize.mY = 64;
    mFacing = GetNearestHorizontalSignBit(this, &mPos);
    mRotation.mAngleY = 0;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mPos.z = 0xc0000;
    mW3SignOrW6SignPos.x = mPos.x;
    mW3SignOrW6SignPos.y = mPos.y;
    mW3SignOrW6SignPos.z = mPos.z;
    mW3SignOrW6SignPos.x = mW3SignOrW6SignPos.x + 0x20000;
    mW3SignOrW6SignPos.z = 0;
    mAdvanceRequested = 0;
    mIsExecuteHoldSkipped = 1;
    mPendingReactions = 1;
    mMainTileContact.SetBoundsFromObject(this, &data_ov040_021464a4, 0, 0, 0);
    if (data_02088bdc.mWorldIndex == 1 || data_02088bdc.mWorldIndex == 4) {
        if (func_020129b0() == 0) {
            if ((mUnk_08 & 1) != 0) {
                SetCurrentFunc(func_ov040_02143b94_inline1(), 0);
            } else {
                SetCurrentFunc(func_ov040_02143b94_inline2(), 0);
            }
            mIsPeachShown = 1;
        } else {
            SetCurrentFunc(func_ov040_02143b94_inline3(), 0);
            mIsPeachShown = 0;
        }
    } else {
        if ((mUnk_08 & 1) != 0) {
            SetCurrentFunc(func_ov040_02143b94_inline4(), 0);
        } else {
            SetCurrentFunc(func_ov040_02143b94_inline5(), 0);
        }
        mIsPeachShown = 1;
    }
    return 1;
}

s32 PeachAndSign::DrawObject() {
    if (mIsPeachShown != 0) {
        Vector drawPos(mPos);
        Rotation drawRotation(mRotation);
        func_ov000_020a04c0(&drawPos, &drawRotation, 1);
        func_02044814(&data_0208b6e8, drawPos.x, drawPos.y, drawPos.z);
        ConcatRotationsYXZ(&data_0208b6e8, drawRotation.mAngleX, drawRotation.mAngleY, drawRotation.mAngleZ);
        mPeachNsbmdAndNsbca.mDrawMatrix = data_0208b6e8;
        mPeachNsbmdAndNsbca.DrawWithScale(&mScale);
    }
    if (data_02088bdc.mWorldIndex == 1 || data_02088bdc.mWorldIndex == 4) {
        func_02044814(&data_0208b6e8, mW3SignOrW6SignPos.x, mW3SignOrW6SignPos.y, mW3SignOrW6SignPos.z);
        ConcatRotationsYXZ(&data_0208b6e8, mW3SignOrW6SignRotation.mAngleX, mW3SignOrW6SignRotation.mAngleY,
                           mW3SignOrW6SignRotation.mAngleZ);
        mW3SignOrW6SignNsbmd.mDrawMatrix = data_0208b6e8;
        mW3SignOrW6SignNsbmd.DrawWithScale(&mScale);
    }
    return 1;
}
