#include "main/code_0201f624.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

static inline s32 func_0201f624_inline(void) {
    return data_02085a84 != 0 ? 1 : 0;
}

// non-matching: p in r8 and c in sl, not p in sl and c in r8; `ldr r7, [r5, #32]` before `ldr r1, [r5, #40]`, not after it; no `ldr r1, [r1]` before the
// `cmp r1, #0` at +0x1f4 and +0x220; `strhcs fp, [r8]` and `addcc r1, r0, #1` at +0x318, not `bcs` and a later `str r1, [r0, r2, lsl #2]`;
// the swap loop has `strb r5, [r8, #1]`, not a reloaded `ldrb r0, [r7]`; size 0x504 vs 0x50c
void func_0201f624(s32 a, s32 b) {
    u16 w[2];
    s32 i;
    s32 j;
    s32 c;
    s32 l;
    s32 k;
    s32 v1;
    u32 m;
    u32 s;
    u32 t;
    u8 g;
    u8 *q;
    u8 *r;
    u32 u;
    u32 n;
    Unk0201f518 *d;
    Unk0209b040A *p;
    Unk0209b040A *o;
    Unk0201f624B *h;
    Unk0209da0c *x;
    u16 t0;
    u16 t1;
    u16 t2;
    u16 t3;
    u8 v2;
    u32 t4;

    for (i = 0; i < 2; i++) {
        w[i] = 0;
    }
    if (func_0201f624_inline() == 0) {
        for (i = 0; i < 2; i++) {
            if ((u8) data_02088bdc.mUnk_28 == data_02088bdc.mUnk_228.mUnk_00[data_02088bdc.mUnk_20][i][0]) {
                w[i] = data_0203c83c[data_02088bdc.mUnk_228.mUnk_00[data_02088bdc.mUnk_20][i][1]];
            }
        }
    }
    if (!func_0201fb30(a)) {
        return;
    }
    if (b == 0) {
        return;
    }
    for (i = 0; i < 32; i++) {
        data_0208b1a0[i] = 0;
        data_0208b220[i] = 0;
        data_0208b2a0[i] = 0;
    }
    UnkStruct_02039208 v;
    v.z = 0;
    n = data_0208b130[6];
    p = (Unk0209b040A *) data_0208b168[6];
    if (n != 0) {
        r = (u8 *) func_0204c0c4(n);
        q = r;
        c = 0;
        x = data_ov000_020ca4cc;
        for (u = 0; u < n; u++, p++, q++) {
            d = (Unk0201f518 *) func_ov000_02098788(p->mUnk_00);
            if (d->mUnk_01 != 0 && d->mUnk_01 != ((u8 *) data_0208b168[13])[d->mUnk_00]) {
                *q = 0xff;
                p->mUnk_00 = 0xffff;
                continue;
            }
            if (p->mUnk_00 == 0xd2) {
                if (c < 32 && p->mUnk_08 != 0) {
                    c++;
                    x->mUnk_00 = p->mUnk_02 << 16;
                    x->mUnk_04 = -p->mUnk_04 << 16;
                    x->mUnk_08 = p->mUnk_08;
                    x++;
                }
                *q = 0xff;
                p->mUnk_00 = 0xffff;
                continue;
            }
            if (data_ov000_020c529c[p->mUnk_00].mUnk_12 & 1) {
                if (func_0201f624_inline() != 0) {
                    *q = 0xff;
                    p->mUnk_00 = 0xffff;
                    continue;
                }
            }
            if (data_ov000_020c529c[p->mUnk_00].mUnk_12 & 2) {
                if (func_0201f624_inline() == 0) {
                    *q = 0xff;
                    p->mUnk_00 = 0xffff;
                    continue;
                }
            }
            k = func_ov000_02099590(p->mUnk_00);
            v1 = 1;
            if (k == 0x45 || k == 0x105) {
                v1 = 0;
                g = data_02085a1c;
                for (j = 0; j < 2; j++) {
                    if (k == w[j]) {
                        if (g != 0) {
                            if (p->mUnk_08 & 0x10) {
                                v1 = 1;
                                break;
                            }
                        } else {
                            if (!(p->mUnk_08 & 0x10)) {
                                v1 = 1;
                                break;
                            }
                        }
                    }
                }
            }
            if (v1 == 0) {
                *q = 0xff;
                p->mUnk_00 = 0xffff;
                continue;
            }
            if (data_ov000_020c529c[p->mUnk_00].mUnk_12 & 8) {
                *q = 31;
            } else {
                v.x = p->mUnk_02 << 16;
                v.y = -p->mUnk_04 << 16;
                *q = func_0201f000(&v);
            }
            if (*q >= 32) {
                p->mUnk_00 = 0xffff;
            } else {
                data_0208b220[*q]++;
            }
        }
        m = n - 1;
        for (u = 0; u < m; u++) {
            l = m - u;
            q = r;
            p = (Unk0209b040A *) data_0208b168[6];
            for (j = 0; j < l; j++, p++, q++) {
                if (q[0] > q[1]) {
                    t0 = p[0].mUnk_00;
                    t1 = p[0].mUnk_02;
                    t2 = p[0].mUnk_04;
                    t3 = p[0].mUnk_06;
                    v2 = q[0];
                    t4 = p[0].mUnk_08;
                    p[0].mUnk_00 = p[1].mUnk_00;
                    p[0].mUnk_02 = p[1].mUnk_02;
                    p[0].mUnk_04 = p[1].mUnk_04;
                    p[0].mUnk_06 = p[1].mUnk_06;
                    p[0].mUnk_08 = p[1].mUnk_08;
                    q[0] = q[1];
                    p[1].mUnk_00 = t0;
                    p[1].mUnk_02 = t1;
                    p[1].mUnk_04 = t2;
                    p[1].mUnk_06 = t3;
                    p[1].mUnk_08 = t4;
                    q[1] = v2;
                }
            }
        }
        o = (Unk0209b040A *) data_0208b168[6];
        s = 0;
        for (i = 0; i < 32; i++) {
            t = data_0208b220[i];
            data_0208b1a0[i] = o;
            o += t;
            data_0208b2a0[i] = s;
            s += t;
        }
        data_0208b130[6] = 0;
        t = 0;
        for (i = 0; i < 32; i++) {
            t += data_0208b220[i];
        }
        data_0208b130[6] = t;
        func_0204c0b8(r);
    }
    l = data_0208b130[10];
    h = (Unk0201f624B *) data_0208b168[10];
    t = data_0208b130[11];
    for (i = 0; i < l; i++) {
        h->mUnk_02 += t;
        h++;
    }
}
