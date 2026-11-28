#include "ov000/code_020af0cc.h"
#include "ov000/code_020b29ac.h"

BOOL func_ov000_020b0600(Unk01ffd290 *a) {
    if (func_01ffd4f4(a) == 0) {
        return 0;
    }
    return data_ov000_020cac90 != 0;
}

BOOL func_ov000_020b05c4(Unk01ffd290 *a) {
    if (func_01ffd4c0(a) == 0) {
        return 0;
    }
    return data_ov000_020cac84 != 0;
}

s32 func_ov000_020b05ac(s32 a) {
    if (a < 0x800) {
        return 0x800;
    }
    if (a > 0x1800) {
        return 0x1800;
    }
    return a;
}

// non-matching: in the inner loop j in r8, the h + i sum in ip and the byte in lr, not j in ip, the h + i sum in lr and the byte in r8;
// add r3, r8, #1 comes after lsl r1, r3, #16, not add ip, ip, #1 before it; 12 words differ
void func_ov000_020b04c4(Unk020af0cc *a) {
    s32 m;
    u16 n;
    u32 e;
    u32 f;
    u32 g;
    u16 h;
    u32 j;
    u32 i;

    m = (u16) data_02085a7c;
    n = (((u32) (func_0201e134(m) + 255) << 8) >> 16) + 1;
    if (n > 16) {
        n = 16;
    }
    e = ((u32) func_0201e0ec(m) << 8) >> 16;
    f = ((u32) (func_0201e094(m) + 255) << 8) >> 16;
    g = ((u32) func_0201e18c(m) << 8) >> 16;
    for (; g < n; g = (u16) (g + 1)) {
        h = g << 5;
        i = e;
        j = f;
        while (j < 32) {
            a->mUnk_0064[h + j] = a->mUnk_0064[h + i];
            j = (u16) (j + 1);
            i = (u16) (i + 1);
        }
    }
}

void func_ov000_020b035c(Unk020af0cc *a) {
    u16 i;
    u16 *p;
    s32 z;
    BOOL b;

    a->mUnk_0464 = 1;
    func_02066e98(0, (u32 *) a->mUnk_0064, 0x200);
    func_02066e98(0, (u32 *) a->mUnk_0264, 0x200);
    for (i = 0; i < 0x80; i++) {
        data_ov000_020cafe0[i] = 0;
    }
    p = (u16 *) func_0204c0c4(0x200);
    MIi_CpuClear16(data_ov000_020c7eac.mUnk_1c, p, 0x200);
    data_ov000_020cafe0[0] = p;
    func_ov000_020b3924(a, data_02085a94);
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
        func_ov000_020b04c4(a);
    }
    z = 0;
    for (i = 0; i < 0x400; i++) {
        ((u8 *) data_ov000_020cad44)[i] = z;
    }
    b = FALSE;
    if (data_02085a84 != 0) {
        b = TRUE;
    }
    if (b) {
        for (i = 0; i < a->mUnk_0464; i++) {
            p = (u16 *) func_0204c0c4(0x200);
            data_ov000_020cafe0[i + 0x40] = p;
            MIi_CpuCopy16(data_ov000_020cafe0[i], p, 0x200);
        }
    }
    func_ov000_020b3744((UnkStruct_020b2408 *) a);
}

u8 func_ov000_020b0308(Unk020af0cc *a, u16 b, u16 c) {
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
        b &= a->mUnk_0470;
    }
    if (b < 0x2000 && c < 0x1000) {
        return a->mUnk_0064[(b >> 8) + ((c >> 8) << 5)];
    }
    return 0;
}

u16 *func_ov000_020b02bc(Unk020af0cc *a, u16 b, u16 c) {
    u16 *p;

    if (data_ov000_020cac74 >= 4) {
        p = a->mUnk_a8cc;
    } else {
        p = (u16 *) G2_GetBG2ScrPtr();
    }
    return p + ((b & 0x1f8) >> 3) + ((c & 0x1f8) << 3);
}

void func_ov000_020b02ac(u16 a) {
    data_ov000_020cacbc = a;
}

// non-matching: v1 (ldrh from data_ov000_020cacbc) in r0 and v in ip, not ip and r0;
// the t sums use r4 and ip where the target uses ip and r0 (and r4, r3, #240 vs and ip, r3, #240); 88 words differ
u16 func_ov000_020aff70(Unk020af0cc *a, u16 b, u16 c, u16 d) {
    u32 k;
    u16 v1;
    u16 t;
    u16 v2;
    u32 v;
    u16 *v3;
    u8 x;

    t = (d & 0x100) << 1;
    t = (c & 0x100) + t;
    t = (d & 0xf0) + t;
    v2 = t + ((c & 0xf0) >> 4);
    v1 = data_ov000_020cacbc;
    v = 0;
    if (v1 == 1 || v1 == 0x3a || v1 == 0x2d || v1 == 0x29 || v1 == 0x2f || v1 == 0x31 || v1 == 0x27) {
        if (b >= 0x300) {
            if (b <= 0x30c) {
                v = data_ov000_020c75b8[(u8) (b - 0x300)];
            }
        }
        if (b >= 0x311) {
            if (b <= 0x314) {
                b = b - 4;
            }
        }
        if ((b >= 0x320 && b <= 0x323) || (b >= 0x32c && b <= 0x330)) {
            b = data_ov000_020c7eac.mUnk_00;
        }
        if (b >= 0x315 && b <= 0x31d) {
            v = data_ov000_020c754c[b - 0x315];
        }
        if (v1 == 0x2f) {
            if ((u16) (b + 0xfe27) <= 1) {
                v = data_ov000_020c7234[b - 0x1d9];
            }
        }
    }
    if (v1 == 6 || v1 == 0x34 || v1 == 0x35 || v1 == 0x14 || v1 == 2) {
        if ((u16) (b + 0xfed0) <= 1) {
            v = data_ov000_020c7234[b - 0x130];
        }
    }
    if (b >= 0x5b0 && b <= 0x5bb) {
        x = data_ov000_020c757c[b - 0x5b0];
        if (b == 0x5b2) {
            data_ov000_020cad54 = c << 12;
            data_ov000_020cad2c = -(d << 12);
        }
        ((u8 *) data_ov000_020cad44)[v2] = x;
        return b;
    }
    if (b >= 0x5f0 && b <= 0x5f8) {
        ((u8 *) data_ov000_020cad44)[v2] = data_ov000_020c7558[b - 0x5f0];
        return b;
    }
    if (v == 0) {
        if (b >= 0x70 && b < 0x100) {
            x = data_ov000_020c7cec[b - 0x70];
            if (x != 0) {
                v = x;
            }
        }
    }
    if (v == 0) {
        v3 = data_ov000_020c74d4;
        if (v3[0] != 0xffff) {
            for (k = 0; v3[k] != 0xffff; k++) {
                if (b == v3[k]) {
                    ((u8 *) data_ov000_020cad44)[v2] = data_ov000_020c723c[k];
                    return b;
                }
            }
        }
    }
    if (v == 0) {
        ((u8 *) data_ov000_020cad44)[v2] = v;
    } else {
        ((u8 *) data_ov000_020cad44)[v2] = v;
        b = data_ov000_020c7eac.mUnk_00;
    }
    return b;
}

void func_ov000_020afe68(Unk020af0cc *a, u16 b, u16 c, u16 d) {
    u16 *p;
    u16 i;
    u16 r;
    u16 *q;

    p = (u16 *) data_ov000_020cad30;
    if (d == 0) {
        d = b;
    }
    for (i = 0; i < 0x20; i++) {
        if (c < 0x1000) {
            q = data_ov000_020cafe0[func_ov000_020b0308(a, d, c)] + ((d & 0xf0) >> 4);
            r = q[c & 0xf0];
            r = func_ov000_020aff70(a, r, d, c) << 2;
            MIi_CpuCopy16(p + r, func_ov000_020b02bc(a, b, c), 4);
            MIi_CpuCopy16(p + (u16) (r + 2), func_ov000_020b02bc(a, b, c + 8), 4);
        }
        c += 0x10;
    }
}

// non-matching: each and with a shifted word (and r1, r9, r3, lsr #16 and and r0, fp, r0, lsr #16) is followed by lsl #16 and lsr #16 into r9,
// not stored directly (and r9, r9, r2, lsr #16); size 0x12c vs 0x11c
void func_ov000_020afd4c(Unk020af0cc *a, u16 b, u16 c) {
    u32 m;
    u16 *p;
    u16 i;
    u16 r;
    u16 *q;

    m = (data_02085aa4 << 4) >> 16;
    b &= m;
    p = (u16 *) data_ov000_020cad30;
    for (i = 0; i < 0x20; i++) {
        if (b < 0x2000) {
            q = data_ov000_020cafe0[func_ov000_020b0308(a, b, c)] + ((b & 0xf0) >> 4);
            r = q[c & 0xf0];
            r = func_ov000_020aff70(a, r, b, c) << 2;
            MIi_CpuCopy16(p + r, func_ov000_020b02bc(a, b, c), 4);
            MIi_CpuCopy16(p + (u16) (r + 2), func_ov000_020b02bc(a, b, c + 8), 4);
        }
        b = m & (u16) (b + 0x10);
    }
}

u32 func_ov000_020afc9c(Unk020af0cc *a, u32 b, u32 c) {
    u8 f;

    f = data_ov000_020cac8c;
    if (f & 1) {
        if (b == 0x20000) {
            return 0x100000;
        }
        if (b == 0x100000) {
            return 0x20000;
        }
        if (c == 0x24) {
            return 0x20004;
        }
        if (c == 0x25) {
            return 0x20002;
        }
    }
    if (f & 4) {
        if (c == 0x1d) {
            return 0x80004;
        }
        if (c == 0x1e) {
            return 0x80004;
        }
    }
    if (f & 2) {
        if (c == 0x27) {
            return 0x20002;
        }
        if (c == 0x28) {
            return 0x20000;
        }
        if (c == 0x1d) {
            return 0x80000;
        }
        if (c == 0x1e) {
            return 0x80000;
        }
    }
    return b;
}

u32 func_ov000_020afc58(Unk020af0cc *a, u32 b) {
    if (b == 0x15000) {
        return 0x14000;
    }
    if (b == 0x15001) {
        return 0x14001;
    }
    if (b == 0x14000) {
        return 0x15000;
    }
    if (b == 0x14001) {
        b = 0x15001;
    }
    return b;
}

// non-matching: f in lr and e in r4, not r4 and lr; 10 words differ
u32 func_ov000_020afb68(Unk020af0cc *a, u32 b, u32 c) {
    u16 k;
    u16 e;
    u8 f;
    u16 *v1;
    e = c + 0x100;
    f = (data_0208af3c >> 13) & 7;
    k = 0;
    e = c + 0x100;
    if (e < 0x1a0) {
        return b;
    }
    if (e >= 0x1c0) {
        return b;
    }
    v1 = data_ov000_020c7958;
    while (e != v1[k]) {
        k++;
        if (v1[k] == 0xffff) {
            return b;
        }
    }
    switch (k >> 3) {
    case 0:
        if (f & 1) {
            b = data_ov000_020c770c[k & 7];
        }
        break;
    case 1:
        if (f & 2) {
            b = data_ov000_020c770c[k & 7];
        }
        break;
    case 2:
        if (f & 4) {
            b = data_ov000_020c770c[k & 7];
        }
        break;
    }
    return b;
}

void func_ov000_020afa30(Unk020af0cc *a, u32 b) {
    u32 v;
    u16 i;
    Unk02020608 *p;
    s32 f;

    if (b < 0x100) {
        v = data_ov000_020c8484[b];
        if (data_ov000_020cac8c != 0) {
            v = func_ov000_020afc9c(a, v, b);
        }
        if (b == data_ov000_020c7eac.mUnk_1c) {
            if (((data_0208af3c >> 61) & 1) == 0) {
                v = 0;
            }
        }
        if (b >= 0xb0 && b <= 0xb7) {
            p = func_02020608(0);
            if (p != 0) {
                f = p->mUnk_7ac == 3;
                if (f) {
                    v = 0;
                }
            }
        }
    } else {
        if (b >= 0x600) {
            a->mUnk_0530 = 0;
            return;
        }
        i = b - 0x100;
        v = ((u32 *) data_ov000_020cad28)[i];
        if (data_ov000_020cacbc == 0x17) {
            v = func_ov000_020afb68(a, v, i);
        }
        if (data_ov000_020cac88 != 0) {
            v = func_ov000_020afc58(a, v);
        }
    }
    a->mUnk_0530 = v;
}

void func_ov000_020af96c(void) {
    BOOL e;
    u16 i;

    if (data_ov000_020cad28 == 0) {
        data_ov000_020cad28 = (Unk020cad28 *) func_0204c0c4(0x1400);
    }
    MIi_CpuClear16(0, data_ov000_020cad28, 0x1400);
    i = data_ov000_020cacbc;
    if (i != 0xffff) {
        if (data_ov000_020c8224[i] != 0x7a5) {
            func_02008934(data_ov000_020c8224[i], data_ov000_020cad28);
        }
    }
    e = data_02085a84 != 0;
    if (e) {
        return;
    }
    func_02008934(0x4e, (u8 *) data_ov000_020cad28 + 0xc00);
}

s32 func_ov000_020af8f0(s32 a, u16 b, u16 c, s32 d) {
    Unk020af0cc *p = (Unk020af0cc *) a;

    if (p->mUnk_0494[d].mUnk_00 == 0xff00) {
        b = b + p->mUnk_a8e8;
    }
    u16 *t = data_ov000_020cafe0[func_ov000_020b0308(p, b, c)] + ((b & 0xf0) >> 4);
    func_ov000_020afa30(p, t[c & 0xf0]);
    return p->mUnk_0530;
}

void func_ov000_020af844(Unk020af0cc *a, u16 b, u16 c) {
    u16 t;
    u16 *p;
    BOOL e;

    e = data_02085a84 != 0;
    if (e) {
        return;
    }
    t = ((c & 0xf00) >> 8) << 9;
    t = t + (u16) ((c & 0xf0) >> 4);
    t = t + (u16) (((b & 0x1f00) >> 8) << 4);
    p = data_ov000_020cae50[data_02085a3c];
    p[t] |= data_ov000_020c77d8[(b & 0xf0) >> 4];
}

BOOL func_ov000_020af790(Unk020af0cc *a, u16 b, u16 c) {
    u16 t;
    BOOL e;
    u16 *p;

    e = data_02085a84 != 0;
    if (e) {
        return 0;
    }
    t = ((c & 0xf00) >> 8) << 9;
    t = t + (u16) ((c & 0xf0) >> 4);
    t = t + (u16) (((b & 0x1f00) >> 8) << 4);
    p = data_ov000_020cae50[data_02085a3c];
    return (p[t] & data_ov000_020c77d8[(b & 0xf0) >> 4]) != 0;
}

// non-matching: k in r2 and g in r3 in the table search, not r3 and r2; h in r6 and v1 in r1, not r1 and r6;
// no lsl r1, fp, #16 and lsr r1, r1, #16 before add r1, fp, #8 at +0x3f4; size 0x47c vs 0x484
void func_ov000_020af30c(s32 a, u16 b, u16 c, u16 d, s32 e) {
    Unk020af0cc *p = (Unk020af0cc *) a;
    u16 *q;
    u16 f;
    u16 g;
    s32 n;
    u16 o;
    u8 v1;
    u32 x;
    u16 h;
    u16 i;
    u16 j;
    u8 r;
    u16 k;
    u16 *t;
    u16 v2;
    u16 y;

    n = data_02085a7c;
    if (d >= 0x8c) {
        return;
    }
    if (d == 2 && (data_ov000_020cac8c & 1)) {
        func_0200e6f4();
        d = 5;
        if (c >= (u32) (-data_ov000_020cae0c[n] << 4) >> 16) {
            d = 6;
        }
    }
    f = ((u16 *) &data_ov000_020c7eac)[d];
    if (p->mUnk_0494[n].mUnk_00 == 0xff00) {
        o = func_ov000_020b0c48(a, b, c, f, n);
    } else {
        if ((u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
            b &= p->mUnk_0470;
        }
        q = data_ov000_020cafe0[func_ov000_020b0308(p, b, c)] + ((b & 0xf0) >> 4) + (c & 0xf0);
        {
            BOOL e2 = data_02085a84 != 0;
            if (!e2) {
                t = &data_ov000_020c7818;
                k = 0;
                g = 0;
                if (t[0] != 0xffff) {
                    do {
                        k++;
                        if (*q == t[k]) {
                            g++;
                            break;
                        }
                    } while (t[k] != 0xffff);
                }
                if (g != 0) {
                    func_ov000_020af844(p, b, c);
                }
            }
        }
        o = *q;
        *q = f;
    }
    h = p->mUnk_7228[n];
    x = ((u32) data_ov000_020caf20[n].mUnk_00 << 4) >> 16;
    i = h + 0x170;
    j = 0x80 - h;
    v1 = data_0208b168[0]->mUnk_02 & 0x20;
    if (v1) {
        u16 v3;
        u16 v4;

        v3 = (x - j) & p->mUnk_0470;
        v4 = (x + i) & p->mUnk_0470;
        r = 0;
        if (v3 < v4) {
            if (v3 < b) {
                if (b < v4) {
                    r++;
                }
            }
        } else {
            if (v4 >= b || b >= v3) {
                r++;
            }
        }
        if (r == 0) {
            return;
        }
    } else {
        y = i + x;
        if ((s16) y < (s16) b) {
            return;
        }
        y = x - j;
        if ((s16) y > (s16) b) {
            return;
        }
    }
    x = ((u32) data_ov000_020caf40[n].mUnk_00 << 4) >> 16;
    if ((s32) (x + 0x170) < c) {
        return;
    }
    if ((s32) (x - 0x80) > c) {
        return;
    }
    if (d >= 0x15 && d < 0x81) {
        v2 = (c & 0x100) << 1;
        v2 = (b & 0x100) + v2;
        v2 = (c & 0xf0) + v2;
        v2 = v2 + ((b & 0xf0) >> 4);
        ((u8 *) data_ov000_020cad44)[v2] = data_ov000_020c7c80[d - 0x15];
        return;
    }
    if (o >= 0x70 && o <= 0xff) {
        if (data_ov000_020c7cec[(u16) (o - 0x70)] != 0) {
            v2 = (c & 0x100) << 1;
            v2 = (b & 0x100) + v2;
            v2 = (c & 0xf0) + v2;
            v2 = v2 + ((b & 0xf0) >> 4);
            ((u8 *) data_ov000_020cad44)[v2] = 0;
            return;
        }
    }
    b = b & 0xfff0;
    if (v1) {
        if (data_02085aa8 == 0) {
            b = b & 0xf0;
        }
    }
    r = data_ov000_020cac6c;
    if (r < 0x40) {
        u32 v5 = c & 0xfff0;
        Unk020af0ccA *v6 = p->mUnk_08bc;
        Unk020af0ccA *e2 = &v6[r];

        v6[r].mUnk_00 = (s32) func_ov000_020b02bc(p, b, v5);
        e2->mUnk_04 = (s32) func_ov000_020b02bc(p, b, v5 + 8);
        e2->mUnk_08 = f << 2;
        r++;
    }
    data_ov000_020cac6c = r;
}

void func_ov000_020af2dc(Unk020af0cc *a) {
    func_ov010_020f4660(a);
    func_ov010_020f4658(a->mUnk_0bbc);
    func_ov010_020f6488();
    func_ov010_020f4588(a->mUnk_0bbc);
}

// non-matching: sub sp, sp, #12 at entry and add sp, sp, #12 before the popls, not #20;
// the four [r1, lsl #2] table loads are at +0x20, +0x50, +0x54 and +0x58, not +0x30, +0x34, +0x48 and +0x54 (ldr sl, [r4, r1, lsl #2]); size 0x204 vs 0x210
void func_ov000_020af0cc(Unk020af0cc *a, s32 b) {
    u32 e;
    u32 f;
    u32 g;
    u32 h;
    u32 m;
    u32 n;
    u32 w;
    u32 v1;
    u32 i;
    u32 j;
    u8 *v2;
    u8 v;
    u8 v3;
    u32 *v4;

    data_ov000_020caca8[b] = 0;
    v3 = data_0208b168[0]->mUnk_02 & 0x20;
    e = data_ov000_020cae1c[b];
    f = data_ov000_020cad94[b];
    g = data_ov000_020cada4[b];
    h = data_ov000_020cad8c[b];
    m = (e >> 12) & ~0xf;
    if (v3) {
        if (data_02085aa8 != 0) {
            m &= a->mUnk_0470;
        }
    }
    n = (f >> 12) & ~0xf;
    w = (g + (e & 0xffff) + 0xffff) >> 16;
    v1 = (h + (f & 0xffff) + 0xffff) >> 16;
    func_ov010_020f451c(a->mUnk_0bc0, 0);
    v2 = (u8 *) data_ov000_020cad44;
    for (i = 0; i < v1; i++) {
        u32 v5 = m;

        v4 = (u32 *) &a->mUnk_0bc0[(v1 - i) * 0x70];
        for (j = 0; j < w; j++) {
            v = v2[(n & 0xf0) + ((n & 0x100) << 1) + ((v5 & 0xf0) >> 4) + (v5 & 0x100)];
            if (v >= 0x5e && v <= 0x61) {
                v = a->mUnk_0494[6].mUnk_02 + 0x5e;
                data_ov000_020caca8[b] |= 1;
            }
            if (v >= 0x5a && v <= 0x5d) {
                v = a->mUnk_0494[6].mUnk_02 + 0x5a;
                data_ov000_020caca8[b] |= 1;
            }
            if ((u8) (v + 0x88) <= 1) {
                data_ov000_020caca8[b] |= 2;
            }
            v5 += 0x10;
            if (v != 0) {
                *v4 = (u32) &a->mUnk_1560[v];
            } else {
                *v4 = 0;
            }
            v4++;
        }
        n += 0x10;
    }
}
