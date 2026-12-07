#include "ov088/code_02180428_ov088.h"
#include "registers.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020ac7bc.h"
#include "ov010/code_020d9fe4.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "main/code_0201a834.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "code_0204430c.h"
#include "ov088/unk_types.h"
#include "ov010/code_020db4c0.h"
#include "autoload_2/code_0204c568.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "ov010/code_020f51f0.h"
#include "main/code_02005eb0.h"
#include "main/code_0201da28.h"
#include "ov012/code_02130e10.h"
#include "ov000/code_020adc74.h"
#include "main/code_0200aed8.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_02085b10.h"

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

const Unk02181cd0A data_ov088_02181cd0[3][4] = {
    {{0, 0x1000}, {0, -0x1000}, {0x1000, 0}, {-0x1000, 0}},
    {{0, 0x800}, {0, -0x800}, {0x800, 0}, {-0x800, 0}},
    {{0, 0x400}, {0, -0x400}, {0x400, 0}, {-0x400, 0}},
};

Process *func_ov088_02180bfc(void) {
    return new UnkStruct_02182454();
}

BOOL UnkStruct_02182454::SetCurrentFunc(Unk02182454FnA newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void UnkStruct_02182454::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_02182454::func_ov088_02180ab4() {
    Unk0201b0e8B *v1 = mUnk_430.mUnk_10;
    while (v1 != 0) {
        SlotPlayer *v2 = (SlotPlayer *) v1->mUnk_04;
        if (v2->mGroup == 1) {
            v2->mMoverPushedSideBits = v2->mMoverPushedSideBits | 1;
            return TRUE;
        }
        v1 = v1->mUnk_0c;
    }
    return FALSE;
}

BOOL UnkStruct_02182454::func_ov088_021809f8(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_4b8 = &UnkStruct_02182454::func_ov088_021807cc;
        mPos.x = mUnk_4c0.x;
        mPos.y = mUnk_4c0.y;
        mPos.z = mUnk_4c0.z;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
    } else if (v1 != -1) {
        if ((gFlags & mFlagMask) != 0) {
            SetCurrentFunc(&UnkStruct_02182454::func_ov088_021808f8, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_02182454::func_ov088_021808f8(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_430.AddToList();
        mUnk_4b8 = &UnkStruct_02182454::FlushBufferAndDrawAtRoundedPosition;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
    } else if (v1 != -1) {
        if (mUnk_4d4 != 0 && (gFlags & mFlagMask) == 0) {
            mUnk_430.RemoveFromList();
            SetCurrentFunc(&UnkStruct_02182454::func_ov088_021809f8, 0);
        } else if (func_ov088_02180ab4() != 0) {
            SetCurrentFunc(&UnkStruct_02182454::func_ov088_021807d0, 0);
        }
        mUnk_430.RefreshPointsFromOwner();
    }
    return TRUE;
}

BOOL UnkStruct_02182454::func_ov088_021807d0(s32 a) {
    s8 v1 = mCurrentFuncStep;
    s32 b;
    const Unk02181cd0A *c;
    const Unk02181cd0A *d;
    const Unk02181cd0A *e;
    s32 f;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        u32 v3 = (mUnk_08 & 0x3000000) >> 24;
        if (v3 >= 3) {
            v3 = 2;
        }
        u32 v4 = (mUnk_08 & 0x30000) >> 16;
        const Unk02181cd0A *v5 = data_ov088_02181cd0[v3];
        e = v5 + v4;
        b = e->mUnk_04;
        d = &v5[v4];
        mVelocity.x = d->mUnk_00;
        c = d;
        mVelocity.y = b;
        mVelocity.z = 0;
        f = e->mUnk_04;
        mTargetVelocity.x = c->mUnk_00;
        mTargetVelocity.y = f;
        mTargetVelocity.z = 0;
    } else if (v1 != -1) {
        AdvancePosByVelocity();
        if (mUnk_4d9 != 0) {
            if (mPos.y > -0x128000) {
                mPos.y = -0x128000;
            }
        }
        func_ov088_02180ab4();
        if (mUnk_4d4 != 0 && (gFlags & mFlagMask) == 0) {
            mUnk_430.RemoveFromList();
            SetCurrentFunc(&UnkStruct_02182454::func_ov088_021809f8, 0);
        }
        mUnk_430.RefreshPointsFromOwner();
    }
    return TRUE;
}

void UnkStruct_02182454::func_ov088_021807cc() {}

Unk0204c9a4W data_ov088_02182440 = {{func_ov088_02180bfc, 0xae, 0xd5}, LoadFileAndResetNextZIndex};

void UnkStruct_02182454::FlushBufferAndDrawAtRoundedPosition() {
    UnkStruct_02039208 position = mPos;
    position.x = position.x & -0x1000;
    position.y = position.y & -0x1000;
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    mThreePartQuad.DrawQuadsOfLength(&position, &mUnk_4a0, mUnk_4d0, 0);
}

s32 UnkStruct_02182454::TryInitOnCreate() {
    if (UnkStruct_021257d0::TryInitOnCreate() == 0) {
        return FALSE;
    }
    mVerticalAcceleration = 0;
    u32 v1 = mUnk_08;
    u32 v2 = (v1 & 0xf) + 1;
    if (v2 < 2) {
        v2 = 2;
    }
    mUnk_4d0 = v2 << 16;
    mUnk_4a0.x = -v2 << 15;
    mUnk_4a0.y = 0x8000;
    mUnk_4a0.z = 0;
    mThreePartQuad.SetupWithFlipBits(0);
    s32 v3 = (v2 << 15) + 0x4000;
    mUnk_430.SetupFromArgs(this, 0, 0, 0x8000, v3, -v3, 0, 0, 0);
    mUnk_4d9 = (v1 & 0x100000) >> 20;
    mCurrentFunc = 0;
    u32 v4 = v1 & 0x100;
    mUnk_4d4 = v4;
    if (v4 != 0) {
        mUnk_4c0.x = mPos.x;
        mUnk_4c0.y = mPos.y;
        mUnk_4c0.z = mPos.z;
        SetCurrentFunc(&UnkStruct_02182454::func_ov088_021809f8, 0);
    } else {
        SetCurrentFunc(&UnkStruct_02182454::func_ov088_021808f8, 0);
    }
    return TRUE;
}

BOOL UnkStruct_02182454::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    return TRUE;
}

s32 UnkStruct_02182454::DrawObject() {
    (this->*mUnk_4b8)();
    return TRUE;
}

s32 UnkStruct_02182454::Release() {
    mUnk_430.RemoveFromList();
    return TRUE;
}
