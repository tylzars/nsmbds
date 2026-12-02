#include "main/code_0200ce10.h"
#include "main/code_0200aed8.h"

// non-matching: eor r0, r1, r0, lsr #16 with ands r0, r0, #4096 and later and r0, r0, #255 @ 0xff before ands r0, r0, #8192, not eor r1, r1, r0, lsr #16, lsr r3, r0, #16, ands r0, r1, #4096 and eor r0, r0, r3;
// two and r0, r0, #255 @ 0xff after ldr r0, [sp, #36], not cmp r0, #0 and rsblt r0, r0, #0 before cmp r0, #4096; ldr r0, [sp, #32] with lsl r0, r0, #16 and asr r0, r0, #16 before the second cmp r0, #4096,
// not ldr r0, [sp, #48] with cmp r0, #0 and rsblt r0, r0, #0; size 0x1d8 vs 0x1e4
BOOL func_0200d87c(Unk0200bed4A *a, s32 b, s32 c, s32 d, u8 e, u8 f, s32 *g, u16 h, Unk0200c600 *i, u8 j) {
    s32 m[4];
    Unk0200c600 v;
    Unk0200c600 w;
    u8 p;
    volatile s32 q;
    u32 r;
    MTX_Identity22_((MtxFx22 *) m);
    if (g != 0) {
        m[0] = func_01ffc9c0(m[0], g[1]);
        m[3] = func_01ffc9c0(m[3], g[2]);
    }
    if (d & 4 || m[0] == 0x1000 && m[3] == 0x1000 && h == 0) {
        return func_0200d2a4(a, b, c, d, e, f, j);
    }
    r = (d & 3) << 28;
    if ((a->mUnk_02 ^ r >> 16) & 0x1000) {
        m[0] = -m[0];
    }
    if ((u8) (a->mUnk_02 ^ (u16) r >> 16) & 0x2000) {
        m[3] = -m[3];
    }
    p = (p < 0) ? (-p) : (m[0]);
    p = (u32) p;
    if (p < 0x1000 || (s16) q < 0x1000 || h != 0) {
        v.mUnk_00 = 0;
        v.mUnk_02 = 0;
        w = v;
        if (i != 0) {
            w = *i;
        }
        return func_0200c7d4(a, b, (s8) c, (s16) d, e, f, m, -1, h, &w, j);
    } else {
        return func_0200ce10(a, b, c, d, e, f, m, -1, j);
    }
    q = (q < 0) ? (-q) : (m[3]);
}

// non-matching: `orrlt r8, r0, #16` with no and before it, not `andlt r0, r0, #255`, `orrlt r0, r0, #16`
// and `andlt r8, r0, #255`; the compare after the `ldr r0, [pc, #632]` loads uses `addhi` and `subhi`, not `addgt` and `subgt`;
// the pool loads are `ldr r4, [pc, #700]` and `ldr r5, [pc, #700]` at +8 and +0xc, not `[pc, #716]`; size 0x2f4 vs 0x304
void func_0200d578(Unk0200bed4A *a, s32 b, s32 c, s32 d, u8 e, u8 f, s32 *g, u16 h, Unk0200c600 *i, u32 j) {
    s32 m[4];
    Unk0200c600 v;
    Unk0200c600 w;
    s32 p;
    s32 q;
    s32 k;
    u32 r;
    s32 n = data_02085a7c;

    if ((u8) (data_02085a28 & (1 << n))) {
        if ((d & 0x30) < 0x10) {
            d = (d & ~0x30) | 0x10;
        }
    }
    c = -c - data_ov000_020cad94[n];
    b -= data_02085ab4;
    if ((j & 2) == 0) {
        b &= data_02085aa4;
    }
    if (data_02085a98 == 2) {
        if (b > data_02085aa4 + -0x7ffff) {
            b -= data_02085aa4 + 1;
        }
    }
    b = (s32) ((((s64) b * data_0208770c) + 0x800) >> 12) >> 12;
    c = (s32) ((((s64) c * data_020876fc) + 0x800) >> 12) >> 12;
    func_0200b8a4(&data_ov000_020caef8[n], (Unk0200ace4 *) m);
    if (g != NULL) {
        m[0] = func_01ffc9c0(m[0], g[1]);
        m[3] = func_01ffc9c0(m[3], g[2]);
    }
    if ((d & 4) || (m[0] == 0x1000 && m[3] == 0x1000 && h == 0)) {
        func_0200d2a4(a, b, c, d, e, f, j);
        return;
    }
    r = (d & 3) << 28;
    k = 0;
    if ((a->mUnk_02 ^ r >> 16) & 0x1000) {
        m[0] = -m[0];
        k |= 1;
    }
    if ((a->mUnk_02 ^ (r >> 16)) & 0x2000) {
        m[3] = -m[3];
        k |= 2;
    }
    if (h != 0 || (g != NULL && (g[1] != 0x1000 || g[2] != 0x1000))) {
        k = -1;
    }
    p = m[0];
    if (p < 0) {
        p = -p;
    }
    q = m[3];
    if (q < 0) {
        q = -q;
    }
    if (p < 0x1000 || q < 0x1000 || h != 0) {
        v.mUnk_00 = 0;
        v.mUnk_02 = 0;
        if (i != NULL) {
            v = *i;
        }
        w = v;
        func_0200c7d4(a, b, c, d, e, f, m, k, h, &w, j);
    } else {
        func_0200ce10(a, b, c, d, e, f, m, k, j);
    }
}

// non-matching: and r5, r3, #192 @ 0xc0, and r9, r3, #3 and ldrb r4, [sp, #88] in r5, r9, r4, not r4, r8, r5; lsl r6, r5, #10, not asr r6, r4, #6; asr r5, r6, #16, not and r4, r6, #255 @ 0xff;
// ldr r5, [pc, #580], ldr ip, [pc, #580] and ldr r3, [pc, #580], not ldr r3, ldr r5 and ldr r4; later registers differ throughout (ldrh r4, [fp], not ldrh r6, [fp]); 143 words differ
BOOL func_0200d2a4(Unk0200bed4A *a, s32 b, s32 c, s32 d, u8 e, u8 f, u8 j) {
    Unk0200bed4B o;
    u32 g = (d & 3) << 28;
    u32 h = d & 1;
    u32 k = d & 2;
    u8 l = (d & 0x30) >> 4;
    s16 n = (d & 0xc0) >> 6;
    s32 x;
    s32 y;
    u32 v1;
    s32 v3;
    u32 i;
    do {
        if (data_020876e4 == 0) {
            return 0;
        }
        if ((u8) a->mUnk_06 != 1) {
            i = a->mUnk_00;
            v1 = (a->mUnk_00 >> 30) + (i << 16 >> 30 << 2);
            v3 = a->mUnk_00 << 7 >> 23;
            if (v3 & 0x100) {
                v3 = (s16) (v3 | 0xfe00);
            }
            if (h != 0) {
                x = b - v3 - data_02026314[v1].mUnk_00;
            } else {
                x = b + v3;
            }
            if (x >= -data_02026314[v1].mUnk_00 && x < 256) {
                if (k != 0) {
                    y = c - a->mUnk_00s - data_02026314[v1].mUnk_01;
                } else {
                    y = c + a->mUnk_00s;
                }
                if (y >= -data_02026314[v1].mUnk_01 && y < 192) {
                    u32 q = d & 8;
                    y = c + a->mUnk_00s;
                    y = (s16) y;
                    o.mUnk_00 = a->mUnk_00 & 0xc000fc00;
                    o.x = x & (s8) 0x1ff;
                    o.y = y;
                    o.mUnk_04h = a->mUnk_04h & (s8) 0xfff;
                    o.mUnk_00 |= i & 0x30000000 ^ g;
                    o.l = e + (a->mUnk_04 << 16 >> 28) & 15;
                    o.p = l;
                    o.m = n;
                    if (q != 0) {
                        o.mUnk_06 = data_02087760[f].mUnk_02;
                        data_02087be0[data_020876e8].mUnk_00 = o.mUnk_00;
                        data_02087be0[data_020876e8].mUnk_04 = o.mUnk_04;
                        data_02087760[f].mUnk_06++;
                        data_02087760[f].mUnk_02 = data_020876e8;
                        data_020876e8--;
                    } else {
                        o.mUnk_06 = data_02087760[f].mUnk_00;
                        data_02087be0[data_020876f4].mUnk_00 = o.mUnk_00;
                        data_02087be0[data_020876f4].mUnk_04 = o.mUnk_04;
                        data_02087760[f].mUnk_00 = data_020876f4;
                        data_02087760[f].mUnk_04++;
                        data_020876f4++;
                    }
                    data_020876e4--;
                }
            }
        }
        if (a->mUnk_06 & 0x8000) {
            break;
        }
        if ((j & 1) != 0) {
            break;
        }
        a++;
    } while (1);
    return 1;
}

// non-matching: `and r7, r3, #48` and `and r5, r3, #192` come first and the values of d are stored with `str r0, [sp, #8]` through `str r0, [sp, #28]`,
// not `mov r8, r3` first, `and r5, r8, #48` and `str r0, [sp]`;
// `str r1, [sp]` and `str r2, [sp, #4]` come after those stores, not `mov r5, r1` and `mov r4, r2`; size 0x4c8 vs 0x494
BOOL func_0200ce10(Unk0200bed4A *a, s32 b, s32 c, s32 d, u8 e, u8 f, s32 *g, s32 h, u8 j) {
    Unk0200bed4B o;
    Unk0200ce10 s;
    s32 m[4];
    Unk02087fe0 *p;
    u8 k = (d & 0x30) >> 4;
    u8 n = (d & 0xc0) >> 6;
    u32 t = d & 1;
    u32 u = d & 2;
    u32 q = d & 8;
    u32 z = j & 1;
    u16 v11;
    s32 x;
    s32 y;
    s32 w;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u32 v9;
    s32 v12;

    s.mUnk_00 = data_020391e8;
    if (h < 0) {
        if (data_02087704 >= 128) {
            s.mUnk_00 = data_020391e8;
            return 0;
        }
        func_0200b8a4((Unk0200ace4 *) g, (Unk0200ace4 *) m);
        p = &data_020877e0[data_02087704];
        p[0].mUnk_06 = m[0] >> 4;
        p[1].mUnk_06 = m[1] >> 4;
        p[2].mUnk_06 = m[2] >> 4;
        p[3].mUnk_06 = m[3] >> 4;
        v11 = data_02087704 / 4;
        data_02087704 = data_02087704 + 4;
        s.mUnk_04 = func_01ffc9c0(0x1000, g[0]);
        if (s.mUnk_04 < 0) {
            s.mUnk_04 = -s.mUnk_04;
        }
        s.mUnk_08 = func_01ffc9c0(0x1000, g[3]);
        if (s.mUnk_08 < 0) {
            s.mUnk_08 = -s.mUnk_08;
        }
    } else {
        s.mUnk_04 = data_02087724[h].mUnk_00;
        s.mUnk_08 = data_02087724[h].mUnk_04;
        v11 = h;
    }

    do {
        if (data_020876e4 == 0) {
            s.mUnk_00 = data_020391e8;
            return 0;
        }
        if ((u8) a->mUnk_06 != 1) {
            v9 = (a->mUnk_00 >> 30) + (((a->mUnk_00 << 16) >> 30) << 2);
            v7 = (a->mUnk_00 << 7) >> 23;
            if (v7 & 0x100) {
                v7 = (s16) (v7 | 0xfe00);
            }
            w = data_02026314[v9].mUnk_00;
            v4 = data_02026314[v9].mUnk_01;
            v12 = w / 2;
            v5 = v7 + v12;
            if (t != 0) {
                x = b - (s32) ((((s64) s.mUnk_04 * v5) + 0x800) >> 12) - v12;
            } else {
                x = b + (s32) ((((s64) s.mUnk_04 * v5) + 0x800) >> 12) - v12;
            }
            if (x >= -w && x < 256) {
                v12 = v4 / 2;
                v6 = a->mUnk_00s + v12;
                if (u != 0) {
                    y = c - (s32) ((((s64) s.mUnk_08 * v6) + 0x800) >> 12) - v12;
                } else {
                    y = c + (s32) ((((s64) s.mUnk_08 * v6) + 0x800) >> 12) - v12;
                }
                if (y >= -v4 && y < 192) {
                    o.mUnk_00 = (a->mUnk_00 & 0xc000fc00) | 0x100;
                    o.x = x & 0x1ff;
                    o.y = y;
                    o.a = v11 & 31;
                    o.mUnk_04h = a->mUnk_04h & 0xfff;
                    o.l = (e + ((a->mUnk_04 << 16) >> 28)) & 15;
                    o.p = k;
                    o.m = n;
                    if (q != 0) {
                        o.mUnk_06 = data_02087760[f].mUnk_02;
                        data_02087be0[data_020876e8].mUnk_00 = o.mUnk_00;
                        data_02087be0[data_020876e8].mUnk_04 = o.mUnk_04;
                        data_02087760[f].mUnk_02 = data_020876e8;
                        data_02087760[f].mUnk_06++;
                        data_020876e8--;
                    } else {
                        o.mUnk_06 = data_02087760[f].mUnk_00;
                        data_02087be0[data_020876f4].mUnk_00 = o.mUnk_00;
                        data_02087be0[data_020876f4].mUnk_04 = o.mUnk_04;
                        data_02087760[f].mUnk_00 = data_020876f4;
                        data_02087760[f].mUnk_04++;
                        data_020876f4++;
                    }
                    data_020876e4--;
                }
            }
        }
        if (a->mUnk_06 & 0x8000) {
            break;
        }
        if (z != 0) {
            break;
        }
        a++;
    } while (1);
    s.mUnk_00 = data_020391e8;
    return 1;
}
