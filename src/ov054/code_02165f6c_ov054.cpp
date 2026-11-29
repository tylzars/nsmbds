#include "ov054/code_02165f6c_ov054.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void func_ov054_02165f6c(Unk0217199cB *a, UnkStruct_02039208 *b, u32 c, s32 d) {
    s32 v1 = b->mUnk_0c;
    s32 v2 = b->mUnk_08;
    s32 v3 = b->mUnk_04;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_TRANS = v1;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    func_ov010_020f5ee0();
    reg_G3_POLYGON_ATTR = 0x4000080 | (c << 16);
    func_ov010_020f5eb4();
    Unk020daf10A *v15 = &a->mUnk_380;
    func_ov010_020f5d4c(v15);
    reg_G3_BEGIN_VTXS = 3;
    s32 v4 = (a->mUnk_000[0] + 0x800) & -0x1000;
    u16 v5 = v4 << 10 >> 16;
    u16 v6 = MUL_FIXED12_ROUNDED(v4 + 0x1e0000, d) << 8 >> 16;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_16 = v5 << 16;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = v6 << 16;
    reg_G3_VTX_XY = 0x88000000;
    s32 *v7 = &a->mUnk_000[1];
    s32 v8 = 0x80;
    s32 v9 = 0x20;
    do {
        s32 v10 = (*v7 + 0x800) & -0x1000;
        u16 v11 = (s16) v9;
        u16 v12 = v10 << 10 >> 16;
        u16 v13 = (s16) v8;
        reg_G3_TEXCOORD = v11;
        reg_G3_VTX_XY = v13 | v12 << 16;
        u16 v14 = MUL_FIXED12_ROUNDED(v10 + 0x1e0000, d) << 8 >> 16;
        reg_G3_TEXCOORD = v11 | v14 << 16;
        reg_G3_VTX_XY = v13 | 0x88000000;
        v7++;
        v8 += 0x80;
        v9 += 0x20;
    } while (v7 < (s32 *) v15);
    reg_G3_END_VTXS = 0;
}

void func_ov054_02166154(Unk0217199cB *a) {
    a->mUnk_3ac -= 1;
    if (a->mUnk_3ac != 0) {
        return;
    }
    a->mUnk_3ac = a->mUnk_3ad;
    u32 *v1 = a->mUnk_3a8 + 1;
    if (v1 == (u32 *) &a->mUnk_3a8) {
        v1 = &a->mUnk_388[0];
    }
    a->mUnk_3a8 = v1;
    a->mUnk_380.mUnk_00 = *v1;
}

void func_ov054_02166198(Unk0217199cB *a, UnkStruct_02018b68 *b, u8 c) {
    a->mUnk_3ad = c;
    func_ov054_021661cc(a, b);
    a->mUnk_3a8 = &a->mUnk_388[0];
    a->mUnk_380.mUnk_00 = a->mUnk_388[0];
    a->mUnk_3ac = c;
}

void func_ov054_021661cc(Unk0217199cB *a, UnkStruct_02018b68 *b) {
    u32 *v1 = &a->mUnk_388[0];
    for (u32 v2 = 0; v2 < 8; v2++) {
        *v1++ = func_ov010_020f5ff0(b, v2) | 0x10000;
    }
    a->mUnk_380.mUnk_04 = func_ov010_020f5fc4(b, 0);
}

void func_ov054_0216621c(Unk0217199c *a, s32 b, u32 c) {
    if (c >= 4) {
        return;
    }
    s32 v1 = a->mUnk_c7c & 7;
    func_ov054_0216672c(&a->mUnk_000[v1], b, data_ov054_0216c3a4[c]);
    a->mUnk_c7c = v1 + 1;
}

void func_ov054_02166264(Unk0217199c *a, UnkStruct_02039208 *b, s32 c) {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = b->mUnk_04;
    v1.mUnk_08 = b->mUnk_08;
    v1.mUnk_0c = b->mUnk_0c;
    v1.mUnk_04 &= -0x10000;
    UnkStruct_02039208 v2 = v1;
    func_ov000_020a04c0(&v2, 0, 1);
    if (data_02085a98 == 1) {
        v2.mUnk_04 = -0x10000;
    }
    func_ov054_02166328(a, &v1, &v2);
    func_ov054_02166594(a);
    func_ov054_02165f6c(&a->mUnk_8c0, &v2, c, a->mUnk_c70->mUnk_14);
}

void func_ov054_02166328(Unk0217199c *a, UnkStruct_02039208 *b, UnkStruct_02039208 *c) {
    func_02066e98(0, (u32 *) &a->mUnk_8c0, 0x380);
    func_ov054_021665f0(a, c->mUnk_04 + a->mUnk_c74);
    Unk0217199cA *v1 = &a->mUnk_000[0];
    Unk0217199cB *v9 = &a->mUnk_8c0;
    do {
        BOOL v10 = v1->mUnk_100 == data_ov054_021703e4;
        if (v10 == 0) {
            UnkStruct_02039208 v2(v1->mUnk_108, b->mUnk_08, b->mUnk_0c);
            func_ov000_020a04c0(&v2, 0, 1);
            v2.mUnk_04 -= c->mUnk_04;
            s32 v3 = v2.mUnk_04 >> 13;
            s32 v5 = 0;
            s32 v4 = v1->mUnk_000[(v1->mUnk_115 - 1) & 0x3f];
            if ((u32) v3 < 0xe0) {
                a->mUnk_8c0.mUnk_000[v3] += v4;
            }
            v5--;
            s32 v6 = v3;
            s32 v7 = v3;
            do {
                v6++;
                s32 v8 = v1->mUnk_000[((v1->mUnk_115 - 1) + v5) & 0x3f];
                if ((u32) v6 < 0xe0) {
                    a->mUnk_8c0.mUnk_000[v6] += v8;
                }
                v7--;
                if ((u32) v7 < 0xe0) {
                    a->mUnk_8c0.mUnk_000[v7] += v8;
                }
                v5--;
            } while (v5 > -0x40);
        }
        v1++;
    } while (v1 < (Unk0217199cA *) v9);
}

// non-matching: regs: v1 in r5 vs ip (ldr r5, [r4, #3184] and ldrh r2, [r5, #16] and ldrh r2, [r5, #18]); 3 words differ
// (first +0xc)
void func_ov054_021664a8(Unk0217199c *a) {
    Unk0217199cB *v3 = &a->mUnk_8c0;
    Unk0217199cC *v1 = a->mUnk_c70;
    a->mUnk_c78 -= v1->mUnk_10;
    a->mUnk_c7a -= v1->mUnk_12;
    func_ov054_02166154(v3);
    Unk0217199cA *v2 = &a->mUnk_000[0];
    do {
        func_ov054_02166794(v2);
        v2++;
    } while (v2 < (Unk0217199cA *) &a->mUnk_8c0);
}

void func_ov054_02166504(Unk0217199c *a, UnkStruct_02018b68 *b, u32 c) {
    if (c >= 3) {
        func_020045ec();
    }
    Unk0217199cC *v3 = &data_ov054_0216c3b4[c];
    a->mUnk_c70 = v3;
    a->mUnk_c74 = 0;
    func_ov054_02166198(&a->mUnk_8c0, b, v3->mUnk_16);
    u8 v1 = a->mUnk_c70->mUnk_17;
    Unk0217199cA *v2 = &a->mUnk_000[0];
    do {
        func_ov054_021667c8(v2, v1);
        v2++;
    } while (v2 < (Unk0217199cA *) &a->mUnk_8c0);
    a->mUnk_c78 = 0;
    a->mUnk_c7a = 0;
    a->mUnk_c7c = 0;
}

void func_ov054_02166594(Unk0217199c *a) {
    Unk0217199cB *v3 = &a->mUnk_8c0;
    s32 *v1 = &v3->mUnk_000[0];
    s32 *v4 = (s32 *) &v3->mUnk_380;
    do {
        s32 v2 = *v1;
        if (v2 > 0x40000) {
            *v1 = 0x40000;
        } else if (v2 < -0x40000) {
            *v1 = -0x40000;
        } else if (v2 <= 0x800 && v2 >= -0x800) {
            *v1 = 0;
        }
        v1++;
    } while (v1 < v4);
}
