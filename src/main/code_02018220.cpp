#include "main/code_02018220.h"
#include "main/code_02007f70.h"
#include "code_02066e98.h"
#include "code_02066e64.h"
#include "code_0204430c.h"

#pragma thumb on
void func_02018ac0(void) {
    s32 a;
    void *b;
    if (data_0203bcd4 == 0x4a) {
        a = 0x1d;
    } else {
        a = 0x3c;
    }
    b = func_02044a6c(a << 6);
    data_0208ae50 = (u32 *) b;
    data_0208ae34 = (u32 *) ((u8 *) b + a * 32);
    data_0208ae30 = data_0203c310;
    func_02018a88(func_020087f0(0xca01));
    func_02018aa4(func_020087f0(0xca05));
}

void func_02018aa4(void *a) {
    if (data_0208ae48 != 0) {
        func_020087c0(data_0208ae48);
    }
    data_0208ae48 = a;
}

void func_02018a88(void *a) {
    if (data_0208ae4c != 0) {
        func_020087c0(data_0208ae4c);
    }
    data_0208ae4c = a;
}

// non-matching: size: data_0203c30c store of -1 loaded from a pool word (ldr r1, [pc, #24]) before movs r1, #0 vs movs
// r1, #0 then mvns r2, r1 before the strh; size 0x50 vs 0x4c
void func_02018a3c(u8 *a, u16 b, u32 c, u16 *d, u16 e, u8 f, u8 g) {
    func_02018a14(a, b, c, d, e, f, g);
    MIi_CpuClear16(data_0208ae20, d, 0x800);
    data_0203c30c = -1;
    data_0208ae08 = 0;
    data_0208ae0c = 0;
}

void func_02018a14(u8 *a, u16 b, u32 c, u16 *d, u16 e, u8 f, u8 g) {
    func_020189d8(a, b);
    data_0208ae24 = c << 12;
    func_020189a8(d, e, f, g);
}

void func_020189d8(u8 *a, u16 b) {
    data_0208ae44 = a;
    data_0208ae20 = b;
    data_0208ae1c = b + 1;
    func_02066e98(0, (u32 *) (a + b * 32), 0x20);
    data_0208ae28 = 0;
}

void func_020189a8(u16 *a, u32 b, u8 c, u8 d) {
    data_0208ae38 = a;
    data_0208ae3c = a + b;
    data_0208ae10 = c;
    data_0208ae14 = d;
}

void func_02018978(u16 *a, u8 b, s32 c) {
    s32 i;
    for (i = 0; i < c; i++) {
        u8 d = b * 2;
        MIi_CpuClear16(data_0208ae20, a, d);
        a += 0x20;
    }
}

u16 func_02018974(void) {
    return 0xeb;
}

void func_020188d0(Unk02088850 *a, Unk020188d0 *b) {
    s32 d;
    u8 c;
    s32 i;
    if (a == 0) {
        b->mUnk_14 = 0;
        b->mUnk_15 = 0;
        return;
    }
    d = a->mUnk_01;
    c = 0;
    for (i = 0; i < d; i++) {
        s32 j = 0;
        u16 e = a->mUnk_02.mUnk_00[i];
        u16 *t;
        if (e == 0xff01 || e == 0xff1f) {
            e = (e & 0xff) + 0x20;
        }
        t = data_020267dc;
        while (j < 0x184 && e != *t) {
            t++;
            j++;
        }
        if (j >= 0x184) {
            b->mUnk_00[i] = func_02018974();
        } else {
            b->mUnk_00[i] = j;
        }
        c += data_0208ae30[b->mUnk_00[i]];
    }
    b->mUnk_14 = d;
    b->mUnk_15 = c;
}

void func_02018884(u8 a) {
    s32 b;
    data_0208ae18 = a;
    data_0208ae2c = 0;
    if (data_0203bcd4 == 0x4a) {
        b = 0x1d;
    } else {
        b = 0x3c;
    }
    b <<= 5;
    func_02066e98(0, data_0208ae50, b);
    func_02066e98(0, data_0208ae34, b);
}

u32 func_0201883c(u16 *a) {
    u32 b = 0;
    while (1) {
        u16 c = *a;
        switch (c) {
            case 0xfe:
                b += func_020187d0(a + 1);
                a += a[1] & 0xff;
                break;
            case 0xfd:
            case 0xff:
                return b;
            default:
                b += data_0208ae30[c];
                a++;
                break;
        }
    }
}

// non-matching: regs, order: ldr of data_02088850 (ldr r2, [r0, #0]) before the ldrb of data_0208ae0c vs after the muls
// r1, r0; 4 words differ
u32 func_020187d0(u16 *a) {
    u16 c = a[1];
    switch (a[0] >> 8) {
        case 1:
            if (c == 1) {
                Unk020188d0 d;
                s32 k = data_0208ae0c * 30;
                Unk02088850 *e = (Unk02088850 *) ((u8 *) data_02088850 + k);
                if (e->mUnk_1d == 0) {
                    e = 0;
                }
                func_020188d0(e, &d);
                return d.mUnk_15;
            }
            return 0;
        case 2: {
            u8 f = data_020267c4[c];
            u8 *s = data_0208ae30;
            return s[f] + (s + f)[1];
        }
    }
    return 0;
}

u32 func_0201877c(u8 a) {
    func_02018884(a);
    while (1) {
        u16 *b = data_0208ae40;
        u16 c = *b;
        switch (c) {
            case 0xff:
                return 1;
            case 0xfe:
                func_020186f0(b + 1);
                data_0208ae40 += data_0208ae40[1] & 0xff;
                break;
            case 0xfd:
                data_0208ae40 = b + 1;
                return 0;
            default:
                func_020185c0(c, data_0208ae08);
                data_0208ae40++;
                break;
        }
    }
}

// non-matching: regs, order: ldr of data_02088850 (ldr r2, [r0, #0]) before the ldrb of data_0208ae0c vs after the muls
// r1, r0; 3 words differ
void func_020186f0(u16 *a) {
    u16 c = a[1];
    switch (a[0] >> 8) {
        case 1:
            if (c == 1) {
                Unk020188d0 d;
                s32 i;
                s32 k = data_0208ae0c * 30;
                Unk02088850 *e = (Unk02088850 *) ((u8 *) data_02088850 + k);
                if (e->mUnk_1d == 0) {
                    e = 0;
                }
                func_020188d0(e, &d);
                for (i = 0; i < d.mUnk_14; i++) {
                    func_020185c0(d.mUnk_00[i], data_0208ae08);
                }
            }
            break;
        case 2: {
            u8 f = data_020267c4[c];
            func_020185c0(f, data_0208ae08);
            func_020185c0((u8) (f + 1), data_0208ae08);
            break;
        }
    }
}

void func_020185c0(u32 a, u32 b) {
    u32 c = data_020267cc[b & 1];
    u32 *d = (u32 *) ((u8 *) data_0208ae4c + (((a & 0x1f) + (a & 0x1e0) * 2) << 5));
    u32 *e = (u32 *) ((u8 *) d + 0x400);
    s32 i = 0;
    u32 g;
    u32 h;
    u32 f;
    f = data_0208ae18;
    g = f * 4;
    h = (8 - f) * 4;
    for (; i < 8; i++) {
        u32 j = *d & c;
        u32 k = *e & c;
        if (f == 0) {
            data_0208ae50[data_0208ae2c] = j;
            data_0208ae34[data_0208ae2c] = k;
        } else {
            data_0208ae50[data_0208ae2c] |= j << g;
            j >>= h;
            data_0208ae50[data_0208ae2c + 8] = j;
            data_0208ae34[data_0208ae2c] |= k << g;
            k >>= h;
            data_0208ae34[data_0208ae2c + 8] = k;
        }
        d++;
        e++;
        data_0208ae2c++;
    }
    data_0208ae2c -= 8;
    {
        s32 l = f + data_0208ae30[a];
        if (l >= 8) {
            data_0208ae2c += l & ~7;
        }
        data_0208ae18 = l & 7;
    }
}

// non-matching: regs: g in r2 and h in r1 and n2 in r6 vs g in r1 and h in r2 and n2 in r4 in the loop around strh r0,
// [r1, #0]; movs r4, #0 before the ldr of data_0208ae10 vs movs r0, #0; 10 words differ
void func_0201846c(u32 a, u16 b, u16 c, u32 d, u8 e) {
    u8 *f = (u8 *) data_0208ae48 + 0x20;
    s32 m;
    data_0208ae40 = (u16 *) (*(u32 *) (f + a * 8 + 16) + (u32) (f + *(u32 *) (f + 4) + 8));
    data_0203c30c = a;
    data_0208ae08 = e;
    func_02018978(data_0208ae3c, data_0208ae10, data_0208ae14);
    do {
        u16 *g;
        u32 h;
        s32 n2;
        s32 j;
        s32 k;
        s32 l;
        u8 *n;
        func_02066e98(0, (u32 *) (data_0208ae44 + ((data_0208ae1c + b) << 5)), data_0208ae10 << 6);
        g = data_0208ae3c;
        g += c;
        h = data_0208ae24 | (data_0208ae1c + b);
        j = 0;
        n2 = data_0208ae10;
        for (; j < n2; j++) {
            g[0] = h;
            g[0x20] = h + n2;
            g++;
            h++;
        }
        l = func_0201883c(data_0208ae40);
        if (d == 1) {
            k = (data_0208ae10 * 8 - l) >> 1;
        } else {
            k = 0;
        }
        m = func_0201877c(k & 7);
        n = data_0208ae44 + (((k >> 3) + (data_0208ae1c + b)) << 5);
        j = (((l + (k & 7)) + 7) >> 3) << 5;
        MIi_CpuCopy32(data_0208ae50, (u32 *) n, j);
        n += data_0208ae10 * 32;
        MIi_CpuCopy32(data_0208ae34, (u32 *) n, j);
        b = b + data_0208ae10 * 2;
        c = c + 0x40;
    } while (m == 0);
    data_0208ae28 = b;
}

void func_020183c0(Unk02088850 *a, u8 *b, s32 c, u32 d, u32 e) {
    Unk020188d0 f;
    s32 g;
    s32 i;
    u8 *h;
    u32 j;
    func_02066e98(0, (u32 *) b, c << 6);
    func_020188d0(a, &f);
    if (f.mUnk_14 != 0) {
        if (d == 1) {
            g = (c * 8 - f.mUnk_15) >> 1;
        } else {
            g = 0;
        }
        func_02018884(g & 7);
        for (i = 0; i < f.mUnk_14; i++) {
            func_020185c0(f.mUnk_00[i], e);
        }
        h = b + ((g >> 3) << 5);
        j = ((f.mUnk_15 + (g & 7) + 7) >> 3) << 5;
        MIi_CpuCopy32(data_0208ae50, (u32 *) h, j);
        h += c * 32;
        MIi_CpuCopy32(data_0208ae34, (u32 *) h, j);
    }
}

// non-matching: regs, order: ldr of data_02088850 (ldr r2, [r1, #0]) before movs r1, #30 vs after muls r0, r1; 3 words
// differ
void func_0201832c(u32 a, u16 b, s32 c, u32 d, u8 e) {
    u16 *f;
    u32 g;
    s32 i;
    Unk02088850 *j = (Unk02088850 *) (a * 30 + (u32) data_02088850);
    if (j->mUnk_1d == 0) {
        j = 0;
    }
    func_020183c0(j, data_0208ae44 + ((data_0208ae1c + data_0208ae28) << 5), c, d, e);
    f = data_0208ae38 + b;
    g = data_0208ae24 | (data_0208ae1c + data_0208ae28);
    for (i = 0; i < c; i++) {
        f[0] = g;
        f[0x20] = g + c;
        f++;
        g++;
    }
    data_0208ae28 += c * 2;
}

// non-matching: regs, order: bics r4, r0 on (g >> 3) << 3 vs asrs r1, r4, #3 and lsls r1, r1, #3; ldrb r6, [r0, #16]
// for e before the loop vs ldrb r1, [r7, #16] inside the loop; second copy loop has p in r5 and j in r4 vs p in r4 and
// j in r5; 44 words differ
void func_02018220(Unk02088850 *a, s32 b, s32 c, s32 d, u8 e) {
    Unk020188d0 f;
    func_020188d0(a, &f);
    if (f.mUnk_14 != 0) {
        s32 g;
        s32 i;
        if (d == 1) {
            g = (0x60 - f.mUnk_15) >> 1;
        } else {
            g = 3;
        }
        func_02018884(g & 7);
        i = g >> 3;
        data_0208ae2c += i << 3;
        for (i = 0; i < f.mUnk_14; i++) {
            func_020185c0(f.mUnk_00[i], e);
        }
        if (b != 1) {
            u8 *p = (u8 *) 0x06400000 + (data_020267d4[c] << 7);
            s32 j;
            for (j = 0; j < 3; j++) {
                MIi_CpuCopy32(data_0208ae50 + j * 32, (u32 *) p, 0x80);
                MIi_CpuCopy32(data_0208ae34 + j * 32, (u32 *) (p + 0x80), 0x80);
                p += 0x100;
            }
        }
        if (b != 0) {
            u8 *p = (u8 *) 0x06600000 + (data_020267d4[c] << 7);
            s32 j;
            for (j = 0; j < 3; j++) {
                MIi_CpuCopy32(data_0208ae50 + j * 32, (u32 *) p, 0x80);
                MIi_CpuCopy32(data_0208ae34 + j * 32, (u32 *) (p + 0x80), 0x80);
                p += 0x100;
            }
        }
    }
}
#pragma thumb off
