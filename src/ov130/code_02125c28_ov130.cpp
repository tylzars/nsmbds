#include "ov130/code_021251b0_ov130.h"
#include "main/code_0200bed4.h"
#include "ov000/code_020b16a0.h"
#include "ov000/code_020986e0.h"

void func_ov130_02125c28(s32 a, void *b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j) {
    Unk0200bed4A *v1 = (Unk0200bed4A *) b;
    s32 *v2;
    s32 *v3;
    s32 v9;
    s32 v10;
    s32 v7;
    Unk0208b604 *v4;
    s32 v5;
    s32 v6;
    s32 v8;
    s32 m[4];
    if (a == 0) {
        v4 = data_0208b608 + data_0208b610;
        v2 = &data_0208b610;
        v3 = &data_0208b5fc;
    } else {
        v4 = data_0208b604 + data_0208b600;
        v2 = &data_0208b600;
        v3 = &data_0208b60c;
    }
    s32 v15 = ((u16) (s16) i >> 4) * 2;
    s32 v18 = 0;
    s32 v19 = 0x300;
    s32 v20 = 0x100;
    while (true) {
        if (*v2 >= 128) {
            return;
        }
        Unk0200bed4B *o = (Unk0200bed4B *) v1;
        v5 = o->x;
        if (v5 >= 256) {
            v5 -= 512;
        }
        v6 = v1->mUnk_00s;
        v7 = func_020247b8((v1->mUnk_00 << 16) >> 30, v1->mUnk_00 >> 30);
        v8 = func_020247a8((v1->mUnk_00 << 16) >> 30, v1->mUnk_00 >> 30);
        if (g != 0x1000 || h != 0x1000 || i != 0) {
            s32 v38 = (v5 + (v7 >> 1)) << 12;
            s32 v39 = (v6 + (v8 >> 1)) << 12;
            s32 v21 = v7 >> 1;
            s32 v22 = v8 >> 1;
            if (g != 0x1000) {
                v38 = func_01ffc9c0(v38, g);
            }
            if (h != 0x1000) {
                v39 = func_01ffc9c0(v39, h);
            }
            if (i != 0) {
                s32 v23 = data_02080304[v15];
                s32 v24 = data_02080304[v15 + 1];
                s64 w1 = (s64) v23 * v39;
                s64 w2 = (s64) v24 * v39;
                s64 w3 = (s64) v24 * v38;
                s64 w4 = (s64) v23 * v38;
                s32 v25 = (s32) ((w3 + 0x800) >> 12) - (s32) ((w1 + 0x800) >> 12);
                s32 v26 = (s32) ((w2 + 0x800) >> 12) + (s32) ((w4 + 0x800) >> 12);
                v5 = (v25 >> 12) - v21;
                v6 = (v26 >> 12) - v22;
            } else {
                v5 = (v38 >> 12) - v21;
                v6 = (v39 >> 12) - v22;
            }
            if (((v1->mUnk_00 << 22) >> 30) != 1) {
                v5 -= v21;
                v7 <<= 1;
                v6 -= v22;
                v8 <<= 1;
            }
        }
        v5 += c;
        v6 += d;
        if (i != 0) {
            if (v7 < v8) {
                v7 = v8;
            }
            if (v5 + v7 < 0 || v5 > 256) {
                if (v1->mUnk_06 == 0xffff) {
                    return;
                }
                v1++;
                continue;
            }
            if (v6 + v7 < 0 || v6 > 192) {
                if (v1->mUnk_06 == 0xffff) {
                    return;
                }
                v1++;
                continue;
            }
        } else {
            if (v5 + v7 < 0 || v5 > 256) {
                if (v1->mUnk_06 == 0xffff) {
                    return;
                }
                v1++;
                continue;
            }
            if (v6 + v8 < 0 || v6 > 192) {
                if (v1->mUnk_06 == 0xffff) {
                    return;
                }
                v1++;
                continue;
            }
        }
        s32 v27;
        s32 v28;
        if (e == -1) {
            v27 = (v1->mUnk_04 << 16) >> 28;
        } else {
            v27 = e;
        }
        if (f == -1) {
            v28 = (v1->mUnk_04 << 20) >> 30;
        } else {
            v28 = f;
        }
        if (j > 0) {
            v8 = j;
        } else {
            v8 = (v1->mUnk_00 << 20) >> 30;
        }
        if (g != 0x1000 || h != 0x1000 || i != 0) {
            s32 v29 = (i >> 4) * 2;
            s16 v30 = data_02080304[v29 + 1];
            s16 v31 = data_02080304[v29];
            m[0] = (v30 * g + 0x800) >> 12;
            m[1] = (v31 * g + 0x800) >> 12;
            m[2] = -((v31 * h + 0x800) >> 12);
            m[3] = (v30 * h + 0x800) >> 12;
            if (o->mUnk_00 & 0x10000000) {
                m[0] = -m[0];
                m[1] = -m[1];
            }
            if (o->mUnk_00 & 0x20000000) {
                m[2] = -m[2];
                m[3] = -m[3];
            }
            v9 = func_ov130_02125b4c(v4 - *v2, v3, m);
            if (v9 == -1) {
                if (v1->mUnk_06 == 0xffff) {
                    return;
                }
                v1++;
                continue;
            }
            if (((v1->mUnk_00 << 22) >> 30) == 1) {
                v10 = v20;
            } else {
                v10 = v19;
            }
        } else {
            v9 = v18;
            v10 = v1->mUnk_00 & 0x30000000;
        }
        func_ov130_02126780_inline(v4, v5, v6, v28, v8, o->mUnk_0c, v10, o->mUnk_00 & 0xc000c000, o->mUnk_0d, o->t, v27,
                                   v9);
        v4++;
        *v2 += 1;
        if (v1->mUnk_06 == 0xffff) {
            return;
        }
        v1++;
    }
}
