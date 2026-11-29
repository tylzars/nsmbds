#include "ov128/code_020dfabc_ov128.h"

void UnkStruct_020e1544::func_ov128_020dfabc(s32 a) {
    if (mUnk_2520[a].mUnk_30 == 0) {
        mUnk_2520[a].mUnk_30++;
        if (mUnk_3ae8 > 12) {
            mUnk_2520[a].mUnk_0c = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 8 >> 15) * 128 + 0xb80 +
                                   (mUnk_3ae8 - 12) * 128;
        } else {
            mUnk_2520[a].mUnk_0c =
                ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 8 >> 15) * 128 + 0x400 + mUnk_3ae8 * 160;
        }
    } else {
        mUnk_2520[a].mUnk_04 += mUnk_2520[a].mUnk_0c;
    }
    func_ov128_020defd8(a);
    func_ov128_020dfd08(a);
    func_ov128_020dec7c(a);
    func_ov128_020dec10(a);
    func_ov128_020deda4(a);
}

void UnkStruct_020e1544::func_ov128_020dfbf0(s32 a) {
    if (mUnk_2520[a].mUnk_28 != 0) {
        mUnk_2520[a].mUnk_28--;
        return;
    }
    mUnk_2520[a].mUnk_2f = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15) + 1;
    mUnk_2520[a].mUnk_30 = 0;
    mUnk_2520[a].mUnk_2d = 1;
    mUnk_2520[a].mUnk_33 = 0;
    mUnk_2520[a].mUnk_24 = 0;
    mUnk_2520[a].mUnk_18 = 0;
    mUnk_2520[a].mUnk_10 = 0;
    mUnk_2520[a].mUnk_14 = 0;
    mUnk_2520[a].mUnk_20 = 0x1000;
    mUnk_2520[a].mUnk_35 = 0;
}

void UnkStruct_020e1544::func_ov128_020dfc98() {
    for (s32 i = 0; i < 30; i++) {
        if (mUnk_2520[i].mUnk_2c != 0) {
            (this->*data_ov128_021061dc[mUnk_2520[i].mUnk_2f])(i);
        }
    }
}

// non-matching: regs, sched: the loads at +0x4c to +0x64 are [r7], +3480, [r5], +3484, not [r5], +3484, [r7], +3480;
// the ldrh at +0x144 and +0x178 write r9 and r1, not r7, with the next ldr in r7, not r9 and r1; smull r1, r0, r7, r0
// at +0x18c, not smull r7, r1, r0, r1; 20 words differ (first +0x4c)
void UnkStruct_020e1544::func_ov128_020dfd08(s32 a) {
    s32 i;
    s32 v1;
    s32 v2;
    s32 v3;
    for (i = 0; i < 48; i++) {
        if (mUnk_2d98[i].mUnk_34 != 0 && mUnk_2d98[i].mUnk_35 >= 2) {
            v2 = mUnk_2520[a].mUnk_00 - mUnk_2d98[i].mUnk_00 >> 12;
            v1 = mUnk_2520[a].mUnk_04 - mUnk_2d98[i].mUnk_04 >> 12;
            if (func_02046030((s64) v1 * v1 + (s64) v2 * v2) <= 24) {
                mUnk_2520[a].mUnk_2f = 5;
                mUnk_2520[a].mUnk_24 = mUnk_2d98[i].mUnk_30;
                mUnk_2520[a].mUnk_08 =
                    (s32) (((s64) data_02080304[(mUnk_2520[a].mUnk_24 >> 4) * 2 + 1] * 0x2000 + 0x800) >> 12);
                mUnk_2520[a].mUnk_0c =
                    (s32) (((s64) data_02080304[(mUnk_2520[a].mUnk_24 >> 4) * 2] * 0x2000 + 0x800) >> 12);
                mUnk_2520[a].mUnk_18 = 0;
                mUnk_2520[a].mUnk_10 =
                    (s32) (((s64) mUnk_2520[a].mUnk_18 * data_02080304[(mUnk_2520[a].mUnk_24 >> 4) * 2 + 1] + 0x800) >>
                           12);
                mUnk_2520[a].mUnk_14 =
                    (s32) (((s64) mUnk_2520[a].mUnk_18 * data_02080304[(mUnk_2520[a].mUnk_24 >> 4) * 2] + 0x800) >> 12);
                v3 = mUnk_2d98[i].mUnk_37;
                if (v3 >= 5) {
                    v3 = 5;
                }
                func_ov130_02123270(data_ov128_020fb96c[v3], mUnk_2520[a].mUnk_00);
                func_ov128_020ddc64(mUnk_2520[a].mUnk_00, mUnk_2520[a].mUnk_04, 2, data_ov128_020ffba4[v3], 0);
                mUnk_2d98[i].mUnk_37++;
                return;
            }
        }
    }
}
