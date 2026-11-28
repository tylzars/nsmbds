#include "ov128/code_020c5bcc_ov128.h"

// non-matching: a in r5 and b in lr, not r6 and r5; ldr r1, [r5, #4] at +0x24 comes before the [#8] load, not after ldr
// ip, [r6, #8]; push {r4, r5, lr} and sub sp, sp, #12, not push {r4, r5, r6, lr} and sub sp, sp, #16; 18 words differ
BOOL UnkStruct_020c8224::func_ov128_020c5bcc(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b) {
    mUnk_25ed = 0;
    mUnk_25ec = 1;
    mUnk_25d8 = *a;
    func_ov127_02099044(this, a->mUnk_04, a->mUnk_08, b->mUnk_04, b->mUnk_08, mUnk_36e8, 1);
    mUnk_25ec = 0;
    return mUnk_25ed;
}

// non-matching: ldr r7, [pc, #104] comes before mul r5, r1, r2, not after it, and str ip, [r4, r5] comes before add r1,
// r0, r7, not after it; 4 words differ (first +0x164)
BOOL UnkStruct_020c8224::func_ov128_020c5c44(s32 a, s32 b) {
    s32 d = mUnk_2520[a].mUnk_04;
    s32 c = mUnk_2520[a].mUnk_08 + 192;
    switch (b) {
        case 0:
            d--;
            c--;
            break;
        case 1:
            c--;
            break;
        case 2:
            d++;
            c--;
            break;
        case 3:
            d--;
            break;
        case 4:
            d++;
            break;
        case 5:
            d--;
            c++;
            break;
        case 6:
            c++;
            break;
        case 7:
            d++;
            c++;
            break;
        default:
            return FALSE;
    }
    if (mUnk_2550[a] >= 2) {
        if (mUnk_25f4[d][c] != mUnk_2550[a]) {
            return FALSE;
        }
        mUnk_2554[a] = b;
        mUnk_2520[a].mUnk_04 = d;
        mUnk_2520[a].mUnk_08 = c - 192;
        return TRUE;
    }
    if (mUnk_25f4[d][c] < 2) {
        return FALSE;
    }
    mUnk_2554[a] = b;
    mUnk_2550[a] = mUnk_25f4[d][c];
    mUnk_2520[a].mUnk_04 = d;
    mUnk_2520[a].mUnk_08 = c - 192;
    s32 f = 500 * (mUnk_2520[a].mUnk_08 + 212) / (mUnk_25e4 + 212);
    func_ov130_021231c8(333, 6, 0, f, func_ov130_02123200(mUnk_2520[a].mUnk_04 << 12));
    return TRUE;
}
