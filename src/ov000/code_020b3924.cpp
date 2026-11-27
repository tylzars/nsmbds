#include "ov000/code_020b3924.h"

// non-matching: the zero is in r8 (mov r8, #0) with the stores to [sp, #4], [sp, #16], [sp, #28] in that order and the loop counter in r1,
// not the zero in r3 with the stores in the order [sp, #28], [sp, #16], [sp, #4] and the counter in r3;
// r7 and r8 are swapped through the body (mla lr, r8, ip, r3 vs mla lr, r7, ip, r3);
// the loop after the first scan adds #1024 to r2 and stores r2, not addgt r0, r4, r2, lsl #2 with add r2, r2, #256; size 0x368 vs 0x364
void UnkStruct_020b4d94::func_ov000_020b3f8c(Unk020b4d94A *a) {
    Unk020b3f8cB e[3];
    s32 i;
    s32 j;
    s32 k;
    s32 m;
    s32 n;
    s32 o;
    s32 c;

    e[0].mUnk_00 = 0;
    e[1].mUnk_00 = 0;
    e[2].mUnk_00 = 0;
    k = 0;
    j = 0;
    for (i = 0; i < 3; i++) {
        e[i].mUnk_08 = 0;
        e[i].mUnk_04 = e[i].mUnk_08;
    }
    n = 0;
    o = 0;
    while (a->mUnk_c00[o] != 0xff) {
        c = a->mUnk_c00[o];
        if (c == 0xfe) {
            e[k].mUnk_04 = n;
            e[k].mUnk_08 += 1;
            n = 0;
            o++;
        } else if ((c & 0x80) != 0) {
            if (c == 0x84) {
                k = 1;
            } else if (c == 0x85) {
                k = 2;
            } else {
                k = 0;
            }
            e[k].mUnk_08 = 0;
            e[k].mUnk_04 = e[k].mUnk_08;
            n = 0;
            o++;
        } else {
            n++;
            o += 3;
        }
    }
    for (i = 0, m = 0; i < 3; i++, m += 0x100) {
        if (e[i].mUnk_08 > 0) {
            e[i].mUnk_00 = (s32 *) a + m;
        }
    }
    k = 0;
    j = 0;
    n = 0;
    o = 0;
    while (a->mUnk_c00[o] != 0xff) {
        c = a->mUnk_c00[o];
        if (c == 0xfe) {
            j++;
            o++;
            if (j < e[k].mUnk_08) {
                e[k].mUnk_00[j] = o;
            }
        } else if ((c & 0x80) != 0) {
            if (c == 0x84) {
                k = 1;
            } else if (c == 0x85) {
                k = 2;
            } else {
                k = 0;
            }
            o++;
            j = 0;
            *e[k].mUnk_00 = o;
        } else {
            o += 3;
        }
    }
    if (a->mUnk_c00[0] == 0x80) {
        j = 0;
        n = a->mUnk_c1c - 1;
        while (n >= 0) {
            ((UnkStruct_020b42f0 *) this)->func_ov000_020b42f0((Unk020b42f0A *) a, j, n, (Unk020b42f0B *) e);
            j += e[0].mUnk_04;
            n -= e[0].mUnk_08;
        }
    } else if (a->mUnk_c00[0] == 0x81) {
        n = a->mUnk_c1c - 1;
        j = a->mUnk_c1a - e[0].mUnk_04;
        while (n >= 0) {
            ((UnkStruct_020b42f0 *) this)->func_ov000_020b42f0((Unk020b42f0A *) a, j, n, (Unk020b42f0B *) e);
            j -= e[0].mUnk_04;
            n -= e[0].mUnk_08;
        }
    } else if (a->mUnk_c00[0] == 0x82) {
        n = 0;
        j = 0;
        while (n < a->mUnk_c1c) {
            ((UnkStruct_020b42f0 *) this)->func_ov000_020b42f0((Unk020b42f0A *) a, j, n, (Unk020b42f0B *) e);
            n += e[0].mUnk_08;
            j += e[0].mUnk_04;
        }
    } else if (a->mUnk_c00[0] == 0x83) {
        j = a->mUnk_c1a - e[0].mUnk_04;
        n = 0;
        while (n < a->mUnk_c1c) {
            ((UnkStruct_020b42f0 *) this)->func_ov000_020b42f0((Unk020b42f0A *) a, j, n, (Unk020b42f0B *) e);
            n += e[0].mUnk_08;
            j -= e[0].mUnk_04;
        }
    }
}

// non-matching: each scan loop is ldrb r0, [r3, #3]! then add r8, r8, #3 and cmp r0, #254, not ldrb r0, [r2] then addne r2, r2, #3 and addne r7, r7, #3;
// the index is in r8 (mov r8, #0 at +0x14), not r7; size 0x270 vs 0x28c
void UnkStruct_020b4d94::func_ov000_020b3d00(Unk020b4d94A *a) {
    s32 t;
    s32 i;
    s32 j;
    s32 k;
    s32 m;
    s32 n;
    s32 o;
    u8 *p;
    u8 *q;
    u8 c;

    p = a->mUnk_c00;
    j = 0;
    for (;;) {
        c = p[j];
        if ((c & 2) == 2 || c == 0xff) {
            break;
        }
        q = p + j;
        while (*q != 0xfe) {
            q += 3;
            j += 3;
        }
        j += 1;
    }
    if (p[j] == 0xff) {
        a->mUnk_c0c = a->mUnk_c16;
        a->mUnk_c0e = a->mUnk_c18;
        t = 0;
        for (i = 0; i < a->mUnk_c1c; i++) {
            func_ov000_020b4d94(a, &t, a->mUnk_c1a);
            t++;
            if (t >= j) {
                t = 0;
            }
        }
        return;
    }
    k = j;
    q = p + j;
    while (*q != 0xfe) {
        q += 3;
        k += 3;
    }
    k += 1;
    for (;;) {
        c = p[k];
        if ((c & 2) != 2 || c == 0xff) {
            break;
        }
        q = p + k;
        while (*q != 0xfe) {
            q += 3;
            k += 3;
        }
        k += 1;
    }
    m = k;
    q = p + k;
    n = 0;
    while (*q != 0xff) {
        if (*q == 0xfe) {
            n++;
        }
        q++;
        m++;
    }
    o = a->mUnk_c1c - n;
    i = 0;
    a->mUnk_c0c = a->mUnk_c16;
    a->mUnk_c0e = a->mUnk_c18;
    t = 0;
    while (i < a->mUnk_c1c && t < j) {
        func_ov000_020b4d94(a, &t, a->mUnk_c1a);
        t++;
        i++;
    }
    t = j;
    while (i < a->mUnk_c1c && i < o) {
        func_ov000_020b4d94(a, &t, a->mUnk_c1a);
        i++;
        t++;
        if (t >= k) {
            t = j;
        }
    }
    t = k;
    while (i < a->mUnk_c1c && t < m) {
        func_ov000_020b4d94(a, &t, a->mUnk_c1a);
        i++;
        t++;
    }
}

// non-matching: no mov r1, r9 after mov r0, r4 at +0xd8 before the func_0201ed50 call; size 0x3d8 vs 0x3dc
void UnkStruct_020b4d94::func_ov000_020b3924(u32 b) {
    Unk020b4d94A s;
    u16 *p9;
    u16 *p8;
    u16 *p7;
    u16 *p6;
    u16 *q0;
    u16 *q1;
    u16 *q2;
    u16 i;
    u16 v;
    u32 k;
    u16 w;
    s32 n;

    p9 = (u16 *) func_02045040((Unk02044cc8 *) data_0208b730, 0x4000, -4);
    p8 = (u16 *) func_02045040((Unk02044cc8 *) data_0208b730, 0x400, -4);
    q0 = (u16 *) func_02045040((Unk02044cc8 *) data_0208b730, 0x800, -4);
    p7 = (u16 *) func_02045040((Unk02044cc8 *) data_0208b730, 0x800, -4);
    q1 = (u16 *) func_02045040((Unk02044cc8 *) data_0208b730, 0x2000, -4);
    n = data_02085a84 != 0;
    if (n == 0) {
        p6 = (u16 *) func_02045040((Unk02044cc8 *) data_0208b730, 0x800, -4);
        q2 = (u16 *) func_02045040((Unk02044cc8 *) data_0208b730, 0x2000, -4);
    }
    func_0201ed50(b);
    func_02008934(0xc0010258, p8);
    func_02008934(0xc0000257, q0);
    if (data_ov000_020cacbc != 0xffff && data_ov000_020c7fc4[data_ov000_020cacbc] != 0x7a5) {
        func_02008934(data_ov000_020c7fc4[data_ov000_020cacbc], p7);
        func_02008934(data_ov000_020c80f4[data_ov000_020cacbc], q1);
    }
    n = data_02085a84 != 0;
    if (n == 0) {
        func_02008934(0x290, p6);
        func_02008934(0x28f, q2);
    }
    s.mUnk_c20 = data_02085a3c;
    i = 0;
    while (p9[i] != 0xffff) {
        s.mUnk_c14 = p9[i];
        s.mUnk_c16 = p9[i + 1];
        s.mUnk_c18 = p9[i + 2];
        s.mUnk_c1a = p9[i + 3];
        s.mUnk_c1c = p9[i + 4];
        v = s.mUnk_c14;
        k = ((u32) v << 17) >> 16;
        if (v != 0x1fff) {
            if (v < 0x1000) {
                s.mUnk_c12 = p8[k];
                w = p8[(u16) (k + 1)];
                s.mUnk_c00 = (u8 *) q0 + s.mUnk_c12;
            } else if (v >= 0x2000) {
                k = (u16) (k & 0x1fff);
                s.mUnk_c12 = p6[k];
                w = p6[(u16) (k + 1)];
                s.mUnk_c00 = (u8 *) q2 + s.mUnk_c12;
            } else {
                k = (u16) (k & 0x1fff);
                s.mUnk_c12 = p7[k];
                w = p7[(u16) (k + 1)];
                s.mUnk_c00 = (u8 *) q1 + s.mUnk_c12;
            }
            s.mUnk_c04 = w;
            s.mUnk_c05 = w >> 8;
            if ((*s.mUnk_c00 & 0x80) != 0) {
                func_ov000_020b3f8c(&s);
            } else {
                func_ov000_020b3d00(&s);
            }
        }
        i = i + 5;
    }
    n = data_02085a84 != 0;
    if (n == 0) {
        func_02044b20(data_0208b730, q2);
        func_02044b20(data_0208b730, p6);
    }
    func_02044b20(data_0208b730, q1);
    func_02044b20(data_0208b730, p7);
    func_02044b20(data_0208b730, q0);
    func_02044b20(data_0208b730, p8);
    func_02044b20(data_0208b730, p9);
}
