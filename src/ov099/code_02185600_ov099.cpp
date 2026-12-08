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

Process *func_ov099_02185db4() {
    return new UnkStruct_02186384();
}

s32 UnkStruct_02186384::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x40, data_0208b720) == 0) {
        return 0;
    }
    if (mUnk_480.TryReadImageParam(&mUnk_488, 0) == 0) {
        return 0;
    }
    mUnk_488 = mUnk_488 | 0x30000;
    if (mUnk_480.TryReadPaletteBase(&mUnk_48c, 0) == 0) {
        return 0;
    }
    Unk02186384A a = *(Unk02186384A *) &mUnk_08;
    SetState(a.mUnk_00 >> 28);
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_3f4.InitWithBounds(this, -0x30000, 0x40000, 0x30000, 0, 0, 0, 0, 0, 0, &mScale);
    mUnk_3f4.AddToList();
    mUnk_49c = 4;
    mPendingReactions = 1;
    return 1;
}

s32 UnkStruct_02186384::TryCreateModelsOrLocateTexture() {
    return mUnk_480.LocateTexture(FindSlotFileData(0x5bd)) != 0;
}

s32 UnkStruct_02186384::Release() {
    mUnk_3f4.RemoveFromList();
    return 1;
}

void UnkStruct_02186384::NotifyEndRequested() {}

s32 UnkStruct_02186384::DrawObject() {
    NNS_G3dGeFlushBuffer();
    reg_G3_MTX_PUSH = 0;
    G3_LoadMtx43(&data_02085b20);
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
    reg_G3_TEXIMAGE_PARAM = mUnk_488;
    reg_G3_TEXPLTT_BASE = mUnk_48c;
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    reg_G3_BEGIN_VTXS = 3;
    s64 c = MUL_FIXED12_ROUNDED(0x1000 - mScale.y, 0x20000);
    s32 a;
    s32 b;
    for (i = 0, a = 0, b = 0; i < 9; i++) {
        func_ov099_tex_inline(0, b << 8 >> 16);
        s32 e = data_02080304[(u16) a >> 4 << 1];
        s32 g = MUL_FIXED12_ROUNDED(c, e);
        func_ov099_vtx_inline(-g << 8 >> 16, mUnk_4a2 * i, 0);
        func_ov099_tex_inline(0x600, b << 8 >> 16);
        func_ov099_vtx_inline(g + 0x60000 << 8 >> 16, mUnk_4a2 * i, 0);
        a += 0x1000;
        b = (s32) (b - 0x8000);
    }
    reg_G3_END_VTXS = 0;
    reg_G3_MTX_POP = 1;
    return 1;
}

BOOL UnkStruct_02186384::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) == 0) {
        AdvanceState();
        mUnk_3f4.InitWithBounds(this, -0x30000, 0x40000, 0x30000, 0, 0, 0, 0, 0, 0, &mScale);
        mUnk_4a2 = MUL_FIXED12_ROUNDED(mScale.y, 0x40000) >> 8;
        mUnk_4a2 = FX_Div(mUnk_4a2, 0x8000);
    }
    return TRUE;
}

void UnkStruct_02186384::func_ov099_021858d8() {
    s32 a;
    s32 b;
    if (mUnk_3f4.mAttachedContacts[0] != 0) {
        a = 0x800;
        b = 0x100;
    } else {
        a = 0x1000;
        b = 0x400;
    }
    if (mUnk_49c != 0) {
        mUnk_49c = mUnk_49c - 1;
        return;
    }
    if (ApproachTargetValueByFraction(&mScale.y, a, b, 0x800, 0x10) == 0) {
        mUnk_49c = 4;
    }
}

void UnkStruct_02186384::func_ov099_021857c0() {
    s32 a;
    s32 b;
    if (mFacing != 0) {
        a = 0x1400;
        b = 0x400;
        if (mScale.y >= 0x1000) {
            TileContact *n = mUnk_3f4.mAttachedContacts[0];
            while (n != 0) {
                ReactiveObject *o = n->mOwner;
                u8 t = o->mGroup;
                BOOL v1 = t == 1;
                if (v1 != 0) {
                    ((SlotPlayer *) o)->func_ov011_0212be28(0x4000, 0x18, 1, 1, 0);
                } else {
                    BOOL v2 = t == 2;
                    if (v2 != 0) {
                        o->mVelocity.y = 0x4000;
                    }
                }
                n = n->mNextAttached[0];
            }
        }
    } else {
        a = 0x800;
        b = 0x100;
    }
    if (mUnk_49c != 0) {
        mUnk_49c = mUnk_49c - 1;
        return;
    }
    if (ApproachTargetValueByFraction(&mScale.y, a, b, 0x800, 0x10) != 0) {
        return;
    }
    if (mFacing != 0) {
        mUnk_49c = 10;
    } else {
        mUnk_49c = 30;
    }
    mFacing = mFacing ^ 1;
}

void UnkStruct_02186384::SetState(s32 a) {
    static Unk02186384Fn v[2] = {&UnkStruct_02186384::func_ov099_021857c0, &UnkStruct_02186384::func_ov099_021858d8};
    mStateNumber = a;
    mStateFunc = v[a];
}

void UnkStruct_02186384::AdvanceState() {
    (this->*mStateFunc)();
}

BOOL func_ov099_021856e8() {
    func_02009c64(0x5bd, 0);
    return TRUE;
}

ProcessKindRecord data_ov099_02186370 = {{func_ov099_02185db4, 0xe9, 0xc4}, func_ov099_021856e8};
