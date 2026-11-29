#include "ov129/code_020c7574_ov129.h"

// non-matching: sched: ldrb r4, [ip, r4] at +0x140 comes before mul r5, r1, r2, not after it; add r2, r0, #200 and sub
// r1, ip, #184 come after str lr, [r4, r5], not before strb r4, [r3]; ldr r1, [r0, #512] comes after ldr r2, [r2, r5],
// not before it; 11 words differ (first +0x140)
BOOL UnkStruct_020c5f08::func_ov129_020c75e0(s32 a, s32 b) {
    s32 d = mUnk_c0[a].mUnk_04;
    s32 c = mUnk_c0[a].mUnk_08 + 184;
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
    if (mUnk_f0[a] >= 2) {
        if ((mUnk_21c + d * 336)[c] != mUnk_f0[a]) {
            return FALSE;
        }
        mUnk_f4[a] = b;
        mUnk_c0[a].mUnk_04 = d;
        mUnk_c0[a].mUnk_08 = c - 184;
        return TRUE;
    }
    if ((mUnk_21c + d * 336)[c] < 2) {
        return FALSE;
    }
    mUnk_f4[a] = b;
    mUnk_f0[a] = (mUnk_21c + d * 336)[c];
    mUnk_c0[a].mUnk_04 = d;
    mUnk_c0[a].mUnk_08 = c - 184;
    s32 f = 500 * (mUnk_c0[a].mUnk_08 + 212) / (mUnk_200 + 212);
    func_ov130_021231c8(333, 6, 0, f, func_ov130_02123200(mUnk_c0[a].mUnk_04 << 12));
    return TRUE;
}

static inline void func_ov129_020c7574_inline(UnkStruct_020391e8 *p, s32 x, s32 y) {
    p->mUnk_04 = x;
    p->mUnk_08 = y;
}

BOOL UnkStruct_020c5f08::func_ov129_020c7574(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b) {
    mUnk_213 = 0;
    mUnk_212 = 1;
    func_ov129_020c7574_inline(&mUnk_1f4, a->mUnk_04, a->mUnk_08);
    func_ov127_02099044(this, a->mUnk_04, a->mUnk_08, b->mUnk_04, b->mUnk_08, mUnk_354, 1);
    mUnk_212 = 0;
    return mUnk_213;
}
