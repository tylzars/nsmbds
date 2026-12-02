#include "ov130/code_021251b0_ov130.h"
#include "ov130/code_02123c78_ov130.h"
#include "ov000/code_020986e0.h"

void func_ov130_02126290(void *a, s32 b, s32 c) {
    func_ov130_02125c28(1, a, b, c, -1, -1, 0x1000, 0x1000, 0, -1);
}

void func_ov130_021262dc(void *a, s32 b, s32 c, s32 d, s32 e) {
    func_ov130_02125c28(1, a, b, c, d, e, 0x1000, 0x1000, 0, -1);
}

// non-matching: `ldrsh r1, [r2, r1]` then `ldrsh r0, [r2, r0]` for data_02080304[(h >> 4) * 2], data_02080304[(h >> 4)
// * 2 + 1], not `ldrsh r2, [r1, r2]` first; the stores to m start with `str r3, [sp, #16]`, not `str r1, [sp, #20]`;
// v11 in r1, v24 in r3, v13 in r8, v25 in r2, v26 in r1, not ip, r1, r2, r8, r3; 45 words differ (first +0x234)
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
    u32 v11;
    u32 v13;
    u32 v14;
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
    v11 = o->mUnk_00;
    u32 v24 = o->t;
    v13 = (v11 << 18) >> 31;
    v14 = (v11 << 19) >> 31;
    u32 v25 = (v11 << 20) >> 30;
    u32 v26 = v11 & 0xc000c000;
    if (v10 == 0x100 || v10 == 0x300) {
        if (v25 == 3) {
            *(u32 *) v4 = v10 | (v26 | (((v6 & 0xff) | (v9 << 25)) | (v25 << 10) | (v14 << 12)) | ((v5 & 0x1ff) << 16));
        } else {
            *(u32 *) v4 = v10 | (v26 | (((v6 & 0xff) | ((v9 << 25) | (v13 << 13))) | (v25 << 10) | (v14 << 12)) |
                                 ((v5 & 0x1ff) << 16));
        }
    } else {
        if (v25 == 3) {
            *(u32 *) v4 = v10 | (v26 | ((v6 & 0xff) | (v25 << 10) | (v14 << 12)) | ((v5 & 0x1ff) << 16));
        } else {
            *(u32 *) v4 = v10 | (v26 | ((v6 & 0xff) | (v13 << 13) | (v25 << 10) | (v14 << 12)) | ((v5 & 0x1ff) << 16));
        }
    }
    v4->mUnk_04 = v24 | (f << 10) | (e << 12);
    *v2 += 1;
    return v4;
}

// non-matching: v11 is `ldr r1, [r8]`, v16 in r3, v13 in ip, v15 in r2, the 0xc000c000 constant in r9 and v17 in r1,
// not v11 in sl, v16 in r1, v13 in r2, v15 in ip, the constant in r3 and v17 in r3, from +0x174 on; the later orr and
// cmp rows use those registers; 29 words differ (first +0x174)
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
    u32 v11;
    u32 v13;
    u32 v14;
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
    v11 = o->mUnk_00;
    u32 v16 = o->t;
    v13 = (v11 << 18) >> 31;
    v14 = (v11 << 19) >> 31;
    u32 v15 = (v11 << 20) >> 30;
    u32 v17 = v11 & 0xc000c000;
    if (v10 == 0x100 || v10 == 0x300) {
        if (v15 == 3) {
            *(u32 *) v4 = v10 | (v17 | (((v6 & 0xff) | (v9 << 25)) | (v15 << 10) | (v14 << 12)) | ((v5 & 0x1ff) << 16));
        } else {
            *(u32 *) v4 = v10 | (v17 | (((v6 & 0xff) | ((v9 << 25) | (v13 << 13))) | (v15 << 10) | (v14 << 12)) |
                                 ((v5 & 0x1ff) << 16));
        }
    } else {
        if (v15 == 3) {
            *(u32 *) v4 = v10 | (v17 | ((v6 & 0xff) | (v15 << 10) | (v14 << 12)) | ((v5 & 0x1ff) << 16));
        } else {
            *(u32 *) v4 = v10 | (v17 | ((v6 & 0xff) | (v13 << 13) | (v15 << 10) | (v14 << 12)) | ((v5 & 0x1ff) << 16));
        }
    }
    v4->mUnk_04 = v16 | (f << 10) | (e << 12);
    *v2 += 1;
}
