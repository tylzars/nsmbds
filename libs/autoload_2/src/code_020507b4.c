#include "code_020507b4.h"
#include "code_01ffc9dc.h"
#include "code_02061d7c.h"
#include "registers.h"
#include "code_02054a64.h"

extern void MTX_Identity43_(MtxFx43 *dst);
extern void MTX_Scale43_(MtxFx43 *dst, s32 scaleX, s32 scaleY, s32 scaleZ);
extern void (*data_0208532c[])(s32 a, s32 b, MtxFx43 *c);
extern void (*data_02085324[])(s32 a, s32 b, s32 c, s32 d);
extern const s16 data_02080304[];

void func_020507b4(Unk0204f4e0N *a, Unk0204f4e0F *b, Vec3 *c) {
    Unk0204f4e0R *r;
    u16 d;
    u32 e;
    struct Unk0204f4e0N *f;
    u16 g;
    a->mUnk_20 = b;
    a->mUnk_24 = 0;
    a->mUnk_28 = c->x + ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_04.x;
    a->mUnk_2c = c->y + ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_04.y;
    a->mUnk_30 = c->z + ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_04.z;
    a->mUnk_40 = 0;
    a->mUnk_44 = 0;
    a->mUnk_48 = 0;
    a->mUnk_3c = 0;
    a->mUnk_38 = a->mUnk_3c;
    a->mUnk_34 = a->mUnk_38;
    a->mUnk_4c = 0;
    a->mUnk_4e = 0;
    r = (Unk0204f4e0R *) a->mUnk_20->mUnk_00;
    d = *((volatile u16 *) (&r->mUnk_20));
    g = r->mUnk_22;
    a->mUnk_50 = d;
    d = g;
    a->mUnk_52 = d;
    a->mUnk_54 = r->mUnk_24;
    a->mUnk_56 = ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_3c;
    a->mUnk_58 = ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_10;
    a->mUnk_5c = ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_14;
    a->mUnk_60 = ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_18;
    a->mUnk_64 = ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_1c;
    a->mUnk_68 = ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_28;
    a->mUnk_6c = ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_2c;
    a->mUnk_70 = ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_30;
    a->mUnk_74 = ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_42;
    a->mUnk_76 = 0x7fff;
    a->mUnk_84 = ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_48;
    a->mUnk_85 = ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_49;
    a->mUnk_84_b = 0;
    a->mUnk_84_c = 0;
    a->mUnk_78 = 0x80000000;
    a->mUnk_7c = 0x1000 << ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_4c.mUnk_0d;
    a->mUnk_7e = 0x1000 << ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_4c.mUnk_0e;
    if (((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_50_a != 0) {
        a->mUnk_7c *= -1;
    }
    if (((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_50_b != 0) {
        a->mUnk_7e *= -1;
    }
    e = a->mUnk_20->mUnk_00->mUnk_b16;
    if (e != 0) {
        a->mUnk_80 = 0x1000 << a->mUnk_20->mUnk_14->mUnk_10_a;
        a->mUnk_82 = 0x1000 << a->mUnk_20->mUnk_14->mUnk_10_b;
        if (a->mUnk_20->mUnk_14->mUnk_10_c != 0) {
            a->mUnk_80 *= -1;
        }
        if (a->mUnk_20->mUnk_14->mUnk_10_d != 0) {
            a->mUnk_82 *= -1;
        }
    }
    a->mUnk_04 = 0;
    f = *((struct Unk0204f4e0N *volatile *) (&a->mUnk_04));
    a->mUnk_00 = f;
    a->mUnk_14 = 0;
    a->mUnk_08 = a->mUnk_14;
    a->mUnk_18 = 0;
    a->mUnk_0c = a->mUnk_18;
    a->mUnk_94 = 0;
    a->mUnk_98 = 0;
    a->mUnk_9c = 0;
    a->mUnk_a0 = ((Unk0204f4e0R *) a->mUnk_20->mUnk_00)->mUnk_5c;
    a->mUnk_a2 = 0;
}

void func_02050aa0(void) {}

// non-matching: regs, sched: ldr ip, [pc, #192], lsr r3, r2, #28 and orr lr, r1, r3, lsl #26, not ldr r3, [pc, #192], lsr lr, r2,
// #28 and orr ip, r1, lr, lsl #26; lsl r6, r7, #18 before lsl r2, r7, #15, not after the orr with #1073741824; mov ip,
// #0, ldrh r3, [r0, #16] and lsl r0, r3, #12, not mov r3, #0, ldrh r1, [r0, #16] and lsl r1, r1, #12; 25 words differ
void func_02050aa4(Unk0204f4e0E *a) {
    Unk0204f4e0W w;
    u16 b;
    u16 c;
    w = a->mUnk_0c;
    *((vu32 *) 0x040004a8) = (u32) a->mUnk_04 >> 3 | w.mUnk_0a << 26 | 0x40000000 | w.mUnk_0b << 20 | w.mUnk_0c << 23 |
                             w.mUnk_0d << 16 | w.mUnk_0e << 18 | w.mUnk_0f << 29;
    *((vu32 *) 0x040004ac) = (u32) a->mUnk_08 >> 4 - (w.mUnk_0a == 2);
    *((vu32 *) 0x04000440) = 3;
    *((vu32 *) 0x04000454) = 0;
    c = a->mUnk_10;
    c = (s32) c;
    b = a->mUnk_12;
    *((vu32 *) 0x0400046c) = c << 12;
    *((vu32 *) 0x0400046c) = b << 12;
    *((vu32 *) 0x0400046c) = 0;
    *((vu32 *) 0x04000440) = 1;
}

// non-matching: size, frame: ldrh r2, [r5, #46] with lsl r1, r2, #27, not ldrh r1 with lsl r2, r1, #27; ldr r0, [r4, #32] and ldr
// r1, [r6, #60], not ldr r2 and ldr r0; ldrsh r4, [r4, #52] after orr r1, r1, r0, lsl #24, not before asrs r2, r3, #5;
// ldm/stm pairs for the copies at sp+192, +204 and +216, not ldr/str pairs; ldr r0, [r6, #64] reloaded before each str
// r0, [r1], not one load then ldr r3, [r1, #12]; lsr r1, r3, #5 and lsr r3, r5, #25, not asr; size 0x4b4 vs 0x4b0
void func_02050b8c(Unk0204f4e0M *a, Unk0204f4e0P *b) {
    MtxFx43 m0;
    MtxFx43 m1;
    MtxFx43 m2;
    s32 x;
    s32 y;
    s32 s;
    s32 t;
    u32 c;
    u32 d;
    Vec3 v0;
    Vec3 v1;
    Vec3 v2;
    Vec3 v3;
    MtxFx43 m3;

    s = b->mUnk_2e_a * (b->mUnk_2e_b + 1);
    t = ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_34;
    reg_G3_POLYGON_ATTR = a->mUnk_3c | 0xc0 | (b->mUnk_2e_c << 24) | ((s >> 5) << 16);
    if ((s >> 5) == 0) {
        return;
    }
    m1.mRows[0].x = b->mUnk_22;
    data_0208532c[a->mUnk_40->mUnk_20->mUnk_14->mUnk_0c](data_02080304[(b->mUnk_20 >> 4) * 2],
                                                        data_02080304[(b->mUnk_20 >> 4) * 2 + 1], &m1);
    MTX_Identity43_(&m3);
    if (a->mUnk_40->mUnk_20->mUnk_14->mUnk_10_e == 0) {
        VEC_Normalize(&b->mUnk_14, &v0);
    } else {
        VEC_Normalize(&b->mUnk_08, &v0);
        v0.x = -v0.x;
        v0.y = -v0.y;
        v0.z = -v0.z;
    }
    v3.x = 0;
    v3.y = 0x1000;
    v3.z = 0;
    s = VEC_DotProduct(&v0, &v3);
    if (s > 0xccd || s < -0xccd) {
        v3.x = 0x1000;
        v3.y = 0;
        v3.z = 0;
    }
    VEC_CrossProduct(&v0, &v3, &v1);
    VEC_CrossProduct(&v0, &v1, &v2);
    m3.mRows[0] = v1;
    m3.mRows[1] = v0;
    m3.mRows[2] = v2;
    MTX_Concat43(&m1, &m3, &m1);
    x = ((s64) b->mUnk_30 * t + 0x800) >> 12;
    y = b->mUnk_30;
    switch (((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_4c.mUnk_0f) {
        case 0:
            x = ((s64) x * b->mUnk_34 + 0x800) >> 12;
            y = ((s64) y * b->mUnk_34 + 0x800) >> 12;
            break;
        case 1:
            x = ((s64) x * b->mUnk_34 + 0x800) >> 12;
            break;
        case 2:
            y = ((s64) y * b->mUnk_34 + 0x800) >> 12;
            break;
        case 3:
            x = ((s64) x * b->mUnk_34 + 0x800) >> 12;
            y = 0x7fff - x;
            break;
    }
    MTX_Scale43_(&m2, x, y, y);
    MTX_Concat43(&m1, &m2, &m0);
    if (((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_00.mUnk_b23 == 0) {
        m0.mRows[3].x = b->mUnk_08.x + b->mUnk_38.x;
        m0.mRows[3].y = b->mUnk_08.y + b->mUnk_38.y;
        m0.mRows[3].z = b->mUnk_08.z + b->mUnk_38.z;
        G3_LoadMtx43(a->mUnk_44);
        G3_MultMtx43(&m0);
    } else {
        m0.mRows[3].x = b->mUnk_08.x + b->mUnk_38.x - ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.x;
        m0.mRows[3].y = b->mUnk_08.y + b->mUnk_38.y - ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.y;
        m0.mRows[3].z = b->mUnk_08.z + b->mUnk_38.z - ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.z;
        reg_G3_MTX_IDENTITY = 0;
        reg_G3_MTX_TRANS = ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.x;
        reg_G3_MTX_TRANS = ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.y;
        reg_G3_MTX_TRANS = ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.z;
        G3_MultMtx43(a->mUnk_44);
        G3_MultMtx43(&m0);
    }
    c = b->mUnk_36;
    d = a->mUnk_40->mUnk_76;
    reg_G3_COLOR = (u16) (((c & 0x1f) * (d & 0x1f) >> 5) | (((c & 0x3e0) * (d & 0x3e0) >> 15) << 5) |
                          (((c & 0x7c00) * (d & 0x7c00) >> 25) << 10));
    data_02085324[a->mUnk_40->mUnk_20->mUnk_14->mUnk_0d](a->mUnk_40->mUnk_80, a->mUnk_40->mUnk_82, 0, 0);
}

// non-matching: size, frame: ldrh r2, [r5, #46] with lsl r1, r2, #27, not ldrh r1 with lsl r2, r1, #27; ldr r0, [r4, #32] and ldr
// r1, [r6, #60], not ldr r2 and ldr r0; ldrsh r4, [r4, #52] after orr r1, r1, r0, lsl #24, not before asrs r2, r3, #5;
// ldm/stm pairs for the copies at sp+192, +204 and +216, not ldr/str pairs; ldr r0, [r6, #64] reloaded before each str
// r0, [r1], not one load then ldr r3, [r1, #12]; lsr r2, r3, #5 and lsr r3, r5, #25, not asr; size 0x4b0 vs 0x4ac
void func_0205103c(Unk0204f4e0M *a, Unk0204f4e0P *b) {
    MtxFx43 m0;
    MtxFx43 m1;
    MtxFx43 m2;
    s32 x;
    s32 y;
    s32 s;
    s32 t;
    u32 c;
    u32 d;
    Vec3 v0;
    Vec3 v1;
    Vec3 v2;
    Vec3 v3;
    MtxFx43 m3;

    s = b->mUnk_2e_a * (b->mUnk_2e_b + 1);
    t = ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_34;
    reg_G3_POLYGON_ATTR = a->mUnk_3c | 0xc0 | (b->mUnk_2e_c << 24) | ((s >> 5) << 16);
    if ((s >> 5) == 0) {
        return;
    }
    m1.mRows[0].x = b->mUnk_22;
    data_0208532c[a->mUnk_40->mUnk_20->mUnk_00->mUnk_g](data_02080304[(b->mUnk_20 >> 4) * 2],
                                                        data_02080304[(b->mUnk_20 >> 4) * 2 + 1], &m1);
    MTX_Identity43_(&m3);
    if (((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_4c.mUnk_0c == 0) {
        VEC_Normalize(&b->mUnk_14, &v0);
    } else {
        VEC_Normalize(&b->mUnk_08, &v0);
        v0.x = -v0.x;
        v0.y = -v0.y;
        v0.z = -v0.z;
    }
    v3.x = 0;
    v3.y = 0x1000;
    v3.z = 0;
    s = VEC_DotProduct(&v0, &v3);
    if (s > 0xccd || s < -0xccd) {
        v3.x = 0x1000;
        v3.y = 0;
        v3.z = 0;
    }
    VEC_CrossProduct(&v0, &v3, &v1);
    VEC_CrossProduct(&v0, &v1, &v2);
    m3.mRows[0] = v1;
    m3.mRows[1] = v0;
    m3.mRows[2] = v2;
    MTX_Concat43(&m1, &m3, &m1);
    x = ((s64) b->mUnk_30 * t + 0x800) >> 12;
    y = b->mUnk_30;
    switch (((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_4c.mUnk_0f) {
        case 0:
            x = ((s64) x * b->mUnk_34 + 0x800) >> 12;
            y = ((s64) y * b->mUnk_34 + 0x800) >> 12;
            break;
        case 1:
            x = ((s64) x * b->mUnk_34 + 0x800) >> 12;
            break;
        case 2:
            y = ((s64) y * b->mUnk_34 + 0x800) >> 12;
            break;
        case 3:
            x = ((s64) x * b->mUnk_34 + 0x800) >> 12;
            y = 0x7fff - x;
            break;
    }
    MTX_Scale43_(&m2, x, y, y);
    MTX_Concat43(&m2, &m1, &m0);
    if (((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_00.mUnk_b23 == 0) {
        m0.mRows[3].x = b->mUnk_08.x + b->mUnk_38.x;
        m0.mRows[3].y = b->mUnk_08.y + b->mUnk_38.y;
        m0.mRows[3].z = b->mUnk_08.z + b->mUnk_38.z;
        G3_LoadMtx43(a->mUnk_44);
        G3_MultMtx43(&m0);
    } else {
        m0.mRows[3].x = b->mUnk_08.x + b->mUnk_38.x - ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.x;
        m0.mRows[3].y = b->mUnk_08.y + b->mUnk_38.y - ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.y;
        m0.mRows[3].z = b->mUnk_08.z + b->mUnk_38.z - ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.z;
        reg_G3_MTX_IDENTITY = 0;
        reg_G3_MTX_TRANS = ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.x;
        reg_G3_MTX_TRANS = ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.y;
        reg_G3_MTX_TRANS = ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.z;
        G3_MultMtx43(a->mUnk_44);
        G3_MultMtx43(&m0);
    }
    c = b->mUnk_36;
    d = a->mUnk_40->mUnk_76;
    reg_G3_COLOR = (u16) (((c & 0x1f) * (d & 0x1f) >> 5) | (((c & 0x3e0) * (d & 0x3e0) >> 15) << 5) |
                          (((c & 0x7c00) * (d & 0x7c00) >> 25) << 10));
    data_02085324[((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_00.mUnk_b19](
        a->mUnk_40->mUnk_7c, a->mUnk_40->mUnk_7e, ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_54,
        ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_56);
}

// non-matching: size, frame: ldrh r2, [r5, #46] with lsl r1, r2, #27, not ldrh r1 with lsl r2, r1, #27; ldr r0, [r4, #32] and ldr
// r1, [r6, #60], not ldr r2 and ldr r0; ldrsh r4, [r4, #52] after orr r1, r1, r0, lsl #24, not before asrs r2, r3, #5;
// ldr r0, [r6, #64] reloaded before each str r0, [r1], not one load then ldr r3, [r1, #12]; lsr r1, r3, #5 and lsr r3,
// r5, #25, not asr; size 0x39c vs 0x388
static inline void func_020514e8_inline2(s32 x, s32 y, s32 z) {
    reg_G3_MTX_TRANS = x;
    reg_G3_MTX_TRANS = y;
    reg_G3_MTX_TRANS = z;
}
static inline void func_020514e8_inline(s32 m, s32 p, s32 l) {
    reg_G3_POLYGON_ATTR = (p << 24) | (l << 16) | m | 0xc0;
    reg_G3_POLYGON_ATTR;
}
void func_020514e8(Unk0204f4e0M *a, Unk0204f4e0P *b) {
    MtxFx43 m0;
    MtxFx43 m1;
    MtxFx43 m2;
    s32 x;
    s32 y;
    s32 s;
    s32 t;
    s32 c;
    s32 d;

    s = b->mUnk_2e_a * (b->mUnk_2e_b + 1);
    t = ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_34;
    func_020514e8_inline(a->mUnk_3c, b->mUnk_2e_c, s >> 5);
    if ((s >> 5) == 0) {
        return;
    }
    m1.mRows[0].x = b->mUnk_22;
    data_0208532c[a->mUnk_40->mUnk_20->mUnk_14->mUnk_0c](data_02080304[(b->mUnk_20 >> 4) * 2],
                                                        data_02080304[(b->mUnk_20 >> 4) * 2 + 1], &m1);
    x = ((s64) b->mUnk_30 * t + 0x800) >> 12;
    y = b->mUnk_30;
    switch (((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_4c.mUnk_0f) {
        case 0:
            x = ((s64) x * b->mUnk_34 + 0x800) >> 12;
            y = ((s64) y * b->mUnk_34 + 0x800) >> 12;
            break;
        case 1:
            x = ((s64) x * b->mUnk_34 + 0x800) >> 12;
            break;
        case 2:
            y = ((s64) y * b->mUnk_34 + 0x800) >> 12;
            break;
        case 3:
            x = ((s64) x * b->mUnk_34 + 0x800) >> 12;
            y = 0x7fff - x;
            break;
    }
    MTX_Scale43_(&m2, x, y, y);
    MTX_Concat43(&m1, &m2, &m0);
    if (((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_00.mUnk_b23 == 0) {
        m0.mRows[3].x = b->mUnk_08.x + b->mUnk_38.x;
        m0.mRows[3].y = b->mUnk_08.y + b->mUnk_38.y;
        m0.mRows[3].z = b->mUnk_08.z + b->mUnk_38.z;
        G3_LoadMtx43(a->mUnk_44);
        G3_MultMtx43(&m0);
    } else {
        m0.mRows[3].x = b->mUnk_08.x + b->mUnk_38.x - ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.x;
        m0.mRows[3].y = b->mUnk_08.y + b->mUnk_38.y - ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.y;
        m0.mRows[3].z = b->mUnk_08.z + b->mUnk_38.z - ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.z;
        reg_G3_MTX_IDENTITY = 0;
        func_020514e8_inline2(((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.x, ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.y, ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.z);
        G3_MultMtx43(a->mUnk_44);
        G3_MultMtx43(&m0);
    }
    c = b->mUnk_36;
    d = a->mUnk_40->mUnk_76;
    reg_G3_COLOR = (u16) (((c & 0x1f) * (d & 0x1f) >> 5) | (((c & 0x3e0) * (d & 0x3e0) >> 15) << 5) |
                          (((c & 0x7c00) * (d & 0x7c00) >> 25) << 10));
    data_02085324[a->mUnk_40->mUnk_20->mUnk_14->mUnk_0d](a->mUnk_40->mUnk_80, a->mUnk_40->mUnk_82, 0, 0);
}

// non-matching: size, frame: ldrh r2, [r5, #46] with lsl r1, r2, #27, not ldrh r1 with lsl r2, r1, #27; ldr r0, [r4, #32] and ldr
// r1, [r6, #60], not ldr r2 and ldr r0; ldrsh r4, [r4, #52] after orr r1, r1, r0, lsl #24, not before asrs r2, r3, #5;
// ldr r0, [r6, #64] reloaded before each str r0, [r1], not one load then ldr r3, [r1, #12]; lsr r2, r3, #5 and lsr r3,
// r5, #25, not asr; size 0x39c vs 0x388
void func_02051870(Unk0204f4e0M *a, Unk0204f4e0P *b) {
    MtxFx43 m0;
    MtxFx43 m1;
    MtxFx43 m2;
    s32 x;
    s32 y;
    s32 s;
    s32 t;
    u32 c;
    u32 d;

    s = b->mUnk_2e_a * (b->mUnk_2e_b + 1);
    t = ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_34;
    reg_G3_POLYGON_ATTR = a->mUnk_3c | 0xc0 | (b->mUnk_2e_c << 24) | ((s >> 5) << 16);
    if ((s >> 5) == 0) {
        return;
    }
    m1.mRows[0].x = b->mUnk_22;
    data_0208532c[a->mUnk_40->mUnk_20->mUnk_00->mUnk_g](data_02080304[(b->mUnk_20 >> 4) * 2],
                                                        data_02080304[(b->mUnk_20 >> 4) * 2 + 1], &m1);
    x = ((s64) b->mUnk_30 * t + 0x800) >> 12;
    y = b->mUnk_30;
    switch (((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_4c.mUnk_0f) {
        case 0:
            x = ((s64) x * b->mUnk_34 + 0x800) >> 12;
            y = ((s64) y * b->mUnk_34 + 0x800) >> 12;
            break;
        case 1:
            x = ((s64) x * b->mUnk_34 + 0x800) >> 12;
            break;
        case 2:
            y = ((s64) y * b->mUnk_34 + 0x800) >> 12;
            break;
        case 3:
            x = ((s64) x * b->mUnk_34 + 0x800) >> 12;
            y = 0x7fff - x;
            break;
    }
    MTX_Scale43_(&m2, x, y, y);
    MTX_Concat43(&m2, &m1, &m0);
    if (((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_00.mUnk_b23 == 0) {
        m0.mRows[3].x = b->mUnk_08.x + b->mUnk_38.x;
        m0.mRows[3].y = b->mUnk_08.y + b->mUnk_38.y;
        m0.mRows[3].z = b->mUnk_08.z + b->mUnk_38.z;
        G3_LoadMtx43(a->mUnk_44);
        G3_MultMtx43(&m0);
    } else {
        m0.mRows[3].x = b->mUnk_08.x + b->mUnk_38.x - ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.x;
        m0.mRows[3].y = b->mUnk_08.y + b->mUnk_38.y - ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.y;
        m0.mRows[3].z = b->mUnk_08.z + b->mUnk_38.z - ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.z;
        reg_G3_MTX_IDENTITY = 0;
        reg_G3_MTX_TRANS = ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.x;
        reg_G3_MTX_TRANS = ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.y;
        reg_G3_MTX_TRANS = ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_04.z;
        G3_MultMtx43(a->mUnk_44);
        G3_MultMtx43(&m0);
    }
    c = b->mUnk_36;
    d = a->mUnk_40->mUnk_76;
    reg_G3_COLOR = (u16) (((c & 0x1f) * (d & 0x1f) >> 5) | (((c & 0x3e0) * (d & 0x3e0) >> 15) << 5) |
                          (((c & 0x7c00) * (d & 0x7c00) >> 25) << 10));
    data_02085324[((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_00.mUnk_b19](
        a->mUnk_40->mUnk_7c, a->mUnk_40->mUnk_7e, ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_54,
        ((Unk0204f4e0R *) a->mUnk_40->mUnk_20->mUnk_00)->mUnk_56);
}
