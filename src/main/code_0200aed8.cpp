#include "main/code_0200aed8.h"

void func_0200b8a4(Unk0200ace4 *a, Unk0200ace4 *b) {
    b->mUnk_00 = a->mUnk_00;
    b->mUnk_04 = a->mUnk_04;
    b->mUnk_08 = a->mUnk_08;
    b->mUnk_0c = a->mUnk_0c;
}

void func_0200b87c(void) {
    s32 i;

    for (i = 0; i < 28; i++) {
        data_ov011_0212f62c[i].mUnk_04 = 0;
    }
}

void func_0200b83c(s32 a) {
    if (data_ov011_0212f62c[a].mUnk_04 == 0) {
        func_0200b7d0(data_ov011_0212f62c[a].mUnk_00);
        data_ov011_0212f62c[a].mUnk_04 = 1;
    }
}

void func_0200b7d0(Unk0200b758 *a) {
    u32 s;
    u32 t;

    s = data_02087700;
    if (a->mUnk_00 != 0x7a5) {
        do {
            if (s < 0x20000) {
                t = func_02008784(a->mUnk_00, (void *) (s + 0x6400000));
                func_0200b758(a, s >> 7);
            }
            a++;
            s += t;
        } while (a->mUnk_00 != 0x7a5);
    }
    data_02087700 = s;
}

void func_0200b758(Unk0200b758 *a, s32 b) {
    Unk0200b758A **p;
    u32 n;
    Unk0200b758A *e;
    u32 i;
    s32 d;
    n = a->mUnk_08;
    p = a->mUnk_04;
    d = a->mUnk_0c;
    for (i = 0; i < n; i++, p++) {
        e = *p;
        while (1) {
            e->mUnk_04 = e->mUnk_04 + (b - d);
            if (((Unk0200b580 *) e)->mUnk_06 & 0x8000) {
                break;
            }
            e++;
        }
    }

    a->mUnk_0c = b;
}

void func_0200b740(s32 a) {
    func_0200b708(data_ov011_0212f62c[a].mUnk_00);
}

void func_0200b708(Unk0200b758 *a) {
    if (a->mUnk_00 != 0x7a5) {
        do {
            func_02009c64(a->mUnk_00, 1);
            a++;
        } while (a->mUnk_00 != 0x7a5);
    }
}

void func_0200b580(Unk0200b580 *a, Unk0200b580A **b, s32 c, s32 d, u32 e) {
    s32 i;
    s32 m;
    s32 z;
    s32 n;
    s32 q;
    u16 v;

    m = 1;
    n = 9;
    z = 0;
    if (e & 2) {
        z = 1;
    }
    for (i = 1; i < d; i++) {
        m *= 10;
        n = n * 10 + 9;
    }
    if (c > n) {
        c = n;
    }
    i = d - 1;
    if (i < 0) {
        return;
    }
    do {
        q = c / m;
        if (q != 0) {
            z = 0;
        }
        if (i == 0) {
            z = 0;
        }
        if (z != 0) {
            a[i].mUnk_06 &= 0xff00;
            a[i].mUnk_06 |= 1;
            if (e & 1) {
                a[i + d].mUnk_06 &= 0xff00;
                a[i + d].mUnk_06 |= 1;
            }
        } else {
            v = (u16) (a[i].mUnk_04 & ~0x3ff) | (b[q]->mUnk_04 & 0x3ff);
            a[i].mUnk_06 &= 0xff00;
            a[i].mUnk_04 = v;
            if (e & 1) {
                a[i + d].mUnk_06 &= 0xff00;
                a[i + d].mUnk_04 = v;
            }
        }
        c -= q * m;
        m /= 10;
        i--;
    } while (i >= 0);
}

void UnkStruct_0200b39c::func_0200b510(void *a, s32 b, u8 c, s32 d, u16 e) {
    Unk0200b510A *p;

    p = (Unk0200b510A *) a + b;
    mUnk_00 = ((Unk0200b510A *) a)[b].mUnk_00;
    if (d < 0) {
        c |= 4;
        d = -d;
    }
    mUnk_14 = c;
    mUnk_0c = d;
    mUnk_04 = b;
    mUnk_12 = p->mUnk_04;
    if (e >= mUnk_12) {
        e = mUnk_12 - 1;
    }
    mUnk_10 = e;
    mUnk_08 = mUnk_00->mUnk_04 << 12;
}

s32 UnkStruct_0200b39c::func_0200b44c() {
    s32 r;

    r = 0;
    mUnk_08 -= mUnk_0c;
    if (mUnk_08 <= 0) {
        if (mUnk_14 & 4) {
            mUnk_10--;
            if (mUnk_10 == 0xffff) {
                if (mUnk_14 & 2) {
                    mUnk_10 = 0;
                    r = 1;
                } else {
                    mUnk_10 = mUnk_12 - 1;
                }
            }
        } else {
            mUnk_10++;
            if (mUnk_10 >= mUnk_12) {
                if (mUnk_14 & 2) {
                    mUnk_10 = mUnk_12 - 1;
                    r = 1;
                } else {
                    mUnk_10 = 0;
                }
            }
        }
        mUnk_08 = mUnk_00[mUnk_10].mUnk_04 << 12;
    }
    return r;
}

void UnkStruct_0200b39c::func_0200b3f4(s32 a, s32 b, s32 c, u8 d, u8 e, Unk020391e8 *f, u16 g, void *h, u8 i) {
    func_0200d578((Unk0200bed4A *) mUnk_00[mUnk_10].mUnk_00, a, b, c, d, e, (s32 *) f, g, (Unk0200c600 *) h, i);
}

void UnkStruct_0200b39c::func_0200b39c(s32 a, s32 b, s32 c, u8 d, u8 e, Unk020391e8 *f, u16 g, void *h, u8 i) {
    func_0200c600((Unk0200bed4A *) mUnk_00[mUnk_10].mUnk_00, a, b, c, d, e, (s32 *) f, g, (Unk0200c600 *) h, i);
}

// non-matching: add r2, r3, #0 with lsl r2, r2, #16, asrs ip, r2, #16, bxeq lr and mov r2, #0 at entry, then str r0, [r2], #8 and str r3, [r2, #4] per pass with no push,
// not push {r4, r5, r6, r7, r8, lr} with add lr, r2, r3, lsr ip, r3, #5 and stmialt r2!, {r0, r1, r3, r4, r5, r6, r7, r8} then stmialt r2!, {r0, r1}; size 0x34 vs 0x44
void func_0200b358(u32 a, u32 b, u32 *c, u32 d) {
    u32 *e;
    u32 f;
    e = (u32 *) ((u8 *) (c = 0) + (d >> 5 << 5));
    e = 0;
    while (c < e) {
        c[0] = a;
        c[1] = b;
        c[2] = a;
        c[3] = b;
        c[4] = a;
        c[5] = b;
        c[6] = a;
        c[7] = b;
        c += 8;
    }

    e = (u32 *) ((s16) (d + (u8 *) c));
    if (c < e) {
        c += 8;
        do {
            c[0] = a;
            c += 2;
            c[1] = f;
            f = b;
            f = (u8) f;
        } while (c < e);
    }
}

void func_0200b2ac(Unk01ffe8e0L *a, s32 b, s32 c, s16 d) {
    s32 i;
    s32 s;
    s32 t;

    i = (u16) d >> 4;
    a->mUnk_0 = data_020391e8;
    s = data_02080304[i * 2];
    t = data_02080304[i * 2 + 1];
    a->mUnk_4 = (s32) (((s64) b * t + 0x800) >> 12) - (s32) (((s64) c * s + 0x800) >> 12);
    a->mUnk_8 = (s32) (((s64) b * s + 0x800) >> 12) + (s32) (((s64) c * t + 0x800) >> 12);
}

void func_0200b288(Unk0200b2ac *a, Unk0200ace4 *b, s32 c) {
    ((void (*)(Unk01ffe8e0L *, s32, s32, s32)) func_0200b2ac)((Unk01ffe8e0L *) a, b->mUnk_04, b->mUnk_08, c);
}

void func_0200b26c(s32 *a, s32 *b) {
    s32 i;

    for (i = 0; i < 9; i++) {
        b[i] = a[i];
    }
}

// non-matching: push {r4, r5, r6, r7, lr} and sub sp, sp, #4 at entry, add sp, sp, #4 before each return,
// and the compares loaded with `ldr r1, [r6, #8]` in other registers,
// not push {r4, r5, r6, r7, r8, r9, lr} and sub sp, sp, #36 with add sp, sp, #36 before each return; size 0x174 vs 0x168
BOOL func_0200b104(Unk0200ace4 *a, Unk0200ace4 *b, s8 c, s32 d) {
    u8 k;
    s32 w;
    s32 m;
    s32 x;
    s32 y;
    s32 l;
    s32 t;
    s32 h;
    s32 o;

    k = 0;
    if (!(data_ov000_020ca8d0 & 0x1000) && func_0200b0f0(d) != 0x27) {
        w = b->mUnk_08 + 0x50000;
        m = data_02085aa4;
        x = a->mUnk_04 + b->mUnk_00 - w;
        h = data_ov000_020cada4[c];
        y = (x & m) - (m + 1);
        l = data_ov000_020cae1c[c];
        t = y - l;
        h = h + w * 2;
        o = t + w * 2;
        y &= m;
        if ((u32) o <= (u32) h) {
            k++;
        }
        if ((u32) (y - l + w * 2) <= (u32) h) {
            k = k + 1;
        }
        if ((u32) (y - (l + (m + 1)) + w * 2) <= (u32) h) {
            k = k + 1;
        }
        if ((u32) (y - (l - (m + 1)) + w * 2) <= (u32) h) {
            k = k + 1;
        }
        if (k == 0) {
            return 1;
        }
    }
    {
        s32 q;
        s32 r;

        q = a->mUnk_08 + b->mUnk_04;
        if ((u8) (data_0208b168[0]->mUnk_02 & 8)) {
            r = b->mUnk_0c + 0xc0000;
        } else {
            r = b->mUnk_0c + 0x100000;
        }
        return (u32) (-(q + r + data_ov000_020cad94[c]) + r * 2) > (u32) (data_ov000_020cad8c[c] + r * 2);
    }
}

u16 func_0200b0f0(s32 a) {
    return data_ov000_020cae98[a];
}

// non-matching: same size, frame (sub sp, sp, #36) and push; 28 words differ from +0xc to +0x7c: data_ov000_020ca8d0 is
// loaded at +0x2c into r2, not at +0x40 into ip; the data_ov000_020cad94 pool word at +0x20 into ip, not at +0x4c into r5;
// no add r6, r5 of 0x50000 right after ldr r5, [r1, #8]; the sums before the first compare use other registers
BOOL func_0200b000(Unk0200ace4 *a, Unk0200ace4 *b, s8 c, s32 d) {
    s32 w;
    s32 r;
    u32 f = data_ov000_020ca8d0;
    w = b->mUnk_08 + 0x50000;
    if ((u8) (data_0208b168[0]->mUnk_02 & 8)) {
        r = b->mUnk_0c + 0xc0000;
    } else {
        r = b->mUnk_0c + 0x100000;
    }
    UnkStruct_02039208 o(w, r, 0);
    UnkStruct_02039208 u(a->mUnk_04 + b->mUnk_00 - o.x - data_ov000_020cae1c[c], -(a->mUnk_08 + b->mUnk_04 + o.y + data_ov000_020cad94[c]), 0);
    if (!(f & 0x1000) && func_0200b0f0(d) != 0x27) {
        if ((u32) (u.x + o.x * 2) > (u32) (data_ov000_020cada4[c] + o.x * 2)) {
            return 1;
        }
    }
    return (u32) (u.y + o.y * 2) > (u32) (data_ov000_020cad8c[c] + o.y * 2);
}

BOOL func_0200aed8(Unk0200ace4 *a, Unk0200ace4 *b, s32 c) {
    BOOL r;
    BOOL s;

    if (func_020202a0() < 2) {
        if ((u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
            return func_0200b104(a, b, data_02085a7c, c);
        }
        return func_0200b000(a, b, data_02085a7c, c);
    }
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
        r = func_0200b104(a, b, 0, c);
        s = func_0200b104(a, b, 1, c);
    } else {
        r = func_0200b000(a, b, 0, c);
        s = func_0200b000(a, b, 1, c);
    }
    if (r != 0 && s != 0) {
        return 1;
    }
    return 0;
}
