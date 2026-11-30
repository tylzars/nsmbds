#include "ov054/code_021665f0_ov054.h"

// non-matching: regs: add r3, r0, #3072 and ldr r4, [r2] vs add r4, r0, #3072 and ldr r3, [r2]; ldrh r7, [r3, #120] vs
// ldrh r5, [r4, #120]; 11 words differ (first +0x8)
void func_ov054_021665f0(Unk0217199c *a, s32 b) {
    Unk0217199cC *v1 = a->mUnk_c70;
    u16 v3 = a->mUnk_c78 + (u16) MUL_FIXED12_ROUNDED(b, v1->mUnk_00);
    s32 *v4 = &a->mUnk_8c0.mUnk_000[0];
    s32 *v8 = v4 + 0xe0;
    do {
        s32 v10 = data_02080304[(v3 >> 4) * 2];
        *v4 += MUL_FIXED12_ROUNDED(v10, v1->mUnk_08);
        v3 += v1->mUnk_0a;
        v4++;
    } while (v4 < v8);
    u16 v5 = a->mUnk_c7a + (u16) MUL_FIXED12_ROUNDED(b, v1->mUnk_04);
    s32 *v6 = &a->mUnk_8c0.mUnk_000[0];
    s32 *v9 = v6 + 0xe0;
    do {
        s32 v11 = data_02080304[(v5 >> 4) * 2];
        *v6 += MUL_FIXED12_ROUNDED(v11, v1->mUnk_0c);
        v5 += v1->mUnk_0e;
        v6++;
    } while (v6 < v9);
}

void func_ov054_0216672c(Unk0217199cA *a, s32 b, u32 c) {
    func_02066e98(0, (u32 *) a, 0x100);
    a->mUnk_100 = data_ov054_021703d4;
    a->mUnk_108 = b;
    a->mUnk_10c = c;
    a->mUnk_112 = a->mUnk_110;
    a->mUnk_114 = 0x60;
    a->mUnk_115 = 0;
    a->func_ov054_0216686c();
}

void func_ov054_02166794(Unk0217199cA *a) {
    (a->*a->mUnk_100)();
}

void func_ov054_021667c8(Unk0217199cA *a, u8 b) {
    a->mUnk_110 = data_ov054_0216c39c[b];
    a->mUnk_100 = data_ov054_021703dc;
}

void Unk0217199cA::func_ov054_021667fc() {
    mUnk_114 -= 1;
    if (mUnk_114 == 0) {
        mUnk_100 = data_ov054_021703ec;
        return;
    }
    mUnk_10c -= mUnk_10c >> 3;
    mUnk_112 += mUnk_110;
    func_ov054_0216686c();
}

void Unk0217199cA::func_ov054_02166868() {}

void Unk0217199cA::func_ov054_0216686c() {
    s32 v2 = data_02080304[(mUnk_112 >> 4) * 2];
    s32 v1 = mUnk_115 & 0x3f;
    mUnk_000[v1] = MUL_FIXED12_ROUNDED(v2, mUnk_10c);
    mUnk_115 = (v1 + 1) & 0x3f;
    func_ov054_021668d0();
}

void Unk0217199cA::func_ov054_021668d0() {
    s32 *v1 = &mUnk_000[0];
    s32 *v2 = (s32 *) &mUnk_100;
    do {
        *v1 -= *v1 >> 4;
        v1++;
    } while (v1 < v2);
}
