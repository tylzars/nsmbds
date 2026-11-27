#include "ov000/code_020bc67c.h"

void func_ov000_020bc67c(Unk020bbbdcA *a, s32 b) {
    Unk0201f184 *p = (Unk0201f184 *) data_0208b0a0[b];
    s32 x;
    s32 y;

    if (p->mUnk_04 == 0 && p->mUnk_06 == 0) {
        data_ov000_020cacc0[b] = 0;
        return;
    }
    data_ov000_020cacc0[b] = 1;
    x = p->mUnk_04 << 12;
    if (x != 0) {
        data_ov000_020caf20[b][0] = x;
        if (a->mUnk_47e[b].mUnk_00 != 0xffff) {
            func_ov000_020ba89c((UnkStruct_020b5ad8 *) a, b);
        }
        if (a->mUnk_4ae[b].mUnk_00 != 0xffff) {
            func_ov000_020b9158((UnkStruct_020b5ad8 *) a, b);
        }
    }
    y = ((Unk0201f184 *) data_0208b0a0[b])->mUnk_06 << 12;
    if (y == 0) {
        return;
    }
    data_ov000_020caf40[b][0] = y;
    x = a->mUnk_47e[b].mUnk_02;
    if (x != 0xffff) {
        (((Unk020c356cA *) a)->*((Unk020bc67cFn) data_ov000_020caf80[((u32) x << 12) >> 16]))(b);
    }
    x = a->mUnk_4ae[b].mUnk_02;
    if (x != 0xffff) {
        (((Unk020c356cA *) a)->*((Unk020bc67cFn) data_ov000_020cafb0[((u32) x << 12) >> 16]))(b);
    }
}

void func_ov000_020bc800(UnkStruct_020b5ad8 *a, u32 b) {
    func_0200b83c(19);
    if (func_0201f220(b)->mUnk_02 == 15 || func_0201f220(b)->mUnk_02 == 16) {
        func_ov054_021634c8();
    }
    data_ov000_020cad0c = 31;
    a->mUnk_4e2 = 0x110;
    a->mUnk_4e4 = 0;
}

void func_ov000_020bc870(void) {
    data_ov000_020cad0c = 31;
}

// non-matching: w in sl, not r6, s in r8 and h in r6, not sl and r8; mul r4, sl, r0 before the func_0201f0f4 call, not
// mla r1, r6, r2, r1 after the func_0201f220 call; k in r7, not [sp, #24], and no mla r0, r6, r1, r0 stored to [sp,
// #16] before the second loop; size 0x350 vs 0x364
void func_ov000_020bc884(Unk020bbbdcA *a) {
    s32 w;
    u8 *v1;
    u8 *s;
    u8 *d;
    Unk020bc67cA *e;
    Unk020bc67cA *g;
    u8 i;
    u8 k;
    u16 j;
    u32 h;
    u32 t;
    s32 q;
    u16 z;

    w = data_02085a7c;
    v1 = (u8 *) func_02045040((Unk02044cc8 *) data_0208b730, 0x2000, -4);
    d = (u8 *) G2_GetBG1ScrPtr();
    e = (Unk020bc67cA *) data_0208b168[2];
    for (i = 0; i < data_0208b130.mUnk_08; i++, e++) {
        if (e->mUnk_02 != 0xffff && e->mUnk_0c != 0xffff) {
            h = data_ov000_020c9914[(u8) e->mUnk_02];
            if (h != 0x7a5) {
                func_02008784(h, v1);
                s = d;
                for (j = 0; j < 32; j++) {
                    MIi_CpuCopy16(v1 + (j << 6) * 2, s, 0x40);
                    MIi_CpuCopy16(v1 + (j * 64 + 32) * 2, s + 0x800, 0x40);
                    MIi_CpuCopy16(v1 + (j * 64 + 0x800) * 2, s + 0x1000, 0x40);
                    MIi_CpuCopy16(v1 + (j * 64 + 0x820) * 2, s + 0x1800, 0x40);
                    s += 0x40;
                }
            }
        }
    }
    a->mUnk_4ae[w].mUnk_02 = ((Unk0201f2e0 *) func_0201f220(func_0201f0f4(data_0208b0a0[w]->mUnk_12)))->mUnk_0c;
    s = (u8 *) G2_GetBG3ScrPtr();
    g = (Unk020bc67cA *) data_0208b168[4];
    for (k = 0; k < data_0208b130.mUnk_10; k++, g++) {
        z = g->mUnk_02;
        if (z != 0xffff) {
            if (g->mUnk_0c != 0xffff) {
                h = data_ov000_020c97e4[(u8) z];
                if (h != 0x7a5) {
                    func_02008784(h, v1);
                    MIi_CpuCopy16(v1, s, 0x2000);
                }
            }
            data_ov000_020cae98[k] = (u8) z;
            t = a->mUnk_4ae[w].mUnk_02;
            if (t != 0xffff && (q = t & 0xf0) >= 0x40) {
                if (h != 0x7a5) {
                    if (data_ov000_020cad5c[w] == 0) {
                        data_ov000_020cad5c[w] = (s32) func_0204c0c4(0x1000);
                    }
                    s = (u8 *) G2_GetBG3ScrPtr();
                    if (q == 0x40) {
                        MIi_CpuCopy16(s + 0x1000, (void *) data_ov000_020cad5c[w], 0x1000);
                    } else {
                        MIi_CpuCopy16(s, (void *) data_ov000_020cad5c[w], 0x1000);
                    }
                }
                if (t != 0xffff) {
                    if (h == 0x7a5) {
                        a->mUnk_4ae[w].mUnk_02 = 0xffff;
                    }
                }
            } else if (z == 8) {
                if (data_ov000_020cad5c[w] == 0) {
                    data_ov000_020cad5c[w] = (s32) func_0204c0c4(0x1000);
                }
                s = (u8 *) G2_GetBG3ScrPtr();
                MIi_CpuCopy16(s + 0x1000, (void *) data_ov000_020cad5c[w], 0x1000);
            }
        }
    }
    func_02044b20(data_0208b730, v1);
}

void func_ov000_020bcbe8(UnkStruct_020b5ad8 *a) {
    u8 *p;
    u16 b;
    Unk020bc67cA *e;

    if (data_ov000_020cad4c != NULL) {
        func_0204c0ac(data_ov000_020cad4c);
        data_ov000_020cad4c = NULL;
    }
    if (data_ov000_020cad3c != NULL) {
        func_0204c0ac(data_ov000_020cad3c);
        data_ov000_020cad3c = NULL;
    }
    if (data_ov000_020cad04 != NULL) {
        func_0204c0ac(data_ov000_020cad04);
        data_ov000_020cad04 = NULL;
    }
    p = (u8 *) G2_GetBG2ScrPtr();
    e = (Unk020bc67cA *) data_0208b168[2];
    b = e->mUnk_04;
    if (b != 0xffff && data_ov000_020c9a44[b] != 0x7a5) {
        func_02008784(data_ov000_020c9a44[b], p);
        func_ov000_020bcf40(a, b);
        func_02007684(p, 0x400);
        func_02063450();
        func_020633d0(p, 0x7400, 0x400);
        func_0206336c();
    }
    data_ov000_020cac7c = 0;
    e = (Unk020bc67cA *) data_0208b168[3];
    b = e->mUnk_04;
    if (b != 0xffff && data_ov000_020c9b74[b] != 0x7a5) {
        func_02008784(data_ov000_020c9b74[b], p);
        func_ov000_020bce40(a, b);
        func_02007684(p, 0x400);
        func_02063450();
        func_020633d0(p, 0x4400, 0x800);
        func_0206336c();
    }
    e = (Unk020bc67cA *) data_0208b168[4];
    b = e->mUnk_04;
    if (b == 0xffff) {
        return;
    }
    if (data_ov000_020c9ca4[b] == 0x7a5) {
        return;
    }
    func_02008784(data_ov000_020c9ca4[b], p);
    func_ov000_020bcdbc(a, b);
    func_02007684(p, 0x400);
    func_02063450();
    func_020633d0(p, 0x7000, 0x400);
    func_0206336c();
}

void func_ov000_020bcdbc(void *a, u16 b) {
    u16 i;

    for (i = 0; data_ov000_020c9120[i] != 0x4c; i++) {
        if (b == data_ov000_020c9120[i]) {
            data_ov000_020cad04 = (Unk020cad04 *) func_0204c0c4(data_ov000_020c9104[i] << 1);
            func_02008784(data_ov000_020c93ac[i], data_ov000_020cad04);
            return;
        }
    }
}

void func_ov000_020bce40(UnkStruct_020b5ad8 *a, u16 b) {
    u16 i;
    u16 j;

    if (b == 7 || b == 31) {
        data_ov000_020cac7c = 1;
    }
    if (b == 17 || b == 3) {
        data_ov000_020cac7c = 2;
    }
    for (i = 0; data_ov000_020c9118[i] != 0x4c; i++) {
        if (b == data_ov000_020c9118[i]) {
            data_ov000_020cad3c = (Unk020cad3c *) func_0204c0c4(data_ov000_020c910c[i] << 1);
            func_02008784(data_ov000_020c93a0[i], data_ov000_020cad3c);
            for (j = 0; j < 4; j++) {
                a->mUnk_4f2[j].mUnk_02 = 0;
                a->mUnk_4f2[j].mUnk_00 = 0;
            }
            return;
        }
    }
}

void func_ov000_020bcf40(void *a, u16 b) {
    u16 i;

    for (i = 0; data_ov000_020c9110[i] != 0x4c; i++) {
        if (b == data_ov000_020c9110[i]) {
            data_ov000_020cad4c = (Unk020cad4c *) func_0204c0c4(data_ov000_020c9108[i] << 1);
            func_02008784(data_ov000_020c9394[i], data_ov000_020cad4c);
            return;
        }
    }
}

void func_ov000_020bcfc4(UnkStruct_020b5ad8 *a) {
    u32 p;
    u16 b;

    p = G2_GetBG2CharPtr();
    b = data_ov000_020cacbc;
    if (b != 0xffff) {
        if (data_ov000_020c9584[b] != 0x7a5) {
            func_02008784(data_ov000_020c9584[b], (void *) (p + 0x3000));
        }
        func_ov000_020b84cc(a, b);
    }
    p = G2_GetBG1CharPtr();
    b = ((Unk020bc67cA *) data_0208b168[0])->mUnk_06;
    if (b != 0xffff) {
        if (data_ov000_020c9454[b] != 0x7a5) {
            func_02008784(data_ov000_020c9454[b], (void *) (p + 0x9000));
        }
        func_ov000_020b84cc(a, b);
    }
    p = G2_GetBG3CharPtr();
    b = ((Unk020bc67cA *) data_0208b168[0])->mUnk_12;
    if (b == 0xffff) {
        return;
    }
    if (data_ov000_020c96b4[b] != 0x7a5) {
        func_02008784(data_ov000_020c96b4[b], (void *) (p + 0x4000));
    }
    func_ov000_020b84cc(a, b);
}
