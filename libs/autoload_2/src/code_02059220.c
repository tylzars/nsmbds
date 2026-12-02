#include "code_02059220.h"
#include "registers.h"
#include "code_01ffc3d8.h"
#include "code_02057a78.h"
#include "code_02057b60.h"
#include "code_01ffc9dc.h"
#include "code_01ff8f20.h"
#include "code_01ff9010.h"
#include "code_01ffbbe0.h"
#include "code_01ffc378.h"
#include "code_0205768c.h"
#include "code_02057a8c.h"
#include "code_02057f10.h"
#include "code_02066e98.h"
#include "code_0205a340.h"
#include "code_0205a050.h"

extern void func_01ff9010(void);
extern s32 G3X_GetClipMtx(void *a);
extern s32 G3X_GetVectorMtx(void *a);
extern void G3X_Init(void);
extern void func_02058184(void);

extern u32 data_027e00c8[];
extern s32 data_027e0114[];
extern s32 data_02085560[];
extern s32 data_0208556c[];
extern s32 data_0208553c[];
extern s32 data_02085534[];
extern s32 data_02085530[];
extern s32 data_02085518[];
extern s32 data_02085524[];
extern s32 data_020854ec[];
extern s32 data_020854f4[];
extern s32 data_020854e8[];
extern void (*data_02085468[])(Unk02059950T *a);
extern void *(*data_02085338)(u32 a, u32 b, u32 c);
extern void *(*data_02085340)(u32 a, u32 b, u32 c);
extern void (*data_02085344)(void *a);
extern void (*data_0208533c)(void *a);
extern s32 data_02092bb8;

void func_02059220(Unk02058424 *a, u32 b) {
    u32 l0;
    u32 l4;
    s32 c[16];
    s32 t1[16];
    s32 t2[16];
    u32 n = 2;
    s32 *g0 = data_02085560;
    s32 *g1 = data_0208556c;
    s32 *g2 = data_0208553c;
    u32 st;
    u32 f;

    if (a->mUnk_08 & 0x200) {
        if (b == 0x40 || b == 0x60) {
            n++;
        }
        if (b == 0x20 || b == 0x60) {
            n++;
        }
        a->mUnk_00 += n;
        return;
    }
    if (b == 0x40 || b == 0x60) {
        n++;
        if (!(a->mUnk_08 & 0x100)) {
            if (b == 0x40) {
                l0 = a->mUnk_00[2];
            } else {
                l0 = a->mUnk_00[3];
            }
            func_01ff8f20(20, &l0, 1);
        }
    }
    st = a->mUnk_2c ? a->mUnk_94 : 0;
    if (st == 1) {
        a->mUnk_08 &= ~0x40;
        a->mUnk_2c(a);
        st = a->mUnk_2c ? a->mUnk_94 : 0;
        f = a->mUnk_08 & 0x40;
    } else {
        f = 0;
    }
    if (!(a->mUnk_08 & 0x100) && f == 0) {
        func_01ff9010();
        reg_G3X_GXFIFO = 0x151110;
        reg_G3X_GXFIFO = 0;
        reg_G3X_GXFIFO = 0;
        while (G3X_GetClipMtx(c) != 0) {
        }
        if (data_027e00c8[63] & 1) {
            MTX_Copy43To44_((const MtxFx43 *)(func_02057f50()), (MtxFx44 *)t1);
            MTX_Concat44((const MtxFx44 *)c, (const MtxFx44 *)t1, (MtxFx44 *)c);
        } else if (data_027e00c8[63] & 2) {
            MTX_Copy43To44_((const MtxFx43 *)data_027e0114, (MtxFx44 *)t2);
            MTX_Concat44((const MtxFx44 *)c, (const MtxFx44 *)t2, (MtxFx44 *)c);
        }
        g0[0] = c[12];
        g0[1] = c[13];
        g0[2] = c[14];
        g1[0] = VEC_Mag((const Vec3 *)c);
        g1[1] = VEC_Mag((const Vec3 *)(c + 4));
        g1[2] = VEC_Mag((const Vec3 *)(c + 8));
        if (c[5] != 0 || c[6] != 0) {
            VEC_Normalize((const Vec3 *)(c + 4), (Vec3 *)(g2 + 3));
            g2[7] = -g2[5];
            g2[8] = g2[4];
        } else {
            VEC_Normalize((const Vec3 *)(c + 8), (Vec3 *)(g2 + 6));
            g2[5] = -g2[7];
            g2[4] = g2[8];
        }
        if (data_027e00c8[63] & 1) {
            reg_G3X_GXFIFO = 0x171012;
            MIi_CpuSend32((const u32 *)data_02085534, &reg_G3X_GXFIFO, 8);
            MIi_CpuSend32((const u32 *)(func_02057f10()), &reg_G3X_GXFIFO, 48);
            reg_G3X_GXFIFO = 0x1b19;
            MIi_CpuSend32((const u32 *)data_0208553c, &reg_G3X_GXFIFO, 60);
        } else if (data_027e00c8[63] & 2) {
            reg_G3X_GXFIFO = 0x171012;
            MIi_CpuSend32((const u32 *)data_02085534, &reg_G3X_GXFIFO, 8);
            MIi_CpuSend32((const u32 *)(func_02057ff0()), &reg_G3X_GXFIFO, 48);
            reg_G3X_GXFIFO = 0x1b19;
            MIi_CpuSend32((const u32 *)data_0208553c, &reg_G3X_GXFIFO, 60);
        } else {
            MIi_CpuSend32((const u32 *)data_02085530, &reg_G3X_GXFIFO, 72);
        }
    }
    if (st != 3) {
        f = 0;
    } else {
        a->mUnk_08 &= ~0x40;
        a->mUnk_2c(a);
        f = a->mUnk_08 & 0x40;
    }
    if (b == 0x20 || b == 0x60) {
        n++;
        if (f == 0 && !(a->mUnk_08 & 0x100)) {
            l4 = a->mUnk_00[2];
            func_01ff8f20(19, &l4, 1);
        }
    }
    a->mUnk_00 += n;
}

void func_020595b0(Unk02058424 *a, u32 b) {
    u32 l0;
    u32 l4;
    s32 c[16];
    s32 t1[16];
    s32 t2[16];
    u32 n = 2;
    s32 *g0 = data_02085518;
    s32 *g1 = data_02085524;
    u32 st;
    u32 f;

    if (a->mUnk_08 & 0x200) {
        if (b == 0x40 || b == 0x60) {
            n++;
        }
        if (b == 0x20 || b == 0x60) {
            n++;
        }
        a->mUnk_00 += n;
        return;
    }
    if (b == 0x40 || b == 0x60) {
        n++;
        if (!(a->mUnk_08 & 0x100)) {
            if (b == 0x40) {
                l0 = a->mUnk_00[2];
            } else {
                l0 = a->mUnk_00[3];
            }
            func_01ff8f20(20, &l0, 1);
        }
    }
    st = a->mUnk_28 ? a->mUnk_93 : 0;
    if (st == 1) {
        a->mUnk_08 &= ~0x40;
        a->mUnk_28(a);
        st = a->mUnk_28 ? a->mUnk_93 : 0;
        f = a->mUnk_08 & 0x40;
    } else {
        f = 0;
    }
    if (!(a->mUnk_08 & 0x100) && f == 0) {
        func_01ff9010();
        reg_G3X_GXFIFO = 0x151110;
        reg_G3X_GXFIFO = 0;
        reg_G3X_GXFIFO = 0;
        while (G3X_GetClipMtx(c) != 0) {
        }
        if (data_027e00c8[63] & 1) {
            MTX_Copy43To44_((const MtxFx43 *)(func_02057f50()), (MtxFx44 *)t1);
            MTX_Concat44((const MtxFx44 *)c, (const MtxFx44 *)t1, (MtxFx44 *)c);
        } else if (data_027e00c8[63] & 2) {
            MTX_Copy43To44_((const MtxFx43 *)data_027e0114, (MtxFx44 *)t2);
            MTX_Concat44((const MtxFx44 *)c, (const MtxFx44 *)t2, (MtxFx44 *)c);
        }
        g0[0] = c[12];
        g0[1] = c[13];
        g0[2] = c[14];
        g1[0] = VEC_Mag((const Vec3 *)c);
        g1[1] = VEC_Mag((const Vec3 *)(c + 4));
        g1[2] = VEC_Mag((const Vec3 *)(c + 8));
        if (data_027e00c8[63] & 1) {
            reg_G3X_GXFIFO = 0x171012;
            MIi_CpuSend32((const u32 *)data_020854ec, &reg_G3X_GXFIFO, 8);
            MIi_CpuSend32((const u32 *)(func_02057f10()), &reg_G3X_GXFIFO, 48);
            reg_G3X_GXFIFO = 0x1b19;
            MIi_CpuSend32((const u32 *)data_020854f4, &reg_G3X_GXFIFO, 60);
        } else if (data_027e00c8[63] & 2) {
            reg_G3X_GXFIFO = 0x171012;
            MIi_CpuSend32((const u32 *)data_020854ec, &reg_G3X_GXFIFO, 8);
            MIi_CpuSend32((const u32 *)(func_02057ff0()), &reg_G3X_GXFIFO, 48);
            reg_G3X_GXFIFO = 0x1b19;
            MIi_CpuSend32((const u32 *)data_020854f4, &reg_G3X_GXFIFO, 60);
        } else {
            MIi_CpuSend32((const u32 *)data_020854e8, &reg_G3X_GXFIFO, 72);
        }
    }
    if (st != 3) {
        f = 0;
    } else {
        a->mUnk_08 &= ~0x40;
        a->mUnk_28(a);
        f = a->mUnk_08 & 0x40;
    }
    if (b == 0x20 || b == 0x60) {
        n++;
        if (f == 0 && !(a->mUnk_08 & 0x100)) {
            l4 = a->mUnk_00[2];
            func_01ff8f20(19, &l4, 1);
        }
    }
    a->mUnk_00 += n;
}

void func_020598e0(u32 *a, Unk020598e0 *b) {
    s32 i;
    s32 j;

    if (b == 0) {
        return;
    }
    do {
        j = 0;
        for (i = 0; i < b->mUnk_19; i++) {
            if (b->mUnk_1a[i] & 0x100) {
                a[i >> 5] |= 1 << (i & 31);
            }
        }
        b = b->mUnk_10;
    } while (b != 0);
}

// non-matching: addeq sp, sp, #108 and popeq {r4, r5, r6, r7, pc} after the first ands, not beq 0x198; ldreq and ldrsheq else blocks predicated, not after bne 0x140 and bne 0x16c; ldrne r0, [sp, #28] before the last ldreq, not after the streq; size 0x204 vs 0x208
void func_02059950(Unk0205a094 *a, s32 b, s32 c, s32 d) {
    u32 w[7];
    Unk02059950T t;
    u32 s0[3];
    u32 s1[3];
    Unk0205a094B *p;
    Unk0205a094D *dd;
    Unk0205a094E *e;
    Unk0205a094M *k;
    u32 *q;
    u8 *r;
    Unk0205a094D *dd2;
    Unk0205a094E *e2;
    s32 *rr;

    u32 v;
    void (*fn)(Unk02059950T *a);
    s32 x = a->mUnk_1c;
    s32 y;

    if (x != 0x1000) {
        s0[0] = x;
        s0[1] = x;
        s0[2] = x;
        func_01ff8f20(27, s0, 3);
    }
    if (d != 0) {
        p = (Unk0205a094B *)((u8 *)a + a->mUnk_08);
        dd = (Unk0205a094D *)((u8 *)p + 4 + p->mUnk_0a);
        e = (Unk0205a094E *)((u8 *)dd + dd->mUnk_00 * b);
        k = (Unk0205a094M *)((u8 *)p + e->mUnk_04);
        if ((k->mUnk_0c & 0x1f0000) == 0) {
            return;
        }
        w[0] = 0x293130;
        w[1] = k->mUnk_04;
        w[2] = k->mUnk_08;
        v = k->mUnk_0c;
        w[3] = v;
        if (k->mUnk_1e & 0x20) {
            w[3] = v & ~0x1f0000;
        }
        w[4] = 0x2b2a;
        w[5] = k->mUnk_14;
        w[6] = k->mUnk_1c;
        func_01ff8f20(w[0], &w[1], 6);
        if (k->mUnk_1e & 1) {
            fn = data_02085468[a->mUnk_16];
            t.mUnk_00 = 8;
            t.mUnk_2c = k->mUnk_20;
            t.mUnk_2e = k->mUnk_22;
            t.mUnk_30 = k->mUnk_24;
            t.mUnk_34 = k->mUnk_28;
            q = &k->mUnk_2c;
            if (!(k->mUnk_1e & 2)) {
                t.mUnk_18 = q[0];
                t.mUnk_1c = q[1];
                q += 2;
            } else {
                t.mUnk_00 |= 1;
            }
            if (!(k->mUnk_1e & 4)) {
                t.mUnk_20 = ((s16 *)q)[0];
                t.mUnk_22 = ((s16 *)q)[1];
                q = (u32 *)((s16 *)q + 2);
            } else {
                t.mUnk_00 |= 2;
            }
            if (!(k->mUnk_1e & 8)) {
                t.mUnk_24 = q[0];
                t.mUnk_28 = q[1];
            } else {
                t.mUnk_00 |= 4;
            }
            fn(&t);
        }
        r = (u8 *)a + a->mUnk_0c;
        dd2 = (Unk0205a094D *)(r + *(u16 *)(r + 6));
        e2 = (Unk0205a094E *)((u8 *)dd2 + dd2->mUnk_00 * c);
        rr = (s32 *)(r + e2->mUnk_04);
        func_01ff9084((u32 *)((u8 *)rr + rr[2]), rr[3]);
        y = a->mUnk_20;
        if (y != 0x1000) {
            s1[0] = y;
            s1[1] = y;
            s1[2] = y;
            func_01ff8f20(27, s1, 3);
        }
    }
}

void func_02059b58(s32 a) {
    data_02092bb8 = a;
}

BOOL func_02059b68(u32 *a) {
    void *tex;
    u32 v7;
    u32 v6;
    u32 vl;
    BOOL fb;
    BOOL f9;
    BOOL f8;

    switch (a[0]) {
    case 0x30444d42:
    case 0x30585442:
        fb = 1;
        f9 = 1;
        f8 = 1;
        tex = (void *)NNS_G3dGetTex((NNSG3dResFileHeader *)a);
        if (tex != 0) {
            v7 = NNS_G3dTexGetRequiredSize(tex);
            v6 = NNS_G3dTex4x4GetRequiredSize(tex);
            vl = NNS_G3dPlttGetRequiredSize(tex);

            if (v7 != 0) {
                v7 = (u32)data_02085338(v7, 0, 0);
                if (v7 == 0) {
                    fb = 0;
                }
            } else {
                v7 = 0;
            }
            if (v6 != 0) {
                v6 = (u32)data_02085338(v6, 1, 0);
                if (v6 == 0) {
                    f9 = 0;
                }
            } else {
                v6 = 0;
            }
            if (vl != 0) {
                vl = (u32)data_02085340(vl, ((u16 *)tex)[16] & 0x8000, 0);
                if (vl == 0) {
                    f8 = 0;
                }
            } else {
                vl = 0;
            }
            if (!fb || !f9 || !f8) {
                data_02085344((void *)vl);
                data_0208533c((void *)v6);
                data_0208533c((void *)v7);
                return 0;
            }
            NNS_G3dTexSetTexKey(tex, v7, v6);
            NNS_G3dPlttSetPlttKey(tex, vl);
            func_02057a8c(tex, 1);
            func_02057a14(tex, 1);
        }
        if (a[0] == 0x30444d42) {
            void *m = (void *)NNS_G3dGetMdlSet((const NNSG3dResFileHeader *)a);

            if (tex != 0) {
                func_0205768c(m, tex);
            }
        }
        return 1;
    case 0x30415642:
    case 0x30414d42:
    case 0x30414342:
    case 0x30415442:
    case 0x30505442:
        return 1;
    default:
        return 0;
    }
}

void func_02059dc0(void) {
    G3X_Init();
    func_02058184();
    reg_G3X_GXSTAT = (reg_G3X_GXSTAT & ~0xc0000000) | 0x80000000;
}

void func_02059df0(void *a, void *b) {
    s32 m[16];

    func_01ff9010();
    reg_G3_MTX_MODE = 0;
    reg_G3_MTX_PUSH = 0;
    reg_G3_MTX_IDENTITY = 0;
    if (a != 0) {
        while (G3X_GetClipMtx(m) != 0) {
        }
        MTX_Copy44To43_((const MtxFx44 *)m, (MtxFx43 *)a);
    }
    if (b != 0) {
        while (G3X_GetVectorMtx(b) != 0) {
        }
    }
    reg_G3_MTX_POP = 1;
    reg_G3_MTX_MODE = 2;
}

void func_02059e90(Unk0205a094 *a, s32 b) {
    u32 i;

    for (i = 0; i < a->mUnk_18; i++) {
        NNS_G3dMdlSetMdlFogEnableFlag((NNSG3dResMdl *)a, i, b);
    }
}

void func_02059ed0(Unk0205a094 *a, u32 b) {
    u32 i;

    for (i = 0; i < a->mUnk_18; i++) {
        func_0205a094(a, i, b);
    }
}

void func_02059f10(Unk0205a094 *a, u32 b) {
    u32 i;

    for (i = 0; i < a->mUnk_18; i++) {
        func_0205a0d8(a, i, b);
    }
}

void func_02059f50(Unk0205a094 *a, u32 b) {
    u32 i;

    for (i = 0; i < a->mUnk_18; i++) {
        func_0205a11c(a, i, b);
    }
}

void func_02059f90(Unk0205a094 *a, u32 b) {
    u32 i;

    for (i = 0; i < a->mUnk_18; i++) {
        func_0205a160(a, i, b);
    }
}

void func_02059fd0(Unk0205a094 *a, u32 b) {
    u32 i;

    for (i = 0; i < a->mUnk_18; i++) {
        func_0205a1e8(a, i, b);
    }
}

void func_0205a010(Unk0205a094 *a, u32 b) {
    u32 i;

    for (i = 0; i < a->mUnk_18; i++) {
        func_0205a22c(a, i, b);
    }
}
