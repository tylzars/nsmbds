#include "ov000/code_020b16a0.h"

static inline s32 func_020b16a0_mul(s32 a, s32 b) {
    return MUL_FIXED12_ROUNDED(a, b);
}

void func_ov000_020b16a0(void *a, s32 b) {
    s32 o;
    u16 f;
    u16 i;
    u16 d;
    u16 e;
    u16 u;
    u16 v;
    u8 c;
    u16 *q;
    s32 *r;
    Unk020b16a0C *s;
    Unk020b16a0C *t;
    s32 y;
    s32 y2;
    u16 h;
    u16 g;
    u16 k;
    u16 l;

    if (data_ov000_020cad00[b] == 0) {
        if (data_ov000_020cad50[b] == 0) {
            data_ov000_020cac94 = 0;
            return;
        }
    }
    c = 0;
    if (data_02085a18 == 7) {
        if (data_02085a14 == 0 || data_02085a14 == 5) {
            if (data_02085a3c == 1) {
                c++;
            }
        }
    }
    if ((u8) (data_ov000_020ca850 & 4) != 0) {
        c++;
    }
    d = ((Unk020b16a0E *) a)->mUnk_638[b].mUnk_02;
    e = ((Unk020b16a0E *) a)->mUnk_658[b].mUnk_02;
    if (c == 0) {
        d = d + ((Unk020b16a0E *) a)->mUnk_638[b].mUnk_00;
        e = e + ((Unk020b16a0E *) a)->mUnk_658[b].mUnk_00;
    }
    ((Unk020b16a0E *) a)->mUnk_638[b].mUnk_02 = d;
    ((Unk020b16a0E *) a)->mUnk_658[b].mUnk_02 = e;
    if (data_ov000_020cac94 == 1) {
        q = data_ov000_020cad34;
        r = data_ov000_020cad1c;
    } else {
        q = data_ov000_020cad18;
        r = data_ov000_020cad20;
    }
    f = data_ov000_020caf1c[b].mUnk_00 >> 12;
    h = data_ov000_020caf3c[b].mUnk_00 >> 12;
    o = data_ov000_020caf24[b].mUnk_00 >> 4;
    g = data_ov000_020caf44[b].mUnk_00 >> 12;
    {
        s32 w = data_ov000_020cae0c[b];
        s32 x = data_ov000_020caf40[b].mUnk_00;
        if (x >= -w || data_ov000_020cad00[b] == 6) {
            u = ((Unk020b16a0E *) a)->mUnk_638[b].mUnk_0a;
        } else {
            u = -(w + x) >> 12;
        }
        if (x >= -w || data_ov000_020cad50[b] == 6) {
            v = ((Unk020b16a0E *) a)->mUnk_658[b].mUnk_0a;
        } else {
            v = -(w + x) >> 12;
        }
    }
    u16 v1 = data_ov000_020cad00[b];
    if (v1 != 0) {
        s = data_ov000_020c7bd8[v1 - 1];
        if (!(h & 0x8000)) {
            while (s->mUnk_00 + ((Unk020b16a0E *) a)->mUnk_638[b].mUnk_0a < h) {
                s++;
            }
        }
    }
    if (data_ov000_020cad50[b] != 0) {
        t = data_ov000_020c7c2c[data_ov000_020cad50[b] - 1];
        if (!(g & 0x8000)) {
            while (t->mUnk_00 + ((Unk020b16a0E *) a)->mUnk_658[b].mUnk_0a < g) {
                t++;
            }
        }
    }
    l = 0;
    k = 0;
    for (i = 0; i < 0xc0; i++, q++, r++) {
        if (data_ov000_020cad00[b] != 0) {
            switch (s->mUnk_08) {
                case 0:
                    *q = func_020b16a0_mul(data_ov000_020caf18[b].mUnk_04, s->mUnk_04) >> 12;
                    break;
                case 1: {
                    u16 y = h - (u16) (data_ov000_020caf38[b].mUnk_04 >> 12);
                    if (u <= y && ((Unk020b16a0E *) a)->mUnk_638[b].mUnk_0c > y) {
                        *q = f + (u16) (MUL_FIXED12_ROUNDED(((Unk020b16a0E *) a)->mUnk_638[b].mUnk_04,
                                                            data_02080304[(d >> 4) * 2]) >>
                                        12);
                    } else {
                        *q = f;
                    }
                    d = d + ((Unk020b16a0E *) a)->mUnk_638[b].mUnk_08;
                    break;
                }
                case 2:
                case 3:
                case 4:
                case 5: {
                    s32 z = s->mUnk_08 - 2;
                    y = ((Unk020b16a0E *) a)->mUnk_678[b][z];
                    if (k == 0 && c == 0) {
                        y += s->mUnk_04;
                        ((Unk020b16a0E *) a)->mUnk_678[b][z] = y;
                        k = k + 1;
                    }
                    *q = (y + data_ov000_020caf18[b].mUnk_04) >> 12;
                    break;
                }
            }
            h = h + 1;
            if (!(h & 0x8000)) {
                if (s->mUnk_00 + ((Unk020b16a0E *) a)->mUnk_638[b].mUnk_0a < h) {
                    k = 0;
                    s++;
                }
            }
        }
        if (data_ov000_020cad50[b] != 0) {
            switch (t->mUnk_08) {
                case 0:
                    *r = func_020b16a0_mul(data_ov000_020caf18[b].mUnk_0c, t->mUnk_04) >> 4;
                    break;
                case 1: {
                    u16 y = g - (u16) (data_ov000_020caf38[b].mUnk_0c >> 12);
                    if (v <= y && ((Unk020b16a0E *) a)->mUnk_658[b].mUnk_0c > y) {
                        *r = o + (MUL_FIXED12_ROUNDED(((Unk020b16a0E *) a)->mUnk_658[b].mUnk_04,
                                                      data_02080304[(e >> 4) * 2]) >>
                                  4);
                    } else {
                        *r = o;
                    }
                    e = e + ((Unk020b16a0E *) a)->mUnk_658[b].mUnk_08;
                    break;
                }
                case 2:
                case 3:
                case 4:
                case 5: {
                    s32 z = t->mUnk_08 - 2;
                    y2 = ((Unk020b16a0E *) a)->mUnk_698[b][z];
                    if (l == 0 && c == 0) {
                        y2 += t->mUnk_04;
                        ((Unk020b16a0E *) a)->mUnk_698[b][z] = y2;
                        l = l + 1;
                    }
                    *r = (y2 + data_ov000_020caf18[b].mUnk_0c) >> 4;
                    break;
                }
            }
            g = g + 1;
            if (!(g & 0x8000)) {
                if (t->mUnk_00 + ((Unk020b16a0E *) a)->mUnk_658[b].mUnk_0a < g) {
                    l = 0;
                    t++;
                }
            }
        }
    }
    data_ov000_020cac94++;
    if (data_ov000_020cac94 >= 3) {
        data_ov000_020cac94 = 1;
    }
}
