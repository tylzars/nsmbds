#include "code_01ff9010.h"
#include "code_02066e98.h"
#include "code_01ff8548.h"
#include "code_01ffa244.h"
#include "code_0205803c.h"

typedef struct Unk01ff9144 {
    u32 mUnk_00;
    u32 mUnk_04[1];
} Unk01ff9144;

typedef struct Unk027e00c8 {
    u8 mUnk_00[0x94];
    u32 mUnk_94;
    u32 mUnk_98;
    u32 mUnk_9c;
} Unk027e00c8;

extern volatile u32 data_02092bb4;
extern Unk01ff9144 *data_02092bb0;
extern u32 data_02092bb8;
extern u32 data_02085714;
extern void (*data_02085488[])(UnkStruct_01ff9010 *a, void *b, u8 *c, u32 d);
extern Unk01ff91dc data_0208feb0[];
extern u32 data_0208029c[];
extern u8 data_020802bc[][4];
extern u8 data_020802bd[][4];
extern u8 data_020802be[][4];
extern u8 data_020802bf[][4];

void NNS_G3dGeBufferOP_N(u32 command, const void *parameters, u32 parameterCount);
void MI_SendGXCommandAsyncFast(u32 a, void *b, u32 c, void (*d)(u32), u32 e);
struct MtxFx33;
void MI_Zero36B(void *pDest);

static inline u8 *func_01ff9898_inline(u8 *e, u32 i) {
    return e + *((u16 *) e) * i;
}

void NNSi_G3dFuncSbc_NODEDESC(UnkStruct_01ff9010 *a, u32 b) {
    s32 y;
    s32 z;
    u32 x;
    u32 x2;
    u32 x3;
    u32 t;
    u32 t2;
    u32 h;
    u32 i;
    u32 c;
    u32 n;
    Unk01ff9898 *r;
    u8 *e;
    u8 *d;
    u8 *f;
    s32 l;
    u32 o;
    Unk01ff9710 *q;
    s32 w;
    i = a->mUnk_00[1];
    n = 4;
    a->mUnk_ae = i;
    a->mUnk_08 |= 0x10;
    h = a->mUnk_08;
    if (h & 0x400) {
        if (b == 0x40 || b == 0x60) {
            n++;
        }
        if (b == 0x20 || b == 0x60) {
            n++;
            if (!(h & 0x100)) {
                x = a->mUnk_00[4];
                NNS_G3dGeBufferOP_N(0x14, &x, 1);
            }
        }
        a->mUnk_00 += n;
        return;
    }
    if (b == 0x40 || b == 0x60) {
        if (b == 0x40) {
            x2 = a->mUnk_00[4];
        } else {
            x2 = a->mUnk_00[5];
        }
        n++;
        if (!(a->mUnk_08 & 0x100)) {
            NNS_G3dGeBufferOP_N(0x14, &x2, 1);
        }
    }
    a->mUnk_b4 = &a->mUnk_12c;
    c = (a->mUnk_24) ? (a->mUnk_92) : (0);
    if (c == 1) {
        a->mUnk_08 &= ~0x40;
        a->mUnk_24(a);
        c = (a->mUnk_24) ? (a->mUnk_92) : (0);
        t = a->mUnk_08 & 0x40;
    } else {
        t = 0;
    }
    if (!t) {
        q = a->mUnk_04;
        if (q->mUnk_34) {
            r = q->mUnk_34 + i;
            t = !(a->mUnk_08 & 0x80);
        } else {
            r = &a->mUnk_12c;
            t = 0;
        }
        if (!t) {
            r->mUnk_00 = 0;
            q = a->mUnk_04;
            if (!q->mUnk_10 || !q->mUnk_14(r, q->mUnk_10, i)) {
                d = a->mUnk_d4;
                o = *((u16 *) (d + 6));
                e = d + o;
                e = func_01ff9898_inline(e, i);
                e = d + *((u32 *) (e + 4));
                f = e + 4;
                if (*((u16 *) e) & 1) {
                    r->mUnk_00 |= 4;
                } else {
                    r->mUnk_4c = *((u32 *) f);
                    r->mUnk_50 = *((u32 *) (f + 4));
                    r->mUnk_54 = *((u32 *) (f + 8));
                    f += 12;
                }
                l = *((u16 *) e);
                if (l & 2) {
                    r->mUnk_00 |= 2;
                } else if (l & 8) {
                    w = (l & 0xf0) >> 4;
                    y = *((s16 *) f);
                    z = *((s16 *) (f + 2));
                    MI_Zero36B((struct MtxFx33 *) r->mUnk_28);
                    f += 4;
                    r->mUnk_28[w] = (*((u16 *) e) & 0x100) ? (-0x1000) : (0x1000);
                    r->mUnk_28[data_020802bc[w][0]] = y;
                    r->mUnk_28[data_020802bd[w][0]] = z;
                    if (*((u16 *) e) & 0x200) {
                        z = -z;
                    }
                    r->mUnk_28[data_020802be[w][0]] = z;
                    if (*((u16 *) e) & 0x400) {
                        y = -y;
                    }
                    r->mUnk_28[data_020802bf[w][0]] = y;
                } else {
                    r->mUnk_28[0] = *((s16 *) (e + 2));
                    r->mUnk_28[1] = *((s16 *) f);
                    r->mUnk_28[2] = *((s16 *) (f + 2));
                    r->mUnk_28[3] = *((s16 *) (f + 4));
                    r->mUnk_28[4] = *((s16 *) (f + 6));
                    r->mUnk_28[5] = *((s16 *) (f + 8));
                    r->mUnk_28[6] = *((s16 *) (f + 10));
                    r->mUnk_28[7] = *((s16 *) (f + 12));
                    r->mUnk_28[8] = *((s16 *) (f + 14));
                    f += 16;
                }
                a->mUnk_e8(r, f, a->mUnk_00, *((u16 *) e));
            }
        }
        a->mUnk_b4 = r;
    }
    if (c == 2) {
        a->mUnk_08 &= ~0x40;
        a->mUnk_24(a);
        c = (a->mUnk_24) ? (a->mUnk_92) : (0);
        t = a->mUnk_08 & 0x40;
    } else {
        t = 0;
    }
    if (!t && !(a->mUnk_08 & 0x100)) {
        a->mUnk_ec(a->mUnk_b4);
    }
    a->mUnk_b4 = 0;
    t2 = 0;
    if (c == 3) {
        a->mUnk_08 &= ~0x40;
        a->mUnk_24(a);
        t2 = a->mUnk_08 & 0x40;
    }
    if (b == 0x20 || b == 0x60) {
        n++;
        if (!t2 && !(a->mUnk_08 & 0x100)) {
            x3 = a->mUnk_00[4];
            NNS_G3dGeBufferOP_N(0x13, &x3, 1);
        }
    }
    a->mUnk_00 += n;
}

void NNSi_G3dFuncSbc_NODE(UnkStruct_01ff9010 *a) {
    u32 c;
    u32 t;
    u32 i;
    Unk01ff9710 *q;

    if (!(a->mUnk_08 & 0x200)) {
        a->mUnk_ac = a->mUnk_00[1];
        i = a->mUnk_ac;
        a->mUnk_08 |= 4;
        a->mUnk_b8 = a->mUnk_184;
        c = a->mUnk_14 ? a->mUnk_8e : 0;
        if (c == 1) {
            a->mUnk_08 &= ~0x40;
            a->mUnk_14(a);
            c = a->mUnk_14 ? a->mUnk_8e : 0;
            t = a->mUnk_08 & 0x40;
        } else {
            t = 0;
        }
        if (!t) {
            q = a->mUnk_04;
            if (!q->mUnk_18 || !(q->mUnk_4c[i >> 5] & (1 << (i & 31))) || !q->mUnk_1c(a->mUnk_b8, q->mUnk_18, i)) {
                *a->mUnk_b8 = a->mUnk_00[2] & 1;
            }
        }
        if (c == 2) {
            a->mUnk_08 &= ~0x40;
            a->mUnk_14(a);
            c = a->mUnk_14 ? a->mUnk_8e : 0;
            t = a->mUnk_08 & 0x40;
        } else {
            t = 0;
        }
        if (!t) {
            if (*a->mUnk_b8) {
                a->mUnk_08 |= 1;
            } else {
                a->mUnk_08 &= ~1;
            }
        }
        if (c == 3) {
            a->mUnk_08 &= ~0x40;
            a->mUnk_14(a);
        }
    }
    a->mUnk_00 += 3;
}

void NNSi_G3dFuncSbc_MTX(UnkStruct_01ff9010 *a) {
    u32 c;
    u32 t;
    u32 x;
    u32 h;

    h = a->mUnk_08;
    if (!(h & 0x200) && (h & 1)) {
        c = a->mUnk_18 ? a->mUnk_8f : 0;
        if (c == 1) {
            a->mUnk_08 &= ~0x40;
            a->mUnk_18(a);
            c = a->mUnk_18 ? a->mUnk_8f : 0;
            t = a->mUnk_08 & 0x40;
        } else {
            t = 0;
        }
        if (!t) {
            x = a->mUnk_00[1];
            if (!(a->mUnk_08 & 0x100)) {
                NNS_G3dGeBufferOP_N(0x14, &x, 1);
            }
        }
        if (c == 3) {
            a->mUnk_08 &= ~0x40;
            a->mUnk_18(a);
        }
    }
    a->mUnk_00 += 2;
}

void func_01ff91dc(UnkStruct_01ff9010 *a, u32 b, Unk01ff9084 *c, u32 d) {
    Unk01ff91dc *r;
    u32 m[7];
    u32 e;
    u32 t;
    u32 *w;
    Unk01ff9710 *q;
    Unk01ff91dc *k;
    u8 *p;
    u8 *g;
    u32 h;
    u8 *f;
    a->mUnk_ad = d;
    a->mUnk_08 |= 8;
    a->mUnk_b0 = &a->mUnk_f4;
    e = (a->mUnk_1c) ? (a->mUnk_90) : (0);
    if (e == 1) {
        a->mUnk_08 &= ~0x40;
        a->mUnk_1c(a);
        e = (a->mUnk_1c) ? (a->mUnk_90) : (0);
        t = a->mUnk_08 & 0x40;
    } else {
        t = 0;
    }
    if (!t) {
        k = a->mUnk_04->mUnk_38;
        if (k && !(a->mUnk_08 & 0x80)) {
            r = k + d;
        } else {
            if (b == 0x20 || b == 0x40) {
                if (a->mUnk_bc[d >> 5] & 1 << (d & 31)) {
                    if (k) {
                        r = k + d;
                    } else {
                        r = data_0208feb0 + d;
                    }
                    goto done;
                }
            }
            if (k) {
                a->mUnk_bc[d >> 5] |= 1 << (d & 31);
                r = a->mUnk_04->mUnk_38 + d;
            } else if (b == 0x40) {
                a->mUnk_bc[d >> 5] |= 1 << (d & 31);
                r = data_0208feb0 + d;
            } else {
                r = &a->mUnk_f4;
            }
            r->mUnk_00 = 0;
            p = a->mUnk_d8;
            g = p + 4 + *((u16 *) (p + 10));
            f = g + *((u16 *) g) * d;
            g = f;
            g = p + *((u32 *) (g + 4));
            if (*((u16 *) (g + 0x1e)) & 0x20) {
                r->mUnk_00 |= 0x20;
            }
            r->mUnk_04 = data_027e00c8.mPrmMatColor0 & ~data_0208029c[c->mUnk_1e >> 6 & 7] |
                         c->mUnk_04 & data_0208029c[c->mUnk_1e >> 6 & 7];
            r->mUnk_08 = data_027e00c8.mPrmMatColor1 & ~data_0208029c[c->mUnk_1e >> 9 & 7] |
                         c->mUnk_08 & data_0208029c[c->mUnk_1e >> 9 & 7];
            r->mUnk_0c = data_027e00c8.mPrmPolygonAttr & ~c->mUnk_10 | c->mUnk_0c & c->mUnk_10;
            r->mUnk_10 = c->mUnk_14;
            r->mUnk_14 = c->mUnk_1c;
            if (c->mUnk_1e & 1) {
                w = c->mUnk_2c;
                if (!(c->mUnk_1e & 2)) {
                    r->mUnk_18 = w[0];
                    r->mUnk_1c = w[1];
                    w += 2;
                } else {
                    r->mUnk_00 |= 1;
                }
                if (!(c->mUnk_1e & 4)) {
                    r->mUnk_20 = *((s16 *) w);
                    r->mUnk_22 = *((s16 *) w + 1);
                    w += 1;
                } else {
                    r->mUnk_00 |= 2;
                }
                if (!(c->mUnk_1e & 8)) {
                    r->mUnk_24 = w[0];
                    r->mUnk_28 = w[1];
                } else {
                    r->mUnk_00 |= 4;
                }
                r->mUnk_00 |= 8;
            }
            q = a->mUnk_04;
            if (q->mUnk_08 && q->mUnk_3c[d >> 5] & 1 << (d & 31)) {
                q->mUnk_0c(r, q->mUnk_08, d);
            }
            if (r->mUnk_00 & 0x18) {
                r->mUnk_2c = c->mUnk_20;
                r->mUnk_2e = c->mUnk_22;
                r->mUnk_30 = c->mUnk_24;
                r->mUnk_34 = c->mUnk_28;
            }
        }
    done:
        a->mUnk_b0 = r;
    }
    if (e == 2) {
        a->mUnk_08 &= ~0x40;
        a->mUnk_1c(a);
        e = (a->mUnk_1c) ? (a->mUnk_90) : (0);
        t = a->mUnk_08 & 0x40;
    } else {
        t = 0;
    }
    if (!t) {
        r = a->mUnk_b0;
        h = r->mUnk_0c;
        if (h & 0x1f0000) {
            if (r->mUnk_00 & 0x20) {
                r->mUnk_0c = h & ~0x1f0000;
            }
            a->mUnk_08 &= ~2;
            if (!(a->mUnk_08 & 0x100)) {
                m[0] = 0x293130;
                m[1] = r->mUnk_04;
                m[2] = r->mUnk_08;
                m[3] = r->mUnk_0c;
                m[4] = 0x2b2a;
                m[5] = r->mUnk_10;
                m[6] = r->mUnk_14;
                NNS_G3dGeBufferOP_N(m[0], &m[1], 6);
                if (r->mUnk_00 & 0x18) {
                    a->mUnk_f0(r);
                }
            }
        } else {
            a->mUnk_08 |= 2;
        }
    }
    if (e == 3) {
        a->mUnk_08 &= ~0x40;
        a->mUnk_1c(a);
    }
}

void NNSi_G3dFuncSbc_MAT(UnkStruct_01ff9010 *renderState, void *option) {
    u32 h;
    u8 *d;
    u8 *e;
    u8 *f;
    u32 c;

    h = renderState->mUnk_08;
    if ((h & 0x200) == 0) {
        c = *((u8 *) (&renderState->mUnk_00[1]));
        if ((h & 1) != 0 || (h & 8) == 0 || c != renderState->mUnk_ad) {
            d = renderState->mUnk_d8;
            e = d + 4 + *((u16 *) (d + 10));
            f = d + *((u32 *) (e + *((u16 *) e) * c + 4));
            data_02085488[*((u16 *) f)](renderState, option, f, c);
        }
    }
    renderState->mUnk_00 += 2;
}

void NNS_G3dGeWaitSendDL(void) {
    while (data_02092bb4 != 0) {
    }
}

void NNS_G3dGeSendDL(u32 *commands, u32 commandLength) {
    if (commandLength < 0x100 || data_02085714 == -1) {
        NNS_G3dGeBufferOP_N(commands[0], commands + 1, (commandLength >> 2) - 1);
        return;
    }
    NNS_G3dGeFlushBuffer();
    data_02092bb4 = 1;
    if (data_02092bb8 != 0) {
        MI_SendGXCommandAsyncFast(data_02085714, commands, commandLength, (void (*)(u32)) func_01ff8714,
                                  (u32) &data_02092bb4);
    } else {
        MI_SendGXCommandAsync(data_02085714, commands, commandLength, (void (*)(u32)) func_01ff8714,
                              (u32) &data_02092bb4);
    }
}

void NNS_G3dGeFlushBuffer(void) {
    if (data_02092bb4 != 0) {
        NNS_G3dGeWaitSendDL();
    }
    if (data_02092bb0 != 0 && data_02092bb0->mUnk_00 != 0) {
        MIi_CpuSend32(data_02092bb0->mUnk_04, (void *) 0x04000400, data_02092bb0->mUnk_00 << 2);
        data_02092bb0->mUnk_00 = 0;
    }
}
