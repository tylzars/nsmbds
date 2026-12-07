#include "ov054/code_02152840_ov054.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov054/code_0216ee54_ov054.h"
#include "autoload_3/data_02085880.h"
#include "autoload_3/data_02088b4c.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085c24.h"
#include "autoload_3/data_0208596c.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_0200ce10.h"
#include "main/code_020204d0.h"
#include "main/code_02022a50.h"
#include "ov010/code_020e4ef8.h"

Unk0216cef8Fn data_ov054_02171728 = &UnkStruct_0216cef8::func_ov054_02154090;
Unk0216cef8Fn data_ov054_02171738 = &UnkStruct_0216cef8::func_ov054_02153ff8;
Unk0216cef8Fn data_ov054_02171730 = &UnkStruct_0216cef8::func_ov054_02153db4;

Unk020ab18cA data_ov054_0216ced4 = {-0x8000, 0x10000, 0x8000, 0, NULL, NULL, NULL};
Unk0204c9a4W data_ov054_0216cec8 = {{(Process * (*) (void) ) func_ov054_021543ec, 0x50, 0x5f}, 0};

extern "C" const u16 data_ov054_0216bfb0[4] = {0, 1, 0xe, 1};
extern "C" const u32 data_ov054_0216bfb8[3] = {0x1088, 0x1089, 0x1087};

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_0216cef8::~UnkStruct_0216cef8() {}

UnkStruct_0216cef8 *func_ov054_021543ec(void) {
    return new UnkStruct_0216cef8;
}

BOOL UnkStruct_0216cef8::SetCurrentFunc(Unk0216cef8Fn *b) {
    if (mCurrentFuncEntry != b) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = b;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

void UnkStruct_0216cef8::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov054_02171738);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL UnkStruct_0216cef8::func_ov054_02154208() {
    if ((mUnk_4a4.mUnk_64 & 0x400000) != 0) {
        func_02020354(GetCurrentSlotObject()->mOwnerSlot);
        data_ov000_020ca2d4[mUnk_51c] = data_ov000_020ca2d4[mUnk_51c] + 1;
        UnkStruct_02039208 v1(mPos.x, mPos.y + 0x8000, 0x200000);
        CreateEmitterAt(0xea, &v1);
        mUnk_52a = data_ov000_020ca2d4[mUnk_51c];
        if (mUnk_52a >= 8) {
            mUnk_52a = 8;
        }
        StartSoundIdWithVolume(0x129, &mPos, (u8) mUnk_52a);
        if (data_ov000_020ca2d4[mUnk_51c] >= 8) {
            data_ov000_020ca2d4[mUnk_51c] = 0;
        }
        SetCurrentFunc(&data_ov054_02171730);
        return TRUE;
    }
    mUnk_4a4.func_ov000_020ab3b4();
    return FALSE;
}

void UnkStruct_0216cef8::func_ov054_0215410c() {
    UnkStruct_02039208 v1(0, 0, 0);
    SlotPlayer *v2 = GetObjectBySlot(0);
    UnkStruct_02039208 *v6 = &v2->mPos;
    UnkStruct_02039208 v3 = *v6;
    v1.x = v3.x & data_02085aa4;
    v1.y = -0x2000 - data_ov000_020cad94[0];
    s32 v4;
    s8 v5 = v2->mPower;
    if (v5 == 0 || v5 == 4) {
        v4 = 0;
    } else if (v5 == 1) {
        v4 = 1;
    } else {
        v4 = 2;
    }
    if (v4 == 2) {
        StartSoundId(0x17e, &mPos);
    }
    func_ov000_020a0b64(0x1f, data_ov054_0216bfb8[v4], &v1, 0, 0, 0);
}

BOOL UnkStruct_0216cef8::func_ov054_02154090() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if ((*(u64 *) &mUnk_334 & gFlags) != 0) {
            mUnk_528 = 1;
            SetCurrentFunc(&data_ov054_02171738);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0216cef8::func_ov054_02153ff8() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (func_ov054_02154208() == 0) {
            if ((*(u64 *) &mUnk_334 & gFlags) == 0) {
                data_ov000_020ca2d4[mUnk_51c] = 0;
                mUnk_528 = 0;
                SetCurrentFunc(&data_ov054_02171728);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0216cef8::func_ov054_02153db4() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_524 = 0;
        mUnk_526 = 0;
        mUnk_532 = 0;
        mUnk_533 = 0;
        mTargetVelocity.y = -0x4000;
        mVerticalAcceleration = -0x300;
        mVelocity.y = 0x3000;
        mUnk_510.mUnk_04 = 0x1000;
        mUnk_510.mUnk_08 = 0x1000;
        mUnk_52c = 5;
        mUnk_52e = 0;
        mUnk_530 = 0;
        mEndBoundsSize.mUnk_04 = 0x10;
        mEndBoundsSize.mUnk_08 = 0x10;
        mBoundsOffset.mUnk_04 = 0;
        mBoundsOffset.mUnk_08 = 0x10;
        mViewBoundsSize.mUnk_04 = 0x20;
        mViewBoundsSize.mUnk_08 = 0x20;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_524 == 0) {
            AdvanceVelocityY();
            AdvancePositionByAngle();
            if (mVelocity.y <= -0x1800) {
                mUnk_526 = 8;
                mUnk_524 = 1;
            }
        } else if (mUnk_524 == 1) {
            if (mUnk_526 != 0) {
                mUnk_526 = mUnk_526 - 1;
            }
            if (mUnk_526 == 0) {
                if (mUnk_52a == 8) {
                    mUnk_524 = 2;
                } else {
                    this->RequestEnd();
                }
            }
        }
        if (mUnk_52a == 8) {
            if (mUnk_532 == 0) {
                mUnk_510.mUnk_04 += 0x8f;
                if (mUnk_510.mUnk_04 >= 0x1664) {
                    mUnk_510.mUnk_04 = 0x1664;
                    mUnk_532 = 1;
                    if (mUnk_533 == 1) {
                        func_ov054_0215410c();
                    }
                }
            } else {
                mUnk_510.mUnk_04 -= 0x8f;
                if (mUnk_510.mUnk_04 <= 0x1000) {
                    mUnk_510.mUnk_04 = 0x1000;
                    mUnk_532 = 0;
                    mUnk_533 = mUnk_533 + 1;
                    if (mUnk_533 >= 4) {
                        this->RequestEnd();
                    }
                }
            }
            mUnk_510.mUnk_08 = mUnk_510.mUnk_04;
            if (mUnk_52c != 0) {
                mUnk_52c = mUnk_52c - 1;
            }
            if (mUnk_52c == 0) {
                mUnk_52c = 5;
                mUnk_52e = mUnk_52e + 1;
                if (mUnk_52e >= 4) {
                    mUnk_52e = 0;
                }
                mUnk_530 = data_ov054_0216bfb0[mUnk_52e];
            }
        }
    }
    return TRUE;
}

s32 UnkStruct_0216cef8::TryInitOnCreate() {
    mUnk_520 = mUnk_08;
    mUnk_51c = mUnk_520 & 0xf;
    mUnk_52a = 0;
    mUnk_4a4.func_ov000_020ab7b8(this, &data_ov054_0216ced4, 0x20002, 0, 0);
    mUnk_4a4.func_ov000_020ab3b4();
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_49d = 0xff;
    mUnk_49c = 0;
    mUnk_484.mUnk_04 = 0;
    mUnk_484.mUnk_08 = 0;
    mUnk_490.mUnk_04 = 0;
    mUnk_490.mUnk_08 = 0;
    mEndBoundsSize.mUnk_04 = 0x10;
    mEndBoundsSize.mUnk_08 = 0x10;
    mBoundsOffset.mUnk_04 = 0;
    mBoundsOffset.mUnk_08 = 8;
    mViewBoundsSize.mUnk_04 = 0x10;
    mViewBoundsSize.mUnk_08 = 0x10;
    if ((data_ov000_020ca2cc.mUnk_00 & gFlags) == 0) {
        mUnk_528 = 0;
        SetCurrentFunc(&data_ov054_02171728);
    } else {
        mUnk_528 = 1;
        SetCurrentFunc(&data_ov054_02171738);
    }
    return TRUE;
}

s32 UnkStruct_0216cef8::Release() {
    mUnk_4a4.func_ov000_020ab350();
    return TRUE;
}

BOOL UnkStruct_0216cef8::AdvanceNormalState() {
    mUnk_4a4.func_ov000_020ab350();
    AdvanceCurrentFuncOrDefault();
    RequestEndIfOutOfBounds(0);
    if (mUnk_528 != 0) {
        mUnk_4a4.func_ov000_020ab2cc();
    }
    return TRUE;
}

s32 UnkStruct_0216cef8::DrawObject() {
    u16 v1 = mUnk_52a;
    if (v1 != 0) {
        AddMainOamEntriesScrolled(data_ov011_0212ee74[v1 - 1], mPos.x, mPos.y + 0x8000, 0, mUnk_530, 3, &mUnk_510, 0, 0,
                                  0);
    } else {
        if (mUnk_528 == 0) {
            return TRUE;
        }
        u8 v2 = gCycleFrameIndex;
        u8 v3 = func_ov000_02098798(0);
        AddMainOamEntriesScrolled(data_ov011_0212f180[v2 + 15], mPos.x, mPos.y + 0x8000, v3, 1, 3, 0, 0, 0, 0);
    }
    return TRUE;
}
