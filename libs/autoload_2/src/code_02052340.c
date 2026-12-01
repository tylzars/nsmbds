#include "code_02052340.h"
#include "code_01ffb79c.h"
#include "code_01ffc9dc.h"
#include "code_01ffbcac.h"
#include "code_02061d7c.h"
#include "registers.h"

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

#define RES ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)

extern void MI_Copy36B(const void *pSrc, void *pDest);
extern void func_020535f8(s32 a, s32 b, s32 c, s32 d);

// non-matching: ldr r1, [r6, #64], ldr r1, [r1, #32] and ldr r1, [r1] repeated before each of the three stores to [r2],
// not one chain into r2 followed by ldr r4, [r2, #12], ldr r3, [r2, #8] and ldr r2, [r2, #4]; mov r5, r1 and mov r6, r0, not mov r6, r1 and mov r7, r0;
// mov r8, #0 stored by str r8, [sp, #104], not mov r1, #0 and str r1; size 0x754 vs 0x74c
void func_02052340(Unk0204f4e0M *a, Unk0204f4e0P *b) {
    Vec3 u;
    Vec3 f;
    Vec3 g;
    Vec3 h;
    MtxFx33 k;
    MtxFx43 e;
    MtxFx43 *m;
    s32 i;
    s32 j;
    s32 l;
    s32 w;
    s32 y;
    s32 z;

    m = a->mUnk_44;
    j = (b->mUnk_2e_a * (b->mUnk_2e_b + 1)) >> 5;
    reg_G3_POLYGON_ATTR = a->mUnk_3c | 0xc0 | (b->mUnk_2e_c << 24) | (j << 16);
    if (j == 0) {
        return;
    }
    l = b->mUnk_30;
    i = MUL_FIXED12_ROUNDED(l, RES->mUnk_34);
    switch (RES->mUnk_4c.mUnk_0f) {
    case 0:
        i = MUL_FIXED12_ROUNDED(i, b->mUnk_34);
        l = MUL_FIXED12_ROUNDED(l, b->mUnk_34);
        break;
    case 1:
        i = MUL_FIXED12_ROUNDED(i, b->mUnk_34);
        break;
    case 2:
        l = MUL_FIXED12_ROUNDED(l, b->mUnk_34);
        break;
    case 3:
        i = MUL_FIXED12_ROUNDED(i, b->mUnk_34);
        l = 0x7fff - i;
        break;
    }
    if (RES->mUnk_00.mUnk_b23 == 0) {
        f.x = b->mUnk_08.x + b->mUnk_38.x;
        f.y = b->mUnk_08.y + b->mUnk_38.y;
        f.z = b->mUnk_08.z + b->mUnk_38.z;
        if (RES->mUnk_4c.mUnk_0c == 0) {
            VEC_Normalize(&b->mUnk_14, &g);
        } else {
            VEC_Normalize(&b->mUnk_08, &g);
            g.x = -g.x;
            g.y = -g.y;
            g.z = -g.z;
        }
        h.x = m->mRows[0].z;
        h.y = m->mRows[1].z;
        h.z = m->mRows[2].z;
        VEC_CrossProduct(&g, &h, &g);
        if (g.x == 0 && g.y == 0 && g.z == 0) {
            return;
        }
        VEC_Normalize(&g, &g);
        MI_Copy36B(m, &k);
        MTX_MultVec33(&g, &k, &g);
        MTX_MultVec43(&f, m, &f);
        u = b->mUnk_14;
        VEC_Normalize(&u, &u);
        w = MUL_FIXED12_ROUNDED(u.z, -m->mRows[2].z) + (MUL_FIXED12_ROUNDED(u.x, -m->mRows[0].z) + MUL_FIXED12_ROUNDED(u.y, -m->mRows[1].z));
        if (w < 0) {
            w = -w;
        }
        w = MUL_FIXED12_ROUNDED(0x1000 - w, (s32) (RES->mUnk_4c.mUnk_0a >> 8));
        l = MUL_FIXED12_ROUNDED(l, 0x1000 + w);
        e.mRows[0].x = MUL_FIXED12_ROUNDED(g.x, i);
        e.mRows[0].y = MUL_FIXED12_ROUNDED(g.y, i);
        e.mRows[0].z = 0;
        e.mRows[1].x = MUL_FIXED12_ROUNDED(-g.y, l);
        e.mRows[1].y = MUL_FIXED12_ROUNDED(g.x, l);
        e.mRows[1].z = 0;
        e.mRows[2].x = 0;
        e.mRows[2].y = 0;
        e.mRows[2].z = 0x1000;
        e.mRows[3].x = f.x;
        e.mRows[3].y = f.y;
        e.mRows[3].z = f.z;
        reg_G3_MTX_IDENTITY = 0;
        G3_MultMtx43(&e);
    } else {
        f.x = b->mUnk_08.x + b->mUnk_38.x - RES->mUnk_04.x;
        f.y = b->mUnk_08.y + b->mUnk_38.y - RES->mUnk_04.y;
        f.z = b->mUnk_08.z + b->mUnk_38.z - RES->mUnk_04.z;
        g = b->mUnk_14;
        h.x = m->mRows[0].z;
        h.y = m->mRows[1].z;
        h.z = m->mRows[2].z;
        VEC_CrossProduct(&g, &h, &g);
        if (g.x == 0 && g.y == 0 && g.z == 0) {
            return;
        }
        VEC_Normalize(&g, &g);
        MI_Copy36B(m, &k);
        MTX_MultVec33(&g, &k, &g);
        MTX_MultVec43(&f, m, &f);
        u = b->mUnk_14;
        VEC_Normalize(&u, &u);
        w = MUL_FIXED12_ROUNDED(u.z, -m->mRows[2].z) + (MUL_FIXED12_ROUNDED(u.x, -m->mRows[0].z) + MUL_FIXED12_ROUNDED(u.y, -m->mRows[1].z));
        if (w < 0) {
            w = -w;
        }
        w = MUL_FIXED12_ROUNDED(0x1000 - w, (s32) (RES->mUnk_4c.mUnk_0a >> 8));
        l = MUL_FIXED12_ROUNDED(l, 0x1000 + w);
        e.mRows[0].x = MUL_FIXED12_ROUNDED(g.x, i);
        e.mRows[0].y = MUL_FIXED12_ROUNDED(g.y, i);
        e.mRows[0].z = 0;
        e.mRows[1].x = MUL_FIXED12_ROUNDED(-g.y, l);
        e.mRows[1].y = MUL_FIXED12_ROUNDED(g.x, l);
        e.mRows[1].z = 0;
        e.mRows[2].x = 0;
        e.mRows[2].y = 0;
        e.mRows[2].z = 0x1000;
        e.mRows[3].x = f.x;
        e.mRows[3].y = f.y;
        e.mRows[3].z = f.z;
        reg_G3_MTX_IDENTITY = 0;
        reg_G3_MTX_TRANS = RES->mUnk_04.x;
        reg_G3_MTX_TRANS = RES->mUnk_04.y;
        reg_G3_MTX_TRANS = RES->mUnk_04.z;
        G3_MultMtx43(&e);
    }
    y = b->mUnk_36;
    z = a->mUnk_40->mUnk_76;
    reg_G3_COLOR = (u16) ((((y & 31) * (z & 31)) >> 5) | ((((y & 0x3e0) * (z & 0x3e0)) >> 15) << 5) | ((((y & 0x7c00) * (z & 0x7c00)) >> 25) << 10));
    func_020535f8(a->mUnk_40->mUnk_7c, a->mUnk_40->mUnk_7e, RES->mUnk_54, RES->mUnk_56);
}
