#include "ov010/code_02120eb8.h"
#include "main/code_020119e8.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_2/code_0204c568.h"
#include "ov010/code_020f5134.h"
#include "ov010/code_020f51f0.h"
#include "ov010/code_020f671c.h"
#include "code_02061d7c.h"
#include "code_02044cc8.h"
#include "code_01ff9010.h"

Unk0204c9a4W data_ov010_021291bc = {{(UnkStruct_0201325c * (*) (void) ) func_ov010_021213e0, 0x10b, 0x110},
                                    LoadPartQuadBarFilesWrapper};

static inline BOOL func_ov010_021213a0_inline(UnkStruct_020986e0 *a) {
    return a->mUnk_11c == 1;
}

UnkStruct_021291d0 *func_ov010_021213e0(void) {
    return new UnkStruct_021291d0();
}

void FlagSameSlotContact(UnkStruct_021291d0 *owner, UnkStruct_020986e0 *other) {
    if (other == 0) {
        return;
    }
    if (func_ov010_021213a0_inline(other) == 0) {
        return;
    }
    if (other->mUnk_11e == owner->mUnk_11e) {
        owner->mHasSlotContact = 1;
    }
}

BOOL LoadPartQuadBarFilesWrapper(void) {
    LoadPartQuadBarFiles();
    return 1;
}

UnkStruct_021291d0::UnkStruct_021291d0() {
    Unk021291d0Fn emptyFunc = 0;
    mCurrentFunc = emptyFunc;
    mPrevFunc = emptyFunc;
}

UnkStruct_021291d0::~UnkStruct_021291d0() {}

s32 UnkStruct_021291d0::TryCreateModelsOrLocateTex() {
    return TryFillPartQuadBarTexParams(mPartQuadBar.mTexParams);
}

s32 UnkStruct_021291d0::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    mPartQuadBarLength = 0;
    mHasSlotContact = 0;
    mBounds.func_ov000_020ab81c((UnkStruct_020986e0 *) this, -0x10000, mPartQuadBarLength, 0xf000, 0,
                                FlagSameSlotContact, 0, 0, 0, 0, 0);
    mBounds.func_ov000_020ab3b4();
    mPartQuadBar.SetupLengthAndParts(mPartQuadBarLength, 0, 0, 0, 1, 0);
    SetCurrentFunc(&UnkStruct_021291d0::AdvanceGrowPartQuadBarLength, 0);
    return 1;
}

s32 UnkStruct_021291d0::DrawObject() {
    if (mPartQuadBarLength != 0) {
        UnkStruct_02039208 drawPos(mUnk_5c.x, mUnk_5c.y + (mPartQuadBarLength >> 1), mUnk_5c.z);
        UnkStruct_020391f8 v2(mUnk_9c);
        func_ov000_020a04c0(&drawPos, &v2, 1);
        NNS_G3dGeFlushBuffer();
        G3_LoadMtx43(&data_02085b20);
        DrawAtSnappedPos(&mPartQuadBar, &drawPos, 0);
    }
    return 1;
}

s32 UnkStruct_021291d0::AdvanceOnExecute() {
    AdvanceCurrentFuncOrDefault(0);
    mBounds.func_ov000_020ab2cc();
    mHasSlotContact = 0;
    return 1;
}

BOOL UnkStruct_021291d0::SetCurrentFunc(Unk021291d0Fn newFunc, s32 argument) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(argument);
        }
        mPrevFunc = mCurrentFunc;
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(argument);
    }
    return 1;
}

BOOL UnkStruct_021291d0::AdvanceCurrentFuncOrDefault(s32 argument) {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(&UnkStruct_021291d0::AdvanceToBlinkOnSlotSignal, 0);
    }
    return (this->*mCurrentFunc)(argument);
}

BOOL UnkStruct_021291d0::AdvanceToBlinkOnSlotSignal(s32 argument) {
    s8 step = mCurrentFuncStep;
    if (step == 0) {
        mCurrentFuncStep = step + 1;
    } else if (step != -1) {
        if (func_020200b4(mUnk_11e) == 3) {
            SetCurrentFunc(&UnkStruct_021291d0::AdvanceTimerBlinkAndRequestEnd, 0);
        }
    }
    return 1;
}

BOOL UnkStruct_021291d0::AdvanceGrowPartQuadBarLength(s32 argument) {
    s8 step = mCurrentFuncStep;
    switch (step) {
        case -1:
            break;
        case 0:
            mCurrentFuncStep = step + 1;
            break;
        default:
            if (step == 1) {
                mCurrentFuncStep = step + 1;
                func_02012398(0x4f, &mUnk_5c);
            }
            mPartQuadBarLength = mPartQuadBarLength + 0x1000;
            if (mPartQuadBarLength > 0x30000) {
                mPartQuadBarLength = 0x30000;
                SetCurrentFunc(&UnkStruct_021291d0::AdvanceToBlinkOnSlotSignal, 0);
                func_020200c4(mUnk_11e, 2);
            }
            mBounds.mUnk_3c.mUnk_08 = mPartQuadBarLength;
            mPartQuadBar.mLength = mPartQuadBarLength;
            break;
    }
    return 1;
}
