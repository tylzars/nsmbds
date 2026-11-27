#include "ov000/code_020b8e44.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

void func_ov000_020b8e44(UnkStruct_020b2408 *a, s32 b) {
    u8 *p;
    s32 r;
    s32 m;
    s32 x;
    s32 y;

    p = (u8 *) G2_GetBG3ScrPtr();
    r = func_ov000_020b8c74(a, b);
    m = data_ov000_020c7b48[a->mUnk_4ac[b].mUnk_04 & 15];
    x = 0x140000 - (s32) (((s64) r * m + 0x800) >> 12);
    x = x + a->mUnk_4ac[b].mUnk_08;
    y = x - func_ov000_020b8bdc(a, b);
    data_ov000_020caf44[b].mUnk_00 = y;
    if (data_ov000_020cad5c[b] == 0) {
        return;
    }
    if (y < 0x10000) {
        if (a->mUnk_a8f0[b] == 0) {
            MIi_CpuCopy16(p, p + 0x1000, 0x1000);
            a->mUnk_a8f0[b] = 1;
        }
    } else {
        if (a->mUnk_a8f0[b] != 0) {
            MIi_CpuCopy16((void *) data_ov000_020cad5c[b], p + 0x1000, 0x1000);
            a->mUnk_a8f0[b] = 0;
        }
    }
    if (y + 0xc0000 > 0x200000) {
        data_ov000_020caf44[b].mUnk_00 = data_ov000_020caf44[b].mUnk_00 - (y - 0x140000);
    }
}

void func_ov000_020b8f70(UnkStruct_020b2408 *a, s32 b) {
    s32 r;
    s32 m;
    s32 x;

    r = func_ov000_020b8c54(a, b);
    m = data_ov000_020c7b48[a->mUnk_4ac[b].mUnk_04 & 15];
    x = (s32) (((s64) r * m + 0x800) >> 12);
    x = x + a->mUnk_4ac[b].mUnk_08;
    data_ov000_020caf44[b].mUnk_00 = x - func_ov000_020b8bdc(a, b);
}

void func_ov000_020b8fe8(UnkStruct_020b2408 *a, s32 b) {
    s32 r;
    s32 m;
    s32 x;

    r = func_ov000_020b8c74(a, b);
    m = data_ov000_020c7b48[a->mUnk_4ac[b].mUnk_04 & 15];
    x = 0x140000 - (s32) (((s64) r * m + 0x800) >> 12);
    x = x + a->mUnk_4ac[b].mUnk_08;
    data_ov000_020caf44[b].mUnk_00 = x - func_ov000_020b8bdc(a, b);
}

void func_ov000_020b9064(UnkStruct_020b2408 *a, s32 b) {
    s32 r;
    s32 m;
    s32 x;

    r = func_ov000_020b8c54(a, b);
    m = data_ov000_020c7b48[a->mUnk_4ac[b].mUnk_04 & 15];
    x = (s32) (((s64) r * m + 0x800) >> 12);
    x = x + a->mUnk_4ac[b].mUnk_08;
    data_ov000_020caf44[b].mUnk_00 = x - func_ov000_020b8bdc(a, b);
}

void func_ov000_020b90dc(UnkStruct_020b2408 *a, s32 b) {
    s32 r;
    s32 m;
    s32 x;

    r = func_ov000_020b8c74(a, b);
    m = data_ov000_020c7b48[a->mUnk_4ac[b].mUnk_04 & 15];
    x = 0x140000 - (s32) (((s64) r * m + 0x800) >> 12);
    x = x + a->mUnk_4ac[b].mUnk_08;
    data_ov000_020caf44[b].mUnk_00 = x - func_ov000_020b8bdc(a, b);
}

void func_ov000_020b9158(UnkStruct_020b5ad8 *a, s32 b) {
    UnkStruct_020b2408 *p;
    Unk020bbbdcA *q;
    s32 x;
    u8 *s;
    u8 *r;
    u16 i;

    p = (UnkStruct_020b2408 *) a;
    q = (Unk020bbbdcA *) a;
    x = MUL_FIXED12_ROUNDED(data_ov000_020caf20[b].mUnk_00 - data_ov000_020cae60[b][0], data_ov000_020c7b48[q->mUnk_4ae[b].mUnk_00 & 15]);
    if (data_ov000_020cacbc != 30) {
        if ((u8) (data_0208b168[0]->mUnk_02 & 0x20) == 0) {
            if (x < 0) {
                x = 0;
            } else if (x >= q->mUnk_71e0[b]) {
                x = q->mUnk_71e0[b];
            }
        }
    }
    data_ov000_020caf24[b].mUnk_00 = x;
    if (p->mUnk_4ac[b].mUnk_00 != 8) {
        return;
    }
    s = (u8 *) G2_GetBG3ScrPtr() + 0x1000;
    r = (u8 *) data_ov000_020cad5c[b];
    if (x > 0x100000) {
        if (p->mUnk_a8f0[b] != 0) {
            return;
        }
        r += 0x40;
        for (i = 0; i < 32; i++) {
            MIi_CpuCopy16(r, s, 0x40);
            r += 0x80;
            s += 0x80;
        }
        p->mUnk_a8f0[b] = 1;
    } else {
        if (p->mUnk_a8f0[b] == 0) {
            return;
        }
        for (i = 0; i < 32; i++) {
            MIi_CpuCopy16(r, s, 0x40);
            r += 0x80;
            s += 0x80;
        }
        p->mUnk_a8f0[b] = 0;
    }
}

void UnkStruct_020b5ad8::func_ov000_020b9304(s32 a, s32 b, s32 c) {
    Unk020bbbdcA *t;
    Unk020bbbdcG *p;
    s32 x;
    s32 y;
    s32 z;

    t = (Unk020bbbdcA *) this;
    p = (Unk020bbbdcG *) a;
    x = t->mUnk_57c[c] - data_ov000_020cad8c[c];
    if (data_ov000_020cad64[c] != 0) {
        x = data_ov000_020cad64[c] - data_ov000_020cad8c[c];
    }
    if ((data_ov000_020ca8c0 & (4 << c)) != 0) {
        if (data_ov000_020caf40[c].mUnk_00 >= x) {
            return;
        }
    }
    if (t->mUnk_a8e4 != 0) {
        data_ov000_020caf40[c].mUnk_00 = t->mUnk_a8e4;
        return;
    }
    y = func_ov000_020b9428(t, p, -((Unk020bbbdcD *) b)->mUnk_08, c);
    if (t->mUnk_71f0[c].mUnk_11 != 0) {
        y = func_ov000_020b9820(t, y, c);
    }
    z = func_ov000_020b9900((UnkStruct_020b5ad8 *) this, (u8 *) p, y, c);
    if ((u8) (data_ov000_020ca880 & 8) == 0) {
        if (data_ov000_020cac80 == 0) {
            p->mUnk_06 = z >> 12;
            p->mUnk_06 += 0x60;
        }
    }
    data_ov000_020caf40[c].mUnk_00 = z;
}

s32 func_ov000_020b9428(Unk020bbbdcA *a, Unk020bbbdcG *b, s32 c, s32 d) {
    s32 x;
    s32 y;
    s32 u;
    s32 v;
    s32 m;
    s32 f;
    s32 r;
    s32 g;

    y = b->mUnk_06;
    x = MUL_FIXED12_ROUNDED(data_ov000_020caf40[d].mUnk_00 - (y << 12), data_ov000_020cadb4[d]) + (y << 12);
    u = MUL_FIXED12_ROUNDED(0x60000, data_ov000_020cadb4[d]) - 0x60000;
    func_ov000_020b9654(a, d);
    g = data_ov000_020ca880 & 8;
    if ((u8) g != 0) {
        f = 0x60000 - (0x20000 - a->mUnk_a8c4[d]);
    } else {
        f = 0x60000 - (0x20000 - a->mUnk_7244[d].mUnk_18);
    }
    v = MUL_FIXED12_ROUNDED(f, data_ov000_020cadb4[d]);
    a->mUnk_7244[d].mUnk_20 = x + v;
    if (x + v < c) {
        if ((u8) g != 0) {
            m = a->mUnk_a8c4[d] + 0x80000;
        } else {
            m = a->mUnk_7244[d].mUnk_1c + 0x80000;
        }
        v = MUL_FIXED12_ROUNDED(m, data_ov000_020cadb4[d]);
        a->mUnk_7244[d].mUnk_24 = x + v;
        if (x + v <= c) {
            if (data_ov000_020cadb4[d] >= 0x1000) {
                r = c - v;
                r = r + u;
            } else {
                r = c - func_01ffc9c0(v, data_ov000_020cadb4[d]);
            }
        } else {
            r = data_ov000_020caf40[d].mUnk_00;
        }
        if (data_ov000_020cac80 == 1) {
            if (r < data_ov000_020caf40[d].mUnk_00) {
                r = data_ov000_020caf40[d].mUnk_00;
            }
        }
    } else {
        if (data_ov000_020cac80 == 1) {
            return data_ov000_020caf40[d].mUnk_00;
        }
        if (data_ov000_020cadb4[d] >= 0x1000) {
            r = c - v;
            r = r + u;
        } else {
            r = c - func_01ffc9c0(v, data_ov000_020cadb4[d]);
        }
    }
    r = r - data_ov000_020cadfc[d];
    if ((data_ov000_020ca8c0 & (4 << d)) != 0) {
        r &= -0x1000;
    }
    return r;
}

void func_ov000_020b9654(Unk020bbbdcA *a, s32 b) {
    Unk02020608 *p;
    s32 n;
    s32 x;

    p = func_02020608(b);
    n = 0;
    if (p != NULL) {
        s32 t;

        t = p->mUnk_7ac == 3;
        if (t != 0) {
            n++;
        }
    }
    if (data_ov000_020caccc[b] != 0) {
        x = a->mUnk_7244[b].mUnk_10;
        if (n != 0) {
            x += 0x30000;
            if (0x20000 - x > 0) {
                x = -0x20000;
            }
        }
        if (x != a->mUnk_7244[b].mUnk_18) {
            a->mUnk_7244[b].mUnk_18 = func_ov000_020ae4e0((s32) a, a->mUnk_7244[b].mUnk_18, x, 0x800);
        }
        x = a->mUnk_7244[b].mUnk_14;
        if (n != 0) {
            x += 0x30000;
            if (x + 0x20000 < 0) {
                x = 0x20000;
            }
        }
        if (x == a->mUnk_7244[b].mUnk_1c) {
            return;
        }
        a->mUnk_7244[b].mUnk_1c = func_ov000_020ae4e0((s32) a, a->mUnk_7244[b].mUnk_1c, x, 0x800);
    } else {
        x = a->mUnk_7244[b].mUnk_08;
        if (n != 0) {
            x += 0x30000;
            if (0x20000 - x > 0) {
                x = -0x20000;
            }
        }
        if (x != a->mUnk_7244[b].mUnk_18) {
            a->mUnk_7244[b].mUnk_18 = func_ov000_020ae4e0((s32) a, a->mUnk_7244[b].mUnk_18, x, 0x800);
        }
        x = a->mUnk_7244[b].mUnk_0c;
        if (n != 0) {
            x += 0x30000;
            if (x + 0x20000 < 0) {
                x = 0x20000;
            }
        }
        if (x == a->mUnk_7244[b].mUnk_1c) {
            return;
        }
        a->mUnk_7244[b].mUnk_1c = func_ov000_020ae4e0((s32) a, a->mUnk_7244[b].mUnk_1c, x, 0x800);
    }
}

s32 func_ov000_020b9820(Unk020bbbdcA *a, s32 b, s32 c) {
    Unk02020608 *p;

    p = func_02020608(c);
    switch (a->mUnk_71f0[c].mUnk_11) {
    case 1:
        if (p->mUnk_7b0 != 0) {
            return a->mUnk_71f0[c].mUnk_04;
        }
        a->mUnk_71f0[c].mUnk_11 = 2;
        a->mUnk_71f0[c].mUnk_0c = (b - a->mUnk_71f0[c].mUnk_04 + 0xfff) & -0x1000;
    case 2:
        {
            s32 t;

            t = a->mUnk_71f0[c].mUnk_0c;
            b = b - t;
            if (t <= 0) {
                t += 0x1000;
                if (t >= 0) {
                    t = 0;
                    a->mUnk_71f0[c].mUnk_11 = 0;
                }
            } else {
                t -= 0x1000;
                if (t <= 0) {
                    t = 0;
                    a->mUnk_71f0[c].mUnk_11 = 0;
                }
            }
            a->mUnk_71f0[c].mUnk_0c = t;
        }
        break;
    default:
        break;
    }
    return b;
}

s32 func_ov000_020b9900(UnkStruct_020b5ad8 *a, u8 *b, s32 c, s32 d) {
    Unk020bbbdcA *t;
    Unk020bbbdcG *p;
    s32 x;
    s32 y;
    s32 z;
    s32 s;

    t = (Unk020bbbdcA *) a;
    p = (Unk020bbbdcG *) b;
    data_ov000_020cacc8[d] = 0;
    s = data_ov000_020cadb4[d];
    z = c - (p->mUnk_06 << 12);
    x = (s32) (((s64) z * s + 0x800) >> 12) + (p->mUnk_06 << 12);
    y = t->mUnk_57c[d] - data_ov000_020cad8c[d];
    if (data_ov000_020cad64[d] != 0) {
        y = data_ov000_020cad64[d] - data_ov000_020cad8c[d];
    }
    if (x >= y) {
        c = c - func_01ffc9c0(x - y, s);
        if (data_ov000_020cadb4[d] == 0x1400) {
            if (c >= data_ov000_020caf40[d].mUnk_00) {
                c = data_ov000_020caf40[d].mUnk_00;
            }
        }
    } else {
        if (data_ov000_020cac80 != 1) {
            z = data_ov000_020cad74[d];
            if (x < z) {
                c = c + func_01ffc9c0(z - x, s);
            }
        }
    }
    return c;
}

void func_ov000_020b99f8(UnkStruct_020b5ad8 *a, Unk020bbbdcD *b, s32 c) {
    Unk020bbbdcA *t;
    s32 x;
    s32 y;
    s32 z;
    s32 w;
    s32 *q;

    t = (Unk020bbbdcA *) a;
    x = data_ov000_020caf20[c].mUnk_00;
    y = data_ov000_020cacf4;
    if (x >= y) {
        z = y;
    } else {
        q = &t->mUnk_a8f4[c].mUnk_10;
        w = *q;
        if (x + 0x40000 < b->mUnk_04) {
            w += 0x100;
            if (w >= 0x3000) {
                w = 0x3000;
            }
        } else if (w != 0x1000) {
            w = func_ov000_020ae4e0((s32) a, w, 0x1000, 0x180);
        }
        *q = w;
        z = func_ov000_020ae4e0((s32) a, x, y, w);
        if (z >= y) {
            z = y;
        }
    }
    data_ov000_020caf20[c].mUnk_00 = z;
}

void UnkStruct_020b5ad8::func_ov000_020b9aa8(s32 a, s32 b, s32 c, s32 d) {
    Unk020bbbdcA *t;
    UnkStruct_020b2408 *u;
    s32 x;
    s32 y;
    s32 z;

    t = (Unk020bbbdcA *) this;
    u = (UnkStruct_020b2408 *) this;
    if (t->mUnk_a8e0 != 0) {
        data_ov000_020caf20[d].mUnk_00 = t->mUnk_a8e0;
        return;
    }
    if ((data_ov000_020ca8c0 & 0x2000) != 0) {
        return;
    }
    if (data_ov000_020cac80 == 2) {
        z = data_ov000_020caf20[d].mUnk_00;
        z = z + data_ov000_020cacf4;
        data_ov000_020cacf4 = 0;
        data_ov000_020caf20[d].mUnk_00 = z;
        return;
    }
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20) == 0 || t->mUnk_470 >= 0x100) {
        if (data_ov000_020cac74 == 0 && (u8) (data_ov000_020ca880 & 8) == 0 && t->mUnk_71f0[d].mUnk_10 == 0 && t->mUnk_71f0[d].mUnk_08 == 0) {
            func_ov000_020b9f58(t, d);
            func_ov000_020b9e10(t, ((Unk020bbbdcD *) c)->mUnk_04, (UnkStruct_02039208 *) b, d);
        }
    }
    x = t->mUnk_564[d] + t->mUnk_5ac[d];
    x = x + u->mUnk_781c[d];
    if (x < 0) {
        if (x <= -0x80000) {
            x = -0x80000;
        }
    } else if (x >= 0x80000) {
        x = 0x80000;
    }
    y = ((Unk020bbbdcD *) c)->mUnk_04 - (0x80000 - x);
    y = y + data_ov000_020cacfc;
    if (x < 0) {
        x += 0x20000;
    } else if (x != 0) {
        x -= 0x10000;
    }
    t->mUnk_7228[d] = 0xfff0 & (x >> 12);
    if (t->mUnk_71f0[d].mUnk_10 != 0) {
        y = func_ov000_020b9cc4(t, y, ((Unk020bbbdcD *) c)->mUnk_04, d);
    }
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20) == 0 || t->mUnk_470 < 0x100) {
        y = func_ov000_020b9900(this, (u8 *) a, y, d);
    }
    data_ov000_020caf20[d].mUnk_00 = y;
}

s32 func_ov000_020b9cc4(Unk020bbbdcA *a, s32 b, s32 c, s32 d) {
    s32 x;
    s32 *q;
    u8 *r;

    r = &a->mUnk_71f0[d].mUnk_10;
    switch (*r) {
    case 1:
        *r = 2;
        a->mUnk_71f0[d].mUnk_08 = (b - a->mUnk_71f0[d].mUnk_00 + 0xfff) & -0x1000;
    case 2:
        q = &a->mUnk_71f0[d].mUnk_08;
        x = *q;
        b = b - x;
        if (x > -0x20000 && x < 0x20000) {
            a->mUnk_5ac[d] = 0x80000 - (c - data_ov000_020caf20[d].mUnk_00);
            *r = 0;
            x = 0;
        } else if (x <= -0x20000) {
            x += 0x1000;
            if (x >= -0x20000 || a->mUnk_7242[d] != 0) {
                *r = 0;
                a->mUnk_5ac[d] = 0x20000;
                x = 0;
            }
        } else {
            x -= 0x1000;
            if (x <= 0x20000 || a->mUnk_7242[d] != 0) {
                *r = 0;
                a->mUnk_5ac[d] = -0x20000;
                x = 0;
            }
        }
        *q = x;
        break;
    default:
        break;
    }
    return b;
}

void func_ov000_020b9e10(Unk020bbbdcA *a, s32 b, UnkStruct_02039208 *c, s32 d) {
    s32 x;
    s32 y;

    x = a->mUnk_5ac[d];
    if ((data_ov000_020ca8c0 & (4 << d)) != 0) {
        if (x < 0x28000) {
            x = func_ov000_020ae4e0((s32) a, x, 0x28000, 0x1000);
        }
    } else {
        if ((u8) (data_ov000_020ca850 & 4) != 0) {
            return;
        }
        if (b != a->mUnk_5b4[d]) {
            if (a->mUnk_7242[d] != 0 || (data_ov000_020cad08 & 1) != 0) {
                if (x != 0) {
                    x = func_ov000_020ae50c((s32) a, x, 0x800);
                }
            } else {
                y = (c->mUnk_04 & -0x200) >> 1;
                if (y < 0) {
                    if (x > -0x20000) {
                        if (x > 0) {
                            x += y >> 1;
                        }
                        x += y;
                        if (x < -0x20000) {
                            x = -0x20000;
                        }
                    }
                } else if (y > 0) {
                    if (x < 0x20000) {
                        if (x < 0) {
                            x += y >> 1;
                        }
                        x += y;
                        if (x > 0x20000) {
                            x = 0x20000;
                        }
                    }
                }
            }
        }
        a->mUnk_5b4[d] = b;
    }
    a->mUnk_5ac[d] = x;
    a->mUnk_5bc[d] = x >> 12;
}

// non-matching: x - 0x199 is `mvn r0, #408` then `add r4, r4, r0`, not `ldr r0, [pc, #328]` then `sub r6, r6, r0`; x in r4, not r6; y in r5, not r4; z in r6, not r5;
// the data_ov000_020ca8c0 load is in ip, not r6; 33 words differ (first +0x20)
void func_ov000_020b9f58(Unk020bbbdcA *a, s32 b) {
    s32 z;
    s32 y;
    s32 x;
    u16 k;

    z = data_02085a7c;
    y = a->mUnk_564[b];
    if ((data_ov000_020ca8c0 & (4 << b)) != 0 || (data_ov000_020ca8c0 & ((u32) 0x80000000 << b)) != 0 || data_ov000_020cacb4[b] != 0 || (data_ov000_020cad08 & 1) != 0) {
        if (y != 0) {
            a->mUnk_564[b] = func_ov000_020ae50c((s32) a, y, 0x2000);
            if (b != z) {
                return;
            }
            if (a->mUnk_7240[b] == 0) {
                return;
            }
            func_02012398(0xea, NULL);
            a->mUnk_7240[b] = 0;
            return;
        }
        a->mUnk_56c[b] = 0;
        return;
    }
    if ((u8) (data_ov000_020ca850 & 4) != 0) {
        return;
    }
    x = a->mUnk_56c[b];
    k = data_02087650[b].mUnk_00;
    if ((k & 0x200) != 0 && data_ov000_020cacac[b] != 2) {
        x = x - 0x199;
        if (x <= -0x1000) {
            y = y - 0x1000;
            x = -0x1000;
            if (y <= -0x30000) {
                y = -0x30000;
            } else if (b == z && a->mUnk_7242[b] == 0) {
                a->mUnk_7240[b] = 1;
                func_02012314(0xec, NULL);
            }
        }
    } else if ((k & 0x100) != 0) {
        x = x + 0x199;
        if (x >= 0x1000) {
            y = y + 0x1000;
            x = 0x1000;
            if (y >= 0x30000) {
                y = 0x30000;
            } else if (b == z && a->mUnk_7242[b] == 0) {
                a->mUnk_7240[b] = 1;
                func_02012314(0xec, NULL);
            }
        }
    } else if (y != 0) {
        y = func_ov000_020ae50c((s32) a, y, 0x2000);
        if (b == z) {
            if (a->mUnk_7240[b] != 0) {
                func_02012398(0xea, NULL);
                a->mUnk_7240[b] = 0;
            }
        }
    } else {
        x = 0;
    }
    a->mUnk_56c[b] = x;
    a->mUnk_564[b] = y;
}

s32 func_ov000_020ba1b4(UnkStruct_020b5ad8 *a, u8 *b, s32 c, s32 d) {
    Unk020bbbdcA *t;
    UnkStruct_02039208 v;
    s32 x;
    s32 y;
    u8 *q;

    t = (Unk020bbbdcA *) a;
    q = t->mUnk_7242;
    q[d] = 0;
    q = q + d;
    func_ov000_020b8ca8(a, c, data_ov000_020caf40[d].mUnk_00, (Unk020bbbdcD *) &v, (Unk020bbbdcG *) b);
    y = data_ov000_020cadc4[d];
    x = data_ov000_020cadbc[d];
    if (x != 0) {
        y = x;
    }
    if (v.mUnk_04 <= y) {
        *q = 1;
        c = c + func_01ffc9c0(y - v.mUnk_04, data_ov000_020cadb4[d]);
        if (data_ov000_020cadb4[d] < 0x1000) {
            c = (c + 0xfff) & -0x1000;
        } else if (data_ov000_020cadb4[d] != 0x1000) {
            c = (c + 0xfff) & -0x1000;
        }
    }
    v.mUnk_04 = v.mUnk_04 + data_ov000_020cada4[d];
    y = data_ov000_020cadf4[d];
    if (v.mUnk_04 > y) {
        *q = 1;
        c = c - func_01ffc9c0(v.mUnk_04 - y, data_ov000_020cadb4[d]);
        if (data_ov000_020cadb4[d] < 0x1000) {
            c = (c + 0xfff) & -0x1000;
        } else if (data_ov000_020cadb4[d] != 0x1000) {
            c = (c + 0xfff) & -0x1000;
        }
    }
    return c;
}
