#include "ov090/code_0217fbc8_ov090.h"
#include "ov090/code_0217ef8c_ov090.h"
#include "registers.h"
#include "ov010/code_020d9fe4.h"
#include "ov010/code_020f3860.h"
#include "ov010/code_020f51f0.h"
#include "ov000/code_020ac7bc.h"
#include "main/code_02009560.h"
#include "ov000/code_020986e0.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "code_01ff9010.h"
#include "code_01ffe660.h"
#include "code_02061d7c.h"
#include "ov010/code_02108bec.h"
#include "main/code_02003bf8.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02021d78.h"
#include "main/code_020119e8.h"
#include "code_01ffc3d8.h"
#include "code_01ffc968.h"
#include "code_01ffef50.h"
#include "ov011/code_0212b160.h"
#include "main/code_0201fb30.h"
#include "code_02066e98.h"
#include "main/code_02021108.h"
#include "autoload_2/code_0204c568.h"
#include "ov090/unk_types.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

Process *func_ov090_0218036c(void) {
    return new UnkStruct_02184dcc;
}

BOOL UnkStruct_02184dcc::SetCurrentFunc(Unk02184dccFn *newFuncEntry) {
    if (mCurrentFuncEntry != newFuncEntry) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->**mCurrentFuncEntry)();
        }
        mCurrentFuncEntry = newFuncEntry;
        mCurrentFuncStep = 0;
        (this->**mCurrentFuncEntry)();
    }
    return TRUE;
}

void UnkStruct_02184dcc::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&gDefaultFuncEntryOv090);
    }
    (this->**mCurrentFuncEntry)();
}

BOOL UnkStruct_02184dcc::func_ov090_021801f4() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_793 = 0;
        mUnk_792 = mUnk_6e4 >> 12;
        mUnk_788 = mUnk_6f8;
        mUnk_78a = mUnk_6f8 << 1;
        mUnk_78c = mUnk_6f8 >> 1;
        mUnk_6e4 = mUnk_792 << 12;
        mUnk_6f6 = 0x8000;
        func_ov090_0217f0cc();
    } else if (v1 != -1) {
        if (func_ov090_0217f7e4() != 0) {
            SetCurrentFunc(&data_ov090_021855e8);
        }
    }
    return TRUE;
}

BOOL UnkStruct_02184dcc::func_ov090_0217ff28() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mSpeedPerCall = 0x200;
        mFirstTimer = 16;
        mUnk_78e = 0x300;
        mUnk_791 = 8;
        mUnk_6f8 = mUnk_78e;
        mUnk_6e4 = mUnk_791 << 12;
        mUnk_790 = 0;
    } else if (v1 != -1) {
        if (mUnk_784 != 0) {
            mUnk_704.AdvanceUnlessStopped();
            UnkStruct_020030d8 v2 = mUnk_704.GetPos();
            mPos.x = v2.mUnk_04;
            mPos.y = v2.mUnk_08;
            mUnk_6c8.x = v2.mUnk_04;
            mUnk_6c8.y = v2.mUnk_08;
        } else {
            ApproachTargetVelocityX();
            AdvancePositionByAngle();
            mUnk_6c8.x = mPos.x;
            if (mUnk_1d0.func_01ffe778(0, 0) != 0) {
                mFacing = mFacing ^ 1;
                mTargetVelocity.x = mUnk_778[mFacing];
                mVelocity.x = -mVelocity.x;
            }
        }
        u32 v3 = (u16) (mUnk_6f4 + mUnk_6f6);
        u8 v4 = 0;
        if (mUnk_793 != 0) {
            if (v3 >= 0x8000) {
                v3 = 0;
                v4++;
            }
        } else if ((s16) v3 > 0) {
            v3 = 0;
            v4++;
        }
        if (v4 != 0) {
            u32 v5 = func_ov000_0209a0e8() >> 16;
            mUnk_793 = (v5 >> 4) & 1;
            v3 = mUnk_793 != 0 ? 0 : 0x8000;
            u16 v6;
            if (mUnk_790 == 0) {
                if (mFirstTimer == 0) {
                    mUnk_790 = 1;
                    mFirstTimer = 16;
                }
                mUnk_78e = mUnk_78e + 0x40;
                mUnk_791 = mUnk_791 + 4;
                if (mUnk_791 >= 32) {
                    mUnk_791 = 32;
                }
                v6 = mUnk_78e;
                mUnk_6e4 = mUnk_791 << 12;
            } else if (mUnk_790 == 1) {
                if (mFirstTimer == 0) {
                    mUnk_790 = 2;
                }
                v6 = mUnk_788;
                mUnk_6e4 = (u8) (mUnk_792 >> 1) << 12;
            } else {
                u8 v7 = (v5 >> 1) & 1;
                if (v7 != 0) {
                    mUnk_6e4 = mUnk_792 << 12;
                } else {
                    mUnk_6e4 = (u8) (mUnk_792 >> 1) << 12;
                }
                u8 v8 = (v5 >> 8) & 3;
                if (v8 == 0 || v8 == 2) {
                    v6 = mUnk_788;
                } else {
                    v6 = mUnk_78a;
                }
            }
            mUnk_6f8 = v6;
        }
        mUnk_6f6 = v3;
        func_ov090_0217f0cc();
    }
    return TRUE;
}

s32 UnkStruct_02184dcc::TryInitOnCreate() {
    if (UnkStruct_02184c9c::TryInitOnCreate() != 0) {
        u32 v1 = mUnk_08;
        mUnk_780 = ((v1 >> 24) & 0xf) + 1;
        mUnk_784 = (v1 >> 28) & 1;
        mDefeated = (v1 >> 31) & 1;
        mFacing = 0;
        s32 v3 = MUL_FIXED12_ROUNDED((u32) (mUnk_780 << 12), 0x400);
        mUnk_778[0] = v3;
        mUnk_778[1] = -v3;
        if (mUnk_784 != 0) {
            mUnk_704.InitAtPosWithSpeed(&UnkStruct_020391e8(mPos.x, mPos.y), v3, 0);
            mUnk_704.StartOnLeftTileOrFall();
        } else {
            mTargetVelocity.x = mUnk_778[mFacing];
            mTargetVelocity.y = 0;
            mTargetVelocity.z = 0;
        }
        mUnk_1d0.SetBoundsFromObject(this, 0, 0, &data_ov090_02184bd0, 0);
        SetCurrentFunc(&gDefaultFuncEntryOv090);
        mPendingReactions = 1;
        return TRUE;
    }
    return FALSE;
}

BOOL UnkStruct_02184dcc::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    v1[0].RefreshPointsFromOwner();
    v1[1].RefreshPointsFromOwner();
    v1[2].RefreshPointsFromOwner();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

Unk02184dccFn gDefaultFuncEntryOv090 = &UnkStruct_02184dcc::func_ov090_021801f4;
Unk02184dccFn data_ov090_021855e8 = &UnkStruct_02184dcc::func_ov090_0217ff28;
const Unk0216c014 data_ov090_02184bd0 = {0, 0x10000, 0x10000};
Unk0204c9a4W data_ov090_02184db8 = {{func_ov090_0218036c, 0xc3, 0xf1}, func_ov090_0217faa4};
