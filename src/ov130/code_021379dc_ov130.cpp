#include "ov130/code_021379dc_ov130.h"
#include "ov000/code_020b16a0.h"
#include "code_01ffc8a8.h"

// non-matching: ldr r4, [r0] at +0x8 and mov ip, #2048 at +0x1c, not ldr r2, [r0] and mov r0, #2048; ldr r2, [r0, #4]
// before the first smull, not ldr r8, [r0, #4] after it; str r0, [sp, #4], str r0, [sp, #8] and str r3, [sp], not
// str r2, [sp, #8], str r5, [sp, #4] and str r9, [sp]; 84 words differ (first +0x8)
void func_ov130_021379dc(Unk021395d0 *a, MtxFx43 *b) {
    s32 v1 = a->mUnk_00;
    s32 v3 = a->mUnk_08;
    s32 v2 = a->mUnk_04;
    s32 v4 = a->mUnk_0c;
    s32 v5 = MUL_FIXED12_ROUNDED(v1, v1);
    s32 v6 = MUL_FIXED12_ROUNDED(v1, v2);
    s32 v7 = MUL_FIXED12_ROUNDED(v1, v3);
    s32 v8 = MUL_FIXED12_ROUNDED(v3, v3);
    s32 v11 = MUL_FIXED12_ROUNDED(v4, v1);
    s32 v9 = 0x1000 - ((v5 + v8) << 1);
    s32 v10 = MUL_FIXED12_ROUNDED(v3, v2);
    s64 v12 = (s64) v4 * v3;
    s64 v13 = (s64) v4 * v2;
    s32 v14 = MUL_FIXED12_ROUNDED(v2, v2);
    b->mAxes.mElements[0] = 0x1000 - ((v14 + v8) << 1);
    b->mAxes.mElements[1] = (v6 + (s32) ((v12 + 0x800) >> 12)) << 1;
    b->mAxes.mElements[2] = (v7 - (s32) ((v13 + 0x800) >> 12)) << 1;
    b->mAxes.mElements[3] = (v6 - (s32) ((v12 + 0x800) >> 12)) << 1;
    b->mAxes.mElements[4] = v9;
    b->mAxes.mElements[5] = (v10 + v11) << 1;
    b->mAxes.mElements[6] = ((s32) ((v13 + 0x800) >> 12) + v7) << 1;
    b->mAxes.mElements[7] = (v10 - v11) << 1;
    b->mAxes.mElements[8] = 0x1000 - ((v5 + v14) << 1);
}

// non-matching: ldr r0, [r4] at +0x8 and ldr r1, [r4, #4] at +0xc, not ldr r0, [r4, #4] and ldr r1, [r4]; 2 words
// differ (first +0x8)
void func_ov130_02137b44(Unk021395d0 *a) {
    s64 v3 = (s64) a->mUnk_04 * a->mUnk_04;
    v3 += (s64) a->mUnk_00 * a->mUnk_00;
    s32 v5 = a->mUnk_08;
    s32 v6 = a->mUnk_0c;
    v3 += (s64) v5 * v5;
    v3 += (s64) v6 * v6;
    s32 v1 = func_01ffc8a8((s32) (v3 >> 12));
    a->mUnk_00 = MUL_FIXED12_ROUNDED(v1, a->mUnk_00);
    a->mUnk_04 = MUL_FIXED12_ROUNDED(v1, a->mUnk_04);
    a->mUnk_08 = MUL_FIXED12_ROUNDED(v1, a->mUnk_08);
    a->mUnk_0c = MUL_FIXED12_ROUNDED(v1, a->mUnk_0c);
}
