#include "ov128/code_020f850c_ov128.h"
#include "ov128/code_020b8920_ov128.h"
#include "main/code_02021108.h"
#include "main/code_0200aed8.h"
#include "main/code_02023f04.h"
#include "main/unk_types.h"

// non-matching: size, frame: v2 is stored by str r0, [sp, #4] at +0x14 and reloaded by ldr r0, [sp, #4] at +0x228, not
// kept in r9; data_0208b5e8 is in r5, not fp; v1 << 12 is in r8, not r7; mov fp, #3 at +0x5c has no match (ldrne r6,
// [sp, #16]); size 0x30c vs 0x304
void UnkStruct_020f7968::func_ov128_020f850c() {
    s32 v1 = 224;
    s32 v2 = 0;
    mUnk_2b39 = 0;
    do {
        mUnk_2618[v2].mUnk_28 = 1;
        mUnk_2618[v2].mUnk_29 = 1;
        mUnk_2618[v2].mUnk_28 = 1;
        mUnk_2618[v2].mUnk_29 = 1;
        if (((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 8 >> 15) & 1) {
            mUnk_2618[v2].mUnk_2b = 0;
        } else {
            mUnk_2618[v2].mUnk_2b = 1;
        }
        s32 v4 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 4 >> 15;
        mUnk_2618[v2].mUnk_00 = (v4 * 48 + 56) << 12;
        v1 += 80;
        mUnk_2618[v2].mUnk_04 = v1 << 12;
        u8 v5 = 0;
        if (((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 8 >> 15) & 1) {
            v5 = 3;
        }
        mUnk_2618[v2].mUnk_2d = v5;
        mUnk_2618[v2].mUnk_2a = 0;
        mUnk_2618[v2].mUnk_2e = 0;
        mUnk_2618[v2].mUnk_1e = 0;
        mUnk_2618[v2].mUnk_18 = 0;
        s32 v6 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 8 >> 15;
        if ((v6 == 1 || v6 == 3 || v6 == 6) && mUnk_2b39 == 0) {
            s32 v7 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 4 >> 15;
            mUnk_2618[v2].mUnk_10 = 524288;
            mUnk_2618[v2].mUnk_14 = v1 << 12;
            mUnk_2618[v2].mUnk_2e = 3;
            mUnk_2618[v2].mUnk_00 = mUnk_2618[v2].mUnk_10 + (data_ov128_020fbd80[v7] << 12);
            mUnk_2618[v2].mUnk_04 = mUnk_2618[v2].mUnk_14 + (data_ov128_020fbd90[v7] << 12);
            mUnk_2618[v2].mUnk_24 = data_ov128_020fbd4c[v7];
            mUnk_2618[v2].mUnk_2e = 3;
            mUnk_2618[v2].mUnk_2b = data_ov128_020fbd34[v7];
            if (((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 8 >> 15) & 1) {
                mUnk_2618[v2].mUnk_2d = 1;
            } else {
                mUnk_2618[v2].mUnk_2d = 2;
            }
            mUnk_2b39++;
        } else {
            mUnk_2b39 = 0;
        }
        mUnk_2618[v2 + 1].mUnk_28 = 1;
        mUnk_2618[v2 + 1].mUnk_29 = 1;
        mUnk_2618[v2 + 1].mUnk_28 = 1;
        mUnk_2618[v2 + 1].mUnk_29 = 1;
        mUnk_2618[v2 + 1].mUnk_2b = mUnk_2618[v2].mUnk_2b ^ 1;
        s32 v8 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 3 >> 15;
        mUnk_2618[v2 + 1].mUnk_00 = ((v4 + v8 + 1 & 3) * 48 + 56) << 12;
        mUnk_2618[v2 + 1].mUnk_04 = v1 << 12;
        mUnk_2618[v2 + 1].mUnk_2d = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 4 >> 15;
        mUnk_2618[v2 + 1].mUnk_2a = 0;
        mUnk_2618[v2 + 1].mUnk_2e = 0;
        mUnk_2618[v2 + 1].mUnk_1e = 0;
        mUnk_2618[v2 + 1].mUnk_18 = 0;
        v2 += 2;
    } while (v1 < 640);
}

void UnkStruct_020f7968::func_ov128_020f8810() {
    for (s32 i = 0; i < 24; i++) {
        mUnk_2618[i].mUnk_28 = 0;
        mUnk_2618[i].mUnk_29 = 0;
    }
}

void UnkStruct_020f7968::func_ov128_020f8838() {
    if (mUnk_2614 == 0) {
        return;
    }
    mUnk_260e = (mUnk_2520[0].mUnk_04 >> 12) - 32;
    mUnk_2610++;
    if (mUnk_2610 < 32) {
        return;
    }
    mUnk_2610 = 0;
    mUnk_2616++;
    if (mUnk_2616 & 1) {
        mUnk_2615 = 0;
    } else {
        mUnk_2615 = 1;
    }
    if (mUnk_2616 >= 6) {
        mUnk_2614 = 0;
        mUnk_2615 = 0;
    }
}

void UnkStruct_020f7968::func_ov128_020f88b8() {
    mUnk_2614 = 1;
    mUnk_2615 = 1;
    mUnk_260c = mUnk_2520[0].mUnk_00 >> 12;
    mUnk_260e = (mUnk_2520[0].mUnk_04 >> 12) - 32;
    mUnk_2610 = 0;
    mUnk_2616 = 0;
}

void UnkStruct_020f7968::func_ov128_020f88f8() {
    mUnk_2614 = 0;
    mUnk_2615 = 0;
}

void UnkStruct_020f7968::func_ov128_020f890c() {
    if (mUnk_2608 == 0) {
        return;
    }
    func_ov128_020b8cac(128, 96, mUnk_2604, 0, 0, 2048, 0);
}

void UnkStruct_020f7968::func_ov128_020f8958() {
    if (mUnk_2608 == 0) {
        return;
    }
    if (mUnk_2604 == 0) {
        return;
    }
    mUnk_2606++;
    if (mUnk_2606 < 60) {
        return;
    }
    mUnk_2606 = 0;
    mUnk_2604--;
    if (mUnk_2604 == 0) {
        mUnk_2608 = 0;
        mUnk_2609 = 0;
        mUnk_2b28 = 0;
        func_ov127_0209987c(13, 128, 96, 0, -1, 16);
        func_ov130_021232bc(21);
    } else {
        func_ov130_021232bc(22);
    }
}

void UnkStruct_020f7968::func_ov128_020f8a14() {
    mUnk_2608 = 1;
    mUnk_2609 = 1;
    mUnk_2604 = 3;
    mUnk_2606 = 0;
    func_ov130_021232bc(22);
}

void UnkStruct_020f7968::func_ov128_020f8a48() {
    mUnk_2608 = 0;
    mUnk_2609 = 0;
}
