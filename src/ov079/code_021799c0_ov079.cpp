#include "ov079/code_021799c0_ov079.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "main/code_0200a234.h"
#include "main/code_02013c00.h"
#include "main/code_02018b1c.h"
#include "main/code_02025a44.h"
#include "ov079/unk_types.h"

BOOL UnkStruct_0217bac8::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    if (mUnk_e1c == 2) {
        if (mUnk_e24 == 0) {
            RequestEndIfOutOfBounds(0);
        } else {
            s32 v1;
            s32 v2;
            FindNearestSlotObject(&v1, &v2);
            s32 v3 = v2;
            if (v3 < 0) {
                v3 = -v3;
            }
            if (v3 >= 0x100) {
                RequestEndIfOutOfBounds(0);
            }
        }
        mUnk_4cc.func_ov000_020a4714();
        mUnk_57c.func_ov000_020a4714();
        mUnk_62c.func_ov000_020a4714();
        mUnk_6dc.func_ov000_020a4714();
        mUnk_78c.func_ov000_020a4714();
        mUnk_83c.func_ov000_020a4714();
        mUnk_8ec.func_ov000_020a4714();
        mUnk_99c.func_ov000_020a4714();
        mUnk_a4c.func_ov000_020a4714();
        mUnk_afc.func_ov000_020a4714();
        mUnk_bac.func_ov000_020a4714();
    } else {
        RequestEndIfOutOfBounds(0);
    }
    return TRUE;
}

void UnkStruct_0217bac8::func_v67() {
    if (mUnk_e1c != 2) {
        return;
    }
    if ((mUnk_e10 & 1) != 0) {
        mUnk_3f4.mUnk_04.mFlag |= 4;
    } else {
        mUnk_3f4.mUnk_04.mFlag &= ~4;
    }
}

void UnkStruct_0217bac8::RefreshNodePositionsAfterDraw() {
    if (mUnk_e1c == 2) {
        mUnk_3f4.TryGetNodePosition(2, &mUnk_d98);
        mUnk_3f4.TryGetNodePosition(3, &mUnk_da8);
        mUnk_3f4.TryGetNodePosition(4, &mUnk_db8);
        mUnk_3f4.TryGetNodePosition(5, &mUnk_dc8);
        mUnk_3f4.TryGetNodePosition(6, &mUnk_dd8);
        mUnk_3f4.TryGetNodePosition(7, &mUnk_de8);
        mUnk_3f4.TryGetNodePosition(8, &mUnk_d28);
        mUnk_3f4.TryGetNodePosition(10, &mUnk_d38);
        mUnk_3f4.TryGetNodePosition(9, &mUnk_d48);
        mUnk_3f4.TryGetNodePosition(11, &mUnk_d68);
        mUnk_3f4.TryGetNodePosition(13, &mUnk_d78);
        mUnk_3f4.TryGetNodePosition(12, &mUnk_d88);
    } else {
        mUnk_3f4.TryGetNodePosition(5, &mUnk_d58);
    }
}

void UnkStruct_0217bac8::NotifyEndRequested() {}

s32 UnkStruct_0217bac8::Release() {
    if (mUnk_e1c == 2) {
        mUnk_4cc.func_ov000_020a4658();
        mUnk_57c.func_ov000_020a4658();
        mUnk_62c.func_ov000_020a4658();
        mUnk_6dc.func_ov000_020a4658();
        mUnk_78c.func_ov000_020a4658();
        mUnk_83c.func_ov000_020a4658();
        mUnk_8ec.func_ov000_020a4658();
        mUnk_99c.func_ov000_020a4658();
        mUnk_a4c.func_ov000_020a4658();
        mUnk_afc.func_ov000_020a4658();
        mUnk_bac.func_ov000_020a4658();
    }
    return TRUE;
}

BOOL UnkStruct_0217bac8::IsOutsideView() {
    if (mUnk_e1c == 2) {
        mUnk_e10 = 0;
        Unk0200ace4 v1;
        v1.mUnk_00 = mBoundsOffset.mUnk_04 << 12;
        v1.mUnk_04 = mBoundsOffset.mUnk_08 << 12;
        v1.mUnk_08 = mEndBoundsSize.mUnk_04 << 11;
        v1.mUnk_0c = mEndBoundsSize.mUnk_08 << 11;
        if (func_0200ae9c((Unk0200ace4 *) &mPos, &v1, gCurrentSlot) != 0) {
            mUnk_e10 = 1;
        }
        return FALSE;
    }
    return ReactiveObject::IsOutsideView();
}
