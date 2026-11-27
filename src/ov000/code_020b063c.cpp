#include "ov000/code_020b063c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

static inline Unk020b16a0A *func_020b063c_inline(UnkStruct_020b063c *a, s32 b) {
    return (Unk020b16a0A *) ((u8 *) a + b * 16 + 0x600);
}

// non-matching: `add r4, r0, r1, lsl #4` and `mov lr, #224`, with `strh lr, [r0, #56]` and `str r3, [r4, #1596]`,
// not `add lr, r0, r1, lsl #4`, `mov r4, #224`, `strh r4, [r0, #56]` and `str r3, [lr, #1596]`; 7 words differ
void UnkStruct_020b063c::func_ov000_020b163c(s32 a) {
    func_020b063c_inline(this, a)->mUnk_38 = 0xe0;
    func_020b063c_inline(this, a)->mUnk_3a = 0;
    func_020b063c_inline(this, a)->mUnk_3c = 0x2000;
    func_020b063c_inline(this, a)->mUnk_40 = 0x700;
    func_020b063c_inline(this, a)->mUnk_42 = 0;
    func_020b063c_inline(this, a)->mUnk_44 = 0x200;
    func_020b063c_inline(this, a)->mUnk_58 = 0xe0;
    func_020b063c_inline(this, a)->mUnk_5a = 0;
    func_020b063c_inline(this, a)->mUnk_5c = 0x2000;
    func_020b063c_inline(this, a)->mUnk_60 = 0x700;
    func_020b063c_inline(this, a)->mUnk_62 = 0;
    func_020b063c_inline(this, a)->mUnk_64 = 0x200;
    data_ov000_020cac94 = 1;
}

void UnkStruct_020b063c::func_ov000_020b1510(s32 a) {
    Unk02020608 *p;
    Unk020b063cA *q;
    Unk020b063cR *r;
    s32 d;
    s32 e;
    u16 h;
    u8 i;
    u8 j;

    mUnk_472 = 0;
    mUnk_474 = 0;
    p = func_02020608(a);
    i = data_ov000_020cacb8[a] - 1;
    j = data_ov000_020cacd8[a] - 1;
    r = &mUnk_7824[i].mUnk_000[j];
    d = p->mUnk_5c.mUnk_04;
    p->mUnk_5c.mUnk_04 = d & 0xffff;
    p->mUnk_5c.mUnk_04 += r->mUnk_00;
    e = p->mUnk_5c.mUnk_04;
    h = (r->mUnk_00 >> 12) & 0xfff0;
    mUnk_468 = h;
    mUnk_46a = h + 0x1d0;
    d = d - e;
    q = (Unk020b063cA *) func_0204d66c(0x41, 0);
    if (q != 0) {
        if (q->mUnk_60 == 0x878000) {
            q->mUnk_60 = q->mUnk_60 - (d & -0x10000);
        }
    }
    data_ov000_020cae1c[a] = data_ov000_020cae1c[a] - (d & -0x10000);
    data_ov000_020cacb8[a] = 0;
}

static inline Unk020b063cH *func_020b1194_inline(UnkStruct_020b063c *a, u8 i, u8 j) {
    return (Unk020b063cH *) ((u8 *) a + i * 0x304 + j * 0xc0);
}

// non-matching: the zero counter is in r2 (`mov r2, #0`, `addgt r0, r2, #1`), not r6 (`mov r6, #0`, `addgt r3, r6, #1`);
// `str r0, [sp, #12]` and `str r0, [sp, #8]` with `mov r1, #772`, not `str r1, [sp]` and `str r1, [sp, #12]` with `mov r5, #192`; size 0x384 vs 0x37c
void UnkStruct_020b063c::func_ov000_020b1194(Unk020b063cB *a, u8 b) {
    u8 f;
    u8 i;
    u8 j;
    u8 k;
    s32 m;
    s32 x;
    s32 y;
    u16 t;
    Unk020b063cB *r;

    Unk020b063cS *s;

    data_ov000_020cacdc[b] = 0;
    if (data_ov000_020cacd8[b] == 0) {
        return;
    }
    i = mUnk_478[b];
    x = a->mUnk_08;
    j = data_ov000_020cacd8[b] - 1;
    r = (Unk020b063cB *) ((u8 *) this + 0x782c + i * 0x304 + j * 0xc0);

    x = -x;
    f = 0;
    if (r->mUnk_00 < x) {
        if (r->mUnk_04 > x) {
            y = a->mUnk_04;
            if (r->mUnk_08 < y) {
                if (r->mUnk_0c > y) {
                    f++;
                }
            }
        }
    }
    if (f == 0) {
        if (data_ov000_020cacb8[b] != 0) {
            if (func_020b1194_inline(this, i, j)->mUnk_7824.mUnk_bc != 0) {
                if (r->mUnk_08 >= a->mUnk_04) {
                    f++;
                }
            } else {
                if (r->mUnk_0c <= a->mUnk_04) {
                    f++;
                }
            }
        }
        if (f != 0) {
            data_ov000_020cacdc[b] = 1;
        } else {
            mUnk_472 = 0;
            mUnk_474 = 0;
            data_ov000_020cacb8[b] = 0;
            data_ov000_020cacd8[b] = 0;
        }
        if (func_020b1194_inline(this, i, j)->mUnk_7824.mUnk_bd <= 0) {
            return;
        }
        for (m = 0; m < func_020b1194_inline(this, i, j)->mUnk_7824.mUnk_bd; m++) {
            ((Unk020b063cH *) ((u8 *) func_020b1194_inline(this, i, j) + (u8) m * 0x14))->mUnk_7824.mUnk_1c[0].mUnk_10 = 0;
        }
        return;
    }
    if (data_ov000_020cacb8[b] != 0) {
        return;
    }
    if (func_020b1194_inline(this, i, j)->mUnk_7824.mUnk_bd == 0) {
        return;
    }
    for (k = 0; k < func_020b1194_inline(this, i, j)->mUnk_7824.mUnk_bd; k++) {
        s = (Unk020b063cS *) ((u8 *) this + 0x7840 + i * 0x304 + j * 0xc0 + k * 0x14);
        y = a->mUnk_04;
        if (s->mUnk_08 > y) {
            continue;
        }
        if (s->mUnk_0c <= y) {
            continue;
        }
        if (s->mUnk_00 < x) {
            if (s->mUnk_04 > x) {
                if (s->mUnk_10 != 0) {
                    continue;
                }
                func_020b1194_inline(this, i, j)->mUnk_7824.mUnk_06 = ((x >> 12) & 0xfff0) - mUnk_46c;
                t = (func_020b1194_inline(this, i, j)->mUnk_7824.mUnk_00 >> 12) & 0xfff0;
                func_020b1194_inline(this, i, j)->mUnk_7824.mUnk_04 = t - mUnk_468;
                if (func_020b1194_inline(this, i, j)->mUnk_7824.mUnk_bc != 0) {
                    mUnk_472 = t;
                    mUnk_468 += 0x70;
                } else {
                    mUnk_474 = t;
                    mUnk_46a -= 0x60;
                }
                data_ov000_020cacb8[b] = i + 1;
                data_ov000_020cacc4[b] = 0;
                func_02012398(0x13d, (Unk02012038 *) 0);
                return;
            }
        }
        if (s->mUnk_10 != 0) {
            continue;
        }
        data_ov000_020cacc4[b]++;
        func_02012398(0x13c, (Unk02012038 *) 0);
        s->mUnk_10++;
    }
}

void UnkStruct_020b063c::func_ov000_020b10b4(Unk020b063cB *a, u8 b) {
    s32 x;
    u8 j;
    u8 n;
    u8 i;
    Unk020b063cB *r;
    u8 *q;

    i = mUnk_478[b];
    n = mUnk_7824[i].mUnk_300;
    if (n == 0) {
        return;
    }
    q = &data_ov000_020cacd8[b];
    if (*q != 0) {
        return;
    }
    x = -a->mUnk_08;
    for (j = 0; j < n; j++) {
        r = (Unk020b063cB *) ((u8 *) this + 0x782c + i * 0x304 + j * 0xc0);
        if (r->mUnk_00 < x && r->mUnk_04 > x) {
            if (r->mUnk_08 < a->mUnk_04 && r->mUnk_0c > a->mUnk_04) {
                *q = j + 1;
                data_ov000_020cacb8[b] = 0;
                data_ov000_020cacc4[b] = 0;
                return;
            }
        }
    }
}

// non-matching: `stmfd sp!, {lr}` and `sub sp, sp, #4` at entry with `mul lr, r2, ip`, and `add sp, sp, #4` with `ldmfd sp!, {pc}` at the end,
// not `push {r4, lr}`, `mul r4, r2, ip` and `pop {r4, pc}`; size 0x7c vs 0x74
void UnkStruct_020b063c::func_ov000_020b1040(Unk020b063cB *a, u8 b, u8 c) {
    u8 n = mUnk_7824[b].mUnk_000[c].mUnk_bd;
    Unk020b063cH *s = (Unk020b063cH *) ((u8 *) this + b * 0x304 + c * 0xc0 + n * 0x14);

    s->mUnk_7824.mUnk_1c[0].mUnk_00 = a->mUnk_00;
    s->mUnk_7824.mUnk_1c[0].mUnk_04 = a->mUnk_04;
    s->mUnk_7824.mUnk_1c[0].mUnk_08 = a->mUnk_08;
    s->mUnk_7824.mUnk_1c[0].mUnk_0c = a->mUnk_0c;
    s->mUnk_7824.mUnk_1c[0].mUnk_10 = 0;
    mUnk_7824[b].mUnk_000[c].mUnk_bd++;
}

// non-matching: `mul r5, r4, lr` with `ldr r3, [r4, r5]`, `add lr, r4, r5` and `str r4, [lr]`,
// not `mul lr, r4, lr` with `ldr r3, [r4, lr]`, `add r5, r4, lr` and `str r4, [r5]`; 5 words differ
void UnkStruct_020b063c::func_ov000_020b0f8c(Unk020b063cB *a, s32 b, u8 c, u8 d, u8 e) {
    Unk020b063cB *r = &mUnk_7824[c].mUnk_000[e].mUnk_08;

    if (r->mUnk_00 != 0) {
        return;
    }
    Unk020b063cH *h = (Unk020b063cH *) ((u8 *) this + c * 0x304 + e * 0xc0);
    h->mUnk_7824.mUnk_00 = b;
    r->mUnk_00 = a->mUnk_00;
    h->mUnk_7824.mUnk_08.mUnk_04 = a->mUnk_04;
    h->mUnk_7824.mUnk_08.mUnk_08 = a->mUnk_08;
    h->mUnk_7824.mUnk_08.mUnk_0c = a->mUnk_0c;
    h->mUnk_7824.mUnk_bc = d;
    mUnk_7824[c].mUnk_300++;
    data_ov000_020cacb4[data_02085a7c] = 1;
}

// non-matching: `ldr r4, [r2, r5, lsl #4]` and `ldr r3, [r1, #96]` with `sub r3, r3, r4`, and `add r2, r2, r3` before `rsb r2, r2, #0`,
// not `ldr r3, [r2, r5, lsl #4]` and `ldr r4, [r1, #96]` with
// `sub r3, r4, r3`, and `rsb r3, r3, #0` before `sub r2, r3, r2`; size 0xe4 vs 0xe8
void UnkStruct_020b063c::func_ov000_020b0ea4(s32 a) {
    Unk020b063cA *q;
    s32 x;
    s32 y;

    q = (Unk020b063cA *) func_0204d630(2, 0);
    if (q == 0) {
        return;
    }
    x = data_ov000_020caf20[a].mUnk_00;
    x = q->mUnk_60 - x;
    q->mUnk_60 = x + mUnk_a8d8;
    y = data_ov000_020caf40[a].mUnk_00;
    y = -q->mUnk_64 - y;
    q->mUnk_64 = -(y + mUnk_a8dc);
    q = (Unk020b063cA *) func_0204d630(2, (Unk0204d2ac *) q);
    while (q != 0) {
        x = q->mUnk_60 - data_ov000_020caf18[a].mUnk_08;
        q->mUnk_60 = x + mUnk_a8d8;
        y = -q->mUnk_64 - data_ov000_020caf38[a].mUnk_08;
        q->mUnk_64 = -(y + mUnk_a8dc);
        q = (Unk020b063cA *) func_0204d630(2, (Unk0204d2ac *) q);
    }
}

static inline BOOL func_020b0c48_inline(void) {
    return data_02085a84 != 0;
}

// non-matching: `ldr r4, [sp, #40]` with `mov sl, r1`, `mov r9, r2` and `mov r8, r3`,
// not `ldr sl, [sp, #40]` with `mov r9, r1`, `mov r8, r2` and `mov r7, r3`; `lsr r7, r5, #16` and `lsr r6, r6, #16`,
// not `lsr r6, r4, #16` and `lsr r5, r5, #16`; size 0x258 vs 0x25c
u16 UnkStruct_020b063c::func_ov000_020b0c48(u16 a, u16 b, u16 c, s32 d) {
    u16 e;
    u16 f;
    u16 i;
    u16 g;
    u16 h;
    u16 *p;
    u16 v;

    e = data_ov000_020cae64[d][0] >> 12;
    f = -data_ov000_020cae74[d][0] >> 12;
    if (mUnk_a8e8 != 0) {
        g = e - 16;
        h = f - 16;
        a = a & 0xfff0;
        b = b & 0xfff0;
        g = g - a;
        h = h - b;
        a = g + (u16) (data_ov000_020cae60[d][0] >> 12);
        b = h + (u16) (-data_ov000_020cae70[d][0] >> 12);
    }
    p = data_ov000_020cafe0[func_ov000_020b0308(a, b)] + ((a & 0xf0) >> 4) + (b & 0xf0);
    if (!func_020b0c48_inline()) {
        i = 0;
        g = 0;
        while ((&data_ov000_020c7818)[i] != 0xffff) {
            i++;
            if (*p == (&data_ov000_020c7818)[i]) {
                g++;
                break;
            }
        }
        if (g != 0) {
            func_ov000_020af844(a, b);
        }
    }
    v = *p;
    e = e - 16;
    a = a & 0xfff0;
    b = b & 0xfff0;
    g = e + 16;
    *p = c;
    f = f - 16;
    a = e - a;
    a = a + g;
    b = f - b;
    b = b + (u16) (-data_ov000_020cae70[d][0] >> 12);
    data_ov000_020cafe0[func_ov000_020b0308(a, b)][((a & 0xf0) >> 4) + (b & 0xf0)] = c;
    return v;
}

void UnkStruct_020b063c::func_ov000_020b0be4(s32 a) {
    Unk0204d2ac *p;

    p = func_0204d66c(a, 0);
    if (p == 0) {
        return;
    }
    func_0204d08c((Unk0204ccec *) p);
    p = func_0204d66c(a, p);
    while (p != 0) {
        func_0204d08c((Unk0204ccec *) p);
        p = func_0204d66c(a, p);
    }
}

void UnkStruct_020b063c::func_ov000_020b0acc(s32 a) {
    u8 v;

    v = (data_0208af3c >> 35) & 0x1f;
    if (v == mUnk_a8ec) {
        return;
    }
    mUnk_a8ec = v;
    data_ov000_020ca8d0 |= 0x100;
    data_ov000_020cac74 = 1;
    mUnk_a8d0 = data_ov000_020cae60[a][0] + ((data_ov000_020cae64[a][0] - data_ov000_020cae60[a][0]) >> 1);
    mUnk_a8d4 = ((data_ov000_020cae70[a][0] - data_ov000_020cae74[a][0]) >> 1) - data_ov000_020cae70[a][0];
    mUnk_a8e0 = data_ov000_020caf20[a].mUnk_00;
    mUnk_a8e4 = data_ov000_020caf40[a].mUnk_00;
    func_ov000_020b0be4(0xf4);
    func_ov000_020b0be4(0xf6);
    func_ov000_020b0be4(0xf2);
    func_ov000_020b0be4(0xf3);
    func_ov000_020b0be4(0xf5);
    func_ov000_020b0be4(0xf7);
}

void UnkStruct_020b063c::func_ov000_020b0a38(s32 a) {
    void *p;

    p = func_ov000_020ae50c(mUnk_5ac[a], 0x1000);
    mUnk_5ac[a] = p;
    if (p != 0) {
        return;
    }
    p = func_ov000_020ae50c(mUnk_781c[a], 0x1000);
    mUnk_781c[a] = p;
    if (p != 0) {
        return;
    }
    p = func_ov000_020ae50c(mUnk_564[a], 0x1000);
    mUnk_564[a] = p;
    if (p == 0) {
        data_ov000_020cac74 = 2;
    }
}

void func_ov000_020b0a24(void) {
    data_ov000_020cac74 = 3;
}

void UnkStruct_020b063c::func_ov000_020b099c() {
    UnkStruct_02039208 o;
    u16 v;

    o.mUnk_04 = mUnk_a8d0;
    o.mUnk_08 = -mUnk_a8d4;
    o.mUnk_0c = 0;
    func_02012314(0x6d, &o);
    v = mUnk_a8ea + 0x100;
    if (v & 0x8000) {
        data_ov000_020cac74 = 4;
        v = 0x8000;
    }
    mUnk_a8ea = v;
}

// non-matching: `movne r0, #0` and `strhne r0, [r2, #232]` followed by `bne 0x58`,
// not preceded by `beq 0x44` and `cmp r3, #0` and followed by `b 0x60`; `sub r7, r2, r9, lsl #12` and
// `sub r8, r6, r5, lsl #12`, not `sub r7, r5, r2, lsl #12` and `sub r8, r6, r9, lsl #12`; size 0x274 vs 0x288
void UnkStruct_020b063c::func_ov000_020b0714(s32 a) {
    UnkStruct_02039208 o1;
    Unk020b063cE *e;
    s32 x;
    s32 y;
    s32 v;
    s32 w;
    u16 g;
    u16 l;
    u16 k;
    u16 t;

    e = &mUnk_a864[a];
    if (mUnk_a8e8 != 0) {
        mUnk_a8e8 = 0;
    } else {
        mUnk_a8e8 = (data_ov000_020cae64[a][0] - data_ov000_020cae60[a][0]) >> 12;
    }
    x = (data_ov000_020caf20[a].mUnk_00 & -0x1000) - (e->mUnk_04 << 12);
    y = (data_ov000_020caf40[a].mUnk_00 & -0x1000) - (e->mUnk_06 << 12);
    v = MUL_FIXED12_ROUNDED(e->mUnk_08, x) + MUL_FIXED12_ROUNDED(e->mUnk_0c, y) + (e->mUnk_04 << 12);
    o1.mUnk_04 = v;
    mUnk_a8d8 = data_ov000_020cae64[a][0] - (v - data_ov000_020cae60[a][0]);
    w = MUL_FIXED12_ROUNDED(e->mUnk_10, x) + MUL_FIXED12_ROUNDED(e->mUnk_14, y) + (e->mUnk_06 << 12);
    o1.mUnk_08 = w;
    mUnk_a8dc = -data_ov000_020cae74[a][0] - (w - -data_ov000_020cae70[a][0]);
    mUnk_a8cc = (s32) func_0204c0c4(0x2000);
    k = (u16) (mUnk_a8dc >> 12) & 0xfff0;
    g = k + 0x170;
    l = k - 0x80;
    t = mUnk_a8e8 + (u16) (mUnk_a8d8 >> 12);
    for (; (s16) l < (s16) g; l += 16) {
        func_ov000_020afd4c((t & 0xfff0) - 0x80, l);
    }
    data_ov000_020cac74 = 5;
    UnkStruct_02039208 o2;
    o2.mUnk_04 = mUnk_a8d0;
    o2.mUnk_08 = -mUnk_a8d4;
    o2.mUnk_0c = 0;
    func_02012398(0x8a, (Unk02012038 *) &o2);
}

// non-matching: `mla r2, r1, r2, ip` with the loaded values in r1 and the pointer in r3 for `ldrne r1, [r3]`,
// not `mla ip, r1, r2, ip` with the loaded values in r2 and `ldrne r2, [ip]`; 17 words differ
void UnkStruct_020b063c::func_ov000_020b0678(s32 a) {
    u8 v;

    if (mUnk_494[a].mUnk_00 != 0xff00) {
        return;
    }
    v = data_ov000_020cac74;
    if (v >= 1) {
        Unk020b063cE *e = &mUnk_a864[a];
        e->mUnk_04 = mUnk_a8d0 >> 12;
        e->mUnk_06 = mUnk_a8d4 >> 12;
    }
    (((Unk020c356cA *) this)->*data_ov000_020caf58[v])();
}

UnkStruct_020b063c::UnkStruct_020b063c() {
    func_ov010_020f4724((u8 *) this + 0xbbc);
}
