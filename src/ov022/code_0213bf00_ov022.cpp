#include "ov022/code_0213bf00_ov022.h"
#include "ov022/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02025a44.h"
#include "main/code_02009560.h"
#include "ov000/code_020a0500.h"
#include "ov000/code_020ac7bc.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0213c55cFn data_ov022_0213c680 = &UnkStruct_0213c55c::func_ov022_0213c034;

Unk0204c9a4W data_ov022_0213c548 = {{func_ov022_0213c490, 0x40, 0x4e}, func_ov022_0213c45c};

Process *func_ov022_0213c490() {
    return new UnkStruct_0213c55c;
}

BOOL func_ov022_0213c45c() {
    func_02009c64(0xc70904d1, 0);
    func_02009c64(0xc70804d0, 0);
    return TRUE;
}

BOOL UnkStruct_0213c55c::SetCurrentFunc(const Unk0213c55cFn *newFuncEntry) {
    if (mCurrentFuncEntry != newFuncEntry) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = newFuncEntry;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

void UnkStruct_0213c55c::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov022_0213c680);
    }
    (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_0213c55c::func_ov022_0213c2ec() {
    if (func_ov000_020a0bf8(this, 0x53) >= 8) {
        return;
    }
    u32 a = mFacing << 4;
    UnkStruct_02039208 v1(mPos);
    v1.x = v1.x + data_ov022_0213c4c8[mFacing];
    v1.y = v1.y + data_ov022_0213c4e8[mFacing];
    CreateObjectByKind(0x94, a | 2, &v1);
}

void UnkStruct_0213c55c::func_ov022_0213c248() {
    if (func_ov000_020a0bf8(this, 0x23) >= 8) {
        return;
    }
    u32 a = mFacing | 0x40000000;
    UnkStruct_02039208 v1(mPos);
    v1.x = v1.x + data_ov022_0213c4f8[mFacing];
    v1.y = v1.y + data_ov022_0213c4d8[mFacing];
    v1.z = -0x100000;
    CreateObjectByKind(0x1c, a, &v1);
}

BOOL UnkStruct_0213c55c::func_ov022_0213c034() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mTimer = 60;
        mTimerTableIndex = 0;
    } else if (mCurrentFuncStep != -1) {
        if (GetTileValueAtFixedPos(mPos.x + 0x8000, mPos.y - 0x8000) == 0) {
            RequestEndAndAdjustEntry(1);
            return TRUE;
        }
        s32 a;
        s32 b;
        FindNearestSlotObject(&a, &b);
        if (mFacing == 0) {
            s32 c = a;
            if (c < 0) {
                c = -c;
            }
            if (c < 28) {
                return TRUE;
            }
        } else if (mFacing == 2) {
            if (b < 24 && b > -15 && (u32) (a + 25) <= 1) {
                return TRUE;
            }
        } else if (mFacing == 3) {
            if (b < 24 && b > -15 && (u32) (a - 24) <= 1) {
                return TRUE;
            }
        }
        if (data_ov000_020cace0[gCurrentSlot] == 2) {
            if (mPos.y - 0x18000 < data_ov000_020cae0c[gCurrentSlot]) {
                RequestEndAndAdjustEntry(1);
                return TRUE;
            }
        }
        if (mTimer != 0) {
            mTimer--;
        }
        if (mTimer == 0) {
            if (mUnk_3f8 != 0) {
                mTimer = 0x153;
                func_ov022_0213c248();
            } else {
                mTimerTableIndex++;
                if (mTimerTableIndex >= 3) {
                    mTimerTableIndex = 0;
                }
                mTimer = data_ov022_0213c4c0[mTimerTableIndex];
                func_ov022_0213c2ec();
            }
        }
    }
    return TRUE;
}

s32 UnkStruct_0213c55c::TryInitOnCreate() {
    u32 a = mUnk_08;
    mFacing = a & 0xf;
    mUnk_3f8 = (a >> 4) & 0xf;
    mVisible = 0;
    mPendingReactions = 1;
    mCenterOffset.x = 0x10000;
    mCenterOffset.y = -0x10000;
    mCenterOffset.z = 0;
    SetCurrentFunc(&data_ov022_0213c680);
    return TRUE;
}

s32 UnkStruct_0213c55c::AdvanceOnExecute() {
    AdvanceCurrentFuncOrDefault();
    return TRUE;
}

const u16 data_ov022_0213c4c0[4] = {0x71, 0x71, 0xe2, 0};
const s32 data_ov022_0213c4d8[4] = {-0x10000, -0x20000, -0x18000, -0x18000};
const s32 data_ov022_0213c4e8[4] = {-0x10000, -0x20000, -0x18000, -0x18000};
const s32 data_ov022_0213c4c8[4] = {0x10000, 0x10000, 0x8000, 0x18000};
const s32 data_ov022_0213c4f8[4] = {0x10000, 0x10000, 0x8000, 0x18000};
