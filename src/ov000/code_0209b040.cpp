#include "ov000/code_0209b040.h"
#include "code_020625d8.h"
#include "registers.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

// non-matching: the first clearing loop stores zero from `mov sl, #0` in sl, not `mov r4, #0` in r4; the second has `mov r2, sl` and `mov r9, #0` with the zero in r9 and the index in r2, not `mov sl, #0` with the index in r4; the later zero stores use r9, not sl (`strb r9, [r0]`);
// `ldr r8, [r0]` comes right after `ldr ip, [pc, #320]`, not after the pool loads into r8, r7, r6, r5, lr and r3, and the pool address loads then go to r0, r7, r3, r2, r1, r6, r4, r5 in a different order; size 0x244 vs 0x240
void func_ov000_0209c350(void) {
    u32 k;
    u8 i;

    reg_G3X_FOG_COLOR = 0x1f001f;
    G3X_SetFogTable(data_ov000_020c1ff0);
    G3X_SetFog(1, 0, 6, 0);
    func_02066edc(0, (u32 *) data_ov000_020ca3cc, 0x100);
    func_02066edc(0, (u32 *) data_ov000_020ca64c, 0x100);
    for (i = 0; i < 10; i++) {
        data_ov000_020ca32c[i].mUnk_00 = 0;
    }
    for (i = 0; i < 24; i++) {
        data_ov000_020ca2fc[i] = 0;
    }
    k = 0;
    for (i = 0; i < 8; i++) {
        data_ov000_020ca2d4[i] = k;
    }
    data_ov000_020ca294 = k;
    data_ov000_020ca2b4 = k;
    data_ov000_020ca2a8 = k;
    data_ov000_020ca2a0 = k;
    data_ov000_020ca2b8 = k;
    data_ov000_020ca298 = -1;
    data_ov000_020ca2ec[0] = k;
    data_ov000_020ca2e4[0] = k;
    data_ov000_020ca2f4[0] = k;
    data_ov000_020ca2dc[0] = k;
    data_ov000_020ca2ec[1] = k;
    data_ov000_020ca2e4[1] = k;
    data_ov000_020ca2f4[1] = k;
    data_ov000_020ca2dc[1] = k;
    data_ov000_020ca280 = k;
    data_ov000_020ca290 = k;
    data_ov000_020ca2b0 = k;
    data_ov000_020ca288 = k;
    data_ov000_020ca29c = k;
    if (data_02085abc & 1) {
        return;
    }
    if (data_02085a84 != 0) {
        k = 1;
    }
    if (k != 0) {
        UnkStruct_02039208 l;
        l.mUnk_04 = 0;
        l.mUnk_08 = 0;
        l.mUnk_0c = 0;
        func_ov000_020a0b64(0x21, 0, &l, 0, 0, 0);
        ((UnkStruct_0209a0f4 *) 0)->func_ov000_0209aff8(0);
        ((UnkStruct_0209a0f4 *) 1)->func_ov000_0209aff8(0);
    } else {
        ((UnkStruct_0209a0f4 *) (u32) data_020887f0)->func_ov000_0209aff8(0);
    }
}

void func_ov000_0209c2f8(s32 a) {
    if (data_02085abc & 1) {
        return;
    }
    data_ov000_020ca2ec[a] = 0;
    data_ov000_020ca2e4[a] = 0;
    data_ov000_020ca2f4[a] = 0;
    data_ov000_020ca2dc[a] = 0;
    ((UnkStruct_0209a0f4 *) a)->func_ov000_0209aff8(1);
}

void func_ov000_0209c288(void) {
    u8 *f = data_ov000_020ca3cc;
    u16 *g = data_ov000_020ca64c;
    Unk0209b040A *p = (Unk0209b040A *) data_0208b168[6];

    if (p->mUnk_00 == 0xffff) {
        return;
    }
    do {
        if (*g != 0) {
            (*g)--;
            if (*g == 1) {
                *f &= ~1;
            }
        }
        p++;
        f++;
        g++;
    } while (p->mUnk_00 != 0xffff);
}

Unk0209bf10B *func_ov000_0209c178(u32 a, u32 b, UnkStruct_02039208 *c) {
    Unk0209bf10B *r;
    Unk0209b040B *e;

    if (data_ov000_020c22b8[a] == 0x145) {
        return 0;
    }
    e = &data_ov000_020c529c[a];
    r = (Unk0209bf10B *) func_ov000_020a0b64(data_ov000_020c22b8[a], (u32) b, c, 0, 0, 0);
    if (r == 0) {
        return r;
    }
    if (a < 10) {
        return r;
    }
    r->mUnk_2c6 = e->mUnk_10;
    r->mUnk_2c8 = e->mUnk_12;
    r->mUnk_3e0 = 0;
    if (r->mUnk_370 == 0 && r->mUnk_374 == 0) {
        r->mUnk_370 = e->mUnk_04 << 4;
        r->mUnk_374 = e->mUnk_06 << 4;
    }
    if (r->mUnk_388 == 0 && r->mUnk_38c == 0) {
        r->mUnk_388 = e->mUnk_0c;
        r->mUnk_38c = -e->mUnk_0e;
    }
    if (r->mUnk_37c != 0) {
        return r;
    }
    if (r->mUnk_380 == 0) {
        r->mUnk_37c = r->mUnk_370;
        r->mUnk_380 = r->mUnk_374;
    }
    return r;
}

// non-matching: the four loads at the start are `ldrsh r3, [r6, #2]`, `ldrh r2, [r7, #4]`, `ldrsh r1, [r6]`, `ldrh r0, [r7, #2]`, not `ldrh r3, [r7, #4]`, `ldrsh r2, [r6, #2]`, `ldrh r1, [r7, #2]`, `ldrsh r0, [r6]`; `add r2, r3, r2, lsl #4` has the operands the other way round;
// data_ov000_020ca2cc is copied with `ldr r4, [r3]` / `str r4, [r0, #820]` and `ldr r3, [r3, #4]` / `str r3, [r0, #824]`, not `ldm r2, {r2, r3}` and `stm r4, {r2, r3}`; size 0x26c vs 0x268
Unk0209bf10B *func_ov000_0209bf10(Unk0209b040A *a, Unk0209b040B *b, u8 *c, u16 *d, u8 e, s32 f) {
    Unk0209bf10B *r;

    if (data_ov000_020c22b8[a->mUnk_00] == 0x145) {
        return 0;
    }
    s32 y = -((b->mUnk_02 + (a->mUnk_04 << 4)) << 12);
    s32 x = (b->mUnk_00 + (a->mUnk_02 << 4)) << 12;
    UnkStruct_02039208 l;
    l.mUnk_04 = x;
    l.mUnk_08 = y;
    l.mUnk_0c = 0x80000;
    data_ov000_020ca2ac = c;
    data_ov000_020ca2a4.mUnk_00 = a->mUnk_06;
    data_ov000_020ca2cc.mUnk_00 = 0;
    if (data_ov000_020ca2a4.mUnk_00b[0] != 0) {
        data_ov000_020ca2cc.mUnk_00 |= (u64) 1 << (data_ov000_020ca2a4.mUnk_00b[0] - 1);
    }
    if (data_ov000_020ca2a4.mUnk_00b[1] != 0) {
        data_ov000_020ca2cc.mUnk_00 |= (u64) 1 << (data_ov000_020ca2a4.mUnk_00b[1] - 1);
    }
    r = (Unk0209bf10B *) func_ov000_020a0b64(data_ov000_020c22b8[a->mUnk_00], (u32) a->mUnk_08, &l, 0, 0, 0);
    if (r != 0) {
        if (a->mUnk_00 >= 10) {
            r->mUnk_2be = e;
            r->mUnk_3d8 = c;
            r->mUnk_3cc = d;
            r->mUnk_33c = data_ov000_020ca2a4.mUnk_00;
            r->mUnk_334 = data_ov000_020ca2cc.mUnk_00s;
            r->mUnk_2c6 = b->mUnk_10;
            r->mUnk_2c8 = b->mUnk_12;
            r->mUnk_3e0 = 0;
            if (r->mUnk_370 == 0 && r->mUnk_374 == 0) {
                r->mUnk_370 = b->mUnk_04 << 4;
                r->mUnk_374 = b->mUnk_06 << 4;
            }
            if (r->mUnk_388 == 0 && r->mUnk_38c == 0) {
                r->mUnk_388 = b->mUnk_0c;
                r->mUnk_38c = -b->mUnk_0e;
            }
            if (r->mUnk_37c == 0 && r->mUnk_380 == 0) {
                r->mUnk_37c = r->mUnk_370;
                r->mUnk_380 = r->mUnk_374;
            }
            r->mUnk_340 = 0;
            r->mUnk_348 = f;
        }
        *c |= 1;
    }
    return r;
}

// non-matching: `ldrh r5, [r1, #4]` and `ldrh r4, [r1, #6]` come before the pool loads `ldr r7, [pc, #248]` and `ldr r6, [pc, #248]`, not after them as `ldrh r9, [r1, #4]` and `ldrh r8, [r1, #6]`; the table values are `ldr r9, [r7, r2, lsl #2]` and `ldr r8, [r6, r2, lsl #2]`, not `ldr r7, [r7, r2, lsl #2]` and `ldr r6, [r6, r2, lsl #2]`;
// v1 >> 1 and v2 >> 1 are `asr r7, r7, #1` and `asr r4, r4, #1` in r7 and r4, not `asr r6, lr, #1` and `asr r1, ip, #1` in r6 and r1 with `add lr, r1, lr, asr #1`; size 0x12c vs 0x134
BOOL func_ov000_0209bddc(Unk0209b040A *a, Unk0209b040B *b, s32 c) {
    s32 f = data_0208b168[0]->mUnk_02;
    s32 v1 = b->mUnk_04 << 4;
    s32 v2 = b->mUnk_06 << 4;
    s32 c7 = data_ov000_020cada4[c] >> 13;
    s32 c5 = data_ov000_020cad8c[c] >> 13;
    s32 v3 = ((a->mUnk_02 + b->mUnk_08) << 4) + (v1 >> 1);
    s32 v4 = ((a->mUnk_04 + b->mUnk_0a) << 4) + (v2 >> 1);
    s32 c4 = c7 + (data_ov000_020cae1c[c] >> 12);
    s32 c2 = c5 + (data_ov000_020cad94[c] >> 12);
    s32 d;
    s32 e;
    s32 m;
    s32 h;

    if ((u8) (f & 0x20)) {
        if (data_02085a98 != 1) {
            d = c4 - v3;
            if (d < 0) {
                d = -d;
            }
            m = (data_02085aa4 + 1) >> 12;
            h = m >> 1;
            if (d >= h) {
                if (c4 > h) {
                    if (v3 < h) {
                        v3 += m;
                    }
                } else {
                    if (v3 > h) {
                        v3 -= m;
                    }
                }
            }
        }
    }
    d = c4 - v3;
    if (d < 0) {
        d = -d;
    }
    e = c7 + (v1 >> 1);
    if (e < 0) {
        e = -e;
    }
    if (d <= e) {
        d = c2 - v4;
        if (d < 0) {
            d = -d;
        }
        e = c5 + (v2 >> 1);
        if (e < 0) {
            e = -e;
        }
        if (d <= e) {
            return 1;
        }
    }
    return 0;
}

// non-matching: a is in r5 (`mov r5, r0`), e in r4 (`ldrh r2, [r4]`) and the count in r5 (`addle r0, r5, #1`, `lsrle r5, r0, #16`), not a in r4, e in r5 and the count in r4; the setup has `ldr r3, [pc, #728]` and `ldr r4, [r0, r6]`, not `ldr r5, [pc, #728]` and `ldr r3, [r0, r6]`,
// and `ldr r1, [pc, #696]` with `ldr r4, [r1, r6]` comes after `ldr r0, [r5]`, not `ldr r5, [r5, r6]` after `ldr r0, [r4]`; the compares are `cmp r7, r1` and `cmp r8, r0`, not `cmp r7, r0` and `cmp r8, r1`; 64 words differ
void func_ov000_0209ba94(Unk0209b7e8A *a, s32 b, s32 c) {
    u8 t = func_02020608(b)->mUnk_2be;
    u32 n = data_0208b220[t];
    Unk0209b040B *e;
    u16 h;
    u8 *v1;
    u16 *v2;
    Unk0209b040A *v3;
    s32 i;
    s32 x0;
    s32 x1;
    s32 y0;
    s32 y1;
    s32 k;
    s32 l;
    s32 m;
    s32 q0;
    s32 q1;
    s32 q2;
    s32 q3;
    s32 q4;
    s32 q5;
    s32 q6;
    s32 q7;

    if (n == 0) {
        return;
    }
    u32 o = data_0208b2a0[t];
    v1 = data_ov000_020ca3cc + o;
    v2 = data_ov000_020ca64c + o;
    v3 = data_0208b1a0[t];
    q0 = a->mUnk_00;
    q1 = a->mUnk_04;
    q2 = a->mUnk_08;
    q3 = a->mUnk_0c;
    q4 = a->mUnk_10;
    q5 = a->mUnk_14;
    q6 = a->mUnk_18;
    q7 = a->mUnk_1c;
    for (i = 0; i != n; i++) {
        if (!(*v1 & 1)) {
            e = &data_ov000_020c529c[v3->mUnk_00];
            h = 0;
            x0 = v3->mUnk_02 + e->mUnk_08;
            y0 = v3->mUnk_04 + e->mUnk_0a;
            x1 = x0 + e->mUnk_04;
            y1 = y0 + e->mUnk_06;
            if ((u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
                m = data_02085aa4;
                if (m != 0xfffff) {
                    x0 &= m >> 16;
                    x1 &= m >> 16;
                }
            }
            k = q6 != 0 ? x0 : x1;
            l = q7 != 0 ? y0 : y1;
            if (c == 1) {
                if (k == q0) {
                    if (q6 != 1) {
                        if (q6 < 0) {
                            if (q3 == x0 && q5 >= y0 && q4 <= y1) {
                                h++;
                            }
                        } else {
                            if (q2 == x1 && q5 >= y0 && q4 <= y1) {
                                h++;
                            }
                        }
                    }
                } else if (l == q1) {
                    if (q7 != 1) {
                        if (q7 < 0) {
                            if (q5 == y0 && q3 >= x0 && q2 <= x1) {
                                h++;
                            }
                        } else {
                            if (q4 == y1 && q3 >= x0 && q2 <= x1) {
                                h++;
                            }
                        }
                    }
                }
            } else {
                if (k == q0 && q5 >= y0 && q4 <= y1) {
                    h++;
                }
                if (l == q1 && q3 >= x0 && q2 <= x1) {
                    h++;
                }
            }
            if (h != 0) {
                if (func_020202a0() == 2) {
                    if (func_ov000_0209bddc(v3, e, b ^ 1)) {
                        h = 0;
                    }
                }
            }
            if (h != 0) {
                func_ov000_0209bf10(v3, e, v1, v2, t, b);
            }
        }
        v3++;
        v1++;
        v2++;
    }
}

// non-matching: `mvn r3, #0` is formed again before each func_ov000_0209ba94 call and `mvn r1, #0` before the data_ov000_020ca2ec store, not one `mvn r9, #0` kept in r9 and stored with `str r9, [sp, #48]`; no `ldr r3, [sp]` before the first two calls, whose `str r5, [sp, #24]` stores r5, not r3;
// the entry pool loads go to r2, r1, r3, r0, r7, r6 and the table values to r5, r4, r0, r3, not r5, r0, r3, r1, r2, r6 and r0, r4, r2, r1; size 0x2b4 vs 0x2ac
void func_ov000_0209b7e8(s32 a) {
    UnkStruct_02039208 l;
    Unk0209b7e8A q;
    s32 v1 = data_ov000_020cad8c[a];
    s32 v2 = data_ov000_020cada4[a];
    s32 v3 = data_ov000_020cae1c[a];
    s32 v4 = data_ov000_020cad94[a];
    s32 u = 0;
    s32 v = 0;
    s32 c8 = v3 >> 12;
    s32 c7 = v4 >> 12;
    s32 p5 = ((v2 >> 12) + 48 + c8) >> 4;
    s32 p6 = (c8 - 32) >> 4;
    s32 p1 = ((v1 >> 12) + 32 + c7) >> 4;
    s32 p4 = (c7 - 16) >> 4;
    s32 f5;
    s32 f9;
    s32 v5;
    s32 v6;
    s32 m;

    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
        m = data_02085aa4;
        if (m != 0xfffff) {
            p5 &= m >> 16;
            p6 &= m >> 16;
        }
    }
    if (data_ov000_020cadb4[a] != data_ov010_0212ae6c[a]) {
        q.mUnk_00 = p6;
        q.mUnk_04 = p1;
        q.mUnk_08 = p6;
        q.mUnk_0c = p5;
        q.mUnk_10 = p4;
        q.mUnk_14 = p1;
        q.mUnk_18 = 0;
        q.mUnk_1c = -1;
        func_ov000_0209ba94(&q, a, 0);
        q.mUnk_00 = p5;
        q.mUnk_04 = p1;
        q.mUnk_08 = p6;
        q.mUnk_0c = p5;
        q.mUnk_10 = p4;
        q.mUnk_14 = p1;
        q.mUnk_18 = -1;
        q.mUnk_1c = -1;
        func_ov000_0209ba94(&q, a, 0);
        data_ov000_020ca2ec[a] = c8;
        data_ov000_020ca2e4[a] = c7;
        q.mUnk_18 = -1;
        q.mUnk_00 = p5;
        f5 = p5;
        q.mUnk_04 = p4;
        f9 = p4;
        q.mUnk_1c = 0;
        func_ov000_0209ba94(&q, a, 0);
    } else {
        v5 = c8 - data_ov000_020ca2ec[a];
        v6 = c7 - data_ov000_020ca2e4[a];
        if (v5 != 0) {
            if (v5 > 0) {
                f5 = p5;
                u = -1;
            } else {
                f5 = p6;
            }
        } else {
            u = 1;
        }
        if (v6 != 0) {
            if (v6 > 0) {
                f9 = p1;
                v = -1;
            } else {
                f9 = p4;
            }
        } else {
            v = 1;
        }
        if (f5 == data_ov000_020ca2f4[a] && f9 == data_ov000_020ca2dc[a]) {
            data_ov000_020ca2ec[a] = c8;
            data_ov000_020ca2e4[a] = c7;
            data_ov000_020ca2f4[a] = f5;
            data_ov000_020ca2dc[a] = f9;
            return;
        }
        q.mUnk_10 = p4;
        q.mUnk_08 = p6;
        q.mUnk_00 = f5;
        q.mUnk_04 = f9;
        q.mUnk_0c = p5;
        q.mUnk_14 = p1;
        q.mUnk_18 = u;
        q.mUnk_1c = v;
        func_ov000_0209ba94(&q, a, 1);
    }
    data_ov000_020ca2ec[a] = c8;
    data_ov000_020ca2e4[a] = c7;
    data_ov000_020ca2f4[a] = f5;
    data_ov000_020ca2dc[a] = f9;
}

void func_ov000_0209b764(void) {
    u32 f;

    if (data_ov000_020ca288 != 0) {
        return;
    }
    f = data_02085abc;
    if (f & 1) {
        return;
    }
    if (f & 2) {
        return;
    }
    if (func_020202a0() == 1) {
        func_ov000_0209b7e8(data_020887f0);
        return;
    }
    func_ov000_0209c288();
    func_ov000_0209b7e8(0);
    func_ov000_0209b7e8(1);
}

// non-matching: sub sp, sp, #28 at entry and add sp, sp, #28 before each of the two returns, not #20; 3 words differ
void func_ov000_0209b688(s32 a) {
    Unk0209b040B *e;
    Unk0201f184 r;
    Unk0209b040A *p = (Unk0209b040A *) data_0208b168[6];
    u8 *v1 = data_ov000_020ca3cc;
    u16 *v2 = data_ov000_020ca64c;

    if (p->mUnk_00 == 0xffff) {
        return;
    }
    do {
        if (!(*v1 & 1)) {
            e = &data_ov000_020c529c[p->mUnk_00];
            r.mUnk_00 = (p->mUnk_02 + e->mUnk_08) << 4;
            r.mUnk_02 = (p->mUnk_04 + e->mUnk_0a) << 4;
            r.mUnk_04 = e->mUnk_04 << 4;
            r.mUnk_06 = e->mUnk_06 << 4;
            func_ov000_0209bf10(p, e, v1, v2, func_0201ef94(&r), a);
        }
        p++;
        v1++;
        v2++;
    } while (p->mUnk_00 != 0xffff);
}

// non-matching: sub sp, sp, #60 at entry and add sp, sp, #60 before each return, not #52; p is `ldr sl, [r1, #24]` in sl, not r9; v1 is in r9 and v2 in r6, not r8 and r5; e is in r7 and the hit count in r5, not sl and r7;
// the prologue loads `ldr r2, [r2, r1, lsl #2]` and `ldr r3, [r3, r1, lsl #2]` with the pool addresses in r2, r3, r4, r5, not `ldr r5, [r3, r1, lsl #2]` and `ldr r3, [r7, r1, lsl #2]` after pool loads into r3, r2, r7, r6; size 0x360 vs 0x368
void func_ov000_0209b320(s32 a) {
    Unk0209b040A *p = (Unk0209b040A *) data_0208b168[6];
    u16 *v1 = data_ov000_020ca64c;
    u8 *v2 = data_ov000_020ca3cc;
    u8 t = func_02020608(a)->mUnk_2be;
    s32 v3 = data_ov000_020cad8c[a];
    s32 v4 = data_ov000_020cae1c[a];
    s32 v5 = data_ov000_020cada4[a];
    s32 v6 = data_ov000_020cad94[a];
    s32 v7 = data_02085aa4;
    s32 c8 = v4 >> 12;
    s32 x0 = c8 - 32;
    s32 w = ((v5 >> 12) + 48 + c8) - x0;
    s32 y0 = (v6 >> 12) - 16;
    s32 h0 = ((v3 >> 12) + 32 + (v6 >> 12)) - y0;
    s32 v8 = y0 + (h0 >> 1);
    s32 v9 = h0 >> 1;
    s32 v10 = w >> 1;
    s32 v11 = x0 + (w >> 1);
    s32 v12 = (v7 + 1) >> 12;
    s32 v13 = v12 >> 1;
    Unk0209b040B *e;
    Unk0201f184 r;
    u16 *v14 = data_ov000_020c4ee0;
    u16 k;
    u16 h;
    u8 z;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 d;
    s32 q;

    if (p->mUnk_00 == 0xffff) {
        return;
    }
    do {
        if (!(*v2 & 1)) {
            e = &data_ov000_020c529c[p->mUnk_00];
            h = 0;
            for (k = 0; v14[k] != 0xffff; k++) {
                if (p->mUnk_00 == v14[k]) {
                    break;
                }
            }
            if (v14[k] != 0xffff) {
                h++;
            } else {
                r.mUnk_00 = (p->mUnk_02 + e->mUnk_08) << 4;
                r.mUnk_02 = (p->mUnk_04 + e->mUnk_0a) << 4;
                r.mUnk_04 = e->mUnk_04 << 4;
                r.mUnk_06 = e->mUnk_06 << 4;
                z = func_0201ef94(&r);
                if (z == t) {
                    if (p->mUnk_00 == 0x12a) {
                        if ((u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
                            if (data_02085aa4 != 0xfffff) {
                                h++;
                            }
                        }
                    }
                    if (e->mUnk_12 & 4) {
                        h++;
                    } else {
                        v15 = e->mUnk_04 << 4;
                        v17 = ((p->mUnk_02 + e->mUnk_08) << 4) + (v15 >> 1);
                        v16 = e->mUnk_06 << 4;
                        v18 = ((p->mUnk_04 + e->mUnk_0a) << 4) + (v16 >> 1);
                        if ((u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
                            if (data_02085a98 != 1) {
                                d = v11 - v17;
                                if (d < 0) {
                                    d = -d;
                                }
                                if (d >= v13) {
                                    if (v11 > v13) {
                                        if (v17 < v13) {
                                            v17 += v12;
                                        }
                                    } else {
                                        if (v17 > v13) {
                                            v17 -= v12;
                                        }
                                    }
                                }
                            }
                        }
                        d = v11 - v17;
                        if (d < 0) {
                            d = -d;
                        }
                        q = v10 + (v15 >> 1);
                        if (q < 0) {
                            q = -q;
                        }
                        if (d <= q) {
                            d = v8 - v18;
                            if (d < 0) {
                                d = -d;
                            }
                            q = v9 + (v16 >> 1);
                            if (q < 0) {
                                q = -q;
                            }
                            if (d <= q) {
                                h++;
                            }
                        }
                    }
                }
            }
            if (h != 0) {
                func_ov000_0209bf10(p, e, v2, v1, z, a);
            }
        }
        v1++;
        v2++;
        p++;
    } while (p->mUnk_00 != 0xffff);
}

// non-matching: sub sp, sp, #44 at entry and add sp, sp, #44 before each return, not #52; a is kept in sl (`mov sl, r0`) and used as `ldr r4, [r2, sl, lsl #2]`, not reloaded with `ldr r0, [sp, #8]` before each table read; the loop index is `add fp, fp, #1` with `cmp fp, r0` in fp, not `add r1, r0, #1` / `str r1, [sp, #20]` on the stack;
// v1 is in r9, v2 in r7 and v3 in r6, not r7, r6 and r5; the hit count is in r5 (`addne r0, r5, #1`), not r4; size 0x2bc vs 0x2e0
void func_ov000_0209b040(s32 a) {
    u8 t = func_02020608(a)->mUnk_2be;
    u32 n = data_0208b220[t];
    Unk0209b040A *v1;
    Unk0209b040B *e;
    u8 *v2;
    u16 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 x0;
    s32 w;
    s32 y0;
    s32 h0;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 d;
    s32 q;
    s32 i;
    u16 h;

    if (n == 0) {
        return;
    }
    v5 = data_ov000_020cada4[a];
    v7 = data_ov000_020cad94[a];
    v4 = data_ov000_020cad8c[a];
    v6 = data_ov000_020cae1c[a];
    x0 = (v6 >> 12) - 32;
    w = ((v5 >> 12) + 48 + (v6 >> 12)) - x0;
    y0 = (v7 >> 12) - 16;
    h0 = ((v4 >> 12) + 32 + (v7 >> 12)) - y0;
    v8 = x0 + (w >> 1);
    v9 = y0 + (h0 >> 1);
    v10 = w >> 1;
    v11 = h0 >> 1;
    v1 = data_0208b1a0[t];
    v2 = data_ov000_020ca3cc + data_0208b2a0[t];
    v3 = data_ov000_020ca64c + data_0208b2a0[t];
    for (i = 0; i != n; i++) {
        if (!(*v2 & 1)) {
            e = &data_ov000_020c529c[v1->mUnk_00];
            h = 0;
            if (v1->mUnk_00 == 0x12a) {
                if ((u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
                    if (data_02085aa4 != 0xfffff) {
                        h++;
                    }
                }
            }
            if (e->mUnk_12 & 4) {
                h++;
            } else {
                v12 = e->mUnk_04 << 4;
                v13 = e->mUnk_06 << 4;
                v14 = ((v1->mUnk_02 + e->mUnk_08) << 4) + (v12 >> 1);
                v15 = ((v1->mUnk_04 + e->mUnk_0a) << 4) + (v13 >> 1);
                d = v8 - v14;
                if (d < 0) {
                    d = -d;
                }
                q = v10 + (v12 >> 1);
                if (q < 0) {
                    q = -q;
                }
                if (d <= q) {
                    d = v9 - v15;
                    if (d < 0) {
                        d = -d;
                    }
                    q = v11 + (v13 >> 1);
                    if (q < 0) {
                        q = -q;
                    }
                    if (d <= q) {
                        h++;
                    }
                }
                if (h != 0) {
                    if (func_020202a0() == 2) {
                        if (!(u8) (data_02088f48.mUnk_5be[a ^ 1] & 0x49)) {
                            if (func_ov000_0209bddc(v1, e, a ^ 1)) {
                                h = 0;
                            }
                        }
                    }
                }
            }
            if (h != 0) {
                func_ov000_0209bf10(v1, e, v2, v3, t, a);
            }
        }
        v1++;
        v2++;
        v3++;
    }
}
