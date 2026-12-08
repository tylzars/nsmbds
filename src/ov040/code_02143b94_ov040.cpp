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

static inline Unk02146884Fn func_ov040_02143b94_inline3() {
    return &UnkStruct_02146884::func_ov040_02144060;
}

static inline Unk02146884Fn func_ov040_02143b94_inline5() {
    return &UnkStruct_02146884::func_ov040_02144170;
}

static inline Unk02146884Fn func_ov040_02143b94_inline4() {
    return &UnkStruct_02146884::func_ov040_02144954;
}

static inline Unk02146884Fn func_ov040_02143b94_inline1() {
    return &UnkStruct_02146884::func_ov040_02144954;
}

static inline Unk02146884Fn func_ov040_02143b94_inline2() {
    return &UnkStruct_02146884::func_ov040_02144170;
}

inline Vector::Vector() {}

const TileBoundsRecord data_ov040_021464a4 = {0, 0, 0};

ProcessKindRecord data_ov040_02146870 = {{func_ov040_02144e20, 0x73, 0x85}, LoadPeachFilesAndW3SignAndW6Sign};

Process *func_ov040_02144e20(void) {
    return new UnkStruct_02146884();
}

BOOL LoadPeachFilesAndW3SignAndW6Sign(void) {
    func_02009c64(0x5b7, 0);
    func_02009c64(0x5b6, 0);
    if (data_02088bdc.mUnk_20 == 1) {
        func_02009c64(0x5f2, 0);
    } else if (data_02088bdc.mUnk_20 == 4) {
        func_02009c64(0x5f3, 0);
    }
    return 1;
}

s32 UnkStruct_02146884::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *a = FindSlotFileData(0x5b7);
    void *b = FindSlotFileData(0x5b6);
    if (mUnk_3f4.TryInitModelAndAnm(a, b, 0, 0, 0) == 0) {
        return 0;
    }
    if (data_02088bdc.mUnk_20 == 1) {
        if (mUnk_49c.InitModelRenderObject(FindSlotFileData(0x5f2), 0, 0) == 0) {
            return 0;
        }
    } else if (data_02088bdc.mUnk_20 == 4) {
        if (mUnk_49c.InitModelRenderObject(FindSlotFileData(0x5f3), 0, 0) == 0) {
            return 0;
        }
    }
    return 1;
}

BOOL UnkStruct_02146884::SetCurrentFunc(Unk02146884Fn newFunc, s32 b) {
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

BOOL UnkStruct_02146884::func_ov040_02144954(s32 a) {
    s32 s = mCurrentFuncStep;
    if (s == 0) {
        mUnk_3f4.StartAnimation(2, 0, 0x1000, 0);
        mUnk_562 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (s != -1) {
        switch (mUnk_562) {
            case 0:
                if ((data_ov000_020ca8c0 & 0x200000) != 0) {
                    mUnk_3f4.StartAnimation(3, 0x40000000, 0x1000, 0);
                    StartSoundId(0x19a, &mPos);
                    mUnk_562 = 1;
                }
                break;
            case 1:
                if ((data_ov000_020ca8c0 & 0x800000) != 0) {
                    mUnk_3f4.StartAnimation(4, 0x40000000, 0x1000, 0);
                    mRotation.mAngleY = 0x4000;
                    mVelocity.x = 0x2000;
                    mVelocity.y = 0;
                    mUnk_562 = 2;
                    StartSoundId(0x199, &mPos);
                    data_ov000_020ca8c0 |= 0x40000;
                }
                break;
            case 2:
                if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                    mUnk_564 = 30;
                    mUnk_562 = 3;
                } else if (((u32) (mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16) >= 8) {
                    mRotation.mAngleY = mRotation.mAngleY - 0x200;
                    if (mRotation.mAngleY < 0x3000) {
                        mRotation.mAngleY = 0x3000;
                    }
                }
                ApproachTargetVelocityX();
                AdvancePositionByAngle();
                break;
            case 3:
                if (data_02088bdc.mUnk_20 == 1 || data_02088bdc.mUnk_20 == 4) {
                    if (GetObjectBySlot(0)->mPower == 4) {
                        if (mUnk_564 == 0) {
                            if (*(u16 *) &mUnk_53c.mAngleY != 0x8000) {
                                mUnk_53c.mAngleY = mUnk_53c.mAngleY + 0x800;
                            }
                        } else {
                            mUnk_564 = mUnk_564 - 1;
                            if (mUnk_564 == 0) {
                                CreateEmitterAt(225, &mUnk_52c);
                                StartSoundId(0x16e, &mUnk_52c);
                            }
                        }
                    }
                }
                ApproachTargetVelocityX();
                AdvancePositionByAngle();
                break;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_02146884::func_ov040_02144170(s32 a) {
    s32 s = mCurrentFuncStep;
    if (s == 0) {
        mUnk_3f4.StartAnimation(2, 0, 0x1000, 0);
        mUnk_562 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (s != -1) {
        switch (mUnk_562) {
            case 0:
                if (mUnk_568 != 0) {
                    mUnk_3f4.StartAnimation(3, 0x40000000, 0x1000, 0);
                    StartSoundId(0x19a, &mPos);
                    mUnk_568 = 0;
                    mUnk_562 = 40;
                }
                break;
            case 40:
                if (mUnk_568 != 0) {
                    StartSoundId(0x199, &mPos);
                    mUnk_3f4.StartAnimation(1, 0x40000000, 0x1000, 0);
                    mRotation.mAngleY = -0x4000;
                    mUnk_568 = 0;
                    mUnk_562 = 1;
                }
                break;
            case 1:
                if (mUnk_568 != 0) {
                    mUnk_3f4.StartAnimation(0, 0, 0x1000, 0);
                    mUnk_568 = 0;
                    mUnk_562 = 42;
                }
                break;
            case 42:
                mRotation.mAngleY = mRotation.mAngleY - 0x80;
                if (mRotation.mAngleY == -0x4980) {
                    mUnk_562 = 44;
                }
                break;
            case 44:
                if (mUnk_568 != 0) {
                    mUnk_3f4.StartAnimation(6, 0, 0x1000, 0);
                    mRotation.mAngleY = 0x2000;
                    mUnk_568 = 0;
                    mUnk_562 = 2;
                } else {
                    Vector *q = &GetObjectBySlot(0)->mPos;
                    Vector a;
                    a.x = q->x;
                    a.y = q->y;
                    a.z = q->z;
                    s32 v = func_02043b6c(a.x - mPos.x, -(a.y - mPos.y));
                    if (v >= 0) {
                        v = 0;
                    }
                    if (v <= -0x4000) {
                        v = -0x4000;
                    }
                    mRotation.mAngleY = v - 0x2000;
                }
                break;
            case 2:
                if (mUnk_568 != 0) {
                    mUnk_3f4.StartAnimation(6, 0x40000000, 0x1000, 0);
                    StartSeqUnlessCurrent(0x6f, 0);
                    data_ov000_020ca8c0 |= 0x1000000;
                    mUnk_562 = 3;
                } else if (mRotation.mAngleY != 0) {
                    mRotation.mAngleY = mRotation.mAngleY - 0x40;
                }
                break;
            case 3:
                if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                    mUnk_3f4.StartAnimation(7, 0, 0x1000, 0);
                    Vector *q = &GetObjectBySlot(0)->mPos;
                    Vector a;
                    a.x = q->x;
                    a.y = q->y;
                    a.z = q->z;
                    data_ov000_020cad14 = a.x;
                    a.y = a.y + 0x28000;
                    data_ov000_020cacf8 = -a.y;
                    data_ov000_020cac80 = 2;
                    StartZoomChange(0x800, 0xa0, 0, 0);
                    mVelocity.y = -0xc00;
                    mUnk_568 = 0;
                    mUnk_548 = 0;
                    mUnk_54c = 0;
                    mUnk_550 = 0;
                    mUnk_562 = 4;
                }
                break;
            case 4:
                mUnk_548 = KeepOrCreateSecondEmitterEntry(mUnk_548, 32, mPos, 0, 0, 0, 0);
                mUnk_54c = KeepOrCreateSecondEmitterEntry(mUnk_54c, 33, mPos, 0, 0, 0, 0);
                AdvancePositionByAngle();
                if (mMainTileContact.RefreshTopContactWithLine() != 0) {
                    mUnk_3f4.StartAnimation(8, 0x40000000, 0x1000, 0);
                    mVelocity.y = 0;
                    mUnk_562 = 5;
                }
                break;
            case 5:
                if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                    mUnk_3f4.StartAnimation(9, 0, 0x1000, 0);
                    mUnk_564 = 10;
                    mUnk_562 = 6;
                }
                break;
            case 6:
                mUnk_564 = mUnk_564 - 1;
                if (mUnk_564 == 0) {
                    data_ov000_020ca8c0 &= ~0x1000000;
                    mUnk_564 = 50;
                    mUnk_562 = 10;
                }
                break;
            case 10:
                if (mUnk_564 == 0) {
                    mRotation.mAngleY = mRotation.mAngleY + 0x200;
                    mPos.x = mPos.x + 0x200;
                    if (mRotation.mAngleY == 0x4000) {
                        mUnk_564 = 24;
                        mUnk_562 = 11;
                    }
                } else {
                    mUnk_564 = mUnk_564 - 1;
                }
                break;
            case 11:
                mUnk_564 = mUnk_564 - 1;
                if (mUnk_564 == 0) {
                    StartSoundId(0x1ad, &mPos);
                    mUnk_564 = 70;
                    mUnk_562 = 20;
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
                    mUnk_562 = 21;
                    StartSoundId(0x19b, &mPos);
                } else if (mUnk_564 == 30) {
                    data_ov000_020ca8c0 |= 0x8000000;
                }
                break;
            case 21:
                mUnk_564 = mUnk_564 - 1;
                if (mUnk_564 == 0) {
                    gScreenTransitionHolder.mScreenTransition.mSkipLevelStep = 1;
                    if (GetObjectBySlot(0)->mPower == 0) {
                        mUnk_3f4.StartAnimation(11, 0x40000000, 0x1000, 0);
                    } else {
                        mUnk_3f4.StartAnimation(10, 0x40000000, 0x1000, 0);
                    }
                    mUnk_566 = 0;
                    mUnk_562 = 22;
                }
                break;
            case 22:
                mUnk_566 = mUnk_566 + 1;
                if (mUnk_566 == 91) {
                    StartSoundId(0x1ab, &mPos);
                    mUnk_564 = 0;
                    mUnk_562 = 25;
                } else if (mUnk_566 == 71) {
                    data_ov000_020ca8c0 |= 0x2000000;
                    StartSoundId(0x1a5, &mPos);
                }
                break;
            case 25:
                mUnk_564 = mUnk_564 + 1;
                if (mUnk_564 == 41) {
                    gScreenTransitionHolder.mScreenTransition.mSkipLevelStep = 0;
                    mUnk_564 = 88;
                    StartSoundId(0x19c, &mPos);
                    mUnk_562 = 26;
                }
                break;
            case 26:
                mUnk_564 = mUnk_564 - 1;
                if (mUnk_564 == 0) {
                    data_ov000_020ca8c0 |= 0x10;
                    mUnk_562 = 27;
                }
                break;
            case 27:
                break;
        }
        if (mUnk_562 != 2) {
            mUnk_3f4.mUnk_90.func_0201feb8();
        }
    }
    return 1;
}

BOOL UnkStruct_02146884::func_ov040_02144060(s32 a) {
    s32 s = mCurrentFuncStep;
    if (s == 0) {
        mUnk_562 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (s != -1) {
        switch (mUnk_562) {
            case 0:
                if (mUnk_568 != 0) {
                    mUnk_564 = 125;
                    mUnk_562 = 1;
                }
                break;
            case 1:
                if (data_02088bdc.mUnk_20 == 1 || data_02088bdc.mUnk_20 == 4) {
                    if (GetObjectBySlot(0)->mPower == 4) {
                        if (mUnk_564 == 0) {
                            if (*(u16 *) &mUnk_53c.mAngleY != 0x8000) {
                                mUnk_53c.mAngleY = mUnk_53c.mAngleY + 0x800;
                            }
                        } else {
                            mUnk_564 = mUnk_564 - 1;
                            if (mUnk_564 == 0) {
                                CreateEmitterAt(225, &mUnk_52c);
                                StartSoundId(0x16e, &mUnk_52c);
                            }
                        }
                    }
                }
                break;
        }
    }
    return 1;
}

void UnkStruct_02146884::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_02146884::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    return 1;
}

s32 UnkStruct_02146884::TryInitOnCreate() {
    if (TryCreateFittedHeap(160, data_0208b720) == 0) {
        return 0;
    }
    mEndBoundsSize.mX = 32;
    mEndBoundsSize.mY = 32;
    mBoundsOffset.mX = -128;
    mBoundsOffset.mY = 0;
    mViewBoundsSize.mX = 192;
    mViewBoundsSize.mY = 64;
    mFacing = func_ov000_0209acd4(this, &mPos);
    mRotation.mAngleY = 0;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mPos.z = 0xc0000;
    mUnk_52c.x = mPos.x;
    mUnk_52c.y = mPos.y;
    mUnk_52c.z = mPos.z;
    mUnk_52c.x = mUnk_52c.x + 0x20000;
    mUnk_52c.z = 0;
    mUnk_568 = 0;
    mUnk_3e6 = 1;
    mPendingReactions = 1;
    mMainTileContact.SetBoundsFromObject(this, &data_ov040_021464a4, 0, 0, 0);
    if (data_02088bdc.mUnk_20 == 1 || data_02088bdc.mUnk_20 == 4) {
        if (func_020129b0() == 0) {
            if ((mUnk_08 & 1) != 0) {
                SetCurrentFunc(func_ov040_02143b94_inline1(), 0);
            } else {
                SetCurrentFunc(func_ov040_02143b94_inline2(), 0);
            }
            mUnk_569 = 1;
        } else {
            SetCurrentFunc(func_ov040_02143b94_inline3(), 0);
            mUnk_569 = 0;
        }
    } else {
        if ((mUnk_08 & 1) != 0) {
            SetCurrentFunc(func_ov040_02143b94_inline4(), 0);
        } else {
            SetCurrentFunc(func_ov040_02143b94_inline5(), 0);
        }
        mUnk_569 = 1;
    }
    return 1;
}

s32 UnkStruct_02146884::DrawObject() {
    if (mUnk_569 != 0) {
        Vector a(mPos);
        Rotation b(mRotation);
        func_ov000_020a04c0(&a, &b, 1);
        func_02044814(&data_0208b6e8, a.x, a.y, a.z);
        ConcatRotationsYXZ(&data_0208b6e8, b.mAngleX, b.mAngleY, b.mAngleZ);
        mUnk_3f4.mDrawMatrix = data_0208b6e8;
        mUnk_3f4.DrawWithScale(&mScale);
    }
    if (data_02088bdc.mUnk_20 == 1 || data_02088bdc.mUnk_20 == 4) {
        func_02044814(&data_0208b6e8, mUnk_52c.x, mUnk_52c.y, mUnk_52c.z);
        ConcatRotationsYXZ(&data_0208b6e8, mUnk_53c.mAngleX, mUnk_53c.mAngleY, mUnk_53c.mAngleZ);
        mUnk_49c.mDrawMatrix = data_0208b6e8;
        mUnk_49c.DrawWithScale(&mScale);
    }
    return 1;
}
