#include "ov066/code_02176c28_ov066.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_2/code_0204d23c.h"
#include "itcm/code_01ffd0b0.h"

static inline BOOL func_ov066_02176c28_inline(s32 a, s32 b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov066_02176c28_inlineB(Unk02178b04Fn *a, Unk02178b04Fn b) {
    return *a == b;
}

void UnkStruct_02178b04::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    Unk02020608 *v1 = (Unk02020608 *) b;
    UnkStruct_0209a0f4 *v2 = (UnkStruct_0209a0f4 *) b;
    if (func_ov066_02176c28_inline(v1->mUnk_7a9, 6)) {
        mUnk_3c6[v1->mUnk_11e] = 0x20;
        return;
    }
    if (func_ov066_02176c28_inline(v1->mUnk_7ac, 3)) {
        if (mUnk_f0 < 0x1000) {
            return;
        }
        mUnk_11e = v1->mUnk_11e;
        mUnk_3ee = func_ov000_020a047c(b);
        UnkStruct_020986e0::func_ov000_0209d2a0();
        return;
    }
    if (func_ov066_02176c28_inlineB(&mUnk_570, data_ov066_02178a98)) {
        mUnk_3c6[v1->mUnk_11e] = 0;
        if (mUnk_5c.mUnk_08 + 0x2000 < v1->mUnk_5c.mUnk_08) {
            return;
        }
        if (v1->mUnk_cc.mUnk_08 >= 0) {
            return;
        }
        if (v1->mUnk_788 & 1) {
            return;
        }
        if (v2->func_v40() == 0) {
            return;
        }
        if (v1->mUnk_754 != 0) {
            return;
        }
        v1->mUnk_754 = mUnk_04;
        v1->mUnk_780 = v1->mUnk_780 | 0x100000;
        mUnk_5e2 = v1->mUnk_11e;
        func_ov066_021785cc(data_ov066_02178a88, 0);
        return;
    }
    if (func_ov066_02176c28_inlineB(&mUnk_570, data_ov066_02178aa8)) {
        if (v1->mUnk_788 & 1) {
            return;
        }
        if (mUnk_f0 <= 0x800) {
            return;
        }
        s32 v3 = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x480, 1, 0);
        if (v3 == 0) {
            return;
        }
        if (v3 != 1) {
            return;
        }
        if (mUnk_5e0 & 2) {
            return;
        }
        mUnk_11e = v1->mUnk_11e;
        mUnk_3b4 = mUnk_3b4 | 0x2000;
        return;
    }
    if (func_ov066_02176c28_inlineB(&mUnk_570, data_ov066_02178a80)) {
        return;
    }
    s32 v3 = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x480, 1, 0);
    if (v3 != 0) {
        if (v3 != 1) {
            return;
        }
        if (mUnk_5e0 & 2) {
            return;
        }
        mUnk_11e = v1->mUnk_11e;
        mUnk_3b4 = mUnk_3b4 | 0x2000;
    } else {
        if (func_ov011_0212bba4(b) == 1) {
            return;
        }
        v2->func_v25((UnkStruct_0209a0f4 *) this, 0, 0x4000, 0);
    }
}

BOOL UnkStruct_02178b04::func_v20() {
    func_ov066_02178598(0);
    if (mUnk_5e0 & 2) {
        mUnk_5d0 = mUnk_5d0 - 0x300;
        if (mUnk_5d0 < -0x4000) {
            mUnk_5d0 = -0x4000;
        }
        mUnk_5b4.mUnk_08 = mUnk_5b4.mUnk_08 + mUnk_5d0;
        mUnk_3f4[1].mUnk_90.func_0201feb8();
        if (mUnk_5e0 & 1) {
            mUnk_5c.mUnk_04 = mUnk_5b4.mUnk_04;
            mUnk_5c.mUnk_08 = mUnk_5b4.mUnk_08;
            mUnk_5c.mUnk_0c = mUnk_5b4.mUnk_0c;
        }
    }
    if (func_ov066_02176198() != 0) {
        func_ov000_02099884(mUnk_3e4);
    }
    return TRUE;
}

BOOL UnkStruct_02178b04::func_ov066_02177064() {
    s32 v1[2];
    if (func_v13(0xc0, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_5dc = (mUnk_08 & 0x3000) >> 12;
    Unk02020608 *v2 = func_ov066_02176930(mUnk_5dc, &v1[0], 0);
    mUnk_5c.mUnk_0c = 0x80000;
    mUnk_8c.mUnk_04.x = 0;
    mUnk_8c.mUnk_04.y = 0x8000;
    mUnk_8c.mUnk_04.z = 0;
    mUnk_d0 = 0;
    mUnk_d4 = 0;
    mUnk_d8 = 0;
    mUnk_3de = 1;
    mUnk_5d4 = 0x1e000;
    mUnk_5da = 0;
    mUnk_580 = *(Unk021788cc *) &data_ov066_021788b0;
    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a47a0((Unk020ca8b8 *) this, (Unk020a47a0 *) &mUnk_580, 0);
    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
    if (mUnk_08 & 0x100) {
        s32 v3 = v2->mUnk_11e;
        mUnk_5c.mUnk_04 = data_020cae1c[v3] + MUL_FIXED12_ROUNDED(data_ov000_020cadb4[v3], 0x80000);
        mUnk_2bd = 0;
        mUnk_f0 = 1;
        mUnk_f4 = 1;
        mUnk_f8 = 1;
        mUnk_9c.mUnk_06 = 0;
        func_ov066_021785cc(data_ov066_02178ab0, 0);
    } else {
        mUnk_2bd = ((u32) v1[0] & 0x80000000) >> 31;
        mUnk_f0 = 0x1000;
        mUnk_f4 = 0x1000;
        mUnk_f8 = 0x1000;
        mUnk_9c.mUnk_06 = data_ov066_02178898[mUnk_2bd];
        func_ov066_021785cc(data_ov066_02178aa0, 0);
    }
    return TRUE;
}
