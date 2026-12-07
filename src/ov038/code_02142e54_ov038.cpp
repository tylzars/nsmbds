#include "ov038/code_02141e80_ov038.h"
#include "ov038/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020204d0.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0204c9a4W data_ov038_02143490 = {{func_ov038_0214329c, 0x9a, 0xb3}, func_ov038_02143284};

Process *func_ov038_0214329c(void) {
    return new UnkStruct_021434a4;
}

BOOL func_ov038_02143284(void) {
    LoadCrowFiles();
    return TRUE;
}

BOOL UnkStruct_021434a4::SetCurrentFunc(Unk021434a4Fn newFunc) {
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

void UnkStruct_021434a4::AdvanceCurrentFunc() {
    (this->*mCurrentFunc)();
}

s32 UnkStruct_021434a4::func_ov038_021430a4(ReactiveObject *a) {
    UnkStruct_02039208 v;
    s8 v1 = a->mOwnerSlot;
    UnkStruct_02039208 *r = &data_ov000_020caed8[v1];
    s32 v2 = r->x;
    u8 v3 = (v2 & 0x80000000) >> 31;
    s32 v4 = data_ov000_020cada4[v1];
    s32 v5 = data_ov000_020cae1c[v1];
    s32 v6 = v4 >> 1;
    v.x = v5 + v6;
    v.x = v.x + data_ov000_020c4ec4[v3] * (v6 + 0x20000);
    v.y = mPos.y;
    v.z = 0x80000;
    ReactiveObject *p = (ReactiveObject *) func_ov000_020a0b64(0x94, 0, &v, 0, 0, 0);
    if (p == 0) {
        return 0;
    }
    p->mEndBoundsSize.mUnk_04 = 0x30;
    p->mEndBoundsSize.mUnk_08 = 0x30;
    p->mBoundsOffset.mUnk_04 = 0;
    p->mBoundsOffset.mUnk_08 = 0;
    p->mViewBoundsSize.mUnk_04 = 0x30;
    p->mViewBoundsSize.mUnk_08 = 0x30;
    return p->mId;
}

BOOL UnkStruct_021434a4::func_ov038_02142f6c() {
    if (mCurrentFuncStep == 0) {
        mUnk_3fc = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        ReactiveObject *p = (ReactiveObject *) GetCurrentSlotObject();
        if (p == 0) {
            RequestEndAndAdjustEntry(0);
            return TRUE;
        }
        if (mContainingRectId != p->mContainingRectId) {
            RequestEndAndAdjustEntry(0);
            return TRUE;
        }
        if (IsObjectInRect(p, mUnk_402) != 0) {
            if (mUnk_3fc == 0) {
                if (mUnk_400 != 0) {
                    mUnk_400 = mUnk_400 - 1;
                } else {
                    mUnk_3fc = func_ov038_021430a4(p);
                    mUnk_400 = 0x80;
                }
            } else if (func_0204d6a8(mUnk_3fc) == 0) {
                mUnk_3fc = 0;
            }
        } else if (mUnk_3fc != 0) {
            ReactiveObject *q = (ReactiveObject *) func_0204d6a8(mUnk_3fc);
            if (q != 0) {
                q->mUnk_2ca = 1;
            } else {
                mUnk_3fc = 0;
                mUnk_400 = 0;
            }
        }
    }
    return TRUE;
}

s32 UnkStruct_021434a4::TryInitOnCreate() {
    mUnk_402 = mUnk_08 >> 8;
    mVisible = 0;
    mPendingReactions = 1;
    SetCurrentFunc(&UnkStruct_021434a4::func_ov038_02142f6c);
    return TRUE;
}

s32 UnkStruct_021434a4::AdvanceOnExecute() {
    AdvanceCurrentFunc();
    return TRUE;
}
