#include "ov000/code_020b7f28.h"

// non-matching: the data_ov000_020c7b48 element is loaded into r2 and the +0x4b4 word into ip, not into r3 and r2; smull r3, r2, r0, r2 and add r7, ip, r2,
// not smull ip, r3, r0, r3 and add r7, r3, r2; 8 words differ (first +0x40)
void func_ov000_020b8d28(UnkStruct_020b2408 *a, s32 b) {
    u8 *p;
    s32 r;
    s32 x;
    s32 y;
    s32 m;

    p = (u8 *) G2_GetBG3ScrPtr();
    r = func_ov000_020b8c54(a, b);
    m = data_ov000_020c7b48[a->mUnk_4ac[b].mUnk_04 & 15];
    x = (s32) (((s64) r * m + 0x800) >> 12) + a->mUnk_4ac[b].mUnk_08;
    y = x - func_ov000_020b8bdc(a, b);
    data_ov000_020caf44[b].mUnk_00 = y;
    if (data_ov000_020cad5c[b] == 0) {
        return;
    }
    if (y + 0xc0000 > 0x1f0000) {
        if (a->mUnk_a8f0[b] != 0) {
            return;
        }
        MIi_CpuCopy16(p + 0x1000, p, 0x1000);
        a->mUnk_a8f0[b] = 1;
    } else {
        if (a->mUnk_a8f0[b] == 0) {
            return;
        }
        MIi_CpuCopy16((void *) data_ov000_020cad5c[b], p, 0x1000);
        a->mUnk_a8f0[b] = 0;
    }
}

// non-matching: e in lr, the e->mUnk_04 load in r0 and data_02085a7c in ip, not e in r4, that load in ip and data_02085a7c in lr; the e->mUnk_06 load is once into lr after the first str,
// not into r0 before the first smull and again after the second adds; size 0x7c vs 0x80
void func_ov000_020b8ca8(void *a, s32 b, s32 c, Unk020bbbdcD *d, Unk020bbbdcG *e) {
    s32 t;
    s32 x;


    x = e->mUnk_04;
    t = data_02085a7c;
    d->mUnk_04 = (s32) (((s64) data_ov000_020cadb4[t] * (b - (x << 12)) + 0x800) >> 12) + (x << 12);
    d->mUnk_08 = (s32) (((s64) data_ov000_020cadb4[t] * (c - (e->mUnk_06 << 12)) + 0x800) >> 12) + (e->mUnk_06 << 12);
}

s32 func_ov000_020b8c74(void *a, s32 b) {
    s32 x;

    x = data_ov000_020cae74[b][0] + data_ov000_020cad8c[b];
    return -(x + data_ov000_020cad94[b]);
}

s32 func_ov000_020b8c54(void *a, s32 b) {
    return data_ov000_020caf40[b].mUnk_00 + data_ov000_020cae70[b][0];
}

// non-matching: stmfd sp!, {lr} with sub sp, sp, #4, moveq r0, #0 after the first ands and adc r1, r1, #0, not push {r4, lr} with mov r0, #0 at entry and adc r2, r2, r0;
// the data_ov000_020caf40 element is in lr and the data_ov000_020cadb4 element in r3, not in r4 and ip; size 0x84 vs 0x78
s32 func_ov000_020b8bdc(void *a, s32 b) {
    s32 x;
    s32 y;
    s32 t;
    s32 r;

    r = 0;
    if ((u8) (data_ov000_020ca880 & 8) == 0) {
        return r;
    }
    x = data_ov000_020caf40[b].mUnk_00;
    y = x + 0x60000;
    t = (s32) (((s64) (x - y) * data_ov000_020cadb4[b] + 0x800) >> 12);
    r = (s32) (((s64) (t + y - x) * data_ov000_020cadb4[b] + 0x800) >> 12);
    return r;
}

void func_ov000_020b88bc(Unk020bbbdcA *a, Unk020bbbdcD *b, UnkStruct_02039208 *c, u8 d) {
    u8 *p;
    u16 x;

    p = (u8 *) &a->mUnk_a864[d];
    if (data_ov000_020cacc0[d] == 0) {
        if (data_ov000_020caca0[d] != 0) {
            if ((u8) (data_0208b168[0]->mUnk_02 & 0x20) == 0 || a->mUnk_470 < 0x100) {
                data_ov000_020caf20[d].mUnk_00 = func_ov000_020ba1b4((UnkStruct_020b5ad8 *) a, p, data_ov000_020caf20[d].mUnk_00, d);
            }
            data_ov000_020caf40[d].mUnk_00 = func_ov000_020b9900((UnkStruct_020b5ad8 *) a, p, data_ov000_020caf40[d].mUnk_00, d);
            if (data_ov000_020cadb4[d] == 0x1000) {
                a->mUnk_5a4[d] = 0;
            } else if (data_ov000_020cadb4[d] >= 0x1200) {
                a->mUnk_5a4[d] >>= 1;
            }
        } else if (data_ov000_020cacd4[d] >= 2) {
            ((UnkStruct_020b5ad8 *) a)->func_ov000_020b5ad8((s32) p, (s32) b, (s32) c, d);
        } else {
            if (data_ov000_020cac70 != 0) {
                func_ov000_020b99f8((UnkStruct_020b5ad8 *) a, b, d);
            } else {
                ((UnkStruct_020b5ad8 *) a)->func_ov000_020b9aa8((s32) p, (s32) c, (s32) b, d);
                if (data_ov000_020cacd4[d] != 0) {
                    ((UnkStruct_020b5ad8 *) a)->func_ov000_020b5cc4((s32) b, d);
                }
            }
            ((UnkStruct_020b5ad8 *) a)->func_ov000_020b9304((s32) p, (s32) b, d);
        }
    } else if (data_ov000_020cadb4[d] > 0x1000) {
        data_ov000_020caf40[d].mUnk_00 = func_ov000_020b9900((UnkStruct_020b5ad8 *) a, p, data_ov000_020caf40[d].mUnk_00, d);
    }
    func_ov000_020ad690(a, d);
    if (data_ov000_020cac80 != 2) {
        x = a->mUnk_47e[d].mUnk_00;
        if (x != 0xffff) {
            if (x >= 0x100) {
                func_ov000_020ba7ec((UnkStruct_020b5ad8 *) a, d);
            } else {
                func_ov000_020ba89c((UnkStruct_020b5ad8 *) a, d);
            }
        }
        x = a->mUnk_47e[d].mUnk_02;
        if (x != 0xffff) {
            (((Unk020c356cA *) a)->*((Unk020b7f28Fn) data_ov000_020caf80[((u32) x << 12) >> 16]))(d);
        }
        x = a->mUnk_4ae[d].mUnk_00;
        if (x != 0xffff) {
            func_ov000_020b9158((UnkStruct_020b5ad8 *) a, d);
        }
        x = a->mUnk_4ae[d].mUnk_02;
        if (x != 0xffff) {
            (((Unk020c356cA *) a)->*((Unk020b7f28Fn) data_ov000_020cafb0[((u32) x << 12) >> 16]))(d);
        }
    }
    data_ov000_020caddc[d] = -0x100000 - data_ov000_020caf40[d].mUnk_00;
}

u16 func_ov000_020b8838(UnkStruct_020b2408 *a, s32 b, s32 c) {
    u16 i;
    u16 n;

    n = a->mUnk_7818;
    for (i = 0; i < n; i++) {
        if (a->mUnk_76d8[i].mUnk_00 < c && a->mUnk_76d8[i].mUnk_02 >= c && a->mUnk_76d8[i].mUnk_04 <= b && a->mUnk_76d8[i].mUnk_06 > b) {
            return i;
        }
    }
    return 0xffff;
}

void func_ov000_020b8780(UnkStruct_020b2408 *a, s32 b, s32 c, u32 d) {
    s32 s;
    u16 i;
    u16 n;
    u16 k;

    k = func_ov000_020b8838(a, b, c);
    if (k != 0xffff) {
        a->mUnk_76d8[d].mUnk_10 = (s32) (((s64) ((b - a->mUnk_76d8[k].mUnk_04) << 12) * a->mUnk_76d8[k].mUnk_0c + 0x800) >> 12);
    }
    n = a->mUnk_7818;
    s = 0;
    for (i = 0; i < n; i++) {
        s += a->mUnk_76d8[i].mUnk_10;
    }
    a->mUnk_781c[d] = s;
}

void func_ov000_020b85fc(UnkStruct_020b5ad8 *a, s32 b, s32 c, u8 d, s32 e) {
    s16 i;
    s16 j;

    if (c != 0) {
        for (i = 0; i < 4; i++) {
            if (b <= a->mUnk_7294[d].mUnk_00[i][e]) {
                break;
            }
        }
        if (i >= 4) {
            return;
        }
        for (j = 3; j != i; j--) {
            a->mUnk_7294[d].mUnk_00[j][e] = a->mUnk_7294[d].mUnk_00[j - 1][e];
        }
        a->mUnk_7294[d].mUnk_00[i][e] = b;
        a->mUnk_7294[d].mUnk_40[e]++;
    } else {
        for (i = 0; i < 4; i++) {
            if (b >= a->mUnk_7294[d].mUnk_20[i][e]) {
                break;
            }
        }
        if (i >= 4) {
            return;
        }
        for (j = 3; j != i; j--) {
            a->mUnk_7294[d].mUnk_20[j][e] = a->mUnk_7294[d].mUnk_20[j - 1][e];
        }
        a->mUnk_7294[d].mUnk_20[i][e] = b;
        a->mUnk_7294[d].mUnk_42[e]++;
    }
}

void func_ov000_020b8530(UnkStruct_020b2408 *a, Unk020b7f28B *b, u32 c) {
    Unk0201f184 *p;
    u16 n;

    p = func_0201f184(c, 0);
    n = a->mUnk_7818;
    if (n >= 16) {
        return;
    }
    a->mUnk_76d8[n].mUnk_00 = b->mUnk_00;
    if (b->mUnk_02 != b->mUnk_00) {
        a->mUnk_76d8[n].mUnk_02 = b->mUnk_02;
    } else {
        a->mUnk_76d8[n].mUnk_02 = p->mUnk_02 + p->mUnk_06;
    }
    a->mUnk_76d8[n].mUnk_04 = b->mUnk_04;
    if (b->mUnk_06 != b->mUnk_04) {
        a->mUnk_76d8[n].mUnk_06 = b->mUnk_06;
    } else {
        a->mUnk_76d8[n].mUnk_06 = p->mUnk_00 + p->mUnk_04;
    }
    a->mUnk_76d8[n].mUnk_08 = b->mUnk_08;
    a->mUnk_76d8[n].mUnk_0c = b->mUnk_0c;
    a->mUnk_76d8[n].mUnk_10 = 0;
    a->mUnk_7818 = n + 1;
}

void func_ov000_020b84cc(void *a, s32 b) {
    u8 *p;

    p = data_ov000_020cad38;
    if (p != 0) {
        return;
    }
    if (data_ov000_020c8354[b] == 0x7a5) {
        return;
    }
    if (p == 0) {
        p = (u8 *) func_0204c0c4(0x3400);
        data_ov000_020cad38 = p;
    }
    func_02008784(data_ov000_020c8354[b], p);
}

// non-matching: a in r6, b in r5 and p in r4, not a in r7, b in r6 and p in r5; k is lsl r0, r5, #17 then lsr r7, r0, #16 in each block,
// not lsl r4, r6, #1 followed by lsl r0, r4, #16 and lsr r0, r0, #16 before each add r0, r0, #8; size 0x148 vs 0x168
void func_ov000_020b8364(UnkStruct_020b5ad8 *a, s32 b) {
    u8 *p;
    u16 k;

    p = (u8 *) G2_GetBG2CharPtr();
    if (a->mUnk_4c8 & 1) {
        k = b << 1;
        MIi_CpuCopy16((u8 *) data_ov000_020cad10 + (k << 6), p + 0x380, 0x80);
        MIi_CpuCopy16((u8 *) data_ov000_020cad10 + ((k + 8) << 6), p + 0x400, 0x80);
    }
    if (a->mUnk_4c8 & 2) {
        k = b << 1;
        MIi_CpuCopy16((u8 *) data_ov000_020cad10 + (k << 6), p + 0x180, 0x80);
        MIi_CpuCopy16((u8 *) data_ov000_020cad10 + ((k + 8) << 6), p + 0x200, 0x80);
    }
    if ((a->mUnk_4c8 & 4) == 0) {
        k = b << 1;
        MIi_CpuCopy16((u8 *) data_ov000_020cad10 + (k << 6), p + 0x1380, 0x80);
        MIi_CpuCopy16((u8 *) data_ov000_020cad10 + ((k + 8) << 6), p + 0x1b80, 0x80);
    }
    if ((a->mUnk_4c8 & 8) == 0) {
        return;
    }
    k = b << 1;
    MIi_CpuCopy16((u8 *) data_ov000_020cad10 + (k << 6), p + 0x1480, 0x80);
    MIi_CpuCopy16((u8 *) data_ov000_020cad10 + ((k + 8) << 6), p + 0x1c80, 0x80);
}

// non-matching: a in r5 and p in r4, not a in r4 and p in r5; k is lsl r0, r3, #17 then lsr r5, r0, #16, not lsl r4, r3, #1 followed by lsl r0, r4, #16
// and lsr r0, r0, #16 before each add; size 0x1d4 vs 0x1e0
void func_ov000_020b8184(UnkStruct_020b5ad8 *a) {
    u8 *p;
    s32 k;
    u8 b;

    p = (u8 *) G2_GetBG2CharPtr();
    if (data_ov000_020cac8c & 1) {
        if (a->mUnk_4c8 & 5) {
            a->mUnk_4c8 ^= 5;
        }
        MIi_CpuCopy16((u8 *) data_ov000_020cad10 + 0x400, p + 0x380, 0x80);
        MIi_CpuCopy16((u8 *) data_ov000_020cad10 + 0x600, p + 0x400, 0x80);
        MIi_CpuCopy16((u8 *) data_ov000_020cad10 + 0x400, p + 0x2380, 0x80);
        MIi_CpuCopy16((u8 *) data_ov000_020cad10 + 0x600, p + 0x2400, 0x80);
        MIi_CpuCopy16((u8 *) data_ov000_020cad10 + 0x400, p + 0x2480, 0x80);
        MIi_CpuCopy16((u8 *) data_ov000_020cad10 + 0x600, p + 0x2500, 0x80);
        MIi_CpuCopy16((u8 *) data_ov000_020cad10 + 0x400, p + 0x2580, 0x80);
        MIi_CpuCopy16((u8 *) data_ov000_020cad10 + 0x600, p + 0x2600, 0x80);
        b = data_ov010_0212943c;
        if (b == a->mUnk_4ca) {
            return;
        }
        k = b << 1;
        a->mUnk_4ca = b;
        MIi_CpuCopy16((u8 *) data_ov000_020cad10 + (((u16) k + 16) << 6), p + 0x880, 0x80);
        MIi_CpuCopy16((u8 *) data_ov000_020cad10 + (((u16) ((u16) k + 8) + 16) << 6), p + 0x900, 0x80);
    } else {
        if ((a->mUnk_4c8 & 4) == 0) {
            MIi_CpuClear16(0, p + 0x1380, 0x80);
            MIi_CpuClear16(0, p + 0x1b80, 0x80);
        }
        if ((a->mUnk_4c8 & 5) == 0) {
            a->mUnk_4c4 = data_ov010_02129438 + 1;
        }
        a->mUnk_4c8 |= 5;
    }
}

// non-matching: a in r6 and p in r4, not a in r4 and p in r6; k is lsl r0, r5, #17 then lsr r6, r0, #16, not lsl r4, r5, #1 followed by lsl r0, r4, #16
// and lsr r0, r0, #16 before each add; size 0xfc vs 0x108
void func_ov000_020b807c(UnkStruct_020b5ad8 *a) {
    u8 *p;
    u8 b;
    s32 k;

    b = data_ov010_0212943c;
    p = (u8 *) G2_GetBG2CharPtr();
    if (data_ov000_020cac8c & 1) {
        if ((a->mUnk_4c8 & 2) == 0) {
            a->mUnk_4c8 |= 2;
        }
        return;
    }
    if (a->mUnk_4c8 & 2) {
        a->mUnk_4c8 ^= 2;
        a->mUnk_4ca = 0xffff;
    }
    if (b == a->mUnk_4ca) {
        return;
    }
    k = b << 1;
    a->mUnk_4ca = b;
    MIi_CpuCopy16((u8 *) data_ov000_020cad10 + (((u16) k + 16) << 6), p + 0x180, 0x80);
    MIi_CpuCopy16((u8 *) data_ov000_020cad10 + (((u16) k + 16) << 6), p + 0x880, 0x80);
    MIi_CpuCopy16((u8 *) data_ov000_020cad10 + (((u16) ((u16) k + 8) + 16) << 6), p + 0x200, 0x80);
    MIi_CpuCopy16((u8 *) data_ov000_020cad10 + (((u16) ((u16) k + 8) + 16) << 6), p + 0x900, 0x80);
}

// non-matching: k is lsl r1, r4, #17 then lsr r5, r1, #16 after the ldr r2 pool load, not lsl r5, r4, #1 before it; no lsl r0, r5, #16 and lsr r0, r0, #16
// before add r0, r5, #8, which the second copy has in front of its ldr r1; size 0x8c vs 0x98
void func_ov000_020b7fe4(UnkStruct_020b5ad8 *a) {
    u8 b;
    u8 *p;
    u16 k;

    b = data_ov010_0212944c;
    if (b == a->mUnk_4c6) {
        return;
    }
    a->mUnk_4c6 = b;
    p = (u8 *) G2_GetBG2CharPtr();
    k = b << 1;
    MIi_CpuCopy16((u8 *) data_ov000_020cad10 + ((k + 32) << 6), p + 0x80, 0x80);
    MIi_CpuCopy16((u8 *) data_ov000_020cad10 + (((u16) (k + 8) + 32) << 6), p + 0x100, 0x80);
}

void func_ov000_020b7f28(UnkStruct_020b5ad8 *a) {
    u16 i;
    u16 j;
    u16 v;
    u8 *p;

    i = a->mUnk_4d0 + 1;
    if (i >= 7) {
        i = 0;
        j = a->mUnk_4ce + 1;
        if (j >= 10) {
            j = i;
        }
        a->mUnk_4ce = j;
        v = data_ov000_020c7668[j];
        p = (u8 *) G2_GetBG2CharPtr();
        MIi_CpuCopy16((u8 *) data_ov000_020cad10 + ((v + 48) << 6), p + 0x980, 0x80);
        MIi_CpuCopy16((u8 *) data_ov000_020cad10 + (((u16) (v + 12) + 48) << 6), p + 0xa00, 0x80);
    }
    a->mUnk_4d0 = i;
}
