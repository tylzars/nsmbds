#include "ov010/code_020f3860.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

BOOL func_ov010_020f3860(UnkStruct_020ea010 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_04 += 0x10000;
    b->mUnk_08 -= 0x10000;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    UnkStruct_020391e8 v0(0);
    BOOL v3;
    {
        UnkStruct_020391e8 v1(0);
        v1.mUnk_04 = c->mUnk_04;
        v1.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v2(0);
        v2.mUnk_04 = d->mUnk_04;
        v2.mUnk_08 = d->mUnk_08;
        v3 = func_ov010_020f3fc0(a, 0x10000, &v1, &v2, &v0.mUnk_08);
    }
    if (v3) {
        v0.mUnk_04 = b->mUnk_04;
        v0.mUnk_08 += b->mUnk_08;
        a->mUnk_38.mUnk_04 = v0.mUnk_04;
        a->mUnk_38.mUnk_08 = v0.mUnk_08;
        if (a->mUnk_2c.mUnk_08 < 0) {
            if (a->mUnk_68 > 0) {
                func_ov010_020f4370(a);
            }
        } else {
            if (a->mUnk_68 < 0) {
                func_ov010_020f4370(a);
            }
        }
        func_ov010_020f10c0(a);
    }
    return v3;
}

BOOL func_ov010_020f39a0(UnkStruct_020ea010 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_08 -= 0x10000;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    UnkStruct_020391e8 v0(0);
    BOOL v3;
    {
        UnkStruct_020391e8 v1(0);
        v1.mUnk_04 = c->mUnk_04;
        v1.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v2(0);
        v2.mUnk_04 = d->mUnk_04;
        v2.mUnk_08 = d->mUnk_08;
        v3 = func_ov010_020f40d0(a, 0, 0x10000, &v1, &v2, &v0);
    }
    if (v3) {
        v0.mUnk_04 += b->mUnk_04;
        v0.mUnk_08 += b->mUnk_08;
        v0.mUnk_08 = b->mUnk_08;
        a->mUnk_38.mUnk_04 = v0.mUnk_04;
        a->mUnk_38.mUnk_08 = v0.mUnk_08;
        func_ov010_020f10f8(a);
    }
    return v3;
}

BOOL func_ov010_020f3ab4(UnkStruct_020ea010 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_04 += 0x10000;
    b->mUnk_08 -= 0x10000;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    UnkStruct_020391e8 v0(0);
    BOOL v3;
    {
        UnkStruct_020391e8 v1(0);
        v1.mUnk_04 = c->mUnk_04;
        v1.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v2(0);
        v2.mUnk_04 = d->mUnk_04;
        v2.mUnk_08 = d->mUnk_08;
        v3 = func_ov010_020f3fc0(a, 0x10000, &v1, &v2, &v0.mUnk_08);
    }
    if (v3) {
        v0.mUnk_04 = b->mUnk_04;
        v0.mUnk_08 += b->mUnk_08;
        a->mUnk_38.mUnk_04 = v0.mUnk_04;
        a->mUnk_38.mUnk_08 = v0.mUnk_08;
        if (a->mUnk_2c.mUnk_08 < 0) {
            if (a->mUnk_68 > 0) {
                func_ov010_020f4370(a);
            }
        } else {
            if (a->mUnk_68 < 0) {
                func_ov010_020f4370(a);
            }
        }
        func_ov010_020f1168(a);
    }
    return v3;
}

BOOL func_ov010_020f3bf4(UnkStruct_020ea010 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_08 -= 0x10000;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    UnkStruct_020391e8 v0(0);
    BOOL v3;
    {
        UnkStruct_020391e8 v1(0);
        v1.mUnk_04 = c->mUnk_04;
        v1.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v2(0);
        v2.mUnk_04 = d->mUnk_04;
        v2.mUnk_08 = d->mUnk_08;
        v3 = func_ov010_020f40d0(a, 0, 0x10000, &v1, &v2, &v0);
    }
    if (v3) {
        v0.mUnk_04 += b->mUnk_04;
        v0.mUnk_08 += b->mUnk_08;
        v0.mUnk_08 = b->mUnk_08;
        a->mUnk_38.mUnk_04 = v0.mUnk_04;
        a->mUnk_38.mUnk_08 = v0.mUnk_08;
        func_ov010_020f1130(a);
    }
    return v3;
}

BOOL func_ov010_020f3d08(UnkStruct_020ea010 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    UnkStruct_020391e8 v0(0);
    BOOL v3;
    {
        UnkStruct_020391e8 v1(0);
        v1.mUnk_04 = c->mUnk_04;
        v1.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v2(0);
        v2.mUnk_04 = d->mUnk_04;
        v2.mUnk_08 = d->mUnk_08;
        v3 = func_ov010_020f40d0(a, -0x1000, 0x10000, &v1, &v2, &v0);
    }
    if (v3) {
        v0.mUnk_04 += b->mUnk_04;
        v0.mUnk_08 += b->mUnk_08;
        v0.mUnk_08 = b->mUnk_08;
        v0.mUnk_08 -= 0x10000;
        a->mUnk_38.mUnk_04 = v0.mUnk_04;
        a->mUnk_38.mUnk_08 = v0.mUnk_08;
        func_ov010_020f11a0(a);
    }
    return v3;
}

BOOL func_ov010_020f3e1c(UnkStruct_020ea010 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_08 -= 0x10000;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    UnkStruct_020391e8 v0(0);
    BOOL v3;
    {
        UnkStruct_020391e8 v1(0);
        v1.mUnk_04 = c->mUnk_04;
        v1.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v2(0);
        v2.mUnk_04 = d->mUnk_04;
        v2.mUnk_08 = d->mUnk_08;
        v3 = func_ov010_020f40d0(a, 0x1000, 0x10000, &v1, &v2, &v0);
    }
    if (v3) {
        v0.mUnk_04 += b->mUnk_04;
        v0.mUnk_08 += b->mUnk_08;
        v0.mUnk_08 = b->mUnk_08;
        a->mUnk_38.mUnk_04 = v0.mUnk_04;
        a->mUnk_38.mUnk_08 = v0.mUnk_08;
        func_ov010_020f11f0(a);
    }
    return v3;
}

// non-matching: d->mUnk_08 (v4) is in lr, not r5; c->mUnk_04 (v5) is in r5, not r6; c->mUnk_08 (v6) is in r6, not r4;
// 14 words differ (first +0x8)
BOOL func_ov010_020f3f30(UnkStruct_020ea010 *a, s32 b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    s32 v3 = d->mUnk_04;
    s32 v4 = d->mUnk_08;
    s32 v1 = MUL_FIXED12_ROUNDED(v3, v3) + MUL_FIXED12_ROUNDED(v4, v4) - b;
    if (v1 == 0) {
        return 1;
    }
    s32 v5 = c->mUnk_04;
    s32 v6 = c->mUnk_08;
    s32 v2 = MUL_FIXED12_ROUNDED(v5, v5) + MUL_FIXED12_ROUNDED(v6, v6) - b;
    if ((v1 ^ v2) < 0) {
        return 1;
    }
    return 0;
}

BOOL func_ov010_020f3fc0(UnkStruct_020ea010 *a, s32 b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d, s32 *e) {
    s32 v1 = c->mUnk_04;
    if (v1 != 0 && d->mUnk_04 != 0 && (v1 ^ d->mUnk_04) >= 0) {
        return 0;
    }
    UnkStruct_020391e8 v2 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(d, &c->mUnk_04);
    if (v2.mUnk_04 != 0) {
        s32 v3 = func_01ffc9c0(v2.mUnk_08, v2.mUnk_04);
        s32 v4 = d->mUnk_08 - MUL_FIXED12_ROUNDED(v3, d->mUnk_04);
        if ((u32) v4 < (u32) b) {
            s32 v5;
            s32 v6;
            if (d->mUnk_08 < c->mUnk_08) {
                v5 = d->mUnk_08;
                v6 = c->mUnk_08;
            } else {
                v5 = c->mUnk_08;
                v6 = d->mUnk_08;
            }
            if (v4 >= v5 && v4 <= v6) {
                *e = v4;
                return 1;
            }
        }
    } else if (d->mUnk_04 == 0) {
        if ((u32) d->mUnk_08 < (u32) b) {
            *e = d->mUnk_08;
            return 1;
        }
    }
    return 0;
}

// non-matching: the first smull is `smull ip, r3, r0, r2`, not `smull r3, r2, r0, r2`; the v1.mUnk_04 store at +0xbc
// has no `ldr r0, [r5, #4]` before it; the f->mUnk_04 store `str r1, [r4, #4]` has no `ldr r0, [sp, #4]` before it;
// size 0x1c0 vs 0x1c4
BOOL func_ov010_020f40d0(UnkStruct_020ea010 *a, s32 b, s32 c, UnkStruct_020391e8 *d, UnkStruct_020391e8 *e,
                         UnkStruct_020391e8 *f) {
    UnkStruct_020391e8 v1(0);
    UnkStruct_020391e8 v2 = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(e, &d->mUnk_04);
    if (v2.mUnk_04 != 0) {
        s32 v3 = func_01ffc9c0(v2.mUnk_08, v2.mUnk_04);
        s32 v4 = e->mUnk_08 - MUL_FIXED12_ROUNDED(v3, e->mUnk_04);
        s32 v5 = b - v3;
        if (v5 != 0) {
            s32 v6 = func_01ffc9c0(v4, v5);
            v1.mUnk_04 = v6;
            v1.mUnk_08 = MUL_FIXED12_ROUNDED(b, v6);
        } else {
            if (v4 != 0) {
                return 0;
            }
            v1.mUnk_04 = e->mUnk_04;
            v1.mUnk_08 = e->mUnk_08;
        }
        if ((u32) v1.mUnk_04 < (u32) c) {
            s32 v7;
            s32 v8;
            if (e->mUnk_04 < d->mUnk_04) {
                v7 = e->mUnk_04;
                v8 = d->mUnk_04;
            } else {
                v7 = d->mUnk_04;
                v8 = e->mUnk_04;
            }
            if (v1.mUnk_04 >= v7 && v1.mUnk_04 <= v8) {
                f->mUnk_04 = v1.mUnk_04;
                f->mUnk_08 = v1.mUnk_08;
                return 1;
            }
        }
    } else if ((u32) e->mUnk_04 < (u32) c) {
        v1.mUnk_04 = e->mUnk_04;
        v1.mUnk_08 = MUL_FIXED12_ROUNDED(b, e->mUnk_04);
        s32 v9;
        s32 v10;
        if (e->mUnk_08 < d->mUnk_08) {
            v9 = e->mUnk_08;
            v10 = d->mUnk_08;
        } else {
            v9 = d->mUnk_08;
            v10 = e->mUnk_08;
        }
        if (v1.mUnk_08 >= v9 && v1.mUnk_08 <= v10) {
            f->mUnk_04 = v1.mUnk_04;
            f->mUnk_08 = v1.mUnk_08;
            return 1;
        }
    }
    return 0;
}

BOOL func_ov010_020f4294(UnkStruct_020ea010 *a) {
    UnkStruct_020030d8 *v1 = a->mUnk_00;
    UnkStruct_020030d8 *v3 = &a->mUnk_00[3];
    do {
        UnkStruct_020391e8 v2(0);
        v2.mUnk_04 = a->mUnk_38.mUnk_04;
        v2.mUnk_08 = a->mUnk_38.mUnk_08;
        v2.mUnk_04 += v1->mUnk_04;
        v2.mUnk_08 += v1->mUnk_08;
        v2.mUnk_08 += 0x10000;
        v2.mUnk_08 &= -0x10000;
        if (func_ov000_020a6d18(v2.mUnk_04, v2.mUnk_08) == 0x22) {
            if (a->mUnk_72 == 0) {
                func_ov010_020f4370(a);
            }
            a->mUnk_6f |= 1;
            return 1;
        }
        v1++;
    } while (v1 < v3);
    return 0;
}

void func_ov010_020f4350(UnkStruct_020ea010 *a) {
    UnkStruct_020030d8 *v1 = a->mUnk_00;
    UnkStruct_020030d8 *v2 = &a->mUnk_00[3];
    do {
        v1->mUnk_04 = 0;
        v1->mUnk_08 = 0;
        v1++;
    } while (v1 < v2);
}

void func_ov010_020f4370(UnkStruct_020ea010 *a) {
    a->mUnk_68 = -a->mUnk_68;
    a->mUnk_71 ^= 1;
}

void func_ov010_020f438c(Unk020daf10A **a, UnkStruct_02039208 *b, s32 c, u32 d, u16 e) {
    s16 v1;
    s16 v2;
    s32 v3 = b->mUnk_0c;
    s32 v4 = b->mUnk_08;
    s32 v5 = b->mUnk_04;
    s32 f;
    *((vu32 *) 0x04000470) = v5;
    *((vu32 *) 0x04000470) = v4;
    *((vu32 *) 0x04000470) = v3;
    *((vu32 *) 0x0400046c) = 0x40000;
    *((vu32 *) 0x0400046c) = 0x40000;
    *((vu32 *) 0x0400046c) = 0x40000;
    func_ov010_020f5ee0();
    *((vu32 *) 0x040004a4) = d << 16 | 0x80;
    func_ov010_020f5eb4();
    for (v1 = 0; v1 < 0x5800; v1 += 0x400) {
        for (v2 = 0; v2 < 0x7000; v2 += 0x400) {
            if (*a != 0) {
                func_ov010_020f5d4c(*a);
                *((vu32 *) 0x04000500) = 1;
                *((vu32 *) 0x04000488) = 0;
                f = v1 + 0x400;
                *((vu32 *) 0x0400048c) = (u16) v2 | (u16) ((s16) f) << 16;
                *((vu32 *) 0x0400048c) = 0;
                *((vu32 *) 0x04000488) = 0x1000000;
                *((vu32 *) 0x04000494) = (u16) v1 << 16 | (u16) v2;
                *((vu32 *) 0x04000488) = 0x01000100;
                *((vu32 *) 0x04000494) = (u16) v1 << 16 | (u16) ((s16) (v2 + 0x400));
                *((vu32 *) 0x04000488) = 0x100;
                *((vu32 *) 0x04000494) = (u16) ((s16) (v2 + 0x400)) | (u16) ((s16) f) << 16;
                *((vu32 *) 0x04000504) = 0;
            }
            a++;
        }
    }
}

s32 func_ov010_020f451c(void *a, s32 b) {
    s32 *v1;
    for (v1 = (s32 *) a; v1 < (s32 *) ((u8 *) a + 0x9a0); v1++) {
        *v1 = b;
    }
    return b;
}

void func_ov010_020f453c(void *a, void *b, void *c, u32 d, u16 e) {
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    func_ov010_020f438c((Unk020daf10A **) ((u8 *) a + 4), (UnkStruct_02039208 *) b, (s32) c, d, e);
}

void func_ov010_020f4588(void *a) {
    func_ov010_020f45e8(a);
    func_ov010_020f45a4(a, 0);
}

void func_ov010_020f45a4(void *a, s32 b) {
    if (b != 0) {
        b = (s32) ((s32) ((u8 *) a + 0x9a4) + b * 8);
        func_ov010_020f451c((u8 *) a + 4, b);
    } else {
        func_ov010_020f451c((u8 *) a + 4, 0);
    }
}

void func_ov010_020f45e8(void *a) {
    Unk0212a86c *v1 = (Unk0212a86c *) ((u8 *) a + 0x9ac);
    Unk0212a86c *v2 = (Unk0212a86c *) ((u8 *) a + 0xe1c);
    Unk0212a86c *v3 = data_ov010_0212a86c;
    Unk02121ec0 *v4 = data_ov010_02121ec0;
    for (; v1 < v2; v1++) {
        v1->mUnk_00 = v3->mUnk_00;
        v1->mUnk_04 = v3->mUnk_04 + v4->mUnk_08;
        v3++;
        v4++;
    }
}

s32 func_ov010_020f4658(void *a) {
    return 1;
}

void func_ov010_020f4660(void *a) {
    Unk0212a86c *v2 = data_ov010_0212a86c;
    Unk02121ec0 *v1 = data_ov010_02121ec0;
    BOOL v3 = data_02085a84 != 0;
    Unk02121ec0 *v4 = v1 + (v3 ? 0x44 : 0x8e);
    do {
        Unk02022cb4 *v5 = func_02009c64(v1->mUnk_00, 0);
        if (v5 != 0) {
            NNSG3dResTex *v6 = NNS_G3dGetTex((NNSG3dResFileHeader *) v5);
            if (v6 != 0) {
                func_02019afc(v6, v1->mUnk_04, &v2->mUnk_00);
                func_02019a88(v6, 0, &v2->mUnk_04);
            }
        }
        v1++;
        v2++;
    } while (v1 < v4);
}

UnkStruct_020f46f4::~UnkStruct_020f46f4() {}

UnkStruct_020f46f4::UnkStruct_020f46f4() {}

s32 func_ov010_020f4734(s32 a, s32 b, s32 c, s64 d, s64 e, s64 f) {
    u32 g;
    u32 h;
    g = d * (s64) a + 0x80000000LL >> 32;
    h = e * (s64) b + 0x80000000LL >> 32;
    return (s32) (g + h + (s32) (f * (s64) c + 0x80000000LL >> 32));
}

s64 func_ov010_020f47a4(s32 a) {
    return (s64) (a * a) << 7;
}

s64 func_ov010_020f47bc(s32 a) {
    return ((s64) ((0x1000 - a) * a) << 8) + 0x80000000LL;
}

s64 func_ov010_020f47e4(s32 a) {
    return (s64) ((0x1000 - a) * (0x1000 - a)) << 7;
}

Unk020cccf8 *func_ov010_020f4800(Unk020cccf8 *a, Unk020cccf8 *b, Unk020cccf8 *c, s32 d, s32 e) {
    Unk020cccf8 *v1 = a + 2;
    Unk020cccf8 *v2 = a + 1;
    for (; v1 < b; v1++) {
        c = func_ov010_020f4894(a, v2, v1, c, d, e);
        a++;
        v2++;
    }
    c->mUnk_04 = (a->mUnk_04 + v2->mUnk_04) >> 1;
    c->mUnk_08 = (a->mUnk_08 + v2->mUnk_08) >> 1;
    return c + 1;
}

Unk020cccf8 *func_ov010_020f4894(Unk020cccf8 *a, Unk020cccf8 *b, Unk020cccf8 *c, Unk020cccf8 *d, s32 e, s32 f) {
    Unk020cccf8 *v1 = d + e;
    s32 v2 = 0;
    do {
        s64 v3 = func_ov010_020f47e4(v2);
        s64 v4 = func_ov010_020f47bc(v2);
        s64 v5 = func_ov010_020f47a4(v2);
        d->mUnk_04 = func_ov010_020f4734(a->mUnk_04, b->mUnk_04, c->mUnk_04, v3, v4, v5);
        d->mUnk_08 = func_ov010_020f4734(a->mUnk_08, b->mUnk_08, c->mUnk_08, v3, v4, v5);
        d++;
        v2 += f;
    } while (d < v1);
    return d;
}

s32 func_ov010_020f4984(s32 a, s32 b) {
    s32 v1 = a ^ b;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 c;
    if (a < 0) {
        a = -a;
    }
    if (b < 0) {
        b = -b;
    }
    if (b <= a) {
        v2 = 0x4000;
    } else {
        v3 = a << 12;
        v4 = 0x4000;
        v5 = 12;
        v2 = 0;
        do {
            v6 = v4 + v2;
            c = data_02080304[(v6 >> 5) * 2];
            c = (s32) c;
            if (v3 < c * b) {
                v4 = v6 >> 1;
            } else {
                v2 = v6 >> 1;
            }
            v5--;
        } while (v5 > 0);
    }
    if (v1 < 0) {
        v2 = -v2;
    }
    return v2;
}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_021270c8::~UnkStruct_021270c8() {}

void UnkStruct_021270c8::func_ov000_02098e7c(UnkStruct_020986e0 *a) {
    mUnk_5e0.func_ov000_020ab350();
    func_ov000_020a4658(&mUnk_120);
    func_0204d08c((Unk0204ccec *) this);
}

BOOL UnkStruct_021270c8::func_ov010_020f4b1c() {
    mUnk_5e0.func_ov000_020ab350();
    func_ov000_020a4658(&mUnk_120);
    return 1;
}
