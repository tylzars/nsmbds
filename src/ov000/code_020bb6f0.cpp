#include "ov000/code_020bb6f0.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

// non-matching: the data_ov000_020cacec and data_ov000_020cace4 address loads use r2 and r3, not r3 and r2; the 0x1000
// in r7 and the data_ov000_020cac6c and data_ov000_020cad58 addresses in r6 and r5, not r6, r5 and r3; the mUnk_6b8
// loop zero in r6, not r3; k in r6 and m in r5, not r3 and r6; 55 words differ (first +0xf0)
u32 func_ov000_020bb6f0(Unk020bbbdcA *a) {
    u16 i;
    u16 k;
    u16 j;
    u8 m;
    u8 n;
    u32 p;
    Unk020bbbdcK *q;

    for (i = 0; i < 2; i++) {
        data_ov000_020caf18[i].mUnk_08 = 0;
        data_ov000_020caf38[i].mUnk_08 = 0;
        a->mUnk_564[i] = 0;
        data_ov000_020cad6c[i] = 0;
        data_ov000_020cadec[i] = 0;
        a->mUnk_574[i] = 0;
        data_ov000_020caca0[i] = 0;
        data_ov000_020cacd4[i] = 0;
        data_ov000_020cacd0[i] = 0;
        a->mUnk_534[i] = 0;
        a->mUnk_53c[i] = 0;
        a->mUnk_544[i][0] = 0;
        a->mUnk_544[i][1] = 0;
        a->mUnk_554[i][0] = 0;
        a->mUnk_554[i][1] = 0;
        data_ov000_020cadb4[i] = 0x1000;
        a->mUnk_5c[i] = 0x1000;
        data_ov000_020cae24[i] = 0x1000;
        a->mUnk_5bc[i] = 0;
        a->mUnk_5ac[i] = 0;
        data_ov000_020cace0[i] = 0;
        data_ov000_020caed8[i].mUnk_04 = 0;
        data_ov000_020caed8[i].mUnk_08 = 0;
        data_ov000_020caed8[i].mUnk_0c = 0;
        a->mUnk_a8f0[i] = 0;
    }
    data_ov000_020cac8c = 0;
    func_02011d94(18);
    data_ov000_020cacec = 0;
    data_ov000_020cace4 = 0;
    data_ov000_020cac9c = 0;
    a->mUnk_4ae[1].mUnk_04[3] = 0;
    a->mUnk_4cc = 0;
    a->mUnk_4ca = 0;
    a->mUnk_4c6 = 0;
    data_ov000_020cac6c = 0;
    data_ov000_020cad58 = 0x1000;
    data_ov000_020cac78 = 0;
    data_ov000_020cac88 = 0;
    a->mUnk_524 = 0x1000;
    a->mUnk_528 = 0;
    *(u16 *) ((u8 *) a + 0x7818) = 0;
    data_ov000_020cad28 = NULL;
    data_ov000_020cad38 = NULL;
    data_ov000_020cad54 = 0;
    data_ov000_020cad2c = 0;
    q = a->mUnk_6b8;
    for (j = 0; j < 64; j++) {
        q[j].mUnk_00 = 0;
        q[j].mUnk_02 = 0;
        q[j].mUnk_04 = 0;
    }
    a->mUnk_8b8 = 0;
    for (k = 0; k < 16; k++) {
        *((u8 *) a + k * 0x304 + 0x7b24) = 0;
        for (m = 0; m < 4; m++) {
            *((u8 *) a + k * 0x304 + m * 0xc0 + 0x78e1) = 0;
            *(s32 *) ((u8 *) a + k * 0x304 + m * 0xc0 + 0x782c) = 0;
            *(s32 *) ((u8 *) a + k * 0x304 + m * 0xc0 + 0x7830) = 0;
            *(s32 *) ((u8 *) a + k * 0x304 + m * 0xc0 + 0x7834) = 0;
            *(s32 *) ((u8 *) a + k * 0x304 + m * 0xc0 + 0x7838) = 0;
            for (n = 0; n < 8; n++) {
                *(s32 *) ((u8 *) a + k * 0x304 + m * 0xc0 + n * 20 + 0x7840) = 0;
                *(s32 *) ((u8 *) a + k * 0x304 + m * 0xc0 + n * 20 + 0x7844) = 0;
                *(s32 *) ((u8 *) a + k * 0x304 + m * 0xc0 + n * 20 + 0x7848) = 0;
                *(s32 *) ((u8 *) a + k * 0x304 + m * 0xc0 + n * 20 + 0x784c) = 0;
            }
        }
        data_ov000_020cae98[k] = 0xffff;
    }
    data_ov000_020cac74 = 0;
    a->mUnk_a8cc = 0;
    a->mUnk_a8ea = 0;
    a->mUnk_a8ec = 0;
    a->mUnk_a8e8 = 0;
    func_ov000_020b02ac(((Unk020bc67cA *) data_0208b168[0])->mUnk_0c);
    a->mUnk_476 = ((Unk020bc67cA *) data_0208b168[0])->mUnk_0e;
    func_ov000_020b035c((Unk020af0cc *) a);
    ((void (*)(Unk020bbbdcA *)) func_ov000_020af96c)(a);
    if (data_ov000_020cacbc != 0xffff) {
        if (data_ov000_020c9dd4[data_ov000_020cacbc] != 0x7a5) {
            func_020088fc(data_ov000_020c9dd4[data_ov000_020cacbc], (u8 *) data_ov000_020cad30 + 0x800, 0x1800);
        }
    }
    func_ov000_020bcfc4((UnkStruct_020b5ad8 *) a);
    a->mUnk_4c8 |= 5;
    a->mUnk_52c = 1;
    ((UnkStruct_020b5ad8 *) a)->func_ov000_020b6a88();
    a->mUnk_52d = 1;
    ((UnkStruct_020b5ad8 *) a)->func_ov000_020b69d4();
    a->mUnk_4cc = 0xffff;
    a->mUnk_4ca = (u16) (data_ov010_0212943c - 1) & 3;
    func_ov000_020b807c((UnkStruct_020b5ad8 *) a);
    func_ov000_020b8364((UnkStruct_020b5ad8 *) a, data_ov010_02129438);
    p = G2_GetBG2CharPtr();
    MIi_CpuCopy16((u8 *) data_ov000_020cad10 + 0x1300, (void *) (p + 0x1480), 0x80);
    MIi_CpuCopy16((u8 *) data_ov000_020cad10 + 0x1380, (void *) (p + 0x1c80), 0x80);
    MIi_CpuClear16(0, (void *) (p + 0x1380), 0x80);
    MIi_CpuClear16(0, (void *) (p + 0x1b80), 0x80);
    a->mUnk_4c8 = 0;
    func_ov000_020bcbe8((UnkStruct_020b5ad8 *) a);
    ((void (*)(Unk020bbbdcA *)) func_ov000_020aeef4)(a);
    func_ov000_020af2dc((Unk020af0cc *) a);
    func_ov000_020bc884(a);
    ((UnkStruct_020b063c *) a)->func_ov000_020b1f6c();
    for (i = 0; i < func_02046c34(); i++) {
        Unk020bb6f0A *e = &data_ov000_020ca928[i];
        UnkStruct_02039208 v;
        v.mUnk_04 = e->mUnk_04;
        v.mUnk_08 = e->mUnk_08;
        v.mUnk_0c = e->mUnk_0c;
        func_ov000_020bbbdc(a, (Unk020bbbdcD *) &v, i, 1);
    }
    return 1;
}
