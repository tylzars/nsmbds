#include "ov000/code_020adc74.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

// non-matching: push {r4, r5, r6, r7, r8, lr} and `pop {r4, r5, r6, r7, r8, pc}` with no sub sp, sp, #4 at entry and no add sp, sp, #4 before each pop, not push {r4, r5, r6, r7, lr} with sub sp, sp, #4; the narrowing steps after `smull r6, r5, r4, r3` use r8, r6, r5 (`asr r8, r4, #16`), not lr, r6, r5 (`asr lr, r4, #16`); size 0x374 vs 0x37c
void func_ov000_020adc74(Unk020bbbdcA *a, Unk020bbbdcD *b, u16 c) {
    u8 *h0 = (u8 *) a->mUnk_a864;
    Unk020bbbdcG *g = (Unk020bbbdcG *) (h0 + c * 0x30);
    s32 d;
    s32 e;
    s32 f;
    s16 h;
    s16 i;
    s16 j;
    s16 k;
    s32 m;
    s32 n;

    if (data_ov000_020cac80 != 0) {
        if (data_ov000_020cac80 == 2) {
            g->mUnk_04 = data_ov000_020cad14 >> 12;
            g->mUnk_06 = data_ov000_020cacf8 >> 12;
            return;
        }
        d = data_ov000_020cadc4[c];
        if (data_ov000_020cadbc[c] != 0) {
            d = data_ov000_020cadbc[c];
        }
        f = data_ov000_020cadf4[c];
        g->mUnk_04 = (d + ((f - d) >> 1)) >> 12;
        m = a->mUnk_57c[c];
        n = data_ov000_020cad64[c];
        if (n != 0) {
            m = n;
        }
        d = data_ov000_020cad74[c];
        g->mUnk_06 = (d + ((m - d) >> 1)) >> 12;
        return;
    }
    {
        g->mUnk_04 = b->mUnk_04 >> 12;
        g->mUnk_06 = data_ov000_020caf40[c].mUnk_00 >> 12;
        g->mUnk_06 += 0x60;
        if ((u8) (data_0208b168[0]->mUnk_02 & 0x20) == 0) {
            h = (s16) a->mUnk_5bc[c];
            j = MUL_FIXED12_ROUNDED(h << 12, data_ov000_020cadb4[c]) >> 12;
            i = (s16) (data_ov000_020cae60[c][0] >> 12) + (k = data_ov000_020cada4[c] >> 13);
            i = i - j;
            if (g->mUnk_04 < i) {
                g->mUnk_04 = i;
            } else {
                s16 l = (s16) (data_ov000_020cae64[c][0] >> 12) - k - j;
                if (g->mUnk_04 > l) {
                    g->mUnk_04 = l;
                }
            }
            if ((u8) (data_ov000_020ca880 & 8) != 0) {
                d = data_ov000_020cadc4[c];
                e = a->mUnk_5ac[c];
                s16 o = (s16) ((d + 0x80000) >> 12) - (s16) (e >> 12);
                if (g->mUnk_04 < o) {
                    g->mUnk_04 = o;
                    b->mUnk_04 = o << 12;
                } else {
                    s16 p = (s16) ((data_ov000_020cadf4[c] - 0x80000) >> 12) - (s16) (e >> 12);
                    if (g->mUnk_04 > p) {
                        g->mUnk_04 = p;
                        b->mUnk_04 = p << 12;
                    }
                }
                f = a->mUnk_57c[c] - 0x60000;
                m = -b->mUnk_08;
                if (m > f) {
                    g->mUnk_06 = f >> 12;
                    b->mUnk_08 = -f;
                    a->mUnk_a8c4[c] = 0;
                    n = 0x60000 - (0x20000 - a->mUnk_7244[c].mUnk_18);
                    if (n > 0x60000) {
                        a->mUnk_a8c4[c] = n - 0x60000;
                    }
                    n = a->mUnk_7244[c].mUnk_1c + 0x80000;
                    if (n < 0x60000) {
                        a->mUnk_a8c4[c] = 0x60000 - n;
                    }
                } else {
                    n = data_ov000_020cad74[c] + 0x60000;
                    if (m < n) {
                        g->mUnk_06 = n >> 12;
                        b->mUnk_08 = -n;
                    }
                }
            }
        }
    }
    g = &a->mUnk_a864[c].mUnk_00[1];
    g->mUnk_04 = data_ov000_020caf24[c].mUnk_00 >> 12;
    g->mUnk_04 += 0x80;
    g->mUnk_06 = data_ov000_020caf44[c].mUnk_00 >> 12;
    g->mUnk_06 += 0x60;
}

void func_ov000_020adff0(void) {
    u8 *r;
    u16 i;
    void *p;
    BOOL f = data_02085a84 != 0;

    r = data_ov000_020c7258;
    if (!f) {
        func_02008784(0x17b, r);
        func_02007684(r, 0x400);
        func_02063450();
        func_020633d0(r, 0x4c00, 0x400);
        func_0206336c();
        func_02008784(0xc7, r + 0xa000);
    }
    f = data_02085a84 != 0;
    if (!f) {
        func_02008784(0x114, r);
        func_02007684(r, 0x200);
        func_02063450();
        func_020633d0(r, 0x5e00, 0x200);
        func_0206336c();
    }
    func_02008784(0xc51d0068, r);
    data_ov000_020cad10 = (Unk020cad10 *) func_02009bc8(0x1800);
    func_02008784(0xc51f00ce, data_ov000_020cad10);
    r = data_ov000_020c7258;
    MIi_CpuCopy16(r + 0x1e80, (u8 *) data_ov000_020cad10 + 0x1400, 0x100);
    MIi_CpuCopy16(r + 0x1500, (u8 *) data_ov000_020cad10 + 0x1200, 0x80);
    MIi_CpuCopy16(r + 0x1d00, (u8 *) data_ov000_020cad10 + 0x1280, 0x80);
    MIi_CpuCopy16(r + 0x1480, (u8 *) data_ov000_020cad10 + 0x1300, 0x80);
    MIi_CpuCopy16(r + 0x1c80, (u8 *) data_ov000_020cad10 + 0x1380, 0x80);
    data_ov000_020cad30 = (Unk020cad30 *) func_02009bc8(0x3000);
    func_020088fc(0xc51e022b, data_ov000_020cad30, 0x800);
    f = data_02085a84 != 0;
    if (!f) {
        func_020088fc(0x244, (u8 *) data_ov000_020cad30 + 0x2000, 0x1000);
    }
    f = data_02085a84 != 0;
    if (!f) {
        p = func_02009bc8(0x4000);
        MIi_CpuClear16(0, p, 0x4000);
        data_ov000_020cae50[0] = (u16 *) p;
        p = func_02009bc8(0x4000);
        MIi_CpuClear16(0, p, 0x4000);
        data_ov000_020cae50[1] = (u16 *) p;
        p = func_02009bc8(0x4000);
        MIi_CpuClear16(0, p, 0x4000);
        data_ov000_020cae50[2] = (u16 *) p;
        p = func_02009bc8(0x4000);
        MIi_CpuClear16(0, p, 0x4000);
        data_ov000_020cae50[3] = (u16 *) p;
    }
    data_ov000_020cacc0[0] = 0;
    data_ov000_020cacc0[1] = 0;
    data_ov000_020cad34 = 0;
    data_ov000_020cad18 = 0;
    data_ov000_020cad1c = 0;
    data_ov000_020cad20 = 0;
    data_ov000_020cad5c[0] = 0;
    data_ov000_020cad5c[1] = 0;
    for (i = 0; i < 0x80; i++) {
        data_ov000_020cafe0[i] = 0;
        if (i < 6) {
            data_ov000_020cb1e0[i] = (u16 *) func_02009bc8(0x200);
            func_02008934(data_ov000_020c76f4[i], data_ov000_020cb1e0[i]);
        } else {
            data_ov000_020cb1e0[i] = 0;
        }
    }
    data_ov000_020cad28 = 0;
    data_ov000_020cad44 = (Unk020cad44 *) func_02009bc8(0x400);
    data_ov000_020cad48 = 0;
    data_ov000_020cad4c = 0;
    data_ov000_020cad3c = 0;
    data_ov000_020cad04 = 0;
}

void func_ov000_020ae384(void) {
    func_02060d78(1, 5, 1);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x38000000) | 0x08000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x07000000;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0xf888;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0xb000;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0xb408;
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
}

void func_ov000_020ae454(Unk020bbbdcA *a, s32 b) {
    if (data_ov000_020cacc0[b] == 0) {
        return;
    }
    data_ov000_020cacc0[b] = 0;
    a->mUnk_71f0[b].mUnk_00 = (data_ov000_020caf20[b].mUnk_00 + 0xfff) & -0x1000;
    a->mUnk_71f0[b].mUnk_04 = (data_ov000_020caf40[b].mUnk_00 + 0xfff) & -0x1000;
    a->mUnk_71f0[b].mUnk_10 = 1;
    a->mUnk_71f0[b].mUnk_11 = 1;
}

s32 func_ov000_020ae4e0(s32 a, s32 b, s32 c, s32 d) {
    if (b > c) {
        b -= d;
        if (b < c) {
            b = c;
        }
    } else {
        b += d;
        if (b > c) {
            b = c;
        }
    }
    return b;
}

s32 func_ov000_020ae50c(s32 a, s32 b, s32 c) {
    if (b > 0) {
        b -= c;
        if (b < 0) {
            b = 0;
        }
    } else {
        b += c;
        if (b > 0) {
            b = 0;
        }
    }
    return b;
}

void func_ov000_020ae534(Unk020bbbdcA *a) {
    u16 i;
    BOOL f = data_02085a84 != 0;

    data_ov000_020cac98 = 0;
    if (!f) {
        return;
    }
    for (i = 0; i < *(u16 *) ((u8 *) a + 0x464); i++) {
        MIi_CpuCopy16(data_ov000_020cafe0[i + 0x40], data_ov000_020cafe0[i], 0x200);
    }
    *(u16 *) ((u8 *) a + 0x46e) = *(u16 *) ((u8 *) a + 0x46c);
}

BOOL func_ov000_020ae5c4(void) {
    if (func_02010f68(0, data_ov000_020cad84.mUnk_04) == 0xaa) {
        if (func_02010f68(1, data_ov000_020cad84.mUnk_04) == 0xaa) {
            func_02010fd4(data_ov000_020cad84.mUnk_04, 0);
            return TRUE;
        }
    }
    func_02010fd4(data_ov000_020cad84.mUnk_04, 0xaa);
    return FALSE;
}

// non-matching: `ldr r1, [pc, #44]` before `ldr ip, [pc, #44]`, and `ldrh r5, [r1]` before `ldr r4, [ip, r0, lsl #2]` with `strh r5, [r1, r0]`, not `ldr ip, [pc, #44]` before `ldr r1, [pc, #44]`, `ldr r4, [ip, r0, lsl #2]` before `ldrh r0, [r1]` and `strh r0, [r3, r1]`; 8 words differ
void func_ov000_020ae638(s32 a, u32 b, s32 c, s32 d) {
    u16 e;
    Unk020adc74A *p;
    u32 r;
    u16 *q;

    e = *(u16 *) (a + 0x8b8) + 1;
    if (e >= 0x40) {
        e = 0;
    }
    *(u16 *) (a + 0x8b8) = e;
    p = (Unk020adc74A *) (a + 0x6b8) + e;
    p->mUnk_00 = c;
    p->mUnk_02 = d;
    if (b == 0x2a) {
        p->mUnk_04 = 0x1c;
        p->mUnk_06 = 0x10;
    } else {
        p->mUnk_06 = 5;
        if (b == 0x28) {
            p->mUnk_04 = 0x20;
        } else {
            p->mUnk_04 = 0x38;
        }
    }
    r = func_ov000_020b0308((Unk020af0cc *) a, c, d);
    (data_ov000_020cafe0[r] + ((c & 0xf0) >> 4))[d & 0xf0] = data_ov000_020c7eac.mUnk_00;
}

void func_ov000_020ae700(Unk020bbbdcA *a) {
    UnkStruct_02039208 v;
    u16 i;
    Unk020adc74A *p;

    for (i = 0; i < 0x40; i++) {
        p = (Unk020adc74A *) ((u8 *) a + 0x6b8) + i;
        if (p->mUnk_04 != 0) {
            p->mUnk_04--;
            if (p->mUnk_04 == 0) {
                func_ov000_020af30c((s32) a, p->mUnk_00, p->mUnk_02, p->mUnk_06, 0);
                v.mUnk_04 = p->mUnk_00 << 12;
                v.mUnk_08 = -(p->mUnk_02 << 12);
                func_02012398(0x12a, (Unk02012038 *) &v);
            }
        }
    }
}

void func_ov000_020ae7c0(s32 a) {
    u16 c = data_02085a7c;
    Unk020bbbdcA *p = (Unk020bbbdcA *) a;
    u16 e;
    u16 g;
    u8 *q;
    u16 i;
    Unk020adc74B *t;

    if (data_ov000_020cac74 == 5) {
        func_ov000_020b0ea4(p, c);
        e = (u16) ((u16) (*(s32 *) ((u8 *) p + 0xa8d8) >> 12) + *(u16 *) ((u8 *) p + 0xa8e8)) & 0xfff0;
        *(u16 *) ((u8 *) p + 0x468) = e - 0x80;
        *(u16 *) ((u8 *) p + 0x46a) = e + 0x170;
        g = (u16) (*(s32 *) ((u8 *) p + 0xa8dc) >> 12) & 0xfff0;
        *(u16 *) ((u8 *) p + 0x46c) = g - 0x80;
        *(u16 *) ((u8 *) p + 0x46e) = g + 0x170;
        data_ov000_020caf20[c].mUnk_00 = *(s32 *) ((u8 *) p + 0xa8d8);
        data_ov000_020caf40[c].mUnk_00 = *(s32 *) ((u8 *) p + 0xa8dc);
        MIi_CpuCopy16(*(void **) ((u8 *) p + 0xa8cc), (void *) G2_GetBG2ScrPtr(), 0x2000);
        *(u16 *) ((u8 *) p + 0xa8ea) = 0;
        p->mUnk_a8e0 = 0;
        p->mUnk_a8e4 = 0;
        data_ov000_020cac74 = 0;
        func_ov000_020adc74(p, (Unk020bbbdcD *) ((u8 *) data_ov000_020caeb8 + (c << 4)), c);
        func_ov000_020adb50(p, c);
        func_ov000_020ad270(p, c);
        func_ov000_020ad690(p, c);
        func_0200738c();
        data_ov000_020ca8d0 |= 0x200;
    }
    if (data_ov000_020cacdc[c] != 0) {
        func_ov000_020b1510(p, c);
    }
    if (data_ov000_020cac7c != 0 && (u8) (data_ov000_020ca850 & 4) == 0 && (data_ov000_020ca8c0 & 3) == 0 &&
        data_ov000_020ca870 == 0) {
        (((Unk020c356cA *) p)->*data_ov000_020cae80[data_ov000_020cac7c - 1])();
    }
    if (data_ov000_020cac6c != 0) {
        q = (u8 *) data_ov000_020cad30;
        for (i = 0; i < data_ov000_020cac6c; i++) {
            t = (Unk020adc74B *) ((u8 *) p + 0x8bc) + i;
            MIi_CpuCopy16((u16 *) q + t->mUnk_08, (void *) t->mUnk_00, 4);
            MIi_CpuCopy16((u16 *) q + (t->mUnk_08 + 2), (void *) t->mUnk_04, 4);
        }
        data_ov000_020cac6c = 0;
    }
}

// non-matching: `add r1, r0, #28672` in r1, `ldr r0, [pc, #36]` and `ldr r1, [r1, #544]` with `orr r0, r2, r0`, not `add r0, r0, #28672` in r0, `ldr r1, [pc, #36]` and `ldr r4, [r0, #544]` with `orr r0, r2, r1`; 5 words differ
void func_ov000_020aea4c(Unk020bbbdcA *a, s32 b) {
    s32 f;
    u16 e;
    u32 d;

    d = func_0201f0f4(data_0208b0a0[b]->mUnk_12);
    e = ((Unk020adc74C *) func_0201f220(d))->mUnk_02;
    f = ((Unk020adc74C *) func_0201f220(d))->mUnk_0e;
    if (f & 0x8000) {
        f |= -0x10000;
    }
    f <<= 15;
    if (((Unk020adc74C *) func_0201f220(d))->mUnk_0c & 0x10) {
        f += 0x20000;
    } else {
        f -= 0x20000;
    }
    *(s32 *) ((u8 *) a + b * 12 + 0x4b4) = f;
    *(u16 *) ((u8 *) a + b * 12 + 0x4ac) = e;
    if (e == 0x3e) {
        data_ov000_020cacb4[b] = 1;
    }
    switch (d & 3) {
    default:
    case 0:
    case 3:
        a->mUnk_7220[b] = 20;
        break;
    case 1:
    case 4:
        a->mUnk_7220[b] = 28;
        break;
    case 2:
    case 5:
        a->mUnk_7220[b] = 28;
        break;
    }
    d = a->mUnk_7220[b];
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x8008 | (d << 8) | 0x2000;
}

// non-matching: a is `mov r7, r0` in r7, b is `mov r6, r1` in r6 and the counter `mov r9, #0` in r9, not r9, r8 and r6; `lsr r8, r0, #16` in r8, not `lsr r7, r0, #16` in r7; the second `and` mask uses `and r3, r0, r1` and `and r0, r0, r1`, not `and r5, r1, r0` and `and r4, r4, r0`; 63 words differ
void func_ov000_020aeb70(Unk020bbbdcA *a, s32 b) {
    u16 d;
    u16 e;
    u16 f;
    u16 g;
    u16 h;
    u16 i;
    u16 j;
    s32 z = 0;

    d = ((Unk020adc74C *) func_0201f280(func_0201f118(data_0208b0a0[b]->mUnk_12)))->mUnk_02;
    ((Unk020adc74D *) ((u8 *) a + 0x494))[b].mUnk_00 = d;
    f = (data_ov000_020caf20[b].mUnk_00 >> 12) - 0x80;
    if (d == 0xff00) {
        f = f + *(u16 *) ((u8 *) a + 0xa8e8);
    }
    f = f & 0xfff0;
    g = (u16) ((data_ov000_020caf40[b].mUnk_00 >> 12) - 0x80) & 0xfff0;
    for (i = 0; i < 32; i++) {
        func_ov000_020afe68((Unk020af0cc *) a, f, g, z);
        f += 16;
    }
    h = data_ov000_020caf20[b].mUnk_00 >> 12;
    j = data_ov000_020caf40[b].mUnk_00 >> 12;
    *(u16 *) ((u8 *) a + 0x468) = (h - 0x70) & 0xfff0;
    *(u16 *) ((u8 *) a + 0x46a) = (h + 0x170) & 0xfff0;
    *(u16 *) ((u8 *) a + 0x46c) = (j - 0x70) & 0xfff0;
    *(u16 *) ((u8 *) a + 0x46e) = (j + 0x170) & 0xfff0;
    BOOL k = data_02085a84 != 0;
    data_ov000_020cac94 = 0;
    if (k) {
        data_ov000_020cad00[b] = 0;
        data_ov000_020cad50[b] = 0;
    } else {
        if (func_01ff83fc(1) == 1) {
            MI_StopDma(1);
        }
        if (func_01ff83fc(2) == 1) {
            MI_StopDma(2);
        }
        func_ov000_020b1e4c(a, b, ((Unk020adc74D *) ((u8 *) a + 0x47c))[b].mUnk_00);
        func_ov000_020b1d6c(a, b, ((Unk020adc74D *) ((u8 *) a + 0x4ac))[b].mUnk_00);
    }
    if (data_ov000_020cad00[b] == 0) {
        if (data_ov000_020cad50[b] == 0) {
            return;
        }
    }
    data_ov000_020cac94 = 1;
}

// non-matching: `add r1, r0, #28672` in r1, `ldr r0, [pc, #76]` and `ldr r1, [r1, #536]` with `orr r2, r2, r0`, not `add r0, r0, #28672` in r0, `ldr r1, [pc, #76]` and `ldr r4, [r0, #536]` with `orr r1, r2, r1`; 5 words differ
void func_ov000_020aeda0(Unk020bbbdcA *a, s32 b) {
    s32 f;
    u16 e;
    u32 d;

    d = func_0201f13c(data_0208b0a0[b]->mUnk_12);
    e = ((Unk020adc74C *) func_0201f2e0(d))->mUnk_02;
    f = ((Unk020adc74C *) func_0201f2e0(d))->mUnk_0e;
    if (f & 0x8000) {
        f |= -0x10000;
    }
    f <<= 15;
    if (((Unk020adc74C *) func_0201f2e0(d))->mUnk_0c & 0x10) {
        f += 0x20000;
    } else {
        f -= 0x20000;
    }
    *(s32 *) ((u8 *) a + b * 12 + 0x484) = f;
    *(u16 *) ((u8 *) a + b * 12 + 0x47c) = e;
    data_ov000_020cad24[b] = e;
    switch (d & 3) {
    default:
    case 0:
    case 3:
        a->mUnk_7218[b] = 24;
        break;
    case 1:
    case 4:
        a->mUnk_7218[b] = 28;
        break;
    case 2:
    case 5:
        a->mUnk_7218[b] = 28;
        break;
    }
    d = a->mUnk_7218[b];
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0xc080 | (d << 8) | 0x2008;
    if (e == 5 || e == 0x39) {
        data_ov000_020cae0c[b] = 0;
        data_ov000_020cadac[b] = 0;
    }
}

void func_ov000_020aeef4(void) {
    u16 i = data_ov000_020c7eac.mUnk_00 << 2;
    u16 v;

    MIi_CpuClear16(0x1ff, (void *) G2_GetBG3ScrPtr(), 0x6000);
    v = ((u16 *) data_ov000_020cad30)[i];
    MIi_CpuClear16(v, (void *) G2_GetBG2ScrPtr(), 0x2000);
}

// non-matching: `ldr r2, [pc, #332]` before `ldr r3, [pc, #332]`, not r3 before r2; `ldr r6, [r2, r1, lsl #2]` in r6 and `mul r2, r6, r2`, not `ldr ip, [r3, r1, lsl #2]` in ip and `mul r4, ip, r3`; `mov r4, r0` and `mla r7, r1, r0, r5` with r7 as the pointer, not `mov r5, r0` and `mla r4, r1, r0, r4`; 73 words differ
void func_ov000_020aef4c(Unk020bbbdcA *a, s32 b) {
    UnkStruct_02039208 v;
    UnkStruct_02039208 w;
    u8 *h0 = (u8 *) a->mUnk_a864;
    Unk020bbbdcG *g = (Unk020bbbdcG *) (h0 + b * 0x30);
    s32 c = data_ov000_020cad94[b];
    s32 d = data_ov000_020cad8c[b];
    s32 e = data_ov000_020cae1c[b];
    s32 f = data_ov000_020cadb4[b];
    s32 h;
    s32 x;
    s32 y;
    u32 k;
    u8 m;

    v.mUnk_08 = c;
    v.mUnk_08 *= -1;
    v.mUnk_08 -= d;
    v.mUnk_04 = e;
    v.mUnk_08 -= 0x10000;
    x = -v.mUnk_08;
    v.mUnk_04 &= -0x10000;
    v.mUnk_08 &= -0x10000;
    if (f != 0x1000) {
        v.mUnk_04 += 0x1000;
        v.mUnk_08 -= 0x1000;
    }
    y = x - (c + d);
    m = data_ov000_020caca8[b];
    v.mUnk_0c = 0;
    k = 0x1f;
    if (m != 0) {
        v.mUnk_0c = 0x140000;
        if ((m & 1) == 0) {
            k = 0x18;
        }
    }
    w.mUnk_04 = ((s16) g->mUnk_04 << 12) - e;
    w.mUnk_04 += e & 0xffff;
    h = ((s16) g->mUnk_06 << 12) - c;
    w.mUnk_08 = h;
    w.mUnk_08 = d - w.mUnk_08;
    w.mUnk_08 += y;
    w.mUnk_0c = 0;
    func_ov000_020a04c0(&v, 0, 1);
    func_ov010_020f453c((u8 *) a + 0xbbc, &v, &w, k, *(u16 *) ((u8 *) a + 0xa8ea));
}
