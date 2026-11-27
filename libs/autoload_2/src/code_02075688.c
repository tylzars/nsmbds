#include "code_02075688.h"

extern Unk0209804c *data_0209804c;
extern Unk02097edc *data_02097edc;
extern u8 data_02085750[];
extern Unk02076718L *data_0208574c;
extern void AutoloadCallback(void);
extern void FS_InitFile(void *a);
extern s32 FS_OpenFileDirect(void *a, void *b, u32 c, u32 d, s32 e);
extern void FS_CloseFile(void *a);
extern void *func_02069c50(void *a, u32 b);
extern void func_0207a3ac(void *a);
extern void func_0207a338(Unk02076718Q *a, u32 b, u32 c, void *d, s32 e);
extern Unk02097ed8 *data_02097ed8;
extern void (*data_02097ed4)(void *a);
extern void (*data_02097ed0)(void);
extern u8 data_02097ecc;
extern u32 data_020848b0[];

extern void MIi_CpuClear16(s32 a, void *b, s32 c);
extern void MIi_CpuCopy16(void *a, void *b, s32 c);
extern void MI_CpuFill8(void *a, s32 b, s32 c);
extern void MI_CpuCopy8(void *a, void *b, s32 c);
extern void MIi_CpuClear32(s32 a, void *b, s32 c);
extern u32 OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(u32 a);
extern void DC_FlushRange(void *a, s32 b);
extern void func_02065d0c(void);
extern s32 func_02078484(void *a, s32 b, s32 c);
extern void func_020045ec(void);
extern s32 func_0207e344(s32 a, s32 b);
extern s32 func_0206a2f0(void *a, void *b, s32 c);
extern s32 FS_SeekFile(void *a, s32 b, s32 c);
extern s32 func_02074930(s32 a);
extern void func_0207490c(s32 a, s32 b);
extern void func_020749e0(void);
extern void func_0207c6e8(s32 a);
extern void func_02078124(void *a, void *b, u16 c);
extern s32 func_02078470(void);
extern s32 func_0207845c(void);
extern s32 func_020783fc(void);
extern void func_02077fb8(s32 a, s32 b, s32 c);
extern s32 func_020783dc(void);
extern void func_0207825c(void *a, void *b, void *c);
extern void func_020780b8(void *a);
extern s32 func_0207a5d0(void);
extern void func_0207a5bc(void *a);
extern void func_0207a5ec(void *a, s32 b);

void func_020772c4(s32 a) {
    if (data_02097ed8->mUnk_05 == data_02097edc->mUnk_10[a].mUnk_4b3) {
        return;
    }
    func_02076cbc(a);
    func_02076e18(a);
    data_02097edc->mUnk_10[a].mUnk_4b3 = data_02097ed8->mUnk_05;
}

void func_02077274(s32 a) {
    if (data_02097ed8->mUnk_06 == data_02097edc->mUnk_10[a].mUnk_4b4) {
        return;
    }
    func_02076e18(a);
}

void func_020771b4(u8 *a) {
    s32 i;
    u8 *p;
    for (i = 0; i < 16; i++) {
        if (data_02097edc->mUnk_00 & (1 << i)) {
            p = data_02097edc->mUnk_10[i].mUnk_4c4;
            if (a[0] == p[0] && a[1] == p[1] && a[2] == p[2] && a[3] == p[3] && a[4] == p[4] && a[5] == p[5]) {
                data_02097edc->mUnk_10[i].mUnk_58a = 0;
            }
        }
    }
}

void func_020770cc(s32 a) {
    Unk02097edcE *e;
    u8 *p;
    u8 *lim;

    e = &data_02097edc->mUnk_10[a];
    lim = &e->mUnk_358;
    if (e->mUnk_4b3 == data_02097ed8->mUnk_05) {
        if (e->mUnk_580 & (1 << data_02097ed8->mUnk_0a)) {
            return;
        }
    }
    if (data_02097ed8->mUnk_04a == 0) {
        p = (u8 *) e;
    } else {
        p = (u8 *) e + 544;
    }
    p = p + data_02097ed8->mUnk_0a * 98;
    if (p + *(u8 *) &data_02097ed8->mUnk_0c > lim) {
        return;
    }
    MIi_CpuCopy16(&data_02097ed8->mUnk_0e, p, *(u8 *) &data_02097ed8->mUnk_0c);
    e->mUnk_4b2 = data_02097ed8->mUnk_04a;
    e->mUnk_580 |= 1 << data_02097ed8->mUnk_0a;
    e->mUnk_584 = (1 << data_02097ed8->mUnk_0b) - 1;
}

// non-matching: in the last loop the counter is in r9 (mov r9, #0; cmp r9, #4) and the add r8, r8, #22 offset in r8,
// not counter in r8 and offset in r9; 7 words differ
void func_02076ea0(s32 a) {
    Unk02097edcE *e;
    s32 k;
    u32 j;
    s32 i;
    u8 *p;

    e = &data_02097edc->mUnk_10[a];
    if (e->mUnk_4b4 != data_02097ed8->mUnk_06) {
        if ((u8) (e->mUnk_4b4 + 1) == data_02097ed8->mUnk_06) {
            p = e->mUnk_35e[0];
            for (i = 0; i < 15; i++) {
                if (data_02097ed8->mUnk_0e & (2 << i)) {
                    MIi_CpuClear16(0, p, 22);
                }
                p += 22;
            }
            e->mUnk_588 &= ~data_02097ed8->mUnk_0e;
            data_02097edc->mUnk_04 &= ~(1 << a);
        } else {
            MIi_CpuClear16(0, e->mUnk_35e, 330);
            e->mUnk_588 = 0;
            data_02097edc->mUnk_04 &= ~(1 << a);
        }
        e->mUnk_4b4 = data_02097ed8->mUnk_06;
    } else if (e->mUnk_588 == data_02097ed8->mUnk_0c.mH) {
        return;
    }
    e->mUnk_358 = data_02097ed8->mUnk_0a;
    e->mUnk_35a = data_02097ed8->mUnk_0c.mH;
    e->mUnk_35c = data_02097ed8->mUnk_0e;
    e->mUnk_588 |= 1;
    for (i = 0; i < 8; i++) {
        e->mUnk_4a8[i] = data_02097ed8->mUnk_68[i];
    }
    for (j = 0; j < 4; j++) {
        k = data_02097ed8->mUnk_10[j].mUnk_00b;
        if (k != 0) {
            MIi_CpuCopy16(&data_02097ed8->mUnk_10[j], e->mUnk_35e[k - 1], 22);
            e->mUnk_588 |= 1 << k;
        }
    }
}

void func_02076e18(s32 a) {
    if (data_02097edc->mUnk_06 != 0) {
        return;
    }
    if (data_02097ed4 != 0) {
        data_02097ed4(data_02097edc->mUnk_10[a].mUnk_4c4);
    }
    data_02097edc->mUnk_0c = 22;
    data_02097edc->mUnk_06 = 1 << a;
    data_02097edc->mUnk_08 = 801;
}

void func_02076da8(void) {
    if (data_02097edc->mUnk_06 == 0) {
        return;
    }
    if (data_02097ed0 != 0) {
        data_02097ed0();
    }
    data_02097edc->mUnk_0c = 1;
    data_02097edc->mUnk_06 = 0;
    data_02097edc->mUnk_0a = 0;
}

void func_02076d50(s32 a) {
    data_02097edc->mUnk_02 &= ~(1 << a);
    data_02097edc->mUnk_04 &= ~(1 << a);
    MIi_CpuClear16(0, &data_02097edc->mUnk_10[a], 1424);
}

void func_02076cbc(s32 a) {
    data_02097edc->mUnk_02 &= ~(1 << a);
    data_02097edc->mUnk_04 &= ~(1 << a);
    data_02097edc->mUnk_10[a].mUnk_580 = 0;
    data_02097edc->mUnk_10[a].mUnk_584 = 0;
    data_02097edc->mUnk_10[a].mUnk_588 = 0;
    data_02097edc->mUnk_10[a].mUnk_58c = 0;
    MIi_CpuClear16(0, &data_02097edc->mUnk_10[a], 1216);
}

// non-matching: moveq r0, #0 after mlane r0, r1, r0, r2, not before addne r2, r3, #16; 4 words differ
Unk02097edcE *func_02076c8c(s32 a) {
    if (!(data_02097edc->mUnk_02 & (1 << a))) {
        return 0;
    }
    return &data_02097edc->mUnk_10[a];
}

s32 func_02076c50(s32 a, s32 b, void *c) {
    DC_FlushRange(c, (a + 31) & ~31);
    func_02065d0c();
    return func_02078484(c, a, b);
}

u16 func_02076c08(const u16 *a, s32 b) {
    u32 sum;
    s32 n;

    n = b >> 1;
    sum = 0;
    while (n > 0) {
        sum += *a++;
        n--;
    }
    sum = (sum & 0xffff) + (sum >> 16);
    sum = sum + (sum >> 16);
    return sum ^ 0xffff;
}

u32 func_02076b84(Unk02076718F *a) {
    Unk02076b84H buf;
    Unk02076b84H *hdr;
    u32 r;
    s32 off;

    hdr = 0;
    r = 0;
    if (a != 0) {
        off = a->mUnk_2c - a->mUnk_24;
        if ((u32) func_0206a2f0(a, &buf, 96) >= 96) {
            hdr = &buf;
        }
        FS_SeekFile(a, off, 0);
    } else {
        hdr = (Unk02076b84H *) 0x027ffe00;
    }
    if (hdr != 0) {
        r = hdr->mUnk_2c + 616 + hdr->mUnk_3c;
        if (r < 65536) {
            r = 65536;
        }
    }
    return r;
}

// non-matching: the last loop tests ldr r2, [r4, #4] and uses r2 in add r2, r2, r1, not tests ldr r0, [r4, #4] and reloads ldr r2, [r4, #4] before mov r0, r7;
// ldr r1, [sp, #76], ldr r0, [sp, #68] and mov r2, #352 before sub fp, r1, r0, not ldr r2, ldr r1, ldr r0 (pool word) and sub fp, r2, r1 before mov r2, #352;
// final sub r0, r1, r0 and str r3, [r2, r0], not sub r1, r2, r1 and str r0, [r3, r1]; size 0x468 vs 0x46c
s32 func_02076718(Unk02076718F *a, Unk02076170B *b, u32 c) {
    s32 ok;
    s32 opened;
    u32 rem;
    u8 *p;
    Unk02076718Q *q;
    Unk02076718X *x;
    u32 base;
    s32 off;
    s32 i;
    Unk02076718F file;
    Unk02076684R r;
    Unk02076718L *l;
    s8 *nm;
    Unk02076170B *rom;

    ok = 0;
    if (c >= 356) {
        rem = c;
        p = (u8 *) b;
        opened = 0;
        q = 0;
        x = 0;
        p += 352;
        rem -= 352;
        if (a != 0) {
            off = a->mUnk_2c - a->mUnk_24;
            if (func_0206a2f0(a, b, 352) < 352) {
                rem = 0;
            }
            base = b->mUnk_080;
            if (base == 0) {
                base = 0x1000000;
            }
        } else {
            rom = (Unk02076170B *) 0x027ffe00;
            base = rom->mUnk_080;
            if (base == 0) {
                base = 0x1000000;
            }
            opened = 1;
            FS_InitFile(&file);
            FS_OpenFileDirect(&file, func_02069c50(&data_02085750, 3), 0, base + 136, -1);
            off = file.mUnk_2c - file.mUnk_24;
            a = &file;
            MI_CpuCopy8(rom, b, 352);
            b->mUnk_060 |= 0x406000;
        }
        if (rem < 136) {
            rem = 0;
        } else {
            FS_SeekFile(a, off + base, 0);
            func_0206a2f0(a, p, 136);
            p += 136;
            rem -= 136;
        }
        if (rem >= 112) {
            q = (Unk02076718Q *) p;
            func_0207a3ac(p);
            p += 112;
            rem -= 112;
            func_0207a338(q, 0, 352, b, 3);
            nm = a->mUnk_08;
            i = 0;
            while (i < 3 && nm[i] != 0) {
                i++;
            }
            MI_CpuCopy8(nm, q->mUnk_10, i);
            q->mUnk_14 = i;
        } else {
            rem = 0;
        }
        if (rem < 16) {
            rem = 0;
        } else {
            *(u32 *) p = 0;
            ((Unk02076718X *) p)->mUnk_04 = b->mUnk_020 + (off + a->mUnk_24);
            ((Unk02076718X *) p)->mUnk_08 = b->mUnk_030 + (off + a->mUnk_24);
            x = (Unk02076718X *) p;
            p += 16;
            rem -= 16;
        }
        if (rem >= b->mUnk_028[1] + b->mUnk_038[1]) {
            base = a->mUnk_24;
            FS_SeekFile(a, x->mUnk_04 - base, 0);
            func_0206a2f0(a, p, b->mUnk_028[1]);
            func_0207a338(q, x->mUnk_04, b->mUnk_028[1], p, 3);
            p += b->mUnk_028[1];
            FS_SeekFile(a, x->mUnk_08 - base, 0);
            func_0206a2f0(a, p, b->mUnk_038[1]);
            func_0207a338(q, x->mUnk_08, b->mUnk_038[1], p, 3);
            ok = 1;
        } else if (rem >= 52224) {
            base = a->mUnk_24;
            i = x->mUnk_04;
            FS_SeekFile(a, i - base, 0);
            func_0206a2f0(a, p, 17408);
            func_0207a338(q, i, 17408, p, 3);
            FS_SeekFile(a, i + 17408 - base, 0);
            func_0206a2f0(a, p + 17408, 17408);
            func_0207a338(q, i + 17408, 17408, p + 17408, 2);
            FS_SeekFile(a, i + 34816 - base, 0);
            func_0206a2f0(a, p + 34816, 17408);
            func_0207a338(q, i + 34816, 17408, p + 34816, 2);
            ok = 1;
        }
        FS_SeekFile(a, off, 0);
        if (opened != 0) {
            FS_CloseFile(&file);
            if (ok != 0) {
                r.mUnk_00 = b->mUnk_020;
                r.mUnk_04 = (u8 *) (b->mUnk_028[0] - b->mUnk_020);
                l = data_0208574c;
                r.mUnk_08 = (u8 *) (q->mUnk_48 - b->mUnk_020);
                r.mUnk_0c = c;
                func_02076684(&r, 16384, 32768, 1);
                for (; l->mUnk_04 != 0; l++) {
                    func_02076684(&r, l->mUnk_00, l->mUnk_04 + l->mUnk_00, 0);
                }
                i = (u32) AutoloadCallback - b->mUnk_028[0];
                *(u32 *) (q->mUnk_48 + i) = 0xe12fff1e;
            }
        }
        if (ok != 0) {
            DC_FlushRange(b, c);
        }
    }
    return ok;
}


void func_02076684(Unk02076684R *a, u32 b, u32 c, s32 d) {
    if (b < 16384) {
        b = 16384;
    }
    if (c > 32768) {
        c = 32768;
    }
    if (b < a->mUnk_00) {
        b = a->mUnk_00;
    }
    if (c > a->mUnk_00 + a->mUnk_0c) {
        c = a->mUnk_00 + a->mUnk_0c;
    }
    if (b >= c) {
        return;
    }
    if (d != 0) {
        MI_CpuFill8(a->mUnk_08 + b, 0, c - b);
    } else {
        MI_CpuCopy8(a->mUnk_04 + b, a->mUnk_08 + b, c - b);
    }
}

s32 func_020763ac(u8 *a, Unk02076170B *b) {
    Unk02074b6cE *e;
    u8 idx;
    u32 intr;
    u8 i;

    idx = 255;
    intr = OS_DisableInterrupts();
    if (func_020783dc() == 0) {
        OS_RestoreInterrupts(intr);
        return 0;
    }
    if (data_0209804c->mUnk_1524 + 1 > 16) {
        OS_RestoreInterrupts(intr);
        return 0;
    }
    i = 0;
    do {
        if (data_0209804c->mUnk_1788[i].mUnk_5a4.mUnk_14 == a) {
            OS_RestoreInterrupts(intr);
            return 0;
        }
        if (data_0209804c->mUnk_1788[i].mUnk_5ca == 0) {
            idx = i;
            break;
        }
        i++;
    } while (i < 16);
    if (i == 16) {
        OS_RestoreInterrupts(intr);
        return 0;
    }
    data_0209804c->mUnk_1788[idx].mUnk_5a4.mUnk_14 = a;
    e = &data_0209804c->mUnk_1788[idx];
    func_02076328(e, b);
    MI_CpuCopy8(a + 28, e->mUnk_0c4, 32);
    if (func_02076094(&data_0209804c->mUnk_1788[idx].mUnk_5a4, e) == 0) {
        OS_RestoreInterrupts(intr);
        return 0;
    }
    func_0207825c(data_0209804c->mUnk_1788[idx].mUnk_0e4, a, data_0209804c->mUnk_1300);
    data_0209804c->mUnk_1788[idx].mUnk_599 = idx;
    func_020780b8(data_0209804c->mUnk_1788[idx].mUnk_0e4);
    data_0209804c->mUnk_1788[idx].mUnk_597 = data_02097ecc++;
    data_0209804c->mUnk_1788[idx].mUnk_5c6 = 1;
    data_0209804c->mUnk_1788[idx].mUnk_5a4.mUnk_18 = b;
    data_0209804c->mUnk_1788[idx].mUnk_5cc = &b->mUnk_1e8;
    data_0209804c->mUnk_1788[idx].mUnk_5d0 = b->mUnk_258;
    if (data_0209804c->mUnk_1788[idx].mUnk_5cc->mUnk_30[3].mUnk_0c != 0) {
        if (func_0207a5d0() == 0) {
            func_0207a5bc(&data_0209804c->mUnk_7ce0);
            func_0207a5ec(data_0209804c->mUnk_74e0, 2048);
        }
    }
    data_0209804c->mUnk_1788[idx].mUnk_5ca = 1;
    data_0209804c->mUnk_1524++;
    OS_RestoreInterrupts(intr);
    return 1;
}

void func_02076328(Unk02074b6cE *a, Unk02076170B *b) {
    u32 *t;
    u32 limit;
    Unk02076170S *s;
    s32 i;
    u8 *src;

    limit = 0x022c0000;
    a->mUnk_000 = b->mUnk_024;
    src = b->mUnk_160;
    a->mUnk_004 = b->mUnk_034;
    t = data_020848b0;
    s = a->mUnk_00c;
    for (i = 0; i < 3; i++) {
        func_02076170(b, t, s, &limit);
        s++;
        t++;
    }
    MI_CpuCopy8(src, a->mUnk_03c, 136);
}

void func_02076170(Unk02076170B *a, u32 *b, Unk02076170S *c, u32 *d) {
    u32 *q;
    s32 f1;
    s32 f2;
    u32 end;
    u32 x;
    u32 n;

    switch (*b) {
    case 0:
        q = a->mUnk_028;
        if (q[0] >= 0x02000000 && q[0] < 0x022c0000 && q[0] + q[1] <= 0x022c0000) {
            c->mUnk_08 = q[1];
            c->mUnk_04 = q[0];
            c->mUnk_00 = c->mUnk_04;
            c->mUnk_0c = 0;
            return;
        }
        func_020045ec();
        return;
    case 1:
        q = a->mUnk_038;
        x = q[0];
        n = q[1];
        f1 = 0;
        f2 = 0;
        end = x + n;
        if (x >= 0x02000000 && x < 0x023fe800) {
            if (end > 0x02300000) {
                if (end < 0x023fe800 && n <= 0x40000) {
                    f2 = 1;
                } else {
                    f1 = 1;
                }
            }
        } else if (x >= 0x037f8000 && x < 0x0380f000) {
            if (end <= 0x0380f000) {
                f2 = 1;
            } else {
                f1 = 1;
            }
        } else {
            f1 = 1;
        }
        if (f1 == 1) {
            func_020045ec();
        }
        c->mUnk_08 = q[1];
        c->mUnk_04 = q[0];
        if (f2 == 0) {
            c->mUnk_00 = c->mUnk_04;
        } else {
            c->mUnk_00 = *d;
            *d = *d + c->mUnk_08;
        }
        c->mUnk_0c = 1;
        return;
    case 2:
        c->mUnk_08 = 352;
        c->mUnk_04 = 0x027ffe00;
        c->mUnk_00 = c->mUnk_04;
        c->mUnk_0c = 0;
        return;
    }
}

// non-matching: a in r7 and h in r6 (mov r7, r0; add r6, r7, #12), not a in r5 and h in r4; first loop sum in r3 and counter in r0 (mov r3, #0; mov r0, r3),
// not sum in r0 and counter in r2 (mov r2, r0); the second loop counter in r4 (mov r4, #0; cmp r4, #2) and b+12 in r5 (add r5, r1, #12),
// not counter in r8 and b+12 in r7; size 0xe0 vs 0xdc
s32 func_02076094(Unk02074b6cA *a, Unk02074b6cE *b) {
    u16 *h;
    u8 j;
    u32 sum;
    Unk02076170S *p;
    u8 i;
    u32 size;
    Unk02076170S *s;
    u16 v;

    h = a->mUnk_0c;
    if (b == 0) {
        return 0;
    }
    sum = 0;
    j = 0;
    do {
        a->mUnk_00[j] = sum;
        sum += b->mUnk_00c[j].mUnk_08;
        j++;
    } while (j < 3);
    h[0] = 0;
    p = b->mUnk_00c;
    i = 0;
    do {
        s = &p[i];
        size = s->mUnk_08;
        v = h[i] + (u16) func_0207e344(size + data_0209804c->mUnk_1318 - 1, data_0209804c->mUnk_1318);
        if (func_02075dfc(i, s->mUnk_04, size) == 0) {
            return 0;
        }
        if (i < 2) {
            h[i + 1] = v;
        } else {
            a->mUnk_12 = v;
        }
        i++;
    } while (i < 3);
    return 1;
}

s32 func_02075fc0(Unk02074b6cO *a, Unk02074b6cA *b, u32 c, Unk02074b6cE *d) {
    s8 i;
    u32 off;
    u32 t;
    Unk02076170S *s;

    if (c >= b->mUnk_12) {
        return 0;
    }
    i = 2;
    do {
        if (c >= b->mUnk_0c[i]) {
            break;
        }
        i = i - 1;
    } while (i >= 0);
    if (i < 0) {
        return 0;
    }
    t = c - b->mUnk_0c[i];
    off = t * data_0209804c->mUnk_1318;
    s = &d->mUnk_00c[i];
    a->mUnk_04 = s->mUnk_08 - off;
    if (a->mUnk_04 > data_0209804c->mUnk_1318) {
        a->mUnk_04 = data_0209804c->mUnk_1318;
    }
    a->mUnk_08 = off + b->mUnk_00[i];
    a->mUnk_00 = off + s->mUnk_00;
    a->mUnk_0c = i;
    return 1;
}

s32 func_02075f10(s32 a, u32 b, u32 c) {
    switch (data_020848b0[a]) {
    case 2:
        if (b >= 0x027ffe00 && b + c <= 0x027fff60) {
            return 1;
        }
        break;
    case 0:
        if (b >= 0x02000000 && b + c <= 0x022c0000) {
            return 1;
        }
        break;
    case 1:
        if (b >= 0x022c0000 && b + c <= 0x02300000) {
            return 1;
        }
        if (b >= 0x02000000 && b + c <= 0x02300000) {
            return 1;
        }
        break;
    default:
        return 0;
    }
    return 0;
}

s32 func_02075dfc(s32 a, u32 b, u32 c) {
    u32 e;

    switch (data_020848b0[a]) {
    case 0:
    case 2:
        return func_02075f10(a, b, c);
    case 1:
        if (b >= 0x02000000 && b < 0x023fe800) {
            e = b + c;
            if (b < 0x02300000) {
                if (e > 0x02300000) {
                    return 0;
                }
            }
            if (e <= 0x02300000) {
                return 1;
            }
            if (e < 0x023fe800) {
                if (c <= 262144) {
                    return 1;
                }
            }
            return 0;
        }
        if (b >= 0x037f8000 && b < 0x0380f000) {
            e = b + c;
            if (e <= 0x0380f000) {
                return 1;
            }
            return 0;
        }
        break;
    default:
        return 0;
    }
    return 0;
}

void func_02075dd0(void (*a)(s32 a, s32 b, s32 c)) {
    u32 intr;

    intr = OS_DisableInterrupts();
    data_0209804c->mUnk_14e4 = a;
    OS_RestoreInterrupts(intr);
}

u8 *func_02075d34(s32 a) {
    u32 intr;

    intr = OS_DisableInterrupts();
    if (data_0209804c != 0) {
        if (func_02074930(a) != 0) {
            MI_CpuCopy8(data_0209804c->mUnk_1340[a - 1], data_0209804c->mUnk_1772, 22);
            OS_RestoreInterrupts(intr);
            return data_0209804c->mUnk_1772;
        }
    }
    OS_RestoreInterrupts(intr);
    return 0;
}

s32 func_02075cd8(s32 a) {
    if (data_0209804c != 0) {
        if (func_02074930(a) != 0) {
            if (data_0209804c->mUnk_14e8[a - 1] == 7) {
                return 1;
            }
        }
    }
    return 0;
}

// non-matching: b in r6 (mov r6, r1; cmp r6, #3) and mov r6, #10 with mov r5, #4, not b in r5 and mov r5, #10 with mov r6, #4;
// strh r5, [r1, #84], not strh r6, [r1, #84]; 13 words differ
s32 func_02075bdc(s32 a, s32 b) {
    s32 y;
    u32 intr;

    intr = OS_DisableInterrupts();
    switch (b) {
    case 0:
        b = 10;
        y = 4;
        break;
    case 1:
        b = 10;
        y = 3;
        break;
    case 2:
        b = 14;
        y = 2;
        break;
    case 3:
        b = 7;
        y = 5;
        break;
    default:
        OS_RestoreInterrupts(intr);
        return 0;
    }
    if (data_0209804c != 0) {
        if (func_02074930(a) != 0) {
            if (b == data_0209804c->mUnk_14e8[a - 1]) {
                data_0209804c->mUnk_1754[a - 1] = y;
                OS_RestoreInterrupts(intr);
                return 1;
            }
        }
    }
    OS_RestoreInterrupts(intr);
    return 0;
}

void func_02075b8c(s32 a, s32 b, s32 c) {
    if (func_02074930(a) != 0) {
        data_0209804c->mUnk_14e8[a - 1] = b;
    }
    func_02075b50(a, b, c);
}

void func_02075b50(s32 a, s32 b, s32 c) {
    if (data_0209804c->mUnk_14e4 != 0) {
        data_0209804c->mUnk_14e4(a, b, c);
    }
}

// non-matching: ldrh r9, [sl, r5] and strh r9, [sl, r5] address through a pool word (ldr r9, [pc, #812]) plus index r5,
// not add r9, r3, #7424 then ldrh sl, [r9, #78]; ldr r2, [r0] and ldrsb r5, [r3, #38], not ldr r5, [r0] and ldrsb r3, [r2, #38]; size 0x4d4 vs 0x4c8
void func_02075688(s32 a, Unk02075688M *b) {
    s32 i;
    u8 k;
    s32 id;
    s32 id1;
    s8 slot;
    void (*cb)(s32 a, s32 b, s32 c);

    switch (a) {
    case 21:
        func_02075b8c(0, 1, (s32) b);
        break;
    case 0:
        if (b->mUnk_10 != 0 && b->mUnk_10 < 16) {
            func_02075b8c(b->mUnk_10, 2, (s32) b);
        }
        break;
    case 1:
        if (b->mUnk_10 != 0 && b->mUnk_10 < 16) {
            data_0209804c->mUnk_148a[b->mUnk_10 - 1] = 0;
            MI_CpuFill8(&data_0209804c->mUnk_14a8[b->mUnk_10 - 1], 0, 4);
            MI_CpuFill8(data_0209804c->mUnk_1340[b->mUnk_10 - 1], 0, 22);
            func_0207c6e8(b->mUnk_10);
            data_0209804c->mUnk_1754[b->mUnk_10 - 1] = 0;
            id = b->mUnk_10;
            id1 = id - 1;
            slot = data_0209804c->mUnk_1526[id1];
            if (slot != -1) {
                k = slot;
                data_0209804c->mUnk_1788[k].mUnk_5c6 = data_0209804c->mUnk_1788[k].mUnk_5c6 & ~(1 << id);
                data_0209804c->mUnk_1788[k].mUnk_5c8 = data_0209804c->mUnk_1788[k].mUnk_5c8 | (1 << id);
                data_0209804c->mUnk_1526[id1] = -1;
                data_0209804c->mUnk_1788[k].mUnk_5c4 = data_0209804c->mUnk_1788[k].mUnk_5c4 & ~(1 << id);
            }
            if (data_0209804c->mUnk_1536 & (1 << b->mUnk_10)) {
                data_0209804c->mUnk_1535--;
                data_0209804c->mUnk_1536 &= ~(1 << b->mUnk_10);
            }
            if (data_0209804c->mUnk_14e8[b->mUnk_10 - 1] == 8) {
                func_02075b8c(b->mUnk_10, 9, 0);
            }
            func_02075b8c(b->mUnk_10, 3, (s32) b);
            data_0209804c->mUnk_14e8[b->mUnk_10 - 1] = 0;
        }
        break;
    case 3:
        func_020750c0(b);
        break;
    case 25:
        func_020749e0();
        break;
    case 28:
        for (k = 0; k < 16; k++) {
            if (data_0209804c->mUnk_1788[k].mUnk_5ca != 0 && data_0209804c->mUnk_1788[k].mUnk_5c8 != 0) {
                func_02078124(data_0209804c->mUnk_1788[k].mUnk_0e4, data_0209804c->mUnk_1340[0],
                              data_0209804c->mUnk_1788[k].mUnk_5c6);
                data_0209804c->mUnk_1788[k].mUnk_5c8 = 0;
            }
        }
        func_02077fb8(func_02078470(), func_0207845c(), func_020783fc());
        break;
    case 17:
        break;
    case 255:
        switch (b->mUnk_02) {
        case 1:
        case 4:
        case 5:
        case 6:
        case 8:
        case 9:
            func_0207490c(0, 9);
            break;
        case 0:
        case 2:
        case 3:
        case 7:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        default:
            func_0207490c(0, 8);
            break;
        }
        break;
    case 256:
        switch (b->mUnk_00) {
        case 0:
        case 7:
        case 8:
        case 13:
        case 14:
        case 15:
        case 17:
        case 18:
        case 21:
        case 25:
        case 29:
            func_0207490c(0, 9);
            break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 9:
        case 10:
        case 11:
        case 12:
        case 16:
        case 19:
        case 20:
        case 22:
        case 23:
        case 24:
        case 26:
        case 27:
        case 28:
        default:
            func_0207490c(0, 8);
            break;
        }
        break;
    }
    if (a == 17) {
        cb = data_0209804c->mUnk_14e4;
        MIi_CpuClear32(0, data_0209804c, 32000);
        data_0209804c = 0;
        if (cb != 0) {
            cb(0, 12, 0);
        }
    }
}
