#include "ov054/code_02169a28_ov054.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_02169a28::~UnkStruct_02169a28() {}

BOOL UnkStruct_02169a28::func_v3() {
    mUnk_4e8.func_ov000_020ab350();
    return 1;
}

// non-matching: regs, sched: ldrh lr, [r1, #186] and ldrh r3, [r1, #192] vs ldrh lr, [r1, #192] and ldrh r3, [r1,
// #186]; add r3, lr, r3, lsl #2 vs add r3, r3, lr, lsl #2; 3 words differ (first +0xe0)
BOOL UnkStruct_02169a28::func_v9() {
    if (mUnk_5b6 != 0) {
        func_0200d578(((Unk0200bed4A **) &data_ov011_0212f180)[data_ov054_0216c458[data_ov010_0212943c]],
                      mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + mUnk_5c4.mUnk_08 * 8, 0x10, 0, 0, (s32 *) &mUnk_5c4, 0, 0, 0);
    } else {
        Unk0200c600 v1;
        UnkStruct_020391f8 v2 = mUnk_9c;
        UnkStruct_020391e8 v3(0x1000, 0x1000);
        v1.mUnk_00 = 0;
        v1.mUnk_02 = -8;
        func_0200d578(data_ov054_0216fda4[data_ov054_0216c480[mUnk_5ba + (mUnk_5c0 << 2)]], mUnk_5c.mUnk_04,
                      mUnk_5c.mUnk_08, 0x10, 0, 0, (s32 *) &v3, (u16) v2.mUnk_08, &v1, 0);
    }
    return 1;
}

BOOL UnkStruct_02169a28::func_v20() {
    if (mUnk_5b8 != 0) {
        mUnk_5b8 -= 1;
    }
    if (mUnk_5b6 != 0) {
        func_ov054_0216b268();
        mUnk_4e8.func_ov000_020ab2cc();
        mUnk_5e0 = 0;
        mUnk_5da = -1;
        mUnk_5db = -1;
        mUnk_5e2 = -1;
        mUnk_5e3 = -1;
        mUnk_5e1 = 0;
    } else {
        u8 v1 = 1;
        if (mUnk_33d != 0) {
            mUnk_4e8.func_ov000_020ab350();
            if ((data_0208af3c & ((u64) 1 << (mUnk_33d - 1))) == 0) {
                v1 = 0;
                mUnk_11d = 0;
            } else {
                mUnk_11d = 1;
                mUnk_4e8.func_ov000_020ab3b4();
            }
        }
        if (v1 != 0) {
            func_ov054_0216b268();
            mUnk_4e8.func_ov000_020ab2cc();
        }
        if (mUnk_564 == &data_ov054_0217266c) {
            func_ov000_0209adb0(0);
        }
        mUnk_5b2 = 0;
    }
    mUnk_5d8 = -1;
    mUnk_5d9 = -1;
    mUnk_5ae = 0;
    return 1;
}
