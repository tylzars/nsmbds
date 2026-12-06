#include "ov118/code_0218c7c0_ov118.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "main/code_0200aed8.h"
#include "main/code_0200ce10.h"
#include "main/code_02005230.h"
#include "main/code_0201e64c.h"
#include "main/code_0201da28.h"
#include "main/code_02021d78.h"
#include "main/code_02003bf8.h"
#include "autoload_2/code_0204c568.h"
#include "ov118/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208af3c.h"
#include "ov054/code_0216f70c_ov054.h"
#include "main/code_020204d0.h"
#include "code_02044cc8.h"

static inline Unk0218fc44Fn func_ov118_0218c7c0_inline2() {
    return (Unk0218fc44Fn) &UnkStruct_0218fc44::func_ov118_0218cbd0;
}

static inline Unk0218fc44Fn func_ov118_0218c7c0_inline1() {
    return (Unk0218fc44Fn) &UnkStruct_0218fc44::func_ov118_0218cc64;
}

static inline Unk0218fc44Fn func_ov118_0218c7c0_inline6() {
    return (Unk0218fc44Fn) &UnkStruct_0218fc44::func_ov118_0218cc64;
}

static inline Unk0218fc44Fn func_ov118_0218c7c0_inline5() {
    return (Unk0218fc44Fn) &UnkStruct_0218fc44::func_ov118_0218cc64;
}

static inline Unk0218fc44Fn func_ov118_0218c7c0_inline4() {
    return (Unk0218fc44Fn) &UnkStruct_0218fc44::func_ov118_0218cc64;
}

static inline Unk0218fc44Fn func_ov118_0218c7c0_inline3() {
    return (Unk0218fc44Fn) &UnkStruct_0218fc44::func_ov118_0218cb3c;
}

static inline BOOL func_ov118_0218cdb4_inline(UnkStruct_021284e8 *a) {
    return a->mPower == 3;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *func_ov118_0218cf00(void) {
    return new UnkStruct_0218fc44;
}

void func_ov118_0218cdb4(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_0218fc44 *v1 = (UnkStruct_0218fc44 *) a->mUnk_04;
    if (v1->mEnabled == 0) {
        return;
    }
    if (b->mUnk_04->mUnk_11c != 1) {
        return;
    }
    if (GetSlotCount() == 1) {
        UnkStruct_021284e8 *v2 = GetCurrentSlotObject();
        if (func_ov118_0218cdb4_inline(v2)) {
            return;
        }
        if (v2->func_v56() == 0) {
            return;
        }
        v2->TryEnterInertAction(1);
        v1->func_ov118_0218cae4();
        return;
    }
    UnkStruct_021284e8 *v3 = GetObjectBySlot(0);
    UnkStruct_021284e8 *v4 = GetObjectBySlot(1);
    if (!func_ov118_0218cdb4_inline(v3)) {
        if (v3->func_v56() != 0) {
            v3->TryEnterInertAction(1);
            v1->func_ov118_0218cae4();
        }
    }
    if (func_ov118_0218cdb4_inline(v4)) {
        return;
    }
    if (v4->func_v56() == 0) {
        return;
    }
    v4->TryEnterInertAction(1);
    v1->func_ov118_0218cae4();
}

BOOL UnkStruct_0218fc44::SetCurrentFunc(Unk0218fc44Fn newFunc, s32 argument) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(argument);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(argument);
    }
    return TRUE;
}

void UnkStruct_0218fc44::AdvanceCurrentFuncOrDefault(s32 a) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(func_ov118_0218c7c0_inline6(), 0);
    }
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_0218fc44::func_ov118_0218cc64(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    }
    return TRUE;
}

BOOL UnkStruct_0218fc44::func_ov118_0218cbd0(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        UnkStruct_02039208 v2;
        v2.x = mUnk_5c.x;
        v2.y = mUnk_5c.y + 0x18000;
        v2.z = mUnk_5c.z;
        func_02022244(v2);
        SetCurrentFunc(func_ov118_0218c7c0_inline5(), 0);
        mEnabled = 1;
    }
    return TRUE;
}

BOOL UnkStruct_0218fc44::func_ov118_0218cb3c(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        UnkStruct_02039208 v2;
        v2.x = mUnk_5c.x;
        v2.y = mUnk_5c.y + 0x18000;
        v2.z = mUnk_5c.z;
        func_02022244(v2);
        SetCurrentFunc(func_ov118_0218c7c0_inline4(), 0);
        mEnabled = 0;
    }
    return TRUE;
}

void UnkStruct_0218fc44::func_ov118_0218cae4() {
    u32 v1 = mUnk_08;
    UnkStruct_021284e8 *v2 = func_ov000_020a3d68(&mUnk_120);
    SetFlatItemIndexAndEntryId(v1 & 0xff, (v1 >> 8) & 0xff);
    SetSlotEntryById(gEntryId, v2->mUnk_11e);
    v2->StartApproachTargetPosAndColor(&mUnk_5c);
}

s32 UnkStruct_0218fc44::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_120.func_ov000_020a47a0(this, &data_ov118_0218fa70, 0);
    mUnk_120.func_ov000_020a46bc();
    if ((data_ov000_020ca2cc.mUnk_00 & data_0208af3c) != 0) {
        mBitSet = 1;
        mPrevBitSet = 1;
        mEnabled = 1;
    } else {
        mBitSet = 0;
        mPrevBitSet = 0;
        mEnabled = 0;
    }
    SetCurrentFunc(func_ov118_0218c7c0_inline1(), 0);
    return TRUE;
}

BOOL UnkStruct_0218fc44::AdvanceNormalState() {
    UpdateMaskBit();
    AdvanceCurrentFuncOrDefault(0);
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

BOOL UnkStruct_0218fc44::UpdateMaskBit() {
    if ((mUnk_334 & data_0208af3c) != 0) {
        mBitSet = 1;
    } else {
        mBitSet = 0;
    }
    s8 v1 = mBitSet;
    if (v1 != mPrevBitSet) {
        if (v1 == 1 && mEnabled == 0) {
            SetCurrentFunc(func_ov118_0218c7c0_inline2(), 0);
        } else if (v1 == 0 && mEnabled == 1) {
            SetCurrentFunc(func_ov118_0218c7c0_inline3(), 0);
        }
    }
    mPrevBitSet = v1;
    return TRUE;
}

s32 UnkStruct_0218fc44::DrawObject() {
    if (mEnabled == 1) {
        UnkStruct_020391e8 v1;
        v1.mUnk_04 = 0x1000;
        v1.mUnk_08 = 0x1000;
        AddMainOamEntriesScrolled(data_ov054_0216f710, mUnk_5c.x, mUnk_5c.y, 0x10, 0, 5, &v1, 0, 0, 0);
    }
    return TRUE;
}

BOOL UnkStruct_0218fc44::func_ov118_0218c88c() {
    LoadFileTableToObjVramOnce(0x19);
    return TRUE;
}

void UnkStruct_0218fc44::NotifyEndRequested() {}

s32 UnkStruct_0218fc44::Release() {
    return TRUE;
}

const Unk020a47a0 data_ov118_0218fa70 = {0, 0x14000, 0xa000, 0x14000, 4, 0, 3, 0xfffe, 0, func_ov118_0218cdb4};
Unk0204c9a4W data_ov118_0218fc30 = {{func_ov118_0218cf00, 0x107, 0x106}, UnkStruct_0218fc44::func_ov118_0218c88c};
