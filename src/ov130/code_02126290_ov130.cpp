#include "ov130/code_021251b0_ov130.h"
#include "ov130/code_02123c78_ov130.h"
#include "ov000/code_020986e0.h"

void func_ov130_02126290(void *a, s32 b, s32 c) {
    func_ov130_02125c28(1, a, b, c, -1, -1, 0x1000, 0x1000, 0, -1);
}

void func_ov130_021262dc(void *a, s32 b, s32 c, s32 d, s32 e) {
    func_ov130_02125c28(1, a, b, c, d, e, 0x1000, 0x1000, 0, -1);
}

Unk0208b604 *func_ov130_0212632c(s32 a, void *b, s32 c, s32 d, s32 e, s32 f, s32 g, u16 h) {
    Unk0200bed4A *v1 = (Unk0200bed4A *) b;
    Unk0200bed4B *o = (Unk0200bed4B *) b;
    s32 v7;
    Unk0208b604 *v4;
    s32 v5;
    s32 v6;
    s32 *v3;
    s32 *v2;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 m[4];
    s32 i;
    if (a == 0) {
        v2 = &data_0208b610;
        i = *v2;
        if (i >= 128) {
            return 0;
        }
        v3 = &data_0208b5fc;
        v4 = data_0208b608 + i;
    } else {
        v2 = &data_0208b600;
        i = *v2;
        if (i >= 128) {
            return 0;
        }
        v3 = &data_0208b60c;
        v4 = data_0208b604 + i;
    }
    v5 = o->x;
    if (v5 >= 256) {
        v5 -= 512;
    }
    v6 = v1->mUnk_00s;
    v7 = func_020247b8((v1->mUnk_00 << 16) >> 30, v1->mUnk_00 >> 30);
    v8 = func_020247a8((v1->mUnk_00 << 16) >> 30, v1->mUnk_00 >> 30);
    if (h != 0) {
        s32 v12 = data_02080304[((u16) (s16) h >> 4) * 2];
        s32 v15 = data_02080304[((u16) (s16) h >> 4) * 2 + 1];
        s32 v16 = v6 + (v8 >> 1);
        s32 v17 = v5 + (v7 >> 1);
        s32 v18 = v17 * v15 - v16 * v12;
        s32 v19 = v16 * v15 + v17 * v12;
        v5 = (v18 >> 12) - (v7 >> 1);
        v6 = (v19 >> 12) - (v8 >> 1);
    }
    if (g != 0x1000 || h != 0) {
        if (((v1->mUnk_00 << 22) >> 30) != 1) {
            v5 -= v7 >> 1;
            v6 -= v8 >> 1;
            v7 <<= 1;
            v8 <<= 1;
        }
    }
    v5 += c;
    v6 += d;
    if (h != 0) {
        if (v7 < v8) {
            v7 = v8;
        }
        if (v5 + v7 < 0 || v5 > 256) {
            return 0;
        }
        if (v6 + v7 < 0 || v6 > 192) {
            return 0;
        }
    } else {
        if (v5 + v7 < 0 || v5 > 256) {
            return 0;
        }
        if (v6 + v8 < 0 || v6 > 192) {
            return 0;
        }
    }
    if (e == -1) {
        e = (v1->mUnk_04 << 16) >> 28;
    }
    if (f == -1) {
        f = (v1->mUnk_04 << 20) >> 30;
    }
    if (g != 0x1000 || h != 0) {
        s32 v21 = data_02080304[(h >> 4) * 2 + 1];
        s32 v20 = data_02080304[(h >> 4) * 2];
        s32 v23 = (v21 * g + 0x800) >> 12;
        m[0] = v23;
        m[1] = ((v20 * g + 0x800) >> 12);
        m[2] = -((v20 * g + 0x800) >> 12);
        m[3] = v23;
        if (o->mUnk_00 & 0x10000000) {
            m[1] = -((v20 * g + 0x800) >> 12);
            m[0] = -v23;
        }
        if (o->mUnk_00 & 0x20000000) {
            m[2] = -m[2];
            m[3] = -m[3];
        }
        v9 = func_ov130_02125b4c(v4 - *v2, v3, m);
        if (v9 == -1) {
            return 0;
        }
        if (((v1->mUnk_00 << 22) >> 30) == 1) {
            v10 = 0x100;
        } else {
            v10 = 0x300;
        }
    } else {
        v9 = 0;
        v10 = v1->mUnk_00 & 0x30000000;
    }
    func_ov130_02126780_inline(v4, v5, v6, f, o->m, o->mUnk_0c, v10, o->mUnk_00 & 0xc000c000, o->mUnk_0d, o->t, e, v9);
    *v2 += 1;
    return v4;
}

void func_ov130_02126780(s32 a, void *b, s32 c, s32 d, s32 e, s32 f, void *g) {
    Unk0200bed4A *v1 = (Unk0200bed4A *) b;
    Unk0200bed4B *o = (Unk0200bed4B *) b;
    Unk0208b604 *v4;
    s32 *v3;
    s32 *v2;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 i;
    if (a == 0) {
        v2 = &data_0208b610;
        i = *v2;
        if (i >= 128) {
            return;
        }
        v3 = &data_0208b5fc;
        v4 = data_0208b608 + i;
    } else {
        v2 = &data_0208b600;
        i = *v2;
        if (i >= 128) {
            return;
        }
        v3 = &data_0208b60c;
        v4 = data_0208b604 + i;
    }
    v5 = o->x;
    if (v5 >= 256) {
        v5 -= 512;
    }
    v6 = v1->mUnk_00s;
    v5 += c;
    v6 += d;
    v7 = func_020247b8((v1->mUnk_00 << 16) >> 30, v1->mUnk_00 >> 30);
    v8 = func_020247a8((v1->mUnk_00 << 16) >> 30, v1->mUnk_00 >> 30);
    if (g != 0) {
        if (((v1->mUnk_00 << 22) >> 30) != 1) {
            v5 -= v7 >> 1;
            v6 -= v8 >> 1;
            v7 <<= 1;
            v8 <<= 1;
        }
    }
    if (v5 + v7 < 0) {
        return;
    }
    if (v5 > 256) {
        return;
    }
    if (v6 + v8 < 0) {
        return;
    }
    if (v6 > 192) {
        return;
    }
    if (e == -1) {
        e = (v1->mUnk_04 << 16) >> 28;
    }
    if (f == -1) {
        f = (v1->mUnk_04 << 20) >> 30;
    }
    if (g != 0) {
        v9 = func_ov130_02125b4c(v4 - *v2, v3, (s32 *) g);
        if (v9 == -1) {
            return;
        }
        if (((v1->mUnk_00 << 22) >> 30) == 1) {
            v10 = 0x100;
        } else {
            v10 = 0x300;
        }
    } else {
        v9 = 0;
        v10 = v1->mUnk_00 & 0x30000000;
    }
    func_ov130_02126780_inline(v4, v5, v6, f, o->m, o->mUnk_0c, v10, o->mUnk_00 & 0xc000c000, o->mUnk_0d, o->t, e, v9);
    *v2 += 1;
}
