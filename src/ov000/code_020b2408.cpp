#include "ov000/code_020b2408.h"
#include "code_01fff93c.h"

// non-matching: the two element reads at +0x60 and +0x124 are `ldr r1, [r0, r7, lsl #4]` and `ldr r0, [r0, r7, lsl #4]` with their own pool addresses, not `add r1, r1, r7, lsl #4` then `ldr r1, [r1, #8]` and `add r0, r0, r7, lsl #4` then `ldr r0, [r0, #4]`;
// the first loads are `ldr r3, [pc, #1264]` / `ldr r0, [pc, #1264]` with `ldr r5, [r3, r7, lsl #3]` and `ldr r4, [r0, r7, lsl #3]`, not three pool loads into r0, r4, r1 followed by `ldr r0, [r0, r7, lsl #3]`; size 0x594 vs 0x5a4
void UnkStruct_020b2408::func_ov000_020b2408(s32 a, s32 b, u32 c, s32 d) {
    Unk020b2408B l;
    s32 e;
    s32 f;
    s32 i;
    s32 j;
    s32 k;

    l.mUnk_00 = data_020391e8;
    if (data_ov000_020caca0[c] != 0) {
        l.mUnk_00 = data_020391e8;
        return;
    }
    s32 n0 = -data_ov000_020cae70[c][0];
    s32 n1 = -data_ov000_020cae70[c][1];
    e = data_ov000_020caed8[c].mUnk_08;
    l.mUnk_0c = n0 >> 12;
    l.mUnk_0e = n1 >> 12;
    l.mUnk_10 = data_ov000_020cae60[c][0] >> 12;
    l.mUnk_12 = data_ov000_020cae60[c][1] >> 12;
    l.mUnk_08 = b << 12;
    if (e < 0) {
        e = 0x4000 - e;
    } else {
        e = 0x4000 + e;
    }
    if (e >= 0x6000) {
        e = 0x6000;
    }
    f = b - 1;
    l.mUnk_14 = a;
    l.mUnk_16 = f & 0xfff0;
    l.mUnk_18 = 0x8000;
    func_ov000_020b2f98(this, &l);
    func_ov000_020b2c58(this, &l, e, c, d);
    l.mUnk_16 = f | 15;
    l.mUnk_18 = 0x4000;
    func_ov000_020b2f98(this, &l);
    func_ov000_020b29ac(this, &l, e, c, d);
    f = data_ov000_020caed8[c].mUnk_04;
    if (f < 0) {
        f = 0x4000 - f;
    } else {
        f = 0x4000 + f;
    }
    l.mUnk_16 = b;
    l.mUnk_18 = 0x2000;
    l.mUnk_14 = a & 0xfff0;
    if (data_ov000_020cacd4[c] > 1) {
        e = data_ov000_020cae60[c][0];
    } else {
        e = mUnk_a8fc[c].mUnk_00;
        if (e == 0) {
            if (func_01fffe10((Unk01fffe10 *) this, (Unk01fffe10B *) &l) == 1) {
                if (l.mUnk_1a != 0) {
                    e = data_ov000_020cadc4[c];
                } else {
                    e = data_ov000_020cae60[c][0];
                }
            } else {
                func_01fffd5c((Unk01fffe10 *) this, (Unk01fffe10B *) &l, -16, 1, 0, 0);
                e = l.mUnk_14 << 12;
            }
        }
    }
    if (e != mUnk_594[c]) {
        if (mUnk_594[c] < e) {
            data_ov000_020cadc4[c] = data_ov000_020cae1c[c];
        }
        mUnk_594[c] = e;
    }
    i = func_ov000_020b303c(this, data_ov000_020cadc4[c], e, f);
    if (d != 0) {
        while (i != e) {
            i = func_ov000_020b303c(this, i, e, f);
        }
    }
    data_ov000_020cadc4[c] = i;
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20) == 0) {
        if (data_ov000_020cacac[c] != 2) {
            data_ov000_020cad6c[c] = e;
        }
    }
    l.mUnk_18 = 0x1000;
    l.mUnk_14 = a | 15;
    if (data_ov000_020cacd4[c] > 1) {
        e = data_ov000_020cae60[c][1];
    } else {
        if (func_01fffe10((Unk01fffe10 *) this, (Unk01fffe10B *) &l) == 1) {
            if (l.mUnk_1a != 0 || l.mUnk_1c == 1) {
                e = data_ov000_020cadf4[c];
                mUnk_59c[c] = e;
            } else {
                e = data_ov000_020cae60[c][1];
            }
        } else {
            func_01fffd5c((Unk01fffe10 *) this, (Unk01fffe10B *) &l, 16, -1, 0, 0);
            l.mUnk_14 += 1;
            e = l.mUnk_14 << 12;
        }
        j = mUnk_a8fc[c].mUnk_04;
        if (j != 0 && e > j) {
            e = j;
        }
    }
    if (e != mUnk_59c[c]) {
        if (mUnk_59c[c] > e) {
            data_ov000_020cadf4[c] = data_ov000_020cae1c[c] + data_ov000_020cada4[c];
        }
        mUnk_59c[c] = e;
    }
    i = func_ov000_020b303c(this, data_ov000_020cadf4[c], e, f);
    if (d != 0 || data_ov000_020cac70 != 0) {
        while (i != e) {
            i = func_ov000_020b303c(this, i, e, f);
        }
    }
    data_ov000_020cadf4[c] = i;
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20) == 0) {
        data_ov000_020cadec[c] = e - 0x1000;
    }
    j = data_ov000_020cadc4[c];
    k = data_ov000_020cadf4[c];
    if (k - j == 0x101000) {
        data_ov000_020cadc4[c] = j + 0x1000;
    }
    BOOL m = data_02085a84 != 0;
    if (m == 0) {
        if (mUnk_4ac[c].mUnk_00 == 0x1d) {
            data_ov000_020cadc4[c] = j + 0x1000;
        }
    }
    if (data_ov010_0212ae58 == 0) {
        data_ov000_020cae24[c] = 0x1000;
        if ((data_ov000_020ca850 & 4) == 0) {
            if (k - data_ov000_020cadc4[c] >= data_ov000_020cada4[c]) {
                if (mUnk_57c[c] - data_ov000_020cad74[c] >= data_ov000_020cad8c[c]) {
                    data_ov000_020cae24[c] = 0x1800;
                }
            }
        }
    }
    Unk02020608 *p = func_02020608(c);
    if (p != 0) {
        if (p->mUnk_7b0 != 0) {
            data_ov000_020cae24[c] = 0x1800;
        }
    }
    func_ov000_020b8780(this, a, b, c);
    l.mUnk_00 = data_020391e8;
}
