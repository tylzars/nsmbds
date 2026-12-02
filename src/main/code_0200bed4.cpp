#include "main/code_0200bed4.h"
#include "main/code_0200aed8.h"

// non-matching: eor r0, r1, r0, lsr #16 with ands r0, r0, #4096 and later and r0, r0, #255 @ 0xff before ands r0, r0, #8192, not eor r1, r1, r0, lsr #16, lsr r3, r0, #16, ands r0, r1, #4096 and eor r0, r0, r3;
// ldr r0, [sp, #44], str r0, [sp, #28] and ldr r0, [sp, #28] before the second cmp r0, #4096, not cmp r0, #0 and rsblt r0, r0, #0 there; no ldrsh r3, [sp, #24] / ldrsh r1, [sp, #26] / strh r3, [sp, #28] / strh r1, [sp, #30]
// before the first call, and add r0, sp, #24, not add r0, sp, #28, for its argument; size 0x1c8 vs 0x1d4
BOOL func_0200c600(Unk0200bed4A *a, s32 b, s32 c, u32 d, u8 e, u8 f, s32 *g, u16 h, Unk0200c600 *i, u8 j) {
    s32 m[4];
    Unk0200c600 v;
    Unk0200c600 w;
    s32 p;
    volatile s32 q;
    u32 r;
    MTX_Identity22_((MtxFx22 *) m);
    if (g != 0) {
        m[0] = func_01ffc9c0(m[0], g[1]);
        m[3] = func_01ffc9c0(m[3], g[2]);
    }
    if (d & 4 || m[0] == 0x1000 && m[3] == 0x1000 && h == 0) {
        return func_0200c32c(a, b, c, d, e, f, j);
    }
    r = (d & 3) << 28;
    if ((a->mUnk_02 ^ r >> 16) & 0x1000) {
        m[0] = -m[0];
    }
    if ((u8) (a->mUnk_02 ^ (u16) r >> 16) & 0x2000) {
        m[3] = -m[3];
    }
    p = m[0];
    if (p < 0) {
        p = -p;
    }
    if (p < 0x1000 || (q = ((u32) q < 0) ? (-q) : (m[3])) < 0x1000 || h != 0) {
        v.mUnk_00 = 0;
        v.mUnk_02 = 0;
        w = v;
        if (i != 0) {
            w = *i;
        }
        return func_0200b8c8(a, b, (u8) c, (s16) d, (s64) e, f, m, h, &w, j);
    } else {
        return func_0200bed4(a, b, c, d, e, f, m, j);
    }
}

// non-matching: l is `and r5, r3, #48` then `lsr r5, r5, #4` in r5, not `asr r7, r6, #4` in r7, and n is `lsr r4, r4, #6`, not `asr r6, r4, #6`; the early spills are `str r6, [sp, #20]`, `str r3, [sp, #12]` and `str r3, [sp, #16]`, not `str r4, [sp, #12]`, `str r4, [sp, #16]` and `str r4, [sp, #20]`;
// the pool address loads after `ldrb ip, [sp, #84]` go to r3, r6, r5, fp, r4, not r3, r5, r4, fp; the a->mUnk_00 value is in sl, not r7; size 0x2dc vs 0x2d4
BOOL func_0200c32c(Unk0200bed4A *a, s32 b, s32 c, u32 d, u8 e, u8 f, u8 j) {
    Unk0200bed4B o;
    u32 g = (d & 3) << 28;
    u32 h = d & 1;
    u32 k = d & 2;
    u8 l = (d & 0x30) >> 4;
    u8 n = (d & 0xc0) >> 6;
    u32 q = d & 8;
    u32 z = j & 1;
    s32 x;
    s32 y;
    s32 w;
    s32 t;
    u32 v1;
    u32 v2;
    s32 v3;

    do {
        if (data_020876ec == 0) {
            return 0;
        }
        if ((u8) a->mUnk_06 != 1) {
            v1 = (a->mUnk_00 >> 30) + (((a->mUnk_00 << 16) >> 30) << 2);
            v3 = (a->mUnk_00 << 7) >> 23;
            if (v3 & 0x100) {
                v3 = (s16) (v3 | 0xfe00);
            }
            if (h != 0) {
                x = b - v3 - data_02026314[v1].mUnk_00;
            } else {
                x = b + v3;
            }
            if (x >= -data_02026314[v1].mUnk_00 && x < 256) {
                if (k == 0) {
                    y = c + a->mUnk_00s;
                } else {
                    y = c - a->mUnk_00s - data_02026314[v1].mUnk_01;
                }
                if (y >= -data_02026314[v1].mUnk_01 && y < 192) {
                    o.mUnk_00 = a->mUnk_00 & 0xc000fc00;
                    o.x = x & 0x1ff;
                    o.y = y;
                    o.mUnk_00 |= (a->mUnk_00 & 0x30000000) ^ g;
                    o.mUnk_04h = a->mUnk_04h & 0xfff;
                    o.l = (e + ((a->mUnk_04 << 16) >> 28)) & 15;
                    o.p = l & 3;
                    o.m = n & 3;
                    if (q != 0) {
                        o.mUnk_06 = data_020877a0[f].mUnk_02;
                        data_020883e0[data_020876e0].mUnk_00 = o.mUnk_00;
                        data_020883e0[data_020876e0].mUnk_04 = o.mUnk_04;
                        data_020877a0[f].mUnk_02 = data_020876e0;
                        data_020877a0[f].mUnk_06++;
                        data_020876e0--;
                    } else {
                        o.mUnk_06 = data_020877a0[f].mUnk_00;
                        data_020883e0[data_020876f0].mUnk_00 = o.mUnk_00;
                        data_020883e0[data_020876f0].mUnk_04 = o.mUnk_04;
                        data_020877a0[f].mUnk_00 = data_020876f0;
                        data_020877a0[f].mUnk_04++;
                        data_020876f0++;
                    }
                    data_020876ec--;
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
    return 1;
}

// non-matching: sub sp, sp, #68 at entry and add sp, sp, #68 before each pop, not #76; d stays in r3 and `and r0, r3, #1`, `#2` and `#8` are stored to [sp, #8], [sp, #12] and [sp, #16] before the data_020876f8 compare, not `mov r6, r3` and `and r2, r6, #1` after the func_01ffc9c0 calls;
// k is `lsr r2, r0, #4` with `add r1, sp, #48`, not `asr r2, r0, #4` with `add r1, sp, #44`; the stack-argument loads are `ldrb r6, [sp, #116]` and `ldr r7, [sp, #112]`, not [sp, #124] and [sp, #120]; size 0x470 vs 0x458
BOOL func_0200bed4(Unk0200bed4A *a, s32 b, s32 c, u32 d, u8 e, u8 f, s32 *g, u8 j) {
    Unk0200bed4B o;
    Unk02087fe0 *p;
    s32 v1[4];
    u8 k;
    s32 v2;
    s32 v3;
    s32 x;
    s32 y;
    s32 w;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u32 v9;
    u32 h = d & 1;
    u32 v10 = d & 2;
    u32 q = d & 8;
    u32 z = j & 1;
    u16 v11;
    s32 v12;

    if (data_020876f8 >= 128) {
        return 0;
    }
    k = (d & 0x30) >> 4;
    func_0200b8a4((Unk0200ace4 *) g, (Unk0200ace4 *) v1);
    v2 = func_01ffc9c0(0x1000, g[3]);
    if (v2 < 0) {
        v2 = -v2;
    }
    v3 = func_01ffc9c0(0x1000, g[0]);
    p = &data_02087fe0[data_020876f8];
    p[0].mUnk_06 = v1[0] >> 4;
    p[1].mUnk_06 = v1[1] >> 4;
    p[2].mUnk_06 = v1[2] >> 4;
    p[3].mUnk_06 = v1[3] >> 4;
    v11 = data_020876f8 / 4;
    data_020876f8 = data_020876f8 + 4;
    if (v3 < 0) {
        v3 = -v3;
    }

    do {
        if (data_020876ec == 0) {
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
            if (h != 0) {
                x = b - (s32) ((((s64) v3 * v5) + 0x800) >> 12) - v12;
            } else {
                x = b + (s32) ((((s64) v3 * v5) + 0x800) >> 12) - v12;
            }
            if (x >= -w && x < 256) {
                v12 = v4 / 2;
                v6 = a->mUnk_00s + v12;
                if (v10 != 0) {
                    y = c - (s32) ((((s64) v2 * v6) + 0x800) >> 12) - v12;
                } else {
                    y = c + (s32) ((((s64) v2 * v6) + 0x800) >> 12) - v12;
                }
                if (y >= -v4 && y < 192) {
                    o.mUnk_00 = (a->mUnk_00 & 0xc000fc00) | 0x100;
                    o.x = x & 0x1ff;
                    o.y = y;
                    o.a = v11 & 31;
                    o.mUnk_04h = a->mUnk_04h & 0xfff;
                    o.l = (e + ((a->mUnk_04 << 16) >> 28)) & 15;
                    o.p = k & 3;
                    if (q != 0) {
                        o.mUnk_06 = data_020877a0[f].mUnk_02;
                        data_020883e0[data_020876e0].mUnk_00 = o.mUnk_00;
                        data_020883e0[data_020876e0].mUnk_04 = o.mUnk_04;
                        data_020877a0[f].mUnk_02 = data_020876e0;
                        data_020877a0[f].mUnk_06++;
                        data_020876e0--;
                    } else {
                        o.mUnk_06 = data_020877a0[f].mUnk_00;
                        data_020883e0[data_020876f0].mUnk_00 = o.mUnk_00;
                        data_020883e0[data_020876f0].mUnk_04 = o.mUnk_04;
                        data_020877a0[f].mUnk_00 = data_020876f0;
                        data_020877a0[f].mUnk_04++;
                        data_020876f0++;
                    }
                    data_020876ec--;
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
    return 1;
}
