#include "ov101/code_02185600_ov101.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "code_0204430c.h"
#include "ov101/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020119e8.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

const s16 data_ov101_02187284[4] = {0, 0, 0x4000, 0x4000};
const s16 data_ov101_0218727c[4] = {0, -0x8000, 0x4000, -0x4000};
const Unk020ab18cA data_ov101_0218728c = {-0x8000, 0x8000, 0x8000, -0x8000, 0, 0, 0};
const Unk021872a8 data_ov101_021872a8[4] = {{0x8000, 0, 0}, {-0x8000, 0, 0}, {0, 0x8000, 0}, {0, -0x8000, 0}};
const Unk020a47a0 data_ov101_021872d8[4] = {{0x1c000, 0, 0x14000, 0x5000, 4, 0, 1, 0, 0, func_ov101_02185d9c},
                                            {-0x1c000, 0, 0x14000, 0x5000, 4, 0, 1, 0, 0, func_ov101_02185d9c},
                                            {0, 0x1c000, 0x5000, 0x14000, 4, 0, 1, 0, 0, func_ov101_02185d9c},
                                            {0, -0x20000, 0x5000, 0x18000, 4, 0, 1, 0, 0, func_ov101_02185d9c}};
Unk0204c9a4W data_ov101_02187468 = {{func_ov101_02185e30, 0xea, 0xc5}, func_ov101_02185dec};

Process *func_ov101_02185e30(void) {
    return new UnkStruct_02185cd8;
}

BOOL func_ov101_02185dec(void) {
    func_02009c64(0x4e2, 0);
    func_02009c64(0x502, 0);
    func_02009c64(0x4e4, 0);
    return TRUE;
}

void func_ov101_02185d9c(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    ReactiveObject *v1 = (ReactiveObject *) a->mUnk_04;
    ReactiveObject *v2 = (ReactiveObject *) b->mUnk_04;
    BOOL v3 = v2->mGroup == 1;
    if (v3 != 0) {
        v2->func_v25(v1, 0, 0x4000, 0);
    }
}

s8 func_ov101_02185d8c(u32 a) {
    return a & 3;
}

UnkStruct_02185cd8::UnkStruct_02185cd8() {
    Unk02185cd8Fn v1 = 0;
    mCurrentFunc = v1;
    mPrevFunc = v1;
    mUnk_5e9 = func_ov101_02185d8c(mUnk_08);
}

UnkStruct_02185cd8::~UnkStruct_02185cd8() {}

s32 UnkStruct_02185cd8::TryCreateModelsOrLocateTex() {
    if (mUnk_3f4.InitModelRenderObject(FindSlotFileData(0x4e2), 0, 0) == 0) {
        return FALSE;
    }
    if (mUnk_514.func_02018cf4(&mUnk_3f4.mRenderObject, FindSlotFileData(0x4e4), 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_484.InitModelRenderObject(FindSlotFileData(0x502), 0, 0) != 0;
}

s32 UnkStruct_02185cd8::TryInitOnCreate() {
    s8 v1 = mUnk_5e9;
    if (func_v13(0x60, data_0208b720) == 0) {
        return FALSE;
    }
    mEndBoundsSize.mUnk_04 = 0x50;
    mEndBoundsSize.mUnk_08 = 0x50;
    mBoundsOffset.mUnk_04 = 0;
    mBoundsOffset.mUnk_08 = 0;
    mViewBoundsSize.mUnk_04 = 0x50;
    mViewBoundsSize.mUnk_08 = 0x50;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mPos.z = 0x100000;
    mRotation.mUnk_04 = 0;
    mRotation.mUnk_06 = 0;
    mRotation.mUnk_08 = data_ov101_0218727c[v1];
    mUnk_540.x = 0x1000;
    mUnk_540.y = 0x1000;
    mUnk_540.z = 0x1000;
    mUnk_550.mUnk_04 = 0;
    mUnk_550.mUnk_06 = 0;
    mUnk_550.mUnk_08 = data_ov101_02187284[v1];
    mCollider.func_ov000_020a47a0(this, &data_ov101_021872d8[v1], 0);
    mCollider.func_ov000_020a46bc();
    mUnk_55c.func_ov000_020ab7b8(this, (Unk020ab18cA *) &data_ov101_0218728c, 0, 0, 0);
    mUnk_55c.func_ov000_020ab3b4();
    return TRUE;
}

s32 UnkStruct_02185cd8::DrawObject() {
    const Unk021872a8 *v3 = &data_ov101_021872a8[mUnk_5e9];
    UnkStruct_02039208 v1(mPos.x + v3->mUnk_00, mPos.y + v3->mUnk_04, mPos.z + v3->mUnk_08);
    UnkStruct_020391f8 v2 = mRotation;
    func_ov000_020a04c0(&v1, &v2, 0);
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.DrawWithScale(&mScale);
    v1.x = mPos.x;
    v1.y = mPos.y;
    v1.z = mPos.z;
    v2.mUnk_04 = mUnk_550.mUnk_04;
    v2.mUnk_06 = mUnk_550.mUnk_06;
    v2.mUnk_08 = mUnk_550.mUnk_08;
    func_ov000_020a04c0(&v1, &v2, 0);
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    mUnk_484.mUnk_60 = data_0208b6e8;
    mUnk_484.DrawWithScale(&mUnk_540);
    return TRUE;
}

BOOL UnkStruct_02185cd8::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault(0);
    RequestEndIfOutOfBounds(0);
    mUnk_55c.func_ov000_020ab2cc();
    return TRUE;
}

BOOL UnkStruct_02185cd8::SetCurrentFunc(Unk02185cd8Fn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mPrevFunc = mCurrentFunc;
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void UnkStruct_02185cd8::AdvanceCurrentFuncOrDefault(s32 a) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(&UnkStruct_02185cd8::func_ov101_02185600, 0);
    }
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_02185cd8::func_ov101_02185600(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        mUnk_514.AdvanceAnimationFrame();
        StartSoundIdUnlessRunning(0x87, &mPos);
    }
    return TRUE;
}
