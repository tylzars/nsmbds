#include "main/code_0200ce10.h"
#include "main/code_0200aed8.h"
#include "main/code_020030d8.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_02025a44.h"
#include "main/code_0200da60.h"

BOOL func_0200d87c(Unk0200bed4A *a, s32 b, s32 c, s32 d, u8 e, u8 f, s32 *g, u16 h, Unk0200c600 *i, u8 j) {
    s32 m[4];
    s32 p;
    u16 r;
    MTX_Identity22_((MtxFx22 *) m);
    if (g != 0) {
        m[0] = func_01ffc9c0(m[0], g[1]);
        m[3] = func_01ffc9c0(m[3], g[2]);
    }
    if (d & 4 || m[0] == 0x1000 && m[3] == 0x1000 && h == 0) {
        return func_0200d2a4(a, b, c, d, e, f, j);
    }
    r = (d & 3) << 12;
    if ((a->mUnk_02 ^ r) & 0x1000) {
        m[0] = -m[0];
    }
    if ((a->mUnk_02 ^ r) & 0x2000) {
        m[3] = -m[3];
    }
    p = m[0];
    if (p < 0) {
        p = -p;
    }
    if (p < 0x1000 || (m[3] < 0 ? -m[3] : m[3]) < 0x1000 || h != 0) {
        Unk0200c600A v;
        v.mUnk_00 = 0;
        v.mUnk_02 = 0;
        if (i != 0) {
            v.mUnk_00 = i->mUnk_00;
            v.mUnk_02 = i->mUnk_02;
        }
        Unk0200c600A w = v;
        return func_0200c7d4(a, b, c, d, e, f, m, -1, h, (Unk0200c600 *) &w, j);
    } else {
        return func_0200ce10(a, b, c, d, e, f, m, -1, j);
    }
}
void func_0200d578(Unk0200bed4A *a, s32 b, s32 c, u8 d, u8 e, u8 f, s32 *g, u16 h, Unk0200c600 *i, u8 j) {
    s32 m[4];
    s32 p;
    s32 k;
    u16 r;
    s32 n = data_02085a7c;

    if ((u8) (data_02085a28 & (1 << n))) {
        if ((d & 0x30) < 0x10) {
            d &= ~0x30;
            d |= 0x10;
        }
    }
    c = -c;
    b -= data_02085ab4;
    c -= data_ov000_020cad94[n];
    if ((j & 2) == 0) {
        b &= data_02085aa4;
    }
    if (data_02085a98 == 2) {
        if (b > (s32) (data_02085aa4 + -0x7ffff)) {
            b -= data_02085aa4 + 1;
        }
    }
    b = (s32) ((((s64) b * data_0208770c) + 0x800) >> 12) >> 12;
    c = (s32) ((((s64) c * data_020876fc) + 0x800) >> 12) >> 12;
    func_0200b8a4(&data_ov000_020caef8[n], (Unk0200ace4 *) m);
    if (g != NULL) {
        m[0] = func_01ffc9c0(m[0], g[1]);
        m[3] = func_01ffc9c0(m[3], g[2]);
    }
    if ((d & 4) || (m[0] == 0x1000 && m[3] == 0x1000 && h == 0)) {
        func_0200d2a4(a, b, c, d, e, f, j);
        return;
    }
    r = (d & 3) << 12;
    k = 0;
    if ((a->mUnk_02 ^ r) & 0x1000) {
        m[0] = -m[0];
        k |= 1;
    }
    if ((a->mUnk_02 ^ r) & 0x2000) {
        m[3] = -m[3];
        k |= 2;
    }
    if (h != 0 || (g != NULL && (g[1] != 0x1000 || g[2] != 0x1000))) {
        k = -1;
    }
    p = m[0];
    if (p < 0) {
        p = -p;
    }
    if (p < 0x1000 || (m[3] < 0 ? -m[3] : m[3]) < 0x1000 || h != 0) {
        Unk0200c600A v;
        v.mUnk_00 = 0;
        v.mUnk_02 = 0;
        if (i != NULL) {
            v.mUnk_00 = i->mUnk_00;
            v.mUnk_02 = i->mUnk_02;
        }
        Unk0200c600A w = v;
        func_0200c7d4(a, b, c, d, e, f, m, k, h, (Unk0200c600 *) &w, j);
    } else {
        func_0200ce10(a, b, c, d, e, f, m, k, j);
    }
}

BOOL func_0200d2a4(Unk0200bed4A *a, s32 b, s32 c, s32 d, u8 e, u8 f, u8 j) {
    Unk0200bed4B o;
    u32 g;
    u32 h;
    u32 k;
    u8 l;
    u8 n;
    s32 y;
    u32 v1;
    s32 x;
    s16 v3;
    g = (d & 3) << 28;
    h = d & 1;
    k = d & 2;
    l = (d & 0x30) >> 4;
    n = (d & 0xc0) >> 6;

    do {
        if (data_020876e4 == 0) {
            return 0;
        }
        if ((u8) a->mUnk_06 != 1) {
            v1 = ((Unk0200bed4B *) a)->mUnk_1e + (((Unk0200bed4B *) a)->mUnk_0e << 2);
            v3 = ((Unk0200bed4B *) a)->x;
            if (v3 & 0x100) {
                v3 = v3 | 0xfe00;
            }
            if (h != 0) {
                x = b - v3 - data_02026314[v1].mUnk_00;
            } else {
                x = b + v3;
            }
            if (x >= -data_02026314[v1].mUnk_00 && x < 256) {
                if (k != 0) {
                    y = c - a->mUnk_00s - data_02026314[v1].mUnk_01;
                } else {
                    y = c + a->mUnk_00s;
                }
                if (y >= -data_02026314[v1].mUnk_01 && y < 192) {
                    o.mUnk_00 = a->mUnk_00 & 0xc000fc00;
                    o.mUnk_04h = a->mUnk_04h & ~0xf000;
                    o.x = x;
                    o.y = y;
                    o.mUnk_00 |= (a->mUnk_00 & 0x30000000) ^ g;
                    o.l = e + ((Unk0200bed4B *) a)->l;
                    o.p = l;
                    o.m = n;
                    if (d & 8) {
                        o.mUnk_06 = data_02087760[f].mUnk_02;
                        *(Unk0200bed4B *) &data_02087be0[data_020876e8] = o;
                        data_02087760[f].mUnk_02 = data_020876e8;
                        data_02087760[f].mUnk_06++;
                        data_020876e8--;
                    } else {
                        o.mUnk_06 = data_02087760[f].mUnk_00;
                        *(Unk0200bed4B *) &data_02087be0[data_020876f4] = o;
                        data_02087760[f].mUnk_00 = data_020876f4;
                        data_02087760[f].mUnk_04++;
                        data_020876f4++;
                    }
                    data_020876e4--;
                }
            }
        }
        if (a->mUnk_06 & 0x8000) {
            break;
        }
        if (j & 1) {
            break;
        }
        a++;
    } while (1);
    return 1;
}

BOOL func_0200ce10(Unk0200bed4A *a, s32 b, s32 c, s32 d, u8 e, u8 f, s32 *g, s32 h, u8 j) {
    s32 x;
    u32 v9;
    s32 w;
    s16 v7;
    Unk0200bed4B o;
    s32 v4;
    Unk02087fe0 *p;
    s32 y;
    u8 k;
    u8 n;
    u16 v11;
    k = (d & 0x30) >> 4;
    n = (d & 0xc0) >> 6;
    UnkStruct_020030d8 s;
    s32 m[4];
    if (h < 0) {
        if (data_02087704 >= 128) {
            return 0;
        }
        func_0200b8a4((Unk0200ace4 *) g, (Unk0200ace4 *) m);
        v11 = data_02087704 / 4;
        p = &data_020877e0[data_02087704];
        p[0].mUnk_06 = m[0] >> 4;
        p[1].mUnk_06 = m[1] >> 4;
        p[2].mUnk_06 = m[2] >> 4;
        p[3].mUnk_06 = m[3] >> 4;
        data_02087704 += 4;
        s32 t = func_01ffc9c0(0x1000, g[0]);
        s.mUnk_04 = t < 0 ? -t : t;
        t = func_01ffc9c0(0x1000, g[3]);
        s.mUnk_08 = t < 0 ? -t : t;
    } else {
        s = data_02087720[h];
        v11 = h;
    }

    do {
        if (data_020876e4 == 0) {
            return 0;
        }
        if ((u8) a->mUnk_06 != 1) {
            v9 = ((Unk0200bed4B *) a)->mUnk_1e + (((Unk0200bed4B *) a)->mUnk_0e << 2);
            w = data_02026314[v9].mUnk_00;
            v4 = data_02026314[v9].mUnk_01;
            v7 = ((Unk0200bed4B *) a)->x;
            if (v7 & 0x100) {
                v7 = v7 | 0xfe00;
            }
            if (d & 1) {
                s32 u0 = w / 2;
                x = b - (s32) ((((s64) s.mUnk_04 * (v7 + u0)) + 0x800) >> 12) - u0;
            } else {
                s32 u0 = w / 2;
                x = b + (s32) ((((s64) s.mUnk_04 * (v7 + u0)) + 0x800) >> 12) - u0;
            }
            if (x >= -w && x < 256) {
                if (d & 2) {
                    s32 u0 = v4 / 2;
                    y = c - (s32) ((((s64) s.mUnk_08 * (a->mUnk_00s + u0)) + 0x800) >> 12) - u0;
                } else {
                    s32 u0 = v4 / 2;
                    y = c + (s32) ((((s64) s.mUnk_08 * (a->mUnk_00s + u0)) + 0x800) >> 12) - u0;
                }
                if (y >= -v4 && y < 192) {
                    o.mUnk_00 = (a->mUnk_00 & 0xc000fc00) | 0x100;
                    o.mUnk_04h = a->mUnk_04h & ~0xf000;
                    o.x = x;
                    o.y = y;
                    o.a = v11;
                    o.l = e + ((Unk0200bed4B *) a)->l;
                    o.p = k;
                    o.m = n;
                    if (d & 8) {
                        o.mUnk_06 = data_02087760[f].mUnk_02;
                        *(Unk0200bed4B *) &data_02087be0[data_020876e8] = o;
                        data_02087760[f].mUnk_02 = data_020876e8;
                        data_02087760[f].mUnk_06++;
                        data_020876e8--;
                    } else {
                        o.mUnk_06 = data_02087760[f].mUnk_00;
                        *(Unk0200bed4B *) &data_02087be0[data_020876f4] = o;
                        data_02087760[f].mUnk_00 = data_020876f4;
                        data_02087760[f].mUnk_04++;
                        data_020876f4++;
                    }
                    data_020876e4--;
                }
            }
        }
        if (a->mUnk_06 & 0x8000) {
            break;
        }
        if (j & 1) {
            break;
        }
        a++;
    } while (1);
    return 1;
}
