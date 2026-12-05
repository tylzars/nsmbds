#include "code_01ff8720.h"
#include "code_01ffc3d8.h"
#include "code_01ffc808.h"

void texmtxCalc_flag_(Unk01ff8720 *matrix, Unk01ff8768 *matAnmResult) {
    s32 d;
    s32 g;
    s32 k;
    s32 j;
    s32 l;
    s32 i;
    s32 c;
    u32 h;

    g = matAnmResult->mUnk_2c << 12;
    h = matAnmResult->mUnk_2e << 12;
    FX_DivAsync(h, g);
    j = matAnmResult->mUnk_18;
    l = matAnmResult->mUnk_1c;
    k = matAnmResult->mUnk_20;
    d = (s32) (((s64) j * k) >> 12);
    i = matAnmResult->mUnk_22;
    c = (s32) (((s64) j * i) >> 12);
    k = (s32) (((s64) l * k) >> 12);
    matrix->mUnk_00 = c;
    i = (s32) (((s64) l * i) >> 12);
    matrix->mUnk_14 = i;
    matrix->mUnk_04 = (-k * FX_GetDivResult()) >> 12;
    FX_DivAsync(g, h);
    matrix->mUnk_30 = (matAnmResult->mUnk_2c * (matAnmResult->mUnk_18 - (d + c)) << 3) -
                      matAnmResult->mUnk_2c * (s32) (((s64) matAnmResult->mUnk_18 * matAnmResult->mUnk_24) >> 8);
    matrix->mUnk_34 = matAnmResult->mUnk_2e * (k - i - matAnmResult->mUnk_1c + 0x2000) * 8 +
                      matAnmResult->mUnk_2e * (s32) (((s64) matAnmResult->mUnk_1c * matAnmResult->mUnk_28) >> 8);
    matrix->mUnk_10 = (d * FX_GetDivResult()) >> 12;
}

void texmtxCalc_flagT_(Unk01ff8720 *matrix, Unk01ff8768 *matAnmResult) {
    s32 c;
    s32 d;
    s32 e;
    s32 f;
    s32 g;
    s32 h;
    s32 i;
    s32 j;
    s32 k;
    s32 l;
    g = matAnmResult->mUnk_2c << 12;
    h = matAnmResult->mUnk_2e << 12;
    FX_DivAsync(h, g);
    i = matAnmResult->mUnk_22;
    j = matAnmResult->mUnk_18;
    k = matAnmResult->mUnk_20;
    l = matAnmResult->mUnk_1c;
    d = (s32) ((s64) j * k >> 12);
    c = (s32) ((s64) j * i >> 12);
    e = (s32) ((s64) l * k >> 12);
    f = (s32) ((s64) l * i >> 12);
    matrix->mUnk_00 = c;
    matrix->mUnk_14 = f;
    matrix->mUnk_04 = -e * FX_GetDivResult() >> 12;
    FX_DivAsync(g, h);
    matrix->mUnk_30 = matAnmResult->mUnk_2c * (matAnmResult->mUnk_18 - (d + c)) << 3;
    matrix->mUnk_34 = matAnmResult->mUnk_2e * (e - f - matAnmResult->mUnk_1c + 0x2000) << 3;
    matrix->mUnk_10 = d * FX_GetDivResult() >> 12;
}

void texmtxCalc_flagTS_(Unk01ff8720 *matrix, Unk01ff8768 *matAnmResult) {
    s32 c;
    s32 d;
    s32 e;
    s32 f;
    s32 g;
    f = matAnmResult->mUnk_2c << 12;
    g = matAnmResult->mUnk_2e << 12;
    FX_DivAsync(g, f);
    matrix->mUnk_00 = matAnmResult->mUnk_22;
    matrix->mUnk_14 = matAnmResult->mUnk_22;
    matrix->mUnk_04 = -matAnmResult->mUnk_20 * FX_GetDivResult() >> 12;
    FX_DivAsync(f, g);
    matrix->mUnk_30 = matAnmResult->mUnk_2c * ((s32) ((u32) - (matAnmResult->mUnk_20 + matAnmResult->mUnk_22)) + 0x1000)
                      << 3;
    matrix->mUnk_34 = matAnmResult->mUnk_2e * (matAnmResult->mUnk_20 - matAnmResult->mUnk_22 + 0x1000) << 3;
    matrix->mUnk_10 = matAnmResult->mUnk_20 * FX_GetDivResult() >> 12;
}

void texmtxCalc_flagTR_(Unk01ff8720 *matrix, Unk01ff8768 *matAnmResult) {
    u32 c;
    matrix->mUnk_00 = matAnmResult->mUnk_18;
    matrix->mUnk_14 = matAnmResult->mUnk_1c;
    matrix->mUnk_04 = 0;
    matrix->mUnk_30 = 0;
    c = -(matAnmResult->mUnk_1c * 2);
    matrix->mUnk_34 = matAnmResult->mUnk_2e * (c + 0x2000) << 3;
    matrix->mUnk_10 = 0;
}

void texmtxCalc_flagTRS_(Unk01ff8720 *matrix) {
    matrix->mUnk_00 = 0x1000;
    matrix->mUnk_04 = 0;
    matrix->mUnk_10 = 0;
    matrix->mUnk_14 = 0x1000;
    matrix->mUnk_30 = 0;
    matrix->mUnk_34 = 0;
}

void texmtxCalc_flagS_(Unk01ff8720 *matrix, Unk01ff8768 *matAnmResult) {
    s32 c;
    s32 d;
    c = matAnmResult->mUnk_2c << 12;
    d = matAnmResult->mUnk_2e << 12;
    FX_DivAsync(d, c);
    matrix->mUnk_00 = matAnmResult->mUnk_22;
    matrix->mUnk_14 = matAnmResult->mUnk_22;
    matrix->mUnk_04 = -matAnmResult->mUnk_20 * FX_GetDivResult() >> 12;
    FX_DivAsync(c, d);
    matrix->mUnk_30 =
        (matAnmResult->mUnk_2c * ((s32) ((u32) - (matAnmResult->mUnk_20 + matAnmResult->mUnk_22)) + 0x1000) << 3) -
        (matAnmResult->mUnk_24 * matAnmResult->mUnk_2c << 4);
    matrix->mUnk_34 = (matAnmResult->mUnk_2e * (matAnmResult->mUnk_20 - matAnmResult->mUnk_22 + 0x1000) << 3) +
                      (matAnmResult->mUnk_28 * matAnmResult->mUnk_2e << 4);
    matrix->mUnk_10 = matAnmResult->mUnk_20 * FX_GetDivResult() >> 12;
}

void texmtxCalc_flagR_(Unk01ff8720 *matrix, Unk01ff8768 *matAnmResult) {
    s32 c;
    s32 d;

    matrix->mUnk_00 = matAnmResult->mUnk_18;
    matrix->mUnk_14 = matAnmResult->mUnk_1c;
    matrix->mUnk_04 = 0;
    c = (s32) (((s64) matAnmResult->mUnk_18 * matAnmResult->mUnk_24) >> 8);
    matrix->mUnk_30 = matAnmResult->mUnk_2c * -c;
    d = -2 * matAnmResult->mUnk_1c;
    matrix->mUnk_34 = matAnmResult->mUnk_2e * (s32) (((s64) matAnmResult->mUnk_1c * matAnmResult->mUnk_28) >> 8) +
                      (matAnmResult->mUnk_2e * (d + 0x2000) << 3);
    matrix->mUnk_10 = 0;
}

void texmtxCalc_flagRS_(Unk01ff8720 *matrix, Unk01ff8768 *matAnmResult) {
    matrix->mUnk_00 = 0x1000;
    matrix->mUnk_14 = 0x1000;
    matrix->mUnk_04 = 0;
    matrix->mUnk_30 = -(matAnmResult->mUnk_24 * matAnmResult->mUnk_2c) << 4;
    matrix->mUnk_34 = matAnmResult->mUnk_28 * matAnmResult->mUnk_2e << 4;
    matrix->mUnk_10 = 0;
}
