#include "ov130/code_021379dc_ov130.h"
#include "ov000/code_020b16a0.h"
#include "code_01ffc8a8.h"

void func_ov130_021379dc(Unk021395d0 *a, MtxFx43 *b) {
    s32 v1 = MUL_FIXED12_ROUNDED(a->mUnk_00, a->mUnk_00);
    s32 v2 = MUL_FIXED12_ROUNDED(a->mUnk_00, a->mUnk_04);
    s32 v3 = MUL_FIXED12_ROUNDED(a->mUnk_00, a->mUnk_08);
    s32 v4 = MUL_FIXED12_ROUNDED(a->mUnk_08, a->mUnk_08);
    s32 v5 = MUL_FIXED12_ROUNDED(a->mUnk_08, a->mUnk_04);
    s32 v6 = MUL_FIXED12_ROUNDED(a->mUnk_04, a->mUnk_04);
    s32 v7 = MUL_FIXED12_ROUNDED(a->mUnk_0c, a->mUnk_00);
    s32 v8 = MUL_FIXED12_ROUNDED(a->mUnk_0c, a->mUnk_04);
    s32 v9 = MUL_FIXED12_ROUNDED(a->mUnk_0c, a->mUnk_08);
    b->mAxes.mElements[0] = 0x1000 - ((v6 + v4) << 1);
    b->mAxes.mElements[1] = (v2 + v9) << 1;
    b->mAxes.mElements[2] = (v3 - v8) << 1;
    b->mAxes.mElements[3] = (v2 - v9) << 1;
    b->mAxes.mElements[4] = 0x1000 - ((v1 + v4) << 1);
    b->mAxes.mElements[5] = (v5 + v7) << 1;
    b->mAxes.mElements[6] = (v8 + v3) << 1;
    b->mAxes.mElements[7] = (v5 - v7) << 1;
    b->mAxes.mElements[8] = 0x1000 - ((v1 + v6) << 1);
}

void Unk021395d0::func_ov130_02137b44() {
    s64 v3;
    s64 a;
    s64 b;
    b = (s64) mUnk_00 * mUnk_00;
    v3 = (s64) mUnk_04 * mUnk_04;
    a = b;
    v3 = (s64) (a + v3);
    s32 v5 = mUnk_08;
    s32 v6 = mUnk_0c;
    v3 += (s64) v5 * v5;
    v3 += (s64) v6 * v6;
    s32 v1 = func_01ffc8a8((s32) (v3 >> 12));
    mUnk_00 = (s32) ((s64) v1 * mUnk_00 + 0x800 >> 12);
    mUnk_04 = (s32) ((s64) v1 * mUnk_04 + 0x800 >> 12);
    mUnk_08 = (s32) ((s64) v1 * mUnk_08 + 0x800 >> 12);
    mUnk_0c = (s32) ((s64) v1 * mUnk_0c + 0x800 >> 12);
}
