#include "code_02058bb4.h"
#include "registers.h"
#include "code_02066e98.h"

extern Unk02058bb4N data_020912b0[];

extern void func_01ff9010(void);
extern s32 G3X_GetVectorMtx(void *dest);
extern s32 G3X_GetClipMtx(void *dest);
extern void G3_MultMtx33(const void *mtx);
extern void G3_MultMtx43(const void *mtx);
extern void G3_LoadMtx43(const void *mtx);

void func_02058bb4(Unk02058bb4A *a) {
    Unk02058bb4C *b;
    Unk02058bb4M *e;
    s64 f;
    u32 d;
    Unk02058bb4M g;
    u8 *h;
    u32 i;
    u32 m;
    Unk02058bb4N *n;
    s32 *o;
    s32 p;
    b = a->mUnk_04->mUnk_04;
    d = a->mUnk_00[2];
    e = (Unk02058bb4M *) ((u8 *) b + b->mUnk_10);
    f = 0;
    h = a->mUnk_00 + 3;
    MIi_CpuClearFast(0, (u32 *) (&g), 84);
    func_01ff9010();
    *((vu32 *) 0x04000440) = 0;
    *((vu32 *) 0x0400044c) = 1;
    *((vu32 *) 0x04000454) = 0;
    *((vu32 *) 0x04000440) = 2;
    i = 0;
    for (; i < d; i++) {
        u32 j;
        j = h[1];
        m = (u32) (1 << (j & 31)) & *((volatile u32 *) (&a->mUnk_cc[j >> 5]));
        n = (Unk02058bb4N *) ((u8 *) data_020912b0 + (s32) (j * 100));
        if (m == 0) {
            a->mUnk_cc[j >> 5] |= (u32) (1 << (j & 31));
            *((vu32 *) 0x04000450) = h[0];
            *((vu32 *) 0x04000440) = 1;
            G3_MultMtx43(&e[j]);
        }
        if (i != 0) {
            g.mUnk_30[0] = (s32) (g.mUnk_30[0] + (f * o[0] >> 12));
            g.mUnk_30[1] = (s32) (g.mUnk_30[1] + (f * o[1] >> 12));
            g.mUnk_30[2] = (s32) (g.mUnk_30[2] + (f * o[2] >> 12));
            g.mUnk_30[3] = (s32) (g.mUnk_30[3] + (f * o[3] >> 12));
            g.mUnk_30[4] = (s32) (g.mUnk_30[4] + (f * o[4] >> 12));
            g.mUnk_30[5] = (s32) (g.mUnk_30[5] + (f * o[5] >> 12));
            g.mUnk_30[6] = (s32) (g.mUnk_30[6] + (f * o[6] >> 12));
            g.mUnk_30[7] = (s32) (g.mUnk_30[7] + (f * o[7] >> 12));
            g.mUnk_30[8] = (s32) (g.mUnk_30[8] + (f * o[8] >> 12));
        }
        if (m == 0) {
            while (G3X_GetClipMtx(n) != 0) {
            }

            *((vu32 *) 0x04000440) = 2;
            G3_MultMtx33(&e[j].mUnk_30);
        }
        o = (s32 *) ((u8 *) (&data_020912b0[0].mUnk_40) + (s32) (j * 100));
        p = h[2] << 4;
        g.mUnk_00[0] = (s32) (g.mUnk_00[0] + ((s64) p * n->mUnk_00[0] >> 12));
        g.mUnk_00[1] = (s32) (g.mUnk_00[1] + ((s64) p * n->mUnk_00[1] >> 12));
        g.mUnk_00[2] = (s32) (g.mUnk_00[2] + ((s64) p * n->mUnk_00[2] >> 12));
        g.mUnk_00[3] = (s32) (g.mUnk_00[3] + ((s64) p * n->mUnk_00[4] >> 12));
        g.mUnk_00[4] = (s32) (g.mUnk_00[4] + ((s64) p * n->mUnk_00[5] >> 12));
        g.mUnk_00[5] = (s32) (g.mUnk_00[5] + ((s64) p * n->mUnk_00[6] >> 12));
        g.mUnk_00[6] = (s32) (g.mUnk_00[6] + ((s64) p * n->mUnk_00[8] >> 12));
        g.mUnk_00[7] = (s32) (g.mUnk_00[7] + ((s64) p * n->mUnk_00[9] >> 12));
        g.mUnk_00[8] = (s32) (g.mUnk_00[8] + ((s64) p * n->mUnk_00[10] >> 12));
        g.mUnk_00[9] = (s32) (g.mUnk_00[9] + ((s64) p * n->mUnk_00[12] >> 12));
        g.mUnk_00[10] = (s32) (g.mUnk_00[10] + ((s64) p * n->mUnk_00[13] >> 12));
        g.mUnk_00[11] = (s32) (g.mUnk_00[11] + ((s64) p * n->mUnk_00[14] >> 12));
        f = p;
        h += 3;
        if (m == 0) {
            while (G3X_GetVectorMtx(o) != 0) {
            }
        }
    }

    g.mUnk_30[0] = (s32) (g.mUnk_30[0] + (f * o[0] >> 12));
    g.mUnk_30[1] = (s32) (g.mUnk_30[1] + (f * o[1] >> 12));
    g.mUnk_30[2] = (s32) (g.mUnk_30[2] + (f * o[2] >> 12));
    g.mUnk_30[3] = (s32) (g.mUnk_30[3] + (f * o[3] >> 12));
    g.mUnk_30[4] = (s32) (g.mUnk_30[4] + (f * o[4] >> 12));
    g.mUnk_30[5] = (s32) (g.mUnk_30[5] + (f * o[5] >> 12));
    g.mUnk_30[6] = (s32) (g.mUnk_30[6] + (f * o[6] >> 12));
    g.mUnk_30[7] = (s32) (g.mUnk_30[7] + (f * o[7] >> 12));
    g.mUnk_30[8] = (s32) (g.mUnk_30[8] + (f * o[8] >> 12));
    G3_LoadMtx43(&g.mUnk_30);
    *((vu32 *) 0x04000440) = 1;
    G3_LoadMtx43(&g);
    *((vu32 *) 0x04000440) = 0;
    *((vu32 *) 0x04000450) = 1;
    *((vu32 *) 0x04000440) = 2;
    *((vu32 *) 0x0400044c) = a->mUnk_00[1];
    a->mUnk_00 = a->mUnk_00 + (a->mUnk_00[2] + 1) * 3;
}
