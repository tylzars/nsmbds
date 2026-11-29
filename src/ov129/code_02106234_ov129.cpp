#include "ov129/code_0210378c_ov129.h"
#include "main/code_02021108.h"
#include "main/code_02021d78.h"

BOOL Unk02105e3cB::func_ov129_02106234(UnkStruct_020391e8 *a) {
    for (s32 i = 0; i < 128; i++) {
        if (mUnk_04->mUnk_7044[i] == 1 && mUnk_04->mUnk_70c4[i] == 0) {
            s32 b = mUnk_04->mUnk_7144[i].mUnk_04;
            s32 c = a->mUnk_04;
            if (c < b + 0x10000 && c >= b - 0x10000) {
                s32 d = mUnk_04->mUnk_7144[i].mUnk_08;
                s32 e = a->mUnk_08;
                if (e < d + 0x8000 && e >= d - 0x8000) {
                    s32 f = d - e;
                    s32 g = b - c;
                    if ((s32) ((s64) g * g + 0x800 >> 12) + (s32) ((s64) f * f + 0x800 >> 12) / 4 <= 0x100000) {
                        mUnk_04->mUnk_9544[i] = 1;
                        if (mUnk_04->mUnk_9344[i] == 1) {
                            mUnk_17a = 1;
                            UnkStruct_020030d8 *h = &mUnk_04->mUnk_7144[i];
                            mUnk_7c.mUnk_04 = h->mUnk_04;
                            mUnk_7c.mUnk_08 = h->mUnk_08;
                        } else if (mUnk_04->mUnk_9344[i] == 2) {
                            mUnk_04->mUnk_70c4[i] = 1;
                            mUnk_04->mUnk_7744[i].mUnk_31 = 1;
                        }
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

// non-matching: size: each branch has asr r0, r0, #12 overwriting r0, not asr ip, r0, #12; no asr r2, r0, #12 before
// the first and, and and r1, r0, #15 reads r0, not and r1, r2, #15; size 0x24c vs 0x250
BOOL Unk02105e3cB::func_ov129_021063ac(UnkStruct_020391e8 *a) {
    s32 b = a->mUnk_08;
    if (b < 0) {
        return 1;
    }
    if (b >= mUnk_04->mUnk_103c << 16) {
        return 1;
    }
    if (b >= mUnk_04->mUnk_f3c[mUnk_08].mUnk_08 + 0x1d0000) {
        return 1;
    }
    s32 c = a->mUnk_04;
    if (c < 0) {
        return 1;
    }
    if (c >= 0x100000) {
        return 1;
    }
    s32 d = b < 0 ? mUnk_04->mUnk_1044[(c >> 12) / 16][0] : mUnk_04->mUnk_1044[(c >> 12) / 16][(b >> 12) / 16];
    s32 e = b >> 12;
    s32 f = c >> 12;
    s32 g = e & 15;
    s32 h = f & 15;
    s32 k = h + g;
    s32 m = h - g;
    switch (d) {
        case 0:
            return 0;
        case 13:
            return 0;
        case 1:
            return 1;
        case 2:
        case 14:
            return ((c >> 12) & 8) == 0;
        case 3:
            return k < 24;
        case 4:
            return k < 8;
        case 5:
            return m < 8;
        case 6:
            return m < -8;
        case 7:
        case 15:
            return ((c >> 12) & 8) != 0;
        case 8:
            return m >= 8;
        case 9:
            return m >= -8;
        case 10:
            return k >= 24;
        case 11:
            return k >= 8;
        case 12:
            return 0;
        default:
            return 0;
    }
}

void Unk02105e3cB::func_ov129_021065fc() {
    if (mUnk_48.mUnk_04 == 0 && mUnk_48.mUnk_08 == 0) {
        return;
    }
    s32 a = func_02045e10((Unk020391e8 *) &mUnk_48) + 0x100;
    if (a >= 0x8000) {
        a = 0x8000;
    }
    if (func_02045cd0((Unk020391e8 *) &mUnk_48) == 0) {
        return;
    }
    func_02045f14((Unk020391e8 *) &mUnk_48, a);
}

void Unk02105e3cB::func_ov129_02106660() {
    if (mUnk_48.mUnk_04 == 0 && mUnk_48.mUnk_08 == 0) {
        return;
    }
    s32 a = func_02045e10((Unk020391e8 *) &mUnk_48);
    if (mUnk_10.mUnk_08 < 0xc0000) {
        a -= 0x80;
    }
    if (a < 0) {
        mUnk_48.mUnk_04 = 0;
        mUnk_48.mUnk_08 = 0;
        return;
    }
    if (func_02045cd0((Unk020391e8 *) &mUnk_48) == 0) {
        return;
    }
    func_02045f14((Unk020391e8 *) &mUnk_48, a);
}

// non-matching: frame, regs: the [r6, #4] load is in r4, not r2; the [r7, #120] load is in r2, not r4; the [r7, #4]
// load is in r2, not r3; the str to [sp, #32] follows the str to [sp, #40], not [sp, #16]; 11 words differ (first
// +0x3c)
void func_ov129_021066e0(Unk02105e3cB *a, s32 b, UnkStruct_020391e8 *c) {
    a->mUnk_78 -= b;
    if (a->mUnk_78 < 0x4000) {
        a->mUnk_78 = 0x4000;
    }
    if (b < 0x800) {
        return;
    }
    s32 h = c->mUnk_04 - 0x80000;
    s32 k = a->mUnk_04->mUnk_f3c[data_020887f0].mUnk_08 - c->mUnk_08 + 0x110000;
    s32 m = a->mUnk_78;
    UnkStruct_02039208 v1(h, k, m);
    u32 d;
    {
        UnkStruct_02039208 v2(h, k, m);
        d = func_02022890(0, 4, v2, 0, 0, 0, 0);
    }
    u32 e;
    {
        UnkStruct_02039208 v3(v1);
        e = func_02022890(0, 5, v3, 0, 0, 0, 0);
    }
    Unk02021bf0 *f = func_02022a04(d);
    if (f != 0) {
        f->mUnk_5c = (s16) ((a->mUnk_78 - 0x4000) * 11 / 60 + 0x3000);
        f->mUnk_68 = (s16) ((a->mUnk_78 - 0x4000) * 36 / 10 / 60 + 0x1333);
        f->mUnk_6c = (s16) ((a->mUnk_78 - 0x4000) * 26 / 10 / 60 + 0x1666);
        f->mUnk_70 = (s16) ((a->mUnk_78 - 0x4000) * 8 / 10 / 60 + 0x666);
    }
    Unk02021bf0 *g = func_02022a04(e);
    if (g != 0) {
        g->mUnk_68 = (s16) ((a->mUnk_78 - 0x4000) * 62 / 10 / 60 + 0x1ccc);
        g->mUnk_70 = (s16) ((a->mUnk_78 - 0x4000) * 45 / 10 / 60 + 0x1800);
    }
    if (a->mUnk_04->mUnk_f28 == 1) {
        if (a->mUnk_08 == data_020887f0) {
            func_ov130_02123270(0x11f, c->mUnk_04);
        } else {
            a->mUnk_04->func_ov129_02102f9c(0xd8, (s32 *) c);
        }
    }
}
