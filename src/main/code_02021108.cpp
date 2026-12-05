#include "main/code_02021108.h"
#include "registers.h"
#include "autoload_3/data_0208b4c4.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_3/data_020887e0.h"
#include "autoload_3/data_0208b4e8.h"
#include "autoload_3/data_0208b4f8.h"
#include "main/code_02010094.h"

s32 func_02021d20(void *a, Unk02021d20A *b, s32 c) {
    if (c == 0) {
        Unk02021d20B *p = b->mUnk_08;
        while (p != NULL) {
            p->mUnk_26 = p->mUnk_24;
            p = p->mUnk_00;
        }
        p = b->mUnk_14;
        while (p != NULL) {
            p->mUnk_26 = p->mUnk_24;
            p = p->mUnk_00;
        }
        return 0;
    }
    return 1;
}

u8 *func_02021cfc(void) {
    if (data_0208b520 != NULL) {
        return (u8 *) data_0208b520 + 0x778;
    }
    return NULL;
}

s32 func_02021c10(Unk020218e0 *a, u32 b, u32 c, s32 *d, const s16 *e, const s32 *f, const s16 *g,
                  UnkStruct_02021ae8 *h) {
    Unk02021c10B *x = data_0208b51c;
    Unk02021c10A *p = x->mUnk_28[c].mUnk_00;
    p->mUnk_00 &= ~0x4000;
    a->mUnk_0c = (Unk02021bf0 *) SPLManager_CreateEmitter((struct Unk0204f334 *) x, c, (s32) d);
    if (a->mUnk_0c == NULL) {
        return 0;
    }
    p->mUnk_40 = 0;
    if (e != NULL) {
        Unk02021bf0 *q = a->mUnk_0c;
        q->mUnk_50 = e[0];
        q->mUnk_52 = e[1];
        q->mUnk_54 = e[2];
    }
    if (f != NULL) {
        a->mUnk_0c->mUnk_78 = *f;
    }
    if (g != NULL) {
        a->mUnk_0c->mUnk_70 = *g;
    }
    if (h != NULL) {
        h->func_v0(a->mUnk_0c);
    }
    a->mUnk_00 = b;
    a->mUnk_04 = c;
    a->mUnk_08 = 1;
    a->mUnk_10 = h;
    a->mUnk_14 = NULL;
    a->mUnk_18 = NULL;
    return 1;
}

void func_02021bf0(Unk020218e0 *a) {
    a->mUnk_0c->mUnk_24 = (a->mUnk_0c->mUnk_24 & ~1) | 1;
    a->mUnk_00 = 0;
}

void func_02021bac(Unk02021bac *a) {
    Unk020218e0 *p = a->mUnk_08;
    s32 i;
    Unk020218e0 *e = &a->mUnk_08[64];
    do {
        p->mUnk_00 = 0;
        p++;
    } while (p != &a->mUnk_08[64]);
    a->mUnk_00 = 0;
    a->mUnk_04 = 0;
    for (i = 0; i < 16; i++) {
        a->mUnk_708[i] = 0;
    }
}

void func_02021ae8(Unk02021bac *a) {
    Unk020218e0 *p = a->mUnk_08;
    s32 i;
    for (i = 0; i < data_0208b508; i++, p++) {
        if (p->mUnk_00 == 0) {
            continue;
        }
        if (p->mUnk_10 != NULL) {
            s32 t = (p->mUnk_08 == 1) ? 1 : 0;
            if (p->mUnk_10->func_v1(p->mUnk_0c, t) != 0) {
                p->mUnk_08 = 1;
            }
        }
        s32 u = (p->mUnk_08 == 1) ? 1 : 0;
        if (u != 0) {
            p->mUnk_08 = 0;
        } else {
            func_020218e0(a, p);
            a->mUnk_04 = i;
        }
    }
}

void func_02021a88(Unk02021bac *a) {
    Unk020218e0 *p = a->mUnk_08;
    s32 i;
    for (i = 0; i < data_0208b508; i++, p++) {
        if (p->mUnk_00 != 0) {
            p->mUnk_08 = 0;
            func_020218e0(a, p);
            a->mUnk_04 = i;
        }
    }
}

Unk020218e0 *func_02021a48(Unk02021bac *a, u32 b) {
    if (b == 0) {
        return NULL;
    }
    Unk020218e0 *p = a->mUnk_708[b & 15];
    while (p != NULL) {
        if (b == p->mUnk_00) {
            return p;
        }
        p = p->mUnk_18;
    }
    return NULL;
}

s32 func_0202194c(Unk02021bac *a, u32 b, s32 *c, const s16 *d, const s32 *e, const s16 *f, UnkStruct_02021ae8 *g) {
    s32 i;
    for (i = 0; i < data_0208b508; i++) {
        if (a->mUnk_08[a->mUnk_04].mUnk_00 == 0) {
            a->mUnk_00++;
            if (a->mUnk_00 == 0) {
                a->mUnk_00++;
            }
            if (func_02021c10(&a->mUnk_08[a->mUnk_04], a->mUnk_00, b, c, d, e, f, g) == 0) {
                return 0;
            }
            func_02021920(a, &a->mUnk_08[a->mUnk_04]);
            return a->mUnk_00;
        }
        a->mUnk_04 = (a->mUnk_04 + 1) % data_0208b508;
    }
    return 0;
}

void func_02021920(Unk02021bac *a, Unk020218e0 *b) {
    u32 i = b->mUnk_00 & 15;
    Unk020218e0 *h = a->mUnk_708[i];
    if (h == NULL) {
        a->mUnk_708[i] = b;
    } else {
        h->mUnk_14 = b;
        b->mUnk_18 = a->mUnk_708[i];
        a->mUnk_708[i] = b;
    }
}

void func_020218e0(Unk02021bac *a, Unk020218e0 *b) {
    Unk020218e0 *p = b->mUnk_14;
    Unk020218e0 *n = b->mUnk_18;
    if (p == NULL) {
        a->mUnk_708[b->mUnk_00 & 15] = n;
    } else {
        p->mUnk_18 = n;
    }
    if (n != NULL) {
        n->mUnk_14 = p;
    }
    func_02021bf0(b);
}

void func_0202187c(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        data_0208b4f0[i] = 0;
        data_0208b4ec[i] = 0;
        data_0208b4e8[i] = 0;
        data_0208b4f4[i] = 0;
    }
}

void func_02021808(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        u8 v = data_0208b4c8[i].mUnk_00;
        data_0208b4ec[i] = v ^ data_0208b4f0[i];
        data_0208b4f0[i] = v;
        data_0208b4e8[i] = data_0208b4c8[i].mUnk_02;
        data_0208b4f4[i] = data_0208b4c8[i].mUnk_03;
    }
}

s32 func_020217a0(Unk020217a0 *a, u32 b, u32 c) {
    for (;;) {
        if (a->mUnk_00 == -1) {
            return -1;
        }
        if (b >= a->mUnk_04 && b < a->mUnk_06 && c >= a->mUnk_05 && c < a->mUnk_07) {
            return a->mUnk_00;
        }
        a++;
    }
}

void func_0202176c(void) {
    s32 i;
    func_020445e0();
    for (i = 0; i < 4; i++) {
        data_0208b4d8[i] = NULL;
    }
}

void func_02021654(void) {
    s32 i;
    if (data_020887e0 != 0) {
        for (i = 0; i < 4; i++) {
            func_020215bc(i, 0, 0, 0);
        }
        return;
    }
    for (i = 0; i < 4; i++) {
        Unk02021654 *p = data_0208b4d8[i];
        if (p == NULL) {
            func_020215fc(i, func_0200e7d0(i));
        } else {
            func_020215fc(i, p->mUnk_04);
        }
    }
    data_0208b4c4 = data_020887f0;
}

void func_020215fc(s32 a, Unk0200e7d0 b) {
    data_0208b4c8[a].mUnk_01 = b.mUnk_04 ^ data_0208b4c8[a].mUnk_00;
    data_0208b4c8[a].mUnk_00 = b.mUnk_04;
    data_0208b4c8[a].mUnk_02 = b.mUnk_00;
    data_0208b4c8[a].mUnk_03 = b.mUnk_02;
}

void func_020215bc(s32 a, u8 b, u8 c, u8 d) {
    data_0208b4c8[a].mUnk_01 = b ^ data_0208b4c8[a].mUnk_00;
    data_0208b4c8[a].mUnk_00 = b;
    data_0208b4c8[a].mUnk_02 = c;
    data_0208b4c8[a].mUnk_03 = d;
}

s32 func_02021580(u32 *a) {
    u32 i;
    for (i = 0; i < 4; i++) {
        if (data_0208b4c8[i].mUnk_00 != 0) {
            if (a != NULL) {
                *a = i;
            }
            return 1;
        }
    }
    return 0;
}

s32 func_02021514(u32 *a) {
    u32 i;
    for (i = 0; i < 4; i++) {
        Unk02021514 *p = &data_0208b4c8[(s64) i];
        s32 t = data_0208b4c8[i].mUnk_00 != 0 && data_0208b4c8[(s64) i].mUnk_01 != 0;
        if (t != 0) {
            if (a != 0) {
                *a = i;
            }
            return 1;
        }
    }

    return 0;
}

void func_02021338(Unk02021338 *a) {
    u16 *p = data_0208b494;
    u32 *q = data_0208b498;
    s32 n = data_0208b4a0;
    s32 h = n >> 1;
    s32 i;
    MtxFx43 *m = &data_02085b20;
    if (p == NULL || q == NULL || n < 4 || (n & 1) != 0) {
        return;
    }
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(m);
    s32 z = a->mUnk_0c;
    s32 y = a->mUnk_08;
    s32 x = a->mUnk_04;
    reg_G3_MTX_TRANS = x;
    reg_G3_MTX_TRANS = y;
    reg_G3_MTX_TRANS = z;
    s32 z2 = data_0208b4b4.z;
    s32 y2 = data_0208b4b4.y;
    s32 x2 = data_0208b4b4.x;
    reg_G3_MTX_SCALE = x2;
    reg_G3_MTX_SCALE = y2;
    reg_G3_MTX_SCALE = z2;
    reg_G3_DIF_AMB = 0xffff;
    reg_G3_SPE_EMI = 0;
    reg_G3_POLYGON_ATTR = 0x031f00c0;
    reg_G3_TEXIMAGE_PARAM = data_0208b49c;
    reg_G3_TEXPLTT_BASE = data_0208b4a4;
    reg_G3_BEGIN_VTXS = 3;
    reg_G3_TEXCOORD = q[0];
    reg_G3_VTX_16 = p[0] | (p[1] << 16);
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = q[1];
    reg_G3_VTX_XY = p[2] | (p[3] << 16);
    q += 2;
    p += 4;
    for (i = 1; i < h; i++) {
        reg_G3_TEXCOORD = q[0];
        reg_G3_VTX_XY = p[0] | (p[1] << 16);
        reg_G3_TEXCOORD = q[1];
        reg_G3_VTX_XY = p[2] | (p[3] << 16);
        q += 2;
        p += 4;
    }
    reg_G3_END_VTXS = 0;
}

void func_020211f0(void) {
    u16 *p = data_0208b494;
    s32 n = data_0208b4a0;
    u32 *q = data_0208b498;
    s32 h = n >> 1;
    s32 i;
    if (p == NULL || q == NULL || n < 4 || (n & 1) != 0) {
        return;
    }
    reg_G3_TEXIMAGE_PARAM = data_0208b49c;
    reg_G3_TEXPLTT_BASE = data_0208b4a4;
    reg_G3_BEGIN_VTXS = 3;
    reg_G3_TEXCOORD = q[0];
    reg_G3_VTX_16 = p[0] | (p[1] << 16);
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = q[1];
    reg_G3_VTX_XY = p[2] | (p[3] << 16);
    q += 2;
    p += 4;
    for (i = 1; i < h; i++) {
        reg_G3_TEXCOORD = q[0];
        reg_G3_VTX_XY = p[0] | (p[1] << 16);
        reg_G3_TEXCOORD = q[1];
        reg_G3_VTX_XY = p[2] | (p[3] << 16);
        q += 2;
        p += 4;
    }
    reg_G3_END_VTXS = 0;
}

void func_02021108(Unk02021108A *a) {
    s32 r1;
    u16 *r2;
    Unk02021108C *r4;
    u8 *r5;
    MtxFx43 m;

    if ((a->mUnk_08 & 0x10) != 0) {
        r1 = a->mUnk_ae;
    } else {
        r1 = -1;
    }
    u16 v1 = *(u16 *) (a->mUnk_d4 + 6);
    u16 v2 = *(u16 *) (a->mUnk_d4 + v1);
    r2 = (u16 *) (a->mUnk_d4 + *(s32 *) (a->mUnk_d4 + v1 + v2 * r1 + 4));
    r4 = a->mUnk_b4;
    if (r1 != 1) {
        if ((*r2 & 1) == 0) {
            s32 *s = (s32 *) (r2 + 2);
            r4->mUnk_28.mRows[3].x = s[0];
            r4->mUnk_28.mRows[3].y = s[1];
            r4->mUnk_28.mRows[3].z = s[2];
        }
    }
    if (r1 != 15) {
        return;
    }
    r5 = a->mUnk_04->mUnk_2c;
    if (r5 == NULL) {
        return;
    }
    if (r5[0xbcb] == 0) {
        return;
    }
    *r2 &= ~2;
    MTX_Copy33To43_((const MtxFx33 *) (&r4->mUnk_28), &m);
    func_020446b4(&data_0208b6e8, *(s16 *) (r5 + 0xb98));
    MTX_Concat43(&m, &data_0208b6e8, &data_0208b6e8);
    func_0200b26c(data_0208b6e8.mAxes.mElements, r4->mUnk_28.mAxes.mElements);
}

u16 *data_0208b494;
u32 data_0208b4a4;
s32 data_0208b4a0;
u32 data_0208b49c;
u32 *data_0208b498;
UnkStruct_02039208 data_0208b4b4(0, 0, 0);
