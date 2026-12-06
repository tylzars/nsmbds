#include "ov010/code_020dc99c.h"
#include "ov010/code_020e0f60.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020df9f8.h"
#include "ov010/code_020dee0c.h"
#include "main/code_020119e8.h"
#include "ov010/code_020de7d0.h"
#include "ov010/code_020ddeec.h"
#include "autoload_3/data_02088b4c.h"
#include "main/code_02025a44.h"
#include "main/code_02006b64.h"
#include "main/code_0200aed8.h"
#include "main/code_020204d0.h"
#include "main/code_02022a50.h"
#include "ov000/code_020bec0c.h"

static inline BOOL func_ov010_020ddeec_inline(s32 value, s32 expected) {
    return value == expected;
}

static inline BOOL func_ov010_020dcb2c_inline(s32 a, s32 b) {
    return a == b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

extern "C" const Unk0216c014 data_ov010_02121750 = {0, 0, 0xc000};
extern "C" const Unk020abcfcB data_ov010_02121774 = {1, 0x6000, 0x9000, 0x6000};
extern "C" const s16 gVelocityYByKind[4] = {0x1000, 0x1000, 0x1000, 0};
Unk021261b4 data_ov010_021261b4 = {func_ov010_020e0668, 0xa3005e, func_ov010_020df358};
extern "C" const Unk0216c014 data_ov010_0212175c = {0, 0, 0};
extern "C" const s16 gVelocityXByKindAndDirection[6] = {0x1e00, -0x1e00, 0x1e00, -0x1e00, 0x2a00, -0x2a00};
extern "C" const Unk020a47a0 data_ov010_02121784 = {0, 0x8000, 0x8000, 0x8000, 4,
                                                    0, 0xb3,   0xfffe, 0,      func_ov000_02098c78};
extern "C" const u8 gDrawParamByKind[4] = {0, 1, 2, 2};
extern "C" const s16 gSpeedCycleVelocityByDirection[2] = {0x1000, -0x1000};
Unk021261b4 data_ov010_021261c0 = {func_ov010_020e0638, 0xa4005f, func_ov010_020df358};
extern "C" const s32 gJumpVelocityXByDirection[2] = {0xb00, -0xb00};
extern "C" const s16 gGroundVelocityXByDirection[2] = {0x800, -0x800};
extern "C" const u16 gAngleOffsets[2] = {0xa00, 0xf600};

static inline Unk021261d4Fn func_ov010_02126184_inline() {
    return &UnkStruct_021261d4::AdvanceFlipDirectionEntry;
}

static inline Unk021261d4Fn func_ov010_0212617c_inline() {
    return &UnkStruct_021261d4::AdvanceHorizontalSpeedCycle;
}

static inline Unk021261d4Fn func_ov010_02126174_inline() {
    return &UnkStruct_021261d4::AdvanceFacingEntry;
}

static inline Unk021261d4Fn func_ov010_0212616c_inline() {
    return &UnkStruct_021261d4::AdvanceGroundMove;
}

static inline Unk021261d4Fn func_ov010_02126164_inline() {
    return &UnkStruct_021261d4::AdvanceFlipDirectionEntry;
}

static inline Unk021261d4Fn func_ov010_0212615c_inline() {
    return &UnkStruct_021261d4::AdvanceUntilCounterEnds;
}

static inline Unk021261d4Fn func_ov010_02126154_inline() {
    return &UnkStruct_021261d4::AdvanceGroundMove;
}

static inline Unk021261d4Fn func_ov010_0212614c_inline() {
    return &UnkStruct_021261d4::AdvanceGroundMove;
}

static inline Unk021261d4Fn func_ov010_02126144_inline() {
    return &UnkStruct_021261d4::AdvanceFacingEntry;
}

static inline Unk021261d4Fn func_ov010_0212613c_inline() {
    return &UnkStruct_021261d4::AdvanceUntilCounterEnds;
}

static inline Unk021261d4Fn func_ov010_02126134_inline() {
    return &UnkStruct_021261d4::AdvanceGroundMove;
}

static inline Unk021261d4Fn func_ov010_021260b4_inline() {
    return &UnkStruct_021261d4::AdvanceReverseThenPrevFunc;
}

static inline Unk021261d4Fn func_ov010_02126124_inline() {
    return &UnkStruct_021261d4::AdvanceHorizontalSpeedCycle;
}

static inline Unk021261d4Fn func_ov010_0212612c_inline() {
    return &UnkStruct_021261d4::AdvanceJumpOnLanding;
}

static inline Unk021261d4Fn func_ov010_02126114_inline() {
    return &UnkStruct_021261d4::AdvanceGroundMove;
}

static inline Unk021261d4Fn func_ov010_0212610c_inline() {
    return &UnkStruct_021261d4::AdvanceFlipDirectionEntry;
}

static inline Unk021261d4Fn func_ov010_02126094_inline() {
    return &UnkStruct_021261d4::AdvanceVerticalSpeedCycle;
}

static inline Unk021261d4Fn func_ov010_0212608c_inline() {
    return &UnkStruct_021261d4::AdvanceReverseThenPrevFunc;
}

static inline Unk021261d4Fn func_ov010_02126054_inline() {
    return &UnkStruct_021261d4::AdvanceHorizontalSpeedCycle;
}

static inline Unk021261d4Fn func_ov010_02126064_inline() {
    return &UnkStruct_021261d4::AdvanceJumpOnLanding;
}

static inline Unk021261d4Fn func_ov010_021260ec_inline() {
    return &UnkStruct_021261d4::AdvanceGroundMove;
}

static inline Unk021261d4Fn func_ov010_0212619c_inline() {
    return &UnkStruct_021261d4::AdvanceJumpOnLanding;
}

static inline Unk021261d4Fn func_ov010_021260dc_inline() {
    return &UnkStruct_021261d4::AdvanceResetDirectionYEntry;
}

static inline Unk021261d4Fn func_ov010_021260d4_inline() {
    return &UnkStruct_021261d4::AdvanceGroundMove;
}

static inline Unk021261d4Fn func_ov010_021260cc_inline() {
    return &UnkStruct_021261d4::AdvanceUntilCounterEnds;
}

static inline Unk021261d4Fn func_ov010_021260c4_inline() {
    return &UnkStruct_021261d4::AdvanceGroundMove;
}

static inline Unk021261d4Fn func_ov010_021260bc_inline() {
    return &UnkStruct_021261d4::AdvanceFlipDirectionEntry;
}

static inline Unk021261d4Fn func_ov010_021260a4_inline() {
    return &UnkStruct_021261d4::AdvanceJumpOnLanding;
}

static inline Unk021261d4Fn func_ov010_0212611c_inline() {
    return &UnkStruct_021261d4::AdvanceUntilCounterEnds;
}

static inline Unk021261d4Fn func_ov010_0212618c_inline() {
    return &UnkStruct_021261d4::AdvanceFlipDirectionEntry;
}

static inline Unk021261d4Fn func_ov010_0212609c_inline() {
    return &UnkStruct_021261d4::AdvanceUntilCounterEnds;
}

static inline Unk021261d4Fn func_ov010_021260fc_inline() {
    return &UnkStruct_021261d4::AdvanceVerticalSpeedCycle;
}

static inline Unk021261d4Fn func_ov010_0212605c_inline() {
    return &UnkStruct_021261d4::AdvanceUntilCounterEnds;
}

static inline Unk021261d4Fn func_ov010_021260e4_inline() {
    return &UnkStruct_021261d4::AdvanceVerticalSpeedCycle;
}

static inline Unk021261d4Fn func_ov010_0212607c_inline() {
    return &UnkStruct_021261d4::AdvanceJumpOnLanding;
}

static inline Unk021261d4Fn func_ov010_0212606c_inline() {
    return &UnkStruct_021261d4::AdvanceFlipDirectionEntry;
}

static inline Unk021261d4Fn func_ov010_021260ac_inline() {
    return &UnkStruct_021261d4::AdvanceReverseThenPrevFunc;
}

static inline Unk021261d4Fn func_ov010_02126194_inline() {
    return &UnkStruct_021261d4::AdvanceFlipDirectionEntry;
}

static inline Unk021261d4Fn func_ov010_02126104_inline() {
    return &UnkStruct_021261d4::AdvanceHorizontalSpeedCycle;
}

static inline Unk021261d4Fn func_ov010_021260f4_inline() {
    return &UnkStruct_021261d4::AdvanceUntilCounterEnds;
}

static inline Unk021261d4Fn func_ov010_02126074_inline() {
    return &UnkStruct_021261d4::AdvanceGroundMove;
}

static inline Unk021261d4Fn func_ov010_021261a4_inline() {
    return &UnkStruct_021261d4::AdvanceReverseThenPrevFunc;
}

static inline Unk021261d4Fn func_ov010_02126084_inline() {
    return &UnkStruct_021261d4::AdvanceJumpOnLanding;
}

static inline Unk021261d4Fn func_ov010_021261ac_inline() {
    return &UnkStruct_021261d4::AdvanceUntilCounterEnds;
}

UnkStruct_021261d4 *func_ov010_020e0668(void) {
    return new UnkStruct_021261d4();
}

UnkStruct_021261d4 *func_ov010_020e0638(void) {
    return new UnkStruct_021261d4();
}

BOOL UnkStruct_021261d4::SetCurrentFunc(Unk021261d4Fn newFunc) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)();
        }
        mPrevFunc = mCurrentFunc;
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)();
    }
    return 1;
}

void UnkStruct_021261d4::AdvanceAngleThenCurrentFunc() {
    if (mIsHalfRotated != 0) {
        u16 angle = mUnk_9c.mUnk_04;
        if (mUnk_2bd != 0) {
            angle = angle - 0x800;
            if (angle < 0x8000) {
                angle = 0x8000;
            }
        } else {
            angle = angle + 0x800;
            if (angle > 0x8000) {
                angle = 0x8000;
            }
        }
        mUnk_9c.mUnk_04 = angle;
    }
    (this->*mCurrentFunc)();
}

BOOL UnkStruct_021261d4::AdvanceVerticalSpeedCycle() {
    if (mCurrentFuncStep == 0) {
        mStateNumber = 4;
        mEntryTable.SetupEntryTable(data_ov011_0212f018, 4, 1, 0x1000, 0);
        if ((mUnk_08 & 0x100) != 0) {
            mHoldTimer = 0;
            mUnk_cc.y = 0;
            mUnk_bc = -0x40;
            mUnk_c0 = gSpeedCycleVelocityByDirection[mDirectionY];
        } else {
            mHoldTimer = 0x18;
            mUnk_bc = 0;
            mUnk_cc.y = gSpeedCycleVelocityByDirection[mDirectionY];
            mUnk_c0 = 0;
        }
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a0a70();
        func_ov000_020a085c();
        if (mHoldTimer != 0) {
            mHoldTimer = mHoldTimer - 1;
            if (mHoldTimer == 0) {
                mUnk_bc = -0x40;
                mUnk_c0 = gSpeedCycleVelocityByDirection[mDirectionY ^ 1];
            }
        } else {
            s32 absVelocityVertical = mUnk_cc.y;
            if (absVelocityVertical < 0) {
                absVelocityVertical = -absVelocityVertical;
            }
            if (absVelocityVertical == 0x1000) {
                mHoldTimer = 0x30;
                mUnk_bc = 0;
                mUnk_c0 = 0;
            }
        }
        mDirectionY = (mUnk_cc.y & 0x80000000) >> 31;
        mEntryTable.AdvanceEntryTable();
    }
    return 1;
}

BOOL UnkStruct_021261d4::AdvanceHorizontalSpeedCycle() {
    if (mCurrentFuncStep == 0) {
        mStateNumber = 3;
        mStateCounter = 0;
        mDrawDirection = mUnk_2bd;
        if ((mUnk_08 & 0x100) != 0) {
            mEntryTable.SetupEntryTable(data_ov011_0212f018, 5, 2, 0x1000, 2);
            mDrawDirection = mDrawDirection ^ 1;
            mHoldTimer = 0;
            mUnk_cc.x = 0;
            mUnk_c4 = 0x40;
            mUnk_dc.x = gSpeedCycleVelocityByDirection[mUnk_2bd];
        } else {
            mEntryTable.SetupEntryTable(data_ov011_0212f018, 4, 1, 0x1000, 0);
            mHoldTimer = 0x18;
            mUnk_c4 = 0;
            mUnk_cc.x = gSpeedCycleVelocityByDirection[mUnk_2bd];
            mUnk_dc.x = 0;
        }
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a0a70();
        func_ov000_020a08c4();
        if (mHoldTimer != 0) {
            mHoldTimer = mHoldTimer - 1;
            if (mHoldTimer == 0) {
                mUnk_c4 = 0x40;
                mUnk_dc.x = gSpeedCycleVelocityByDirection[mUnk_2bd ^ 1];
            }
        } else {
            s32 absVelocityHorizontal = mUnk_cc.x;
            if (absVelocityHorizontal < 0) {
                absVelocityHorizontal = -absVelocityHorizontal;
            }
            if (absVelocityHorizontal == 0x1000) {
                mHoldTimer = 0x30;
                mUnk_c4 = 0;
                mUnk_dc.x = 0;
            }
        }
        mUnk_2bd = (mUnk_cc.x & 0x80000000) >> 31;
        mStateCounter = mStateCounter + 1;
        if ((mStateCounter & 0x20) != 0) {
            mUnk_cc.y = 0x200;
        } else {
            mUnk_cc.y = -0x200;
        }
        if (mEntryTable.AdvanceEntryTable() != 0) {
            mEntryTable.SetupEntryTable(data_ov011_0212f018, 4, 1, 0x1000, 0);
            mDrawDirection = mUnk_2bd;
        } else if (mEntryTable.mTableChoice == 4) {
            s32 targetVelocity = mUnk_dc.x;
            if ((targetVelocity > 0 && mUnk_cc.x == -0x200) || (targetVelocity < 0 && mUnk_cc.x == 0x200)) {
                mEntryTable.SetupEntryTable(data_ov011_0212f018, 5, 2, 0x1000, 0);
                mDrawDirection = mUnk_2bd ^ 1;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021261d4::AdvanceJumpOnLanding() {
    if (mCurrentFuncStep == 0) {
        mStateNumber = 2;
        mEntryTable.SetupEntryTable(data_ov011_0212f018, 4, 1, 0x1000, 0);
        mUnk_bc = -0x240;
        mUnk_cc.x = gJumpVelocityXByDirection[mUnk_2bd];
        mUnk_dc.y = -0x4000;
        mUnk_120.mUnk_14.mUnk_04 = 0x5000;
        mUnk_120.mUnk_14.mUnk_08 = 0x6000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep == -1) {
        mUnk_120.mUnk_14.mUnk_04 = 0x8000;
        mUnk_120.mUnk_14.mUnk_08 = 0x8000;
    } else {
        func_ov000_020a08a4();
        AdvancePositionByAngle();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mContactFlags);
        func_ov000_02099040();
        if ((mUnk_1d0.mContactFlags & 0x1f40) != 0) {
            mUnk_cc.y = 0x3900;
        }
        if ((mUnk_1d0.mContactFlags & 0xe000) != 0) {
            mUnk_cc.y = 0;
        }
        if ((mUnk_1d0.mContactFlags & (0x15 << mUnk_2bd)) != 0) {
            SetCurrentFunc(func_ov010_021261a4_inline());
            return 1;
        }
        mEntryTable.AdvanceEntryTable();
    }
    return 1;
}

BOOL UnkStruct_021261d4::AdvanceReverseThenPrevFunc() {
    if (mCurrentFuncStep == 0) {
        mEntryTable.SetupEntryTable(data_ov011_0212f018, 5, 2, 0x1000, 0);
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_cc.x = -mUnk_cc.x;
        mUnk_120.mUnk_14.mUnk_04 = 0x5000;
        mUnk_120.mUnk_14.mUnk_08 = 0x6000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep == -1) {
        mUnk_120.mUnk_14.mUnk_04 = 0x8000;
        mUnk_120.mUnk_14.mUnk_08 = 0x8000;
    } else {
        AdvancePositionByAngle();
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mContactFlags);
        func_ov000_02099040();
        if ((mUnk_1d0.mContactFlags & 0x1f40) != 0) {
            mUnk_cc.y = 0x3900;
        }
        if ((mUnk_1d0.mContactFlags & 0xe000) != 0) {
            mUnk_cc.y = 0;
        }
        if ((mUnk_1d0.mContactFlags & (0x15 << mUnk_2bd)) != 0) {
            mCurrentFuncStep = 0;
            return 1;
        }
        if (mEntryTable.AdvanceEntryTable() != 0) {
            SetCurrentFunc(mPrevFunc);
            return 1;
        }
    }
    return 1;
}

BOOL UnkStruct_021261d4::AdvanceGroundMove() {
    if (mCurrentFuncStep == 0) {
        mStateNumber = 0;
        mEntryTable.SetupEntryTable(data_ov011_0212f018, 0, 1, 0x1000, 0);
        mUnk_bc = -0x300;
        mUnk_cc.x = gGroundVelocityXByDirection[mUnk_2bd];
        mUnk_dc.x = 0;
        mUnk_dc.y = -0x4000;
        mUnk_dc.z = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if ((s32) data_02088b94[2] > 0) {
            SetCurrentFunc(func_ov010_021260dc_inline());
            return 1;
        }
        func_ov000_020a08a4();
        AdvancePositionByAngle();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mContactFlags);
        func_ov000_02099040();
        if ((mUnk_1d0.mContactFlags & 0x1f40) != 0) {
            mIsGrounded = 1;
            mUnk_cc.y = 0;
        } else if ((mUnk_08 & 1) != 0) {
            if (mIsGrounded != 0) {
                mUnk_5c.x = mUnk_6c.x;
                mUnk_5c.y = mUnk_6c.y;
                mUnk_5c.z = mUnk_6c.z;
                mUnk_1d0.func_ov000_020a917c();
                SetCurrentFunc(func_ov010_02126194_inline());
                return 1;
            }
            mIsGrounded = 0;
        }
        if ((mUnk_1d0.mContactFlags & (0x15 << mUnk_2bd)) != 0) {
            SetCurrentFunc(func_ov010_0212618c_inline());
            return 1;
        }
        if ((mUnk_08 & 1) != 0 && (mUnk_1d0.mContactFlags & 0x1f40) != 0 &&
            mUnk_288.func_0201c204(0x1000, mUnk_2bd) != 0) {
            SetCurrentFunc(func_ov010_02126184_inline());
            return 1;
        }
        mEntryTable.AdvanceEntryTable();
    }
    return 1;
}

BOOL UnkStruct_021261d4::DecrementStateCounter() {
    if (mUnk_0c == 0x5e) {
        if ((mUnk_08 & 0x10) != 0) {
            return 0;
        }
    }
    if (mCounterPauseTimer != 0) {
        mCounterPauseTimer = mCounterPauseTimer - 1;
        return 0;
    }
    mStateCounter = mStateCounter - 1;
    if (mStateCounter < 0x60) {
        mUnk_2c6 = mUnk_2c6 | 1;
        if (mIsHalfRotated != 0) {
            mUnk_9c.mUnk_04 = gAngleOffsets[(mStateCounter & 2) >> 1] + 0x8000;
        } else {
            mUnk_9c.mUnk_04 = gAngleOffsets[(mStateCounter & 2) >> 1];
        }
        if (mStateCounter == 0) {
            return 1;
        }
    }
    return 0;
}

BOOL UnkStruct_021261d4::AdvanceUntilCounterEnds() {
    if (mCurrentFuncStep == 0) {
        mStateNumber = 1;
        mEntryTable.SetupEntryTable(data_ov011_0212f018, 1, 1, 0x1000, 3);
        mUnk_2c6 = mUnk_2c6 & 0xfffe;
        mStateCounter = 0x1ff;
        mUnk_bc = -0x300;
        mUnk_dc.y = -0x4000;
        mUnk_3dd = 0;
        StartEndTimer();
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep == -1) {
        mUnk_2c6 = mUnk_2c6 | 1;
    } else {
        func_ov000_020a08a4();
        AdvancePositionByAngle();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mContactFlags);
        func_ov000_02099040();
        if ((mUnk_1d0.mContactFlags & 0x1f40) != 0) {
            func_ov000_020998e4(0x300, 0x800, 0x800);
        }
        if ((mUnk_1d0.mContactFlags & 0xe000) != 0) {
            mUnk_cc.y = 0;
        }
        if ((mUnk_1d0.mContactFlags & 0x15 << mUnk_2bd) != 0) {
            mUnk_2bd ^= 1;
            mUnk_cc.x = -mUnk_cc.x;
            mUnk_dc.x = -mUnk_dc.x;
        }
        if (DecrementStateCounter() != 0) {
            SetCurrentFunc(func_ov010_02126174_inline());
            return 1;
        }
        AdvanceEndTimerAndToggle();
    }
    return 1;
}

BOOL UnkStruct_021261d4::AdvanceFacingEntry() {
    if (mCurrentFuncStep == 0) {
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        mEntryTable.SetupEntryTable(data_ov011_0212f018, 3, 2, 0x1000, 0);
        mStateNumber = 0;
        mIsHalfRotated = 0;
        mUnk_9c.mUnk_04 = 0;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_dc.x = 0;
        mUnk_dc.y = -0x4000;
        mUnk_dc.z = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        AdvancePositionByAngle();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mContactFlags);
        func_ov000_02099040();
        if ((mUnk_1d0.mContactFlags & 0x1f40) != 0) {
            mUnk_cc.y = 0;
        }
        if (mEntryTable.AdvanceEntryTable() != 0) {
            if (mUnk_2bd == func_ov000_0209acd4(this, &mUnk_5c)) {
                SetCurrentFunc(func_ov010_0212616c_inline());
            } else {
                SetCurrentFunc(func_ov010_02126164_inline());
            }
            return 1;
        }
    }
    return 1;
}

void UnkStruct_021261d4::StartSlide() {
    UnkStruct_020986e0::StartSlide();
    mUnk_438.mUnk_00 = mUnk_438.mUnk_00 | 0x2700000;
    mUnk_444.mUnk_00 = mUnk_444.mUnk_00 | 0x300000;
    mUnk_450.mUnk_00 = mUnk_450.mUnk_00 | 0x2700000;
    mUnk_1d0.SetBoundsFromObject(this, &data_ov000_020c1fa8, &mUnk_438, (Unk0216c014 *) &mUnk_450, 0);
    mUnk_1d0.mUnk_8e = mUnk_11e;
    mEntryTable.SetupEntryTable(data_ov011_0212f018, 1, 1, 0x2000, 3);
    mUnk_2c6 = mUnk_2c6 | 1;
    if (mIsHalfRotated != 0) {
        mUnk_9c.mUnk_04 = -0x8000;
    } else {
        mUnk_9c.mUnk_04 = 0;
    }
}

void UnkStruct_021261d4::StopSlide() {
    UnkStruct_020986e0::StopSlide();
    mUnk_438.mUnk_00 = mUnk_438.mUnk_00 & ~0x2700000;
    mUnk_444.mUnk_00 = mUnk_444.mUnk_00 & ~0x300000;
    mUnk_450.mUnk_00 = mUnk_450.mUnk_00 & ~0x2700000;
    mUnk_1d0.SetBoundsFromObject(this, &mUnk_444, &mUnk_438, (Unk0216c014 *) &mUnk_450, 0);
    mUnk_1d0.mUnk_8e = -1;
    mCurrentFuncStep = 0;
    SetCurrentFunc(func_ov010_0212615c_inline());
}

BOOL UnkStruct_021261d4::AdvanceFlipDirectionEntry() {
    if (mCurrentFuncStep == 0) {
        mEntryTable.SetupEntryTable(data_ov011_0212f018, 2, 2, 0x1000, 0);
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_cc.x = 0;
        mUnk_dc.x = 0;
        mUnk_dc.y = -0x4000;
        mUnk_dc.z = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        AdvancePositionByAngle();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mContactFlags);
        func_ov000_02099040();
        if ((mUnk_1d0.mContactFlags & 0x1f40) != 0) {
            mIsGrounded = 1;
            mUnk_cc.y = 0;
        } else {
            mIsGrounded = 0;
        }
        if (mEntryTable.AdvanceEntryTable() != 0) {
            SetCurrentFunc(func_ov010_02126154_inline());
            return 1;
        }
    }
    return 1;
}

BOOL UnkStruct_021261d4::AdvanceResetDirectionYEntry() {
    if (mCurrentFuncStep == 0) {
        mEntryTable.SetupEntryTable(data_ov011_0212f018, 6, 2, 0x1000, 0);
        mDirectionY = 0;
        mUnk_cc.x = 0;
        mUnk_dc.x = 0;
        mUnk_dc.y = -0x4000;
        mUnk_dc.z = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        AdvancePositionByAngle();
        func_ov000_020990d4();
        mUnk_1d0.func_ov000_020aa990(mUnk_1d0.mContactFlags);
        func_ov000_02099040();
        if ((mUnk_1d0.mContactFlags & 0x1f40) != 0) {
            mIsGrounded = 1;
            mUnk_cc.y = 0;
        } else {
            mIsGrounded = 0;
        }
        if (mEntryTable.AdvanceEntryTable() != 0) {
            SetCurrentFunc(func_ov010_0212614c_inline());
        }
    }
    return 1;
}

void UnkStruct_021261d4::StartBeingCarried() {
    UnkStruct_020986e0::StartBeingCarried();
    if (mStateCounter > 0x60) {
        mCounterPauseTimer = mStateCounter;
    }
    mStateNumber = 1;
}

void UnkStruct_021261d4::StopBeingCarried() {
    UnkStruct_020986e0::StopBeingCarried();
    mCounterPauseTimer = 0;
}

BOOL UnkStruct_021261d4::AdvanceBeingCarriedState() {
    if (DecrementStateCounter() != 0) {
        mUnk_2bd = GetObjectBySlot(mUnk_11e)->mUnk_2bd;
        if (func_ov000_0209ff98() != 0) {
            mUnk_120.func_ov000_020a4658();
            StartSoundId(0x70, &mUnk_5c);
            func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
            StartDefeatedFlight(0, 0x3000, -0x300, 0);
            return 1;
        }
        StopBeingCarried();
        mUnk_340 = 0;
        SetCurrentFunc(func_ov010_02126144_inline());
        return 1;
    }
    return UnkStruct_020986e0::AdvanceBeingCarriedState();
}

void UnkStruct_021261d4::StartBeingThrown() {
    UnkStruct_020986e0::StartBeingThrown();
    mUnk_438.mUnk_00 = mUnk_438.mUnk_00 | 0x2700000;
    mUnk_444.mUnk_00 = mUnk_444.mUnk_00 | 0x300000;
    mUnk_450.mUnk_00 = mUnk_450.mUnk_00 | 0x2700000;
    mUnk_1d0.mUnk_8e = mUnk_11e;
    mUnk_2c6 = mUnk_2c6 | 1;
    if (mIsHalfRotated != 0) {
        mUnk_9c.mUnk_04 = -0x8000;
    } else {
        mUnk_9c.mUnk_04 = 0;
    }
}

void UnkStruct_021261d4::StopBeingThrown() {
    UnkStruct_020986e0::StopBeingThrown();
    mUnk_438.mUnk_00 = mUnk_438.mUnk_00 & ~0x2700000;
    mUnk_444.mUnk_00 = mUnk_444.mUnk_00 & ~0x300000;
    mUnk_450.mUnk_00 = mUnk_450.mUnk_00 & ~0x2700000;
    mUnk_1d0.mUnk_8e = -1;
}

BOOL func_ov010_020df358(void) {
    LoadFileTableToObjVramOnce(0x11);
    return 1;
}

s32 UnkStruct_021261d4::TryInitOnCreate() {
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_8c.x = 0;
    mUnk_8c.y = 0x8000;
    mUnk_8c.z = 0;
    mUnk_438 = data_ov010_02121750;
    mUnk_444 = data_ov010_0212175c;
    mUnk_450 = data_ov010_02121774;
    mUnk_1d0.SetBoundsFromObject(this, &mUnk_444, &mUnk_438, (Unk0216c014 *) &mUnk_450, 0);
    mUnk_1d0.mUnk_64.mUnk_04 = mUnk_5c.x;
    mColliderParams = data_ov010_02121784;
    mUnk_120.func_ov000_020a47a0(this, &mColliderParams, 0);
    mUnk_120.func_ov000_020a46bc();
    mUnk_36c.mUnk_04 = 0x50;
    mUnk_36c.mUnk_08 = 0x20;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x10;
    mUnk_378.mUnk_04 = 0x10;
    mUnk_378.mUnk_08 = 0x20;
    mUseEndTimer = (mUnk_08 >> 28) & 1;
    mUnk_3e8 = 1;
    mUnk_2bc = 1;
    mUnk_3c0 = 1;
    mIsGrounded = 0;
    mUnk_3dd = 0;
    mUnk_34c = 0x6f;
    if (mUnk_0c == 0x5e) {
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        if ((mUnk_08 & 0x10) != 0) {
            mUnk_cc.y = 0;
            SetCurrentFunc(func_ov010_0212613c_inline());
        } else {
            mStateNumber = 0;
            SetCurrentFunc(func_ov010_02126134_inline());
        }
    } else if (mUnk_0c == 0x5f) {
        mUnk_3ec = 1;
        mUnk_120.mUnk_14.mUnk_08 = 0x6000;
        u32 v1 = mUnk_08;
        u8 v2 = (v1 & 0x30) >> 4;
        u8 v3 = (v1 & 0x3000) >> 12;
        if (v2 == 2) {
            mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
            if (v3 != 0) {
                mDirectionY = v3 - 1;
            } else {
                mDirectionY = func_ov000_0209ac8c(this, &mUnk_5c);
            }
            SetCurrentFunc(func_ov010_021260fc_inline());
        } else {
            if (v3 != 0) {
                mUnk_2bd = v3 - 1;
            } else {
                mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
            }
            if (v2 == 1) {
                SetCurrentFunc(func_ov010_02126124_inline());
            } else {
                mStateNumber = 2;
                SetCurrentFunc(func_ov010_0212612c_inline());
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021261d4::AdvanceNormalState() {
    AdvanceAngleThenCurrentFunc();
    if (func_ov000_02098fbc() != 0) {
        func_ov000_0209ab90(1, 0, 0x18000, 0);
        func_v55();
        return 1;
    }
    if (mStateNumber == 2) {
        func_ov000_0209c820(-0x240);
    } else if (mStateNumber == 3 || mStateNumber == 4) {
        if (func_ov000_0209917c(&mUnk_5c) != 0) {
            func_v55();
            return 1;
        }
    } else {
        func_ov000_0209c820(-0x300);
    }
    RequestEndIfOutOfBounds(0);
    if (mUnk_3d2 != 0) {
        mUnk_3d2 = mUnk_3d2 - 1;
    }
    return 1;
}

void UnkStruct_021261d4::ResolveEnemyContact(UnkStruct_020a4820 *collider, UnkStruct_020986e0 *other) {
    s32 v1 = mUnk_120.mUnk_3c[4];
    if (func_ov010_020de3a8_inline(&mCurrentFunc, func_ov010_02126114_inline()) != 0) {
        if ((mUnk_2bd == 1 && v1 > 0) || (mUnk_2bd == 0 && v1 < 0)) {
            SetCurrentFunc(func_ov010_0212610c_inline());
        }
        return;
    }
    if (func_ov010_020de3a8_inline(&mCurrentFunc, func_ov010_02126084_inline()) == 0) {
        return;
    }
    if ((mUnk_2bd == 1 && v1 > 0) || (mUnk_2bd == 0 && v1 < 0)) {
        SetCurrentFunc(func_ov010_0212608c_inline());
    }
}

void UnkStruct_021261d4::ResolveContactWithPlayer(UnkStruct_020a4820 *collider, UnkStruct_020986e0 *other) {
    u8 v1 = (u32) (collider->mUnk_3c[0] & 0x80000000) >> 31;
    if (GetBlueShellSlideKind(other) == 1) {
        if (func_ov010_020de3a8_inline(&mCurrentFunc, func_ov010_021260f4_inline()) != 0) {
            mUnk_3ee = v1;
            mUnk_11e = other->mUnk_11e;
            mUnk_3b4 = mUnk_3b4 | 0x8000;
            return;
        }
        if (this->func_ov000_0209a80c(collider, 0x480, 1, 0) == 1) {
            mUnk_cc.y = 0;
            if (func_ov010_020de3a8_inline(&mCurrentFunc, func_ov010_02126054_inline()) != 0 ||
                func_ov010_020de3a8_inline(&mCurrentFunc, func_ov010_021260e4_inline()) != 0 ||
                func_ov010_020de3a8_inline(&mCurrentFunc, func_ov010_0212607c_inline()) != 0) {
                SetCurrentFunc(func_ov010_021260d4_inline());
                return;
            }
            if ((mUnk_08 & 3) > 1) {
                mUnk_11e = other->mUnk_11e;
                mUnk_3b4 = mUnk_3b4 | 0x2000;
                return;
            }
            SetCurrentFunc(func_ov010_021260cc_inline());
            return;
        }
        if ((v1 == 0 && other->mUnk_b4 > 0) || (v1 != 0 && other->mUnk_b4 < 0)) {
            other->mUnk_b4 = 0;
        }
        if (mUnk_2bd == v1) {
            return;
        }
        if (func_ov010_020de3a8_inline(&mCurrentFunc, func_ov010_021260c4_inline()) != 0) {
            SetCurrentFunc(func_ov010_021260bc_inline());
            return;
        }
        if (func_ov010_020de3a8_inline(&mCurrentFunc, func_ov010_021260a4_inline()) == 0) {
            return;
        }
        SetCurrentFunc(func_ov010_021260ac_inline());
        return;
    }
    if (func_ov010_020de3a8_inline(&mCurrentFunc, func_ov010_0212611c_inline()) != 0) {
        if (func_ov000_020a0048((SlotPlayer *) other) != 0) {
            return;
        }
        StartSlideFromStriker(other);
        return;
    }
    s32 v2 = this->func_ov000_0209a80c(collider, 0x480, 1, 0);
    if (v2 != 0) {
        if (v2 != 1) {
            return;
        }
        mUnk_cc.y = 0;
        if (func_ov010_020de3a8_inline(&mCurrentFunc, func_ov010_0212617c_inline()) != 0 ||
            func_ov010_020de3a8_inline(&mCurrentFunc, func_ov010_02126094_inline()) != 0 ||
            func_ov010_020de3a8_inline(&mCurrentFunc, func_ov010_02126064_inline()) != 0) {
            SetCurrentFunc(func_ov010_021260ec_inline());
            return;
        }
        if ((mUnk_08 & 3) > 1) {
            mUnk_11e = other->mUnk_11e;
            mUnk_3b4 = mUnk_3b4 | 0x2000;
            return;
        }
        SetCurrentFunc(func_ov010_0212605c_inline());
    } else {
        func_ov010_020de770(other);
    }
}

BOOL UnkStruct_021261d4::func_ov010_020de770(UnkStruct_020986e0 *other) {
    if (other->func_v25(this, 0, 0x4000, 0) == 0) {
        return 0;
    }
    TryReflectOffObject(other);
    return 1;
}

BOOL UnkStruct_021261d4::TryReflectOffObject(UnkStruct_020986e0 *other) {
    u8 side = func_ov000_020a0444(other);
    if (mUnk_2bd == side) {
        return 0;
    }
    if (mStateNumber == 1) {
        return 0;
    }
    mUnk_3d2 = 2;
    mOtherSide = side;
    if (mStateNumber == 3 || mStateNumber == 4) {
        return 0;
    }
    if (func_ov010_020de3a8_inline(&mCurrentFunc, func_ov010_0212606c_inline()) != 0) {
        SetCurrentFunc(func_ov010_02126074_inline());
        return 1;
    }
    if (func_ov010_020de3a8_inline(&mCurrentFunc, func_ov010_021260b4_inline()) != 0) {
        SetCurrentFunc(func_ov010_0212619c_inline());
        return 1;
    }
    mUnk_2bd = side;
    mUnk_cc.x = -mUnk_cc.x;
    return 1;
}

s32 UnkStruct_021261d4::DrawObject() {
    UnkStruct_02039208 position(mUnk_5c);
    UnkStruct_020391f8 b(mUnk_9c);
    if (mStateNumber == 2) {
        position.y = position.y - 0x6000;
    }
    func_ov000_020a04c0(&position, &b, 1);
    func_ov000_02099440();
    UnkStruct_020391e8 c;
    s16 d[2];
    d[0] = 0;
    d[1] = -14;
    s32 direction;
    if (mUnk_3d2 != 0) {
        direction = mOtherSide;
    } else if (func_ov010_020de3a8_inline(&mCurrentFunc, func_ov010_02126104_inline()) != 0) {
        direction = mDrawDirection;
    } else {
        direction = mUnk_2bd;
    }
    c.mUnk_04 = mUnk_35c.x;
    c.mUnk_08 = mUnk_35c.y;
    if (mStateNumber == 1) {
        d[1] = -8;
    }
    u8 v2 = func_ov000_02098798(0);
    u8 v3 = gDrawParamByKind[mUnk_08 & 3];
    mEntryTable.func_0200b3f4(position.x, position.y, v2 | direction, v3, 3, &c, b.mUnk_04, d, 0);
    if (data_02085a98 == 1) {
        s32 shifted = 0;
        if (position.x < 0x10000) {
            position.x = position.x + 0x100000;
            shifted = 1;
        } else if (position.x > 0xf0000) {
            position.x = position.x - 0x100000;
            shifted = 1;
        }
        if (shifted != 0) {
            mEntryTable.func_0200b3f4(position.x, position.y, v2 | direction, v3, 3, &c, b.mUnk_04, d, 2);
        }
    }
    return 1;
}

s32 UnkStruct_021261d4::ReactToHazard() {
    StartSoundId(0x70, &mUnk_5c);
    if (mUnk_340 != 0) {
        if (mUnk_340 == 9) {
            StopSlide();
        } else if (mUnk_340 == 7) {
            StopBeingThrown();
        } else if (mUnk_340 == 5) {
            StopBeingCarried();
        }
        mUnk_340 = 0;
    }
    mIsHalfRotated = 1;
    mUnk_2bd = mUnk_3e2;
    mUnk_cc.x = data_ov000_020c4ed4[mUnk_2bd] >> 1;
    mUnk_cc.y = 0x3800;
    mUnk_cc.z = 0;
    mCurrentFuncStep = 0;
    return SetCurrentFunc(func_ov010_0212609c_inline());
}

void UnkStruct_021261d4::NotifyEndRequested() {}

s32 UnkStruct_021261d4::Release() {
    s32 slotIndex = 0;
    while (slotIndex < GetSlotCount()) {
        SlotPlayer *object = GetObjectBySlot(slotIndex);
        if (object != 0 && object->mLinkedObject == this) {
            TryUnlinkObject(object, this);
        }
        slotIndex = slotIndex + 1;
    }
    return 1;
}

void UnkStruct_021261d4::AdvanceVisualsAfterMove() {
    s32 v1 = mUnk_340;
    if (v1 == 7 || v1 == 9) {
        mEntryTable.AdvanceEntryTable();
    }
}

void UnkStruct_021261d4::StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d) {
    UnkStruct_020986e0::StartDefeatedFlight(a, b, c, d);
    mEntryTable.SetupEntryTable(data_ov011_0212f018, 1, 1, 0x1000, 3);
    mStateNumber = 1;
}

void UnkStruct_021261d4::StartEndTimer() {
    if (mUseEndTimer == 0) {
        return;
    }
    mEndTimer = 0x708;
    mEndToggleTimer = 4;
    mEndToggle = 0;
}

void UnkStruct_021261d4::AdvanceEndTimerAndToggle() {
    if (mUseEndTimer == 0) {
        return;
    }
    if (mEndTimer == 0) {
        return;
    }
    if (mEndTimer != 0) {
        mEndTimer = mEndTimer - 1;
    }
    if (mEndTimer >= 0x78) {
        return;
    }
    if (mEndTimer == 0) {
        this->RequestEnd();
        return;
    }
    if (mEndToggleTimer != 0) {
        mEndToggleTimer = mEndToggleTimer - 1;
        return;
    }
    mEndToggleTimer = 4;
    mEndToggle = mEndToggle ^ 1;
    if (mEndToggle == 0) {
        mUnk_11d = 1;
    } else {
        mUnk_11d = 0;
    }
}

void UnkStruct_021261d4::SetupDirectionAndKind(s32 direction, u32 kind) {
    mUnk_11e = 0;
    mUnk_36c.mUnk_04 = 0x90;
    mUnk_36c.mUnk_08 = 0xa0;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x10;
    mUnk_378.mUnk_04 = 0;
    mUnk_378.mUnk_08 = 0;
    if (kind >= 3) {
        kind = 2;
    }
    mUnk_cc.x = gVelocityXByKindAndDirection[direction + kind * 2];
    mUnk_cc.y = gVelocityYByKind[kind];
    mUnk_2bd = direction;
    UnkStruct_021261d4::StartSlide();
    mUnk_120.mUnk_14.mUnk_12 = mUnk_120.mUnk_14.mUnk_12 & ~0x10;
    mUnk_2c6 = 0x8000;
    mUnk_340 = 9;
}

void UnkStruct_021261d4::SetColliderFlag() {
    mUnk_120.mUnk_14.mUnk_12 = mUnk_120.mUnk_14.mUnk_12 | 0x10;
}

void UnkStruct_021261d4::ReactToGroundPoundDive() {
    SlotPlayer *object = GetObjectBySlot(mUnk_11e);
    UnkStruct_02039208 position;
    u8 side = func_ov000_020a047c((UnkStruct_020986e0 *) object);
    if ((mUnk_08 & 3) > 1) {
        mUnk_120.func_ov000_020a4658();
        s8 slotIndex = mUnk_11e;
        func_ov000_0209ab90(4, 0, 0x18000, slotIndex);
        if (func_ov010_020ddeec_inline(object->mPower, 5) != 0) {
            func_ov000_020bffdc(mUnk_11e, 3);
        } else {
            object->TryRequestAllowedPower(5);
            object->func_ov011_0212b9a8();
        }
        RequestEndAndAdjustEntry(1);
    } else {
        s32 sumY = mUnk_390.mUnk_08 + mUnk_39c.mUnk_08;
        s32 sumX = mUnk_390.mUnk_04 + mUnk_39c.mUnk_04;
        s32 centerY = sumY >> 1;
        s32 centerX = sumX >> 1;
        position.x = centerX;
        position.y = centerY;
        position.z = 0x200000;
        CreateEmitterAt(0xb6, &position);
        CreateEmitterAt(0xb7, &position);
        CreateEmitterAt(0xb8, &position);
        CreateEmitterAt(0xb9, &position);
        SetCurrentFunc(func_ov010_021261ac_inline());
        mUnk_3df = 1;
        StartSlideFromStriker((UnkStruct_020986e0 *) object);
        mUnk_dc.x = data_ov000_020c1f3c[side];
        mUnk_cc.x = mUnk_dc.x;
    }
}

void UnkStruct_021261d4::ReactToStomp() {
    UnkStruct_02039208 a(mUnk_5c.x, mUnk_5c.y + 0x10000, 0);
    func_ov000_0209e49c(&a, 6, mUnk_11e, 0x30000200, 1, 0);
    RequestEndAndAdjustEntry(1);
}
