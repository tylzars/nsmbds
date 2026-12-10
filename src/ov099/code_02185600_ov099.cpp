#include "ov099/code_02185600_ov099.h"
#include "ov011/code_0212b160.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "main/code_0200bed4.h"
#include "code_01ff9010.h"
#include "autoload_2/code_02043380.h"
#include "code_02061d7c.h"
#include "registers.h"
#include "ov099/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_02085b10.h"
#include "code_02044cc8.h"
#include "code_01ffc968.h"

static inline void func_ov099_vtx_inline(s32 a, s16 b, s16 c) {
    reg_G3_VTX_16 = (u16) a | (u16) b << 16;
    reg_G3_VTX_16 = c;
}

static inline void func_ov099_tex_inline(s32 a, s32 b) {
    reg_G3_TEXCOORD = (u16) a | (u16) b << 16;
}

Process *CreatePuyoLift() {
    return new PuyoLift();
}

s32 PuyoLift::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x40, gProcessHeap) == 0) {
        return 0;
    }
    if (mTextureHolder.TryReadImageParam(&mTexImageParam, 0) == 0) {
        return 0;
    }
    mTexImageParam = mTexImageParam | 0x30000;
    if (mTextureHolder.TryReadPaletteBase(&mTexPlttBase, 0) == 0) {
        return 0;
    }
    Unk02186384A creationValue = *(Unk02186384A *) &mUnk_08;
    SetState(creationValue.mUnk_00 >> 28);
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mBounds.InitWithBounds(this, -0x30000, 0x40000, 0x30000, 0, 0, 0, 0, 0, 0, &mScale);
    mBounds.AddToList();
    mHoldTimer = 4;
    mPendingReactions = 1;
    return 1;
}

s32 PuyoLift::TryCreateModelsOrLocateTexture() {
    return mTextureHolder.LocateTexture(FindSlotFileData(FILE_ENEMY_PUYO_LIFT_NSBTX)) != 0;
}

s32 PuyoLift::Release() {
    mBounds.RemoveFromList();
    return 1;
}

void PuyoLift::NotifyEndRequested() {}

s32 PuyoLift::DrawObject() {
    NNS_G3dGeFlushBuffer();
    reg_G3_MTX_PUSH = 0;
    G3_LoadMtx43(&gViewMatrix);
    s32 i;
    s32 v1 = mPos.x;
    s32 v3 = mPos.z;
    s32 v2 = mPos.y;
    reg_G3_MTX_TRANS = v1 - 0x30000;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_DIF_AMB = 0xc318;
    reg_G3_SPE_EMI = 0;
    reg_G3_TEXIMAGE_PARAM = mTexImageParam;
    reg_G3_TEXPLTT_BASE = mTexPlttBase;
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    reg_G3_BEGIN_VTXS = 3;
    s64 c = MUL_FIXED12_ROUNDED(0x1000 - mScale.y, 0x20000);
    s32 a;
    s32 b;
    for (i = 0, a = 0, b = 0; i < 9; i++) {
        func_ov099_tex_inline(0, b << 8 >> 16);
        s32 e = data_02080304[(u16) a >> 4 << 1];
        s32 g = MUL_FIXED12_ROUNDED(c, e);
        func_ov099_vtx_inline(-g << 8 >> 16, mSegmentHeight * i, 0);
        func_ov099_tex_inline(0x600, b << 8 >> 16);
        func_ov099_vtx_inline(g + 0x60000 << 8 >> 16, mSegmentHeight * i, 0);
        a += 0x1000;
        b = (s32) (b - 0x8000);
    }
    reg_G3_END_VTXS = 0;
    reg_G3_MTX_POP = 1;
    return 1;
}

BOOL PuyoLift::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) == 0) {
        AdvanceState();
        mBounds.InitWithBounds(this, -0x30000, 0x40000, 0x30000, 0, 0, 0, 0, 0, 0, &mScale);
        mSegmentHeight = MUL_FIXED12_ROUNDED(mScale.y, 0x40000) >> 8;
        mSegmentHeight = FX_Div(mSegmentHeight, 0x8000);
    }
    return TRUE;
}

void PuyoLift::AdvanceSquashWhileContactState() {
    s32 target;
    s32 b;
    if (mBounds.mAttachedContacts[0] != NULL) {
        target = 0x800;
        b = 0x100;
    } else {
        target = 0x1000;
        b = 0x400;
    }
    if (mHoldTimer != 0) {
        mHoldTimer = mHoldTimer - 1;
        return;
    }
    if (ApproachTargetValueByFraction(&mScale.y, target, b, 0x800, 0x10) == 0) {
        mHoldTimer = 4;
    }
}

void PuyoLift::AdvanceLaunchPulseState() {
    s32 target;
    s32 b;
    if (mFacing != 0) {
        target = 0x1400;
        b = 0x400;
        if (mScale.y >= 0x1000) {
            TileContact *contact = mBounds.mAttachedContacts[0];
            while (contact != NULL) {
                ReactiveObject *owner = contact->mOwner;
                u8 group = owner->mGroup;
                BOOL v1 = group == 1;
                if (v1 != 0) {
                    ((SlotPlayer *) owner)->func_ov011_0212be28(0x4000, 0x18, 1, 1, 0);
                } else {
                    BOOL v2 = group == 2;
                    if (v2 != 0) {
                        owner->mVelocity.y = 0x4000;
                    }
                }
                contact = contact->mNextAttached[0];
            }
        }
    } else {
        target = 0x800;
        b = 0x100;
    }
    if (mHoldTimer != 0) {
        mHoldTimer = mHoldTimer - 1;
        return;
    }
    if (ApproachTargetValueByFraction(&mScale.y, target, b, 0x800, 0x10) != 0) {
        return;
    }
    if (mFacing != 0) {
        mHoldTimer = 10;
    } else {
        mHoldTimer = 30;
    }
    mFacing = mFacing ^ 1;
}

void PuyoLift::SetState(s32 a) {
    static Unk02186384Fn v[2] = {&PuyoLift::AdvanceLaunchPulseState, &PuyoLift::AdvanceSquashWhileContactState};
    mStateNumber = a;
    mStateFunc = v[a];
}

void PuyoLift::AdvanceState() {
    (this->*mStateFunc)();
}

BOOL LoadPuyoLiftFiles() {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_PUYO_LIFT_NSBTX, 0);
    return TRUE;
}

ProcessKindRecord gPuyoLiftRecord = {{CreatePuyoLift, 0xe9, 0xc4}, LoadPuyoLiftFiles};
