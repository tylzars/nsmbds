#include "ov000/code_020b3924.h"

void UnkStruct_020b4d94::func_ov000_020b3f8c(Unk020b4d94A *a) {
    Unk020b3f8cB e[3];
    s32 i;
    s32 j;
    s32 n;
    s32 k;
    s32 c;
    s32 o = 0;
    s32 b;
    u32 d;
    s32 f;
    s32 h;
    e[2].mUnk_00 = 0;
    e[1].mUnk_00 = 0;
    e[0].mUnk_00 = 0;
    for (i = 0; i < 3; i++) {
        e[i].mUnk_08 = 0;
        e[i].mUnk_04 = e[i].mUnk_08;
    }

    k = 0;
    j = 0;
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

    for (i = 0, o = 0; i < 3; i++, o += 0x100) {
        if (e[i].mUnk_08 > 0) {
            e[i].mUnk_00 = (s32 *) a + (s64) o;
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

    d = a->mUnk_c00[0];
    if (a->mUnk_c00[0] == 0x80) {
        f = 0;
        b = a->mUnk_c1c - 1;
        while (b >= 0) {
            ((UnkStruct_020b42f0 *) this)->func_ov000_020b42f0((Unk020b42f0A *) a, f, b, (Unk020b42f0B *) e);
            f += e[0].mUnk_04;
            b -= e[0].mUnk_08;
        }

    } else if (a->mUnk_c00[0] == 0x81) {
        h = a->mUnk_c1a - e[0].mUnk_04;
        b = a->mUnk_c1c - 1;
        while (b >= 0) {
            ((UnkStruct_020b42f0 *) this)->func_ov000_020b42f0((Unk020b42f0A *) a, h, b, (Unk020b42f0B *) e);
            h -= e[0].mUnk_04;
            b -= e[0].mUnk_08;
        }

    } else if (d == 0x82) {
        b = 0;
        h = 0;
        while (b < a->mUnk_c1c) {
            ((UnkStruct_020b42f0 *) this)->func_ov000_020b42f0((Unk020b42f0A *) a, h, b, (Unk020b42f0B *) e);
            h += e[0].mUnk_04;
            b += e[0].mUnk_08;
        }

    } else if (a->mUnk_c00[0] == 0x83) {
        h = a->mUnk_c1a - e[0].mUnk_04;
        b = 0;
        while (b < a->mUnk_c1c) {
            ((UnkStruct_020b42f0 *) this)->func_ov000_020b42f0((Unk020b42f0A *) a, h, b, (Unk020b42f0B *) e);
            h -= e[0].mUnk_04;
            b += e[0].mUnk_08;
        }
    }
}

void UnkStruct_020b4d94::func_ov000_020b3d00(Unk020b4d94A *a) {
    s32 i;
    s32 t;
    s32 j;
    s32 k;
    s32 m;
    u8 *p;
    u8 *q;
    s32 n;
    s32 o;
    p = a->mUnk_c00;
    j = 0;
    for (;;) {
        if ((p[(u32) j] & 2) == 2) {
            break;
        }
        q = p + j;
        if (*q == 0xff) {
            break;
        }
        for (;;) {
            if (*q == 0xfe) {
                break;
            }
            q += 3;
            j += 3;
        }
        j++;
    }
    q = p + j;
    if (*q != 0xff) {
        k = j;
        for (;;) {
            if (*q == 0xfe) {
                break;
            }
            q += 3;
            k += 3;
        }
        k++;
        for (;;) {
            if ((p[(u32) k] & 2) != 2) {
                break;
            }
            q = p + k;
            if (*q == 0xff) {
                break;
            }
            for (;;) {
                if (*q == 0xfe) {
                    break;
                }
                q += 3;
                k += 3;
            }
            k++;
        }
        m = k;
        p += k;
        n = 0;
        for (;;) {
            if (*p == 0xfe) {
                n++;
            }
            if (*p == 0xff) {
                break;
            }
            p++;
            m++;
        }
        o = a->mUnk_c1c - n;
        a->mUnk_c0c = a->mUnk_c16;
        a->mUnk_c0e = a->mUnk_c18;
        i = 0;
        t = 0;
        for (; i < a->mUnk_c1c; i++) {
            if (t >= j) {
                break;
            }
            func_ov000_020b4d94(a, &t, a->mUnk_c1a);
            t++;
        }
        t = j;
        for (; i < a->mUnk_c1c; i++) {
            if (i >= o) {
                break;
            }
            func_ov000_020b4d94(a, &t, a->mUnk_c1a);
            t++;
            if (t >= k) {
                t = j;
            }
        }
        t = k;
        for (; i < a->mUnk_c1c; i++) {
            if (t >= m) {
                break;
            }
            func_ov000_020b4d94(a, &t, a->mUnk_c1a);
            t++;
        }
        return;
    }
    a->mUnk_c0c = a->mUnk_c16;
    a->mUnk_c0e = a->mUnk_c18;
    i = 0;
    t = 0;
    for (; i < a->mUnk_c1c; i++) {
        func_ov000_020b4d94(a, &t, a->mUnk_c1a);
        t++;
        if (t >= j) {
            t = 0;
        }
    }
}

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
    func_0201ed50(b, p9);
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
        v = s.mUnk_c14;
        k = ((u32) v << 17) >> 16;
        s.mUnk_c1a = p9[i + 3];
        s.mUnk_c1c = p9[i + 4];
        if (v != 0x1fff) {
            if (v < 0x1000) {
                s.mUnk_c12 = p8[k];
                w = p8[(u16) (k + 1)];
                s.mUnk_c00 = (u8 *) q0 + s.mUnk_c12;
            } else if (v >= 0x2000) {
                s.mUnk_c12 = p6[(u16) (k & 0x1fff)];
                w = p6[(u16) ((u16) (k & 0x1fff) + 1)];
                s.mUnk_c00 = (u8 *) q2 + s.mUnk_c12;
            } else {
                s.mUnk_c12 = p7[(u16) (k & 0x1fff)];
                w = p7[(u16) ((u16) (k & 0x1fff) + 1)];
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
