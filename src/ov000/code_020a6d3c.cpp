#include "ov000/code_020a6d3c.h"
#include "main/code_020119e8.h"
#include "ov000/code_020a5b28.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

void func_ov000_020a8170(UnkStruct_020a6c28 *a, s32 b, s32 c) {
    a->mUnk_90 = (u32) (b & 0xffff0000) >> 12;
    a->mUnk_92 = (u32) (-c & 0xffff0000) >> 12;
}

void func_ov000_020a8154(UnkStruct_020a6c28 *a, u32 b, u32 c) {
    a->mUnk_90 = b & 0xfffff0;
    a->mUnk_92 = c & 0xfffff0;
}

u32 UnkStruct_020a6c28::func_ov000_020a8140() {
    return (u16) (mUnk_98 & 0xf000);
}

u32 UnkStruct_020a6c28::func_ov000_020a812c() {
    return (u16) (mUnk_9c & 0xf000);
}

u32 UnkStruct_020a6c28::func_ov000_020a8114(u32 b) {
    return (u16) (mUnk_a0[b] & 0xf000);
}

s32 UnkStruct_020a6c28::func_ov000_020a8078() {
    s16 r = mUnk_a9;
    if ((mUnk_7c & 0x400) && mUnk_24 != 0) {
        s16 v = mUnk_24->mUnk_2c;
        if (v < 0) {
            r = -v;
        } else {
            r = v;
        }
        if (r < 0x975) {
            r = 10;
        } else if (r < 0x1975) {
            if (v > 0) {
                r = 2;
            } else {
                r = 4;
            }
        } else if (r < 0x268b) {
            if (v > 0) {
                r = 0;
            } else {
                r = 1;
            }
        } else {
            if (v > 0) {
                r = 6;
            } else {
                r = 8;
            }
        }
    }
    return r;
}

BOOL UnkStruct_020a6c28::func_ov000_020a805c() {
    return func_ov000_020a7ff8(func_ov000_020a7ecc(0));
}

u32 func_ov000_020a7ff8(s16 a) {
    if (a < 0) {
        a = -a;
    }
    if (a < 0x4fd) {
        return 0;
    }
    if (a < 0xe72) {
        return 1;
    }
    if (a < 0x1975) {
        return 2;
    }
    if (a < 0x268b) {
        return 3;
    }
    return 4;
}

BOOL UnkStruct_020a6c28::func_ov000_020a7fd4() {
    return func_ov000_020a7ecc(0) > 0;
}

u8 UnkStruct_020a6c28::func_ov000_020a7fb4(u32 b) {
    u8 r = func_ov000_020a7fd4();
    if (b) {
        r ^= 1;
    }
    return r;
}

u8 UnkStruct_020a6c28::func_ov000_020a7f7c(u32 b, u32 c) {
    s16 v = data_ov000_020c2614[c].mUnk_00;
    u8 r = 0;
    if (v == 0) {
        return 2;
    }
    if (v > 0) {
        r = 1;
    }
    if (b) {
        r ^= 1;
    }
    return r;
}

s32 UnkStruct_020a6c28::func_ov000_020a7f5c() {
    return data_ov000_020c25d4[func_ov000_020a805c()];
}

s16 UnkStruct_020a6c28::func_ov000_020a7ecc(u32 b) {
    s16 v = (&data_ov000_020c2614[mUnk_a9].mUnk_00)[b];
    if ((mUnk_7c & 0x400) && mUnk_24 != 0) {
        if (mUnk_24->func_0201d940() != 0 && (u16) (mUnk_24->func_0201d940()->mUnk_4e & 0x4000)) {
            v = 0;
        } else {
            v = mUnk_24->mUnk_2c;
            if (b != 0) {
                v = -v;
            }
        }
    }
    return v;
}

u32 UnkStruct_020a6c28::func_ov000_020a7ea8(u8 b) {
    s16 r = func_ov000_020a7ecc(0);
    if (b != 0) {
        r += 0x8000;
    }
    return r;
}

s32 UnkStruct_020a6c28::func_ov000_020a7e88(u32 b) {
    return data_ov000_020c272c[func_ov000_020a8078()][b];
}

s32 UnkStruct_020a6c28::func_ov000_020a7e68(u32 b) {
    return data_ov000_020c27c4[func_ov000_020a8078()][b];
}

s32 UnkStruct_020a6c28::func_ov000_020a7e44(u32 b) {
    return data_ov000_020c2ba8[func_ov000_020a8078()][b];
}

s32 UnkStruct_020a6c28::func_ov000_020a7e20(u32 b) {
    return data_ov000_020c2ba0[func_ov000_020a8078()][b];
}

u32 UnkStruct_020a6c28::func_ov000_020a7c34(UnkStruct_02039208 *a) {
    u32 r;
    s32 v1;
    s32 e;
    s32 k;
    u32 t;
    s32 x;
    s32 v2;
    s32 d;
    s32 z;
    const Unk020abcfcB *p = mUnk_08;
    u16 u;
    v1 = p->mUnk_08;
    x = p->mUnk_04;
    r = 0;
    if (x < v1) {
        v2 = x;
    } else {
        v2 = v1;
        v1 = x;
    }
    if (v1 - v2 > 0x1f000) {
        return 0;
    }
    d = mUnk_18->x;
    k = 16;
    e = mUnk_18->y;
    z = mUnk_18->z;
    u = d + v2 >> 12;
    t = func_ov000_020a9cf4(u, -e >> 12) & ~0xe0;
    if (t == 0x01010000) {
        k = 32;
    } else if (t == 0x01010010) {
        if (mUnk_8e < 0) {
            return 0;
        }
        BOOL f = func_02020608(mUnk_8e)->mUnk_7ac == 4;
        if (!f) {
            return 0;
        }
    } else if (t != 0x01010001) {
        return 0;
    }
    if (a == 0) {
        return 1;
    }
    {
        u16 g = k + (u & 0xfff0);
        if ((u16) (d + v1 >> 12) < g) {
            if (t == 0x01010010) {
                a->x = (s16) g - 8 << 12;
            } else {
                a->x = (s16) g - 16 << 12;
            }
            a->y = e;
            a->z = z;
            r = func_0201e944(a->x, a->y, mUnk_8e);
            if (r != 0) {
                if (r == 1) {
                    func_0201e35c(data_0208b084, mUnk_8e);
                    if (t == 0x01010010) {
                        a->y -= 0x10000;
                    } else {
                        a->y -= 0x20000;
                    }
                }
                if (t == 0x01010010) {
                    r |= 0x10;
                }
            }
        }
    }
    return r;
}

u32 UnkStruct_020a6c28::func_ov000_020a7a4c(UnkStruct_02039208 *a) {
    u32 r = 0;
    u32 t;
    s32 e;
    s32 z;
    Unk020abcfcB *p = mUnk_0c;
    s32 v1 = p->mUnk_08;
    s32 x = p->mUnk_04;
    s32 v2;
    u16 u;
    u16 w;
    s32 d;
    s32 k;
    if (x < v1) {
        v2 = x;
    } else {
        v2 = v1;
        v1 = x;
    }
    if (v1 - v2 > 0x1f000) {
        return 0;
    }
    d = mUnk_18->x;
    e = mUnk_18->y;
    z = mUnk_18->z;
    u = d + v2 >> 12;
    u = (u16) u;
    w = -(e + p->mUnk_0c + 0x1000) >> 12;
    k = 16;
    t = func_ov000_020a9cf4(u, w) & ~0xe0;
    t = (s32) t;
    if (t == 0x01010002) {
        k = 32;
    } else if (t == 0x01010012) {
        if (mUnk_8e < 0) {
            return 0;
        }
        BOOL f = func_02020608(mUnk_8e)->mUnk_7ac == 4;
        if (!f) {
            return 0;
        }
    } else if (t != 0x01010003) {
        return 0;
    }
    {
        u16 g = k + (u & 0xfff0);
        if ((u16) (d + v1 >> 12) < g) {
            if (t == 0x01010012) {
                a->x = (s16) g - 8 << 12;
            } else {
                a->x = (s16) g - 16 << 12;
            }
            a->y = -(w & 0xfff0) << 12;
            a->z = z;
            r = func_0201e944(a->x, a->y, mUnk_8e);
            if (r != 0) {
                if (r == 1) {
                    func_0201e35c(data_0208b084, mUnk_8e);
                }
                a->y -= 0x10000;
                if (t == 0x01010012) {
                    r |= 0x10;
                }
            }
        }
    }
    return r;
}

u32 UnkStruct_020a6c28::func_ov000_020a7818(UnkStruct_02039208 *a, s32 b) {
    Unk020abcfcB *p = mUnk_10;
    s32 x;
    s32 d;
    s32 e;
    s32 f;
    s32 z;
    s32 v2;
    u32 k7;
    u32 k8;
    u32 k6;
    u32 t;
    s32 v1;
    u32 r;
    s32 m;
    s32 n;
    s32 c;
    v1 = p->mUnk_08;
    x = p->mUnk_04;
    if (x < v1) {
        v2 = x;
    } else {
        v2 = v1;
        v1 = x;
    }
    z = p->mUnk_0c + 0x1000;
    d = mUnk_18->x;
    e = mUnk_18->y;
    f = mUnk_18->z;
    k7 = 0x01010009;
    k8 = 0x01010008;
    k6 = 0x01010018;
    if (b != 0) {
        k8 = 0x0101000a;
        k7 = 0x0101000b;
        k6 = 0x0101001a;
        z = -0x1000 - z;
    }
    m = d + z;
    c = m >> 12;
    n = (e + v2) >> 12;
    t = ((u32 (*)(u16, u16)) func_ov000_020a9cf4)(c, -n) & ~0xe0;
    if (t == k6) {
        if (mUnk_8e < 0) {
            return 0;
        }
        BOOL g = func_02020608(mUnk_8e)->mUnk_7ac == 4;
        if (!g) {
            return 0;
        }
    } else if (t != k7) {
        return 0;
    }
    n = (e + v1) >> 12;
    t = ((u32 (*)(u16, u16)) func_ov000_020a9cf4)(c, -n) & ~0xe0;
    if (t == k6) {
        if (mUnk_8e < 0) {
            return 0;
        }
        BOOL g = func_02020608(mUnk_8e)->mUnk_7ac == 4;
        if (!g) {
            return 0;
        }
    } else if (t != k8 && t != k7) {
        return 0;
    }
    a->x = m & 0xffff0000;
    a->y = e;
    a->z = f;
    r = func_0201e944(a->x, a->y + 0x1000, mUnk_8e);
    if (r != 0) {
        if (r == 1) {
            func_0201e35c(data_0208b084, mUnk_8e);
        }
        if (t == k6) {
            a->x += 0x8000;
            r |= 0x10;
        } else if (b == 0) {
            a->x += 0x10000;
        }
    }
    return r;
}

u32 UnkStruct_020a6c28::func_ov000_020a76ec(UnkStruct_02039208 *a) {
    s32 x;
    s32 y;
    s32 z;
    u32 t;
    UnkStruct_02039208 *p = mUnk_18;
    y = p->y;
    x = p->x;
    z = p->z;
    t = func_ov000_020a9cf4((u16) (x >> 12), (u16) (-(y + mUnk_08->mUnk_0c + 0x1000) >> 12));
    if ((t & 0x1000000) && !(t & 0x10000)) {
        if (t == 0x01000002) {
            if (mUnk_8e < 0) {
                return 0;
            }
            BOOL f = func_02020608(mUnk_8e)->mUnk_7ac == 4;
            if (!f) {
                return 0;
            }
        }
        a->x = x & 0xffff0000;
        a->y = y;
        a->z = z;
        a->x += data_ov000_020c25fc[t & 0xff];
        if (func_0201e944(a->x, a->y + 0x1000, mUnk_8e) != 0) {
            func_0201e35c(data_0208b084, mUnk_8e);
            return data_ov000_020c7050[t & 0xff];
        }
    }
    return 0;
}

void func_ov000_020a76e8() {
}

BOOL func_ov000_020a76d4(s32 a, s32 b) {
    return func_ov000_020a764c(a, b, 0x08990000);
}

BOOL func_ov000_020a7684(u32 a, s32 b) {
    if (func_ov000_020a764c(a, b, 0x08990000)) {
        return TRUE;
    }
    if (func_ov000_020ab918(a, b, 0)) {
        return TRUE;
    }
    return FALSE;
}

u32 func_ov000_020a764c(u32 a, s32 b, u32 c) {
    u32 v = func_ov000_020a9cf4(((a & data_02085aa4) << 4) >> 16, -b >> 12);
    return v & c;
}

u32 func_ov000_020a75cc(s32 a, s32 b) {
    u16 x = a >> 12;
    u16 y = -b >> 12;
    u32 t = func_ov000_020a9cf4(x, y);
    if (data_ov000_020cab18 != 0) {
        if (t & 0x40000) {
            t &= ~0x10000;
        }
        t &= ~0x1c0000;
    }
    if (!(t & 0x8000000)) {
        return t & 0x08990000;
    }
    return t & (1 << ((x & 8) >> 3) + ((y & 8) >> 2));
}


u32 func_ov000_020a7560(u32 a, s32 b, s32 c, u32 d) {
    s32 n = c / 0x10000;
    u32 p;
    s32 i;
    u32 r;
    for (p = a, i = 0; i < n; i++, p += 0x10000) {
        r = func_ov000_020a764c(p, b, d);
        if (r) {
            return r;
        }
    }
    return func_ov000_020a764c(a + c, b, d);
}

static inline BOOL func_ov000_020a70a0_inline1() {
    return data_02085a84 != 0 ? 1 : 0;
}

static inline BOOL func_ov000_020a70a0_inline2(u32 a, u32 b, u32 c) {
    if (!(a & 0x100000)) {
        return 0;
    }
    if (b == 0) {
        return 0;
    }
    if ((a & 0x100) && c == 0) {
        return 0;
    }
    return 1;
}

void Unk020a70a0::func_ov000_020a70a0(u32 a, u8 b, s8 c, u8 d) {
    u16 x0;
    u16 n1;
    u16 n2;
    s32 f;
    u16 j;
    u16 i;
    Unk020a70a0B *q;
    u32 m1;
    u32 m2;
    u32 m3;
    u32 m4;
    u32 m5;
    u32 m6;
    u32 m7;
    u32 m8;
    s32 v2;
    s32 v3;
    u32 v;
    u16 x;
    u16 y;
    s32 v1;
    s32 g;
    s8 e;
    q = mUnk_04;
    f = 0;
    y = -(q->mUnk_64 + mUnk_18 + mUnk_20) >> 12;
    x0 = (q->mUnk_60 + mUnk_14 - mUnk_1c) >> 12;
    n1 = mUnk_1c >> 11;
    n2 = mUnk_20 >> 11;
    m1 = a & 0x1800;
    m2 = a & 0x2000;
    m3 = a & 0x4000000;
    m4 = a & 0x200000;
    m5 = a & 0x100000;
    m6 = a & 0x400000;
    m7 = a & 0x2000000;
    m8 = a & 0x8000000;
    UnkStruct_02039208 o;
    for (j = 0; j <= n2; j += 16) {
        i = 0;
        x = x0;
        v2 = -(((y & 0xfff0) + 8) << 12);
        v3 = -((y & 0xfff0) << 12);
        for (; i <= n1; x += 16, i += 16) {
            v = func_ov000_020a9cf4(x, y);
            o.y = v2;
            o.z = 0;
            v1 = x & 0xfff0;
            o.x = (v1 + 8) << 12;
            if ((v & 0x01010000) == 0x01010000 && m1 != 0 && f == 0) {
                f = 1;
                func_ov000_020a5b28(v, x, y, b, c);
            }
            if (m2 != 0 && (v & 0x1c0000) != 0) {
                g = 1;
                if (v & 0x40000) {
                    g = 0;
                }
                if (v & 0x80000) {
                    g = 2;
                }
                func_ov000_0209e660(v1 << 12, v3, v & 0xff, g, b, c, d);
                if (d == 1) {
                    func_020200d4(c, 10);
                }
                if (m3 != 0) {
                    func_02012398(0x178, &o);
                }
            } else if (v >= 40 && v < 43) {
                if (m4 != 0) {
                    func_ov000_020ae638(data_ov000_020cad40, v, x, y);
                }
            } else if (v & 0x20000) {
                if (m5 != 0) {
                    e = q->mUnk_11e;
                    if (func_ov000_020a70a0_inline1()) {
                        func_ov000_0209aad0((u32) &o, func_0202040c(e), e);
                    }
                    func_02020354(e);
                    func_02020300(q->mUnk_11e, 100);
                    func_ov000_020af30c(data_ov000_020cad40, x, y, 0, 0);
                    o.func_ov000_020aad00(v);
                    func_02012398(0x16c, &o);
                }
            } else if (v & 0x40000) {
                if (m6 != 0) {
                    func_ov000_0209e7d0(v1 << 12, v3, v & 0xff, 0, b, 0, c, d);
                }
            } else if (func_ov000_020a70a0_inline2(v, m7, m8)) {
                func_ov000_0209e660(v1 << 12, v3, v & 0xff, 1, b, c, d);
                if (m3 != 0) {
                    func_02012398(0x178, &o);
                }
            } else if (v & 0x80000) {
                if (m7 != 0) {
                    func_ov000_0209e7d0(v1 << 12, v3, v & 0xff, 2, b, 0, c, d);
                    if (m3 != 0) {
                        func_02012398(0x178, &o);
                    }
                }
            }
        }
        y += 16;
    }
}

u32 func_ov000_020a6f50(s32 a, s32 b, s32 c, s32 d) {
    u16 x;
    u16 y;
    s32 p;
    s32 q;
    s32 i;
    u32 t;
    u32 v;
    u16 u;
    u16 w;
    b = -b;
    p = a;
    q = b;
    t = data_ov000_020c70c4[d].mUnk_00;
    i = 0;
    if (c > 0) {
        do {
            x = p >> 12;
            y = q >> 12;
            v = func_ov000_020a9cf4(x, y);
            if (v & 0x8000000) {
                u32 m = v & (1 << ((x & 8) >> 3) + ((y & 8) >> 2));
                if (m) {
                    return m;
                }
            } else if (v & t) {
                return v;
            }
            i += 0x10000;
            p += data_ov000_020c70a0[d].mUnk_00 << 16;
            q += data_ov000_020c70a0[d].mUnk_04 << 16;
            t = data_ov000_020c70c0[d].mUnk_00;
        } while (i < c);
    }
    u = (c * data_ov000_020c70a0[d].mUnk_00 + a) >> 12;
    w = (c * data_ov000_020c70a4[d].mUnk_00 + b) >> 12;
    v = func_ov000_020a9cf4(u, w);
    if (v & 0x8000000) {
        return v & (1 << ((u & 8) >> 3) + ((w & 8) >> 2));
    }
    if (v & t) {
        return v;
    }
    return 0;
}

BOOL func_ov000_020a6e70(s32 a, s32 b, s32 *c, s32 d) {
    s32 r = data_ov000_020cae0c[data_02085a7c];
    u32 x;
    u16 y;
    if (c) {
        *c = r;
    }
    if (r >= b) {
        return (d == -1) ? (1) : (data_ov000_020cace0[d]);
    }
    b = -b;
    x = (u16) (a >> 12);
    y = (u16) (b >> 12);
    if (func_ov000_020a9cf4(x, y) & 0x2000000) {
        if (c) {
            y = y & 0xfff0;
            while (y != 0) {
                y -= 16;
                if (!(func_ov000_020a9cf4(x, y) & 0x2000000)) {
                    y += 16;
                    break;
                }
            }

            *c = -y << 12;
        }
        return 1;
    }
    return 0;
}

static inline s32 func_ov000_020a6d3c_inline(u32 v, s32 v1) {
    return data_ov000_020c29d8[v & 0xff].mUnk_00 +
           (s32) ((s64) (v1 & 0xffff) * data_ov000_020c29d8[v & 0xff].mUnk_04 + 0x800 >> 12);
}

BOOL UnkStruct_02039208::func_ov000_020a6d3c(UnkStruct_02039208 *b) {
    u32 v;
    u16 x;
    u16 y;
    s32 i;
    x = this->x >> 12;
    y = -this->y >> 12;
    i = 0;
    do {
        v = func_ov000_020a9cf4(x, y);
        if (v & 0x200000) {
            u32 v1 = this->x;
            i = y << 12 & 0xffff0000;
            i += func_ov000_020a6d3c_inline(v, v1);
            b->x = v1;
            b->y = -i;
            b->z = this->z;
            return 1;
        }
        if (v & 0x88990000) {
            b->x = this->x;
            b->y = -((u16) (y & 0xfff0)) << 12;
            b->z = this->z;
            return 1;
        }
        y = (u16) (y + 16);
        y = (u16) y;
        i++;
    } while (i < 16);
    return 0;
}
