#include "ov010/code_020de7d0.h"

void UnkStruct_021261d4::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    u8 v1 = (u32) (a->mUnk_30.mUnk_04.z & 0x80000000) >> 31;
    if (func_ov011_0212bba4(b) == 1) {
        if (func_ov010_020de3a8_inline(&mUnk_40c, data_ov010_021260f4) != 0) {
            mUnk_3ee = v1;
            mUnk_11e = b->mUnk_11e;
            mUnk_3b4 = mUnk_3b4 | 0x8000;
            return;
        }
        if (((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x480, 1, 0) == 1) {
            mUnk_d4 = 0;
            if (func_ov010_020de3a8_inline(&mUnk_40c, data_ov010_02126054) != 0 ||
                func_ov010_020de3a8_inline(&mUnk_40c, data_ov010_021260e4) != 0 ||
                func_ov010_020de3a8_inline(&mUnk_40c, data_ov010_0212607c) != 0) {
                func_ov010_020e0558(data_ov010_021260d4);
                return;
            }
            if ((mUnk_08 & 3) > 1) {
                mUnk_11e = b->mUnk_11e;
                mUnk_3b4 = mUnk_3b4 | 0x2000;
                return;
            }
            func_ov010_020e0558(data_ov010_021260cc);
            return;
        }
        if ((v1 == 0 && b->mUnk_b4 > 0) || (v1 != 0 && b->mUnk_b4 < 0)) {
            b->mUnk_b4 = 0;
        }
        if (mUnk_2bd == v1) {
            return;
        }
        if (func_ov010_020de3a8_inline(&mUnk_40c, data_ov010_021260c4) != 0) {
            func_ov010_020e0558(data_ov010_021260bc);
            return;
        }
        if (func_ov010_020de3a8_inline(&mUnk_40c, data_ov010_021260a4) == 0) {
            return;
        }
        func_ov010_020e0558(data_ov010_021260ac);
        return;
    }
    if (func_ov010_020de3a8_inline(&mUnk_40c, data_ov010_0212611c) != 0) {
        if (func_ov000_020a0048((UnkStruct_020a0048 *) b) != 0) {
            return;
        }
        func_v37(b);
        return;
    }
    s32 v2 = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x480, 1, 0);
    if (v2 != 0) {
        if (v2 != 1) {
            return;
        }
        mUnk_d4 = 0;
        if (func_ov010_020de3a8_inline(&mUnk_40c, data_ov010_0212617c) != 0 ||
            func_ov010_020de3a8_inline(&mUnk_40c, data_ov010_02126094) != 0 ||
            func_ov010_020de3a8_inline(&mUnk_40c, data_ov010_02126064) != 0) {
            func_ov010_020e0558(data_ov010_021260ec);
            return;
        }
        if ((mUnk_08 & 3) > 1) {
            mUnk_11e = b->mUnk_11e;
            mUnk_3b4 = mUnk_3b4 | 0x2000;
            return;
        }
        func_ov010_020e0558(data_ov010_0212605c);
    } else {
        func_ov010_020de770(b);
    }
}
