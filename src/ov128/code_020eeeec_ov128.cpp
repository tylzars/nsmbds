#include "ov128/code_020eeeec_ov128.h"

// non-matching: regs, order: mov r2, #0 before mov sl, r0, not after; the first loop stores r1 from mov r1, r2, not ldr
// r0, [sp, #16] inside the loop; ldr r4, [r0, #3044], ldr r3, [r0, #3040] and the pool ldr r2 all before the stores to
// [sp, #160] to [sp, #168], not interleaved with them; 20 words differ (first +0xc)
void UnkStruct_020ee5b0::func_ov128_020eeeec() {
    s32 v3;
    UnkStruct_020391e8 a;
    s32 i = 0;
    s32 v1 = i;
    for (; i < 32; i++) {
        mUnk_5d10[i] = v1;
        mUnk_5d30[i] = v1;
        mUnk_5d50[i] = v1;
    }
    mUnk_6efc = v1;
    s32 v2 = func_ov128_020ee9a0((UnkStruct_02039208 *) &UnkStruct_020391e8(mUnk_5bdc.mUnk_04, mUnk_5bdc.mUnk_08));
    s32 k = 0;
    UnkStruct_020391e8 b;
    do {
        v3 = 0;
        s16 x = 0;
        for (s32 i = 0; i < 32; i++) {
            mUnk_5d10[i] = 0;
            a.mUnk_04 = 0;
            a.mUnk_08 = 0;
            a.mUnk_08 += mUnk_5c70;
            func_02045c28((UnkStruct_020391e8 *) &a, x);
            a.mUnk_04 += mUnk_5bdc.mUnk_04;
            a.mUnk_08 += mUnk_5bdc.mUnk_08;
            if (func_ov128_020eecac((UnkStruct_02039208 *) &UnkStruct_020391e8(a.mUnk_04, a.mUnk_08))) {
                mUnk_5d10[i] = 1;
                mUnk_5d30[i] = 1;
                v3 = 1;
                if (func_02045e10((UnkStruct_020391e8 *) &mUnk_5c14) >= 0x800) {
                    v1 = 1;
                }
                b.mUnk_04 = a.mUnk_04;
                b.mUnk_08 = a.mUnk_08;
            } else {
                if (func_ov128_020eeb84((UnkStruct_02039208 *) &UnkStruct_020391e8(a.mUnk_04, a.mUnk_08))) {
                    mUnk_5d10[i] = 1;
                    mUnk_5d30[i] = 1;
                    mUnk_6efc = 1;
                    v3 = 1;
                    b.mUnk_04 = a.mUnk_04;
                    b.mUnk_08 = a.mUnk_08;
                }
            }
            if (func_ov128_020ee9a0((UnkStruct_02039208 *) &UnkStruct_020391e8(a.mUnk_04, a.mUnk_08))) {
                mUnk_5d50[i] = 1;
            } else {
                mUnk_5d50[i] = 0;
            }
            x += 0x800;
        }
        UnkStruct_020391e8 c(0, 0);
        s16 y = 0;
        if (v3 != 0) {
            for (s32 i = 0; i < 32; i++) {
                if (mUnk_5d10[i] == 1) {
                    UnkStruct_020391e8 d(0, 0x800);
                    func_02045c28((UnkStruct_020391e8 *) &d, y);
                    c.mUnk_04 += d.mUnk_04;
                    c.mUnk_08 += d.mUnk_08;
                }
                y += 0x800;
            }
            func_02045cd0((UnkStruct_020391e8 *) &c);
            if (func_02045e10((UnkStruct_020391e8 *) &mUnk_5c14) < 0x800) {
                func_02045f14((UnkStruct_020391e8 *) &c, func_02045e10((UnkStruct_020391e8 *) &mUnk_5c14));
            } else {
                func_02045f14((UnkStruct_020391e8 *) &c, 0x800);
            }
            mUnk_5bdc.mUnk_04 -= c.mUnk_04;
            mUnk_5bdc.mUnk_08 -= c.mUnk_08;
        } else if (v2 == 1) {
            s32 w = 1;
            for (s32 i = 0; i < 32; i++) {
                if (mUnk_5d50[i] == 1) {
                    UnkStruct_020391e8 e(0, 0x1000);
                    func_02045c28((UnkStruct_020391e8 *) &e, y);
                    c.mUnk_04 += e.mUnk_04;
                    c.mUnk_08 += e.mUnk_08;
                } else {
                    w = 0;
                }
                y += 0x800;
            }
            func_02045cd0((UnkStruct_020391e8 *) &c);
            mUnk_5c14.mUnk_04 += c.mUnk_04;
            mUnk_5c14.mUnk_08 += c.mUnk_08;
            if (w == 1) {
                mUnk_6efd = 1;
            }
        }
        k++;
    } while (v3 == 1 && k < 33);
    if (mUnk_6efc == 1) {
        s32 r4 = func_02045e10((UnkStruct_020391e8 *) &mUnk_5c14);
        mUnk_5c70 -= r4;
        if (mUnk_5c70 < 0x4000) {
            mUnk_5c70 = 0x4000;
        }
        if (r4 >= 0x800) {
            UnkStruct_02039208 f(b.mUnk_04 - 0x80000, mUnk_5c20.mUnk_08 - b.mUnk_08 + 0x110000, mUnk_5c70);
            u32 g1 = func_02022890(0, 4, *(UnkStruct_02039208 *) &UnkStruct_02039208(f), NULL, NULL, NULL, NULL);
            u32 g2 = func_02022890(0, 5, *(UnkStruct_02039208 *) &UnkStruct_02039208(f), NULL, NULL, NULL, NULL);
            Unk02021bf0 *p = func_02022a04(g1);
            if (p != NULL) {
                p->mUnk_5c = (s16) ((mUnk_5c70 - 0x4000) * 11 / 60 + 0x3000);
                p->mUnk_68 = (s16) ((mUnk_5c70 - 0x4000) * 36 / 10 / 60 + 0x1333);
                p->mUnk_6c = (s16) ((mUnk_5c70 - 0x4000) * 26 / 10 / 60 + 0x1666);
                p->mUnk_70 = (s16) (((mUnk_5c70 - 0x4000) << 3) / 10 / 60 + 0x666);
            }
            p = func_02022a04(g2);
            if (p != NULL) {
                p->mUnk_68 = (s16) ((mUnk_5c70 - 0x4000) * 62 / 10 / 60 + 0x1ccc);
                p->mUnk_70 = (s16) ((mUnk_5c70 - 0x4000) * 45 / 10 / 60 + 0x1800);
            }
            if (mUnk_6f10 == 1) {
                func_ov130_02123270(0x11f, b.mUnk_04);
                if (mUnk_6efe == 1) {
                    func_ov130_02123270(0x120, mUnk_6f00.mUnk_04);
                    mUnk_6efe = 0;
                }
            }
        }
    } else if (v1 == 1) {
        if (mUnk_6f10 == 1) {
            func_ov130_02123270(0x11e, b.mUnk_04);
        }
    }
    mUnk_6efe = 0;
    UnkStruct_020391e8 g;
    UnkStruct_020391e8 h;
    g.mUnk_04 = 0;
    g.mUnk_08 = 0;
    for (s32 i = 0; i < 32; i++) {
        if (mUnk_5d30[i] == 1) {
            h.mUnk_04 = 0;
            h.mUnk_08 = 0x1000;
            func_02045c28((UnkStruct_020391e8 *) &h, (s16) ((i << 16) / 32));
            g.mUnk_04 -= h.mUnk_04;
            g.mUnk_08 -= h.mUnk_08;
        }
    }
    if (g.mUnk_04 != 0 || g.mUnk_08 != 0) {
        func_02045cd0((UnkStruct_020391e8 *) &g);
        s32 v4 = (s32) (((s64) mUnk_5c14.mUnk_04 * g.mUnk_04 + 0x800) >> 12) +
                 (s32) (((s64) mUnk_5c14.mUnk_08 * g.mUnk_08 + 0x800) >> 12);
        if (mUnk_6efc == 1) {
            s32 v5 = (s32) (((s64) v4 * 0x1800 + 0x800) >> 12);
            mUnk_5c14.mUnk_04 -= (s32) (((s64) v5 * g.mUnk_04 + 0x800) >> 12);
            mUnk_5c14.mUnk_08 -= (s32) (((s64) v5 * g.mUnk_08 + 0x800) >> 12);
            u16 v6 = func_02043b6c(mUnk_5c14.mUnk_08, mUnk_5c14.mUnk_04);
            s32 v7 = data_02080304[(v6 >> 4) * 2];
            mUnk_5c14.mUnk_04 = mUnk_5c14.mUnk_04 / 8 + (s32) (((s64) mUnk_5c14.mUnk_04 * v7 + 0x800) >> 12) / 4;
            mUnk_5c14.mUnk_08 = mUnk_5c14.mUnk_08 / 8 + (s32) (((s64) mUnk_5c14.mUnk_08 * v7 + 0x800) >> 12) / 4;
        } else {
            s32 v5 = (s32) (((s64) v4 * 0x1200 + 0x800) >> 12);
            mUnk_5c14.mUnk_04 -= (s32) (((s64) v5 * g.mUnk_04 + 0x800) >> 12);
            mUnk_5c14.mUnk_08 -= (s32) (((s64) v5 * g.mUnk_08 + 0x800) >> 12);
        }
    }
}
