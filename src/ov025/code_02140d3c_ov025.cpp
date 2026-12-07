#include "ov025/code_02140d3c_ov025.h"
#include "ov025/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02009560.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

const s8 data_ov025_02141530[] = {-8, 8, 8, -8};
const u8 data_ov025_0214152c[] = {0, 1, 1, 0};
const s8 data_ov025_02141534[] = {8, 8, -8, -8};
const s8 data_ov025_02141524[] = {1, -1, 0, 0};
const u8 data_ov025_02141528[] = {0, 0, 1, 1};
const s32 data_ov025_02141538[] = {0x1000, -0x1000};
const u8 data_ov025_02141540[] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 7, 6, 5, 4, 3, 2, 1};
const Unk020a47a0 data_ov025_02141550 = {0, 0, 0x4000, 0x4000, 4, 0, 0x81, 0xfffe, 0, func_ov000_02098c78};

Unk0204c9a4W data_ov025_02141ce4 = {{func_ov025_0214139c, 0x92, 0xa9}, 0};

Process *func_ov025_0214139c(void) {
    return new UnkStruct_02140d3c;
}

s32 UnkStruct_02140d3c::TryCreateModelsOrLocateTex() {
    void *v1 = FindSlotFileData(0x50c);
    void *v2 = FindSlotFileData(0x50b);
    return mUnk_3f4.TryInitModelAndAnm((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0;
}

BOOL UnkStruct_02140d3c::SetCurrentFunc(Unk02140d3cFn newFunc) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)();
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)();
    }
    return TRUE;
}

void UnkStruct_02140d3c::AdvanceCurrentFunc() {
    (this->*mCurrentFunc)();
}

BOOL UnkStruct_02140d3c::func_ov025_021410a4() {
    if (mCurrentFuncStep == 0) {
        mUnk_3f4.StartAnimation(0, 0x40000000, 0x800, 0);
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        mUnk_4a9 = mUnk_4a9 - 1;
        if (mUnk_4a9 == 0) {
            RequestEndAndAdjustEntry(1);
            return TRUE;
        }
        if ((data_02088bd8 & 7) == 0) {
            s32 v1 = mUnk_4a6 & 1;
            mVelocity.y = mVelocity.y + (-data_ov025_02141524[v1] << 8);
            if (mVelocity.y == -data_ov025_02141538[v1]) {
                mUnk_4a6 = mUnk_4a6 + 1;
            }
            s32 v2 = mUnk_4a4 & 1;
            mVelocity.x = mVelocity.x + (data_ov025_02141524[v2] << 8);
            if (mVelocity.x == data_ov025_02141538[v2]) {
                mUnk_4a4 = mUnk_4a4 + 1;
            }
        }
        AdvancePosByVelocity();
        mUnk_3f4.mUnk_90.func_0201feb8();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            if (mUnk_3f4.mUnk_a4 == 0) {
                mUnk_3f4.StartAnimation(1, 0x40000000, 0x800, 0);
            } else {
                mUnk_3f4.StartAnimation(0, 0x40000000, 0x800, 0);
            }
        }
    }
    return TRUE;
}

s32 UnkStruct_02140d3c::TryInitOnCreate() {
    if (func_v13(0x60, data_0208b720) == 0) {
        return FALSE;
    }
    mFlags = 0x230;
    mFacing = mUnk_08 & 3;
    mUnk_4a9 = (mUnk_08 & 0xff0) >> 4;
    mUnk_4a4 = data_ov025_0214152c[mFacing];
    mUnk_4a6 = data_ov025_02141528[mFacing];
    mVelocity.x = data_ov025_02141534[mFacing] << 8;
    mVelocity.y = -data_ov025_02141530[mFacing] << 8;
    mCollider.func_ov000_020a47a0(this, &data_ov025_02141550, 0);
    mCollider.func_ov000_020a46bc();
    SetCurrentFunc(&UnkStruct_02140d3c::func_ov025_021410a4);
    return TRUE;
}

BOOL UnkStruct_02140d3c::AdvanceNormalState() {
    AdvanceCurrentFunc();
    if (mUnk_4a9 < 0x30) {
        if ((mUnk_4a9 & 2) != 0) {
            mVisible = 1;
        } else {
            mVisible = 0;
        }
    }
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 UnkStruct_02140d3c::DrawObject() {
    UnkStruct_02039208 v1;
    UnkStruct_02039208 v2;
    UnkStruct_020391f8 v3;
    v1.x = mPos.x;
    v1.y = mPos.y;
    v1.z = mPos.z;
    v1.y = v1.y - (data_ov025_02141540[((u32) data_02088bd8 >> 1) & 15] << 12);
    v3.mUnk_04 = mRotation.mUnk_04;
    v3.mUnk_06 = mRotation.mUnk_06;
    v3.mUnk_08 = mRotation.mUnk_08;
    func_ov000_020a04c0(&v1, &v3, 1);
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    ConcatRotationsYXZ(&data_0208b6e8, v3.mUnk_04, v3.mUnk_06, v3.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    RefreshDrawScale();
    mUnk_3f4.DrawWithScale(&mDrawScale);
    return TRUE;
}

void UnkStruct_02140d3c::NotifyEndRequested() {}

s32 UnkStruct_02140d3c::Release() {
    mCollider.func_ov000_020a4658();
    return TRUE;
}

void UnkStruct_02140d3c::StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d) {
    mDefeated = 1;
    RequestEndAndAdjustEntry(mDefeated);
}

s32 UnkStruct_02140d3c::ReactToHazard() {}

inline UnkStruct_02140d3c::~UnkStruct_02140d3c() {}
