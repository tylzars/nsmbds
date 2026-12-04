#include "ov000/code_020bd0cc.h"
#include "ov000/code_020bec0c.h"
#include "registers.h"
#include "ov000/code_020bc67c.h"
#include "ov000/code_020bbbdc.h"
#include "ov000/code_020bb6f0.h"
#include "ov000/code_020ba33c.h"
#include "ov000/code_020c4608.h"
#include "autoload_3/data_02085880.h"
#include "autoload_3/data_02085bc0.h"
#include "autoload_3/data_02085c24.h"
#include "autoload_3/data_0208b0f4.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_02025a44.h"
#include "main/code_02010094.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline Unk020ba33c func_ov000_020ba33c_inline() {
    return *(volatile Unk020ba33c *) &reg_G2_BG1CNT;
}

static inline u16 func_ov000_020baefc_inline(u16 a) {
    return a & 0xfff0;
}

void func_ov000_020bd6a4(void *a, s32 b) {
    ((Unk020c090cA *) ((u8 *) a + 4))->func_ov000_020bfe9c(b);
}

void func_ov000_020bd63c(void) {
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0xf04;
    func_02008784(0x770, G2S_GetBG2CharPtr());
    func_02008784(0x772, G2S_GetBG2ScrPtr());
    func_02008784(0x771, (void *) (HW_DB_BG_PLTT + 0x1a0));
}

void func_ov000_020bd604(void) {
    u8 *a = (u8 *) HW_DB_OBJ_VRAM;
    func_02008784(0x773, a + 0x2140);
    func_02008784(0x774, (void *) (HW_DB_OBJ_PLTT + 0x1c0));
}

void func_ov000_020bd5c4(void) {
    data_ov000_020cbfe8 = (Unk020cbfe8 *) func_02009c64(0x75b, 1);
    data_ov000_020cbfec = func_02009acc(0x75b);
}

void func_ov000_020bd5ac(void) {
    func_ov000_020bd504();
    func_ov000_020bd474();
}

void func_ov000_020bd594(void) {
    func_ov000_020bd3e8();
    func_ov000_020bd474();
}

void func_ov000_020bd504(void) {
    func_02009c64(0x785, 0);
    func_02009c64(0x784, 0);
    data_ov000_020cbfd4 = (u32 *) func_02009c64(0x786, 1);
    data_ov000_020cbfc8 = (Unk020cbfc8 *) func_02009acc(0x786);
    data_ov000_020cbfdc = (Unk020cbfdc *) func_02009c64(0x75a, 1);
    data_ov000_020cbfe0 = (Unk020cbfe0 *) func_02009acc(0x75a);
}

void func_ov000_020bd474(void) {
    func_02009c64(0x79b, 0);
    func_02009c64(0x79a, 0);
    data_ov000_020cbff0 = (u32 *) func_02009c64(0x79c, 1);
    data_ov000_020cbfcc = (Unk020cbfcc *) func_02009acc(0x79c);
    data_ov000_020cbfd8 = (u32 *) func_02009c64(0x775, 1);
    data_ov000_020cbfd0 = (Unk020cbfd0 *) func_02009acc(0x775);
}

void func_ov000_020bd3e8(void) {
    func_02009c64(0x77e, 0);
    func_02009c64(0x77d, 0);
    data_ov000_020cbfd4 = (u32 *) func_02009c64(0x77f, 0);
    data_ov000_020cbfc8 = (Unk020cbfc8 *) func_02009af0(0x77f);
    data_ov000_020cbfdc = (Unk020cbfdc *) func_02009c64(0x780, 0);
    data_ov000_020cbfe0 = (Unk020cbfe0 *) func_02009af0(0x780);
}

void func_ov000_020bd364(void) {
    data_0208588c[1] = (Unk02003bf8E *) func_02009cb4(0x785);
    data_02085884[1] = (Unk02055a0c *) func_02009cb4(0x784);
    MIi_CpuCopyFast(data_ov000_020cbfd4, (u32 *) HW_DB_OBJ_VRAM, (u32) data_ov000_020cbfc8);
    MIi_CpuCopyFast((u32 *) data_ov000_020cbfdc, (u32 *) HW_DB_OBJ_PLTT, (u32) data_ov000_020cbfe0);
}

void func_ov000_020bd2e0(void) {
    data_0208588c[1] = (Unk02003bf8E *) func_02009cb4(0x79b);
    data_02085884[1] = (Unk02055a0c *) func_02009cb4(0x79a);
    MIi_CpuCopyFast(data_ov000_020cbff0, (u32 *) HW_DB_OBJ_VRAM, (u32) data_ov000_020cbfcc);
    MIi_CpuCopyFast(data_ov000_020cbfd8, (u32 *) HW_DB_OBJ_PLTT, (u32) data_ov000_020cbfd0);
}

void func_ov000_020bd240(void) {
    data_02085894[1] = func_02009cb4(0x77f);
    data_0208588c[1] = (Unk02003bf8E *) func_02009cb4(0x77e);
    data_02085884[1] = (Unk02055a0c *) func_02009cb4(0x77d);
    GXS_LoadOBJ(func_020559c0((Unk02055978 *) data_02085894[1]), 0, func_020559b8((Unk02055978 *) data_02085894[1]));
    MIi_CpuCopyFast((u32 *) data_ov000_020cbfdc, (u32 *) HW_DB_OBJ_PLTT, (u32) data_ov000_020cbfe0);
}

void func_ov000_020bd1c0(void *a, s32 b) {
    switch (data_ov000_020cc2c0) {
        case 1:
            func_ov000_020c1dac();
            break;
        case 5:
            func_ov000_020c189c();
            break;
        case 6:
            func_ov000_020c1850();
            break;
        case 7:
            func_ov000_020c17e4();
            break;
        case 8:
            func_ov000_020c1708();
            break;
    }
    data_ov000_020cc004[b] = data_ov000_020cc2c0;
}

void func_ov000_020bd180(void *a, s32 b) {
    if (data_ov000_020cc2c0 == 3) {
        func_ov000_020c1cd4();
    } else {
        func_ov000_020c164c();
    }
    data_ov000_020cc004[b] = data_ov000_020cc2c0;
}

void func_ov000_020bd158(void *a, s32 b) {
    func_ov000_020c15e8();
    data_ov000_020cc004[b] = data_ov000_020cc2c0;
}

void func_ov000_020bd130(void *a, s32 b) {
    func_ov000_020c18f0();
    data_ov000_020cc004[b] = data_ov000_020cc2c0;
}

void func_ov000_020bd108(void *a, s32 b) {
    func_ov000_020c153c();
    data_ov000_020cc004[b] = data_ov000_020cc2c0;
}

void func_ov000_020bd0fc(void) {
    func_ov000_020c0fa0();
}

UnkStruct_020ba98c *func_ov000_020bd0cc(void) {
    return new UnkStruct_020ba98c;
}

void UnkStruct_020b2408::func_ov000_020bcfc4() {
    u8 *p;
    u16 b;

    p = (u8 *) G2_GetBG2CharPtr();
    b = data_ov000_020cacbc;
    if (b != 0xffff) {
        if (data_ov000_020c9584[b] != 0x7a5) {
            func_02008784(data_ov000_020c9584[b], p + 0x3000);
        }
        func_ov000_020b84cc(this, b);
    }
    p = (u8 *) G2_GetBG1CharPtr();
    b = ((Unk020bc67cA *) data_0208b168[0])->mUnk_06;
    if (b != 0xffff) {
        if (data_ov000_020c9454[b] != 0x7a5) {
            func_02008784(data_ov000_020c9454[b], p + 0x9000);
        }
        func_ov000_020b84cc(this, b);
    }
    p = (u8 *) G2_GetBG3CharPtr();
    b = ((Unk020bc67cA *) data_0208b168[0])->mUnk_12;
    if (b == 0xffff) {
        return;
    }
    if (data_ov000_020c96b4[b] != 0x7a5) {
        func_02008784(data_ov000_020c96b4[b], p + 0x4000);
    }
    func_ov000_020b84cc(this, b);
}

void func_ov000_020bcf40(void *a, u16 b) {
    u16 i;

    for (i = 0; data_ov000_020c9110[i] != 0x4c; i++) {
        if (b == data_ov000_020c9110[i]) {
            data_ov000_020cad4c = (u8 *) func_0204c0c4(data_ov000_020c9108[i] << 1);
            func_02008784(data_ov000_020c9394[i], data_ov000_020cad4c);
            return;
        }
    }
}

void UnkStruct_020b2408::func_ov000_020bce40(u16 b) {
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
            data_ov000_020cad3c = (u16 *) func_0204c0c4(data_ov000_020c910c[i] << 1);
            func_02008784(data_ov000_020c93a0[i], data_ov000_020cad3c);
            for (j = 0; j < 4; j++) {
                mUnk_4f2[j].mUnk_02 = 0;
                mUnk_4f2[j].mUnk_00 = 0;
            }
            return;
        }
    }
}

void func_ov000_020bcdbc(void *a, u16 b) {
    u16 i;

    for (i = 0; data_ov000_020c9120[i] != 0x4c; i++) {
        if (b == data_ov000_020c9120[i]) {
            data_ov000_020cad04 = (u8 *) func_0204c0c4(data_ov000_020c9104[i] << 1);
            func_02008784(data_ov000_020c93ac[i], data_ov000_020cad04);
            return;
        }
    }
}

void UnkStruct_020b2408::func_ov000_020bcbe8() {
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
        func_ov000_020bcf40(this, b);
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
        func_ov000_020bce40(b);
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
    func_ov000_020bcdbc(this, b);
    func_02007684(p, 0x400);
    func_02063450();
    func_020633d0(p, 0x7000, 0x400);
    func_0206336c();
}

void UnkStruct_020b2408::func_ov000_020bc884() {
    u8 *d;
    u8 i;
    u32 t;
    u8 *s;
    Unk020bc67cA *g;
    Unk020bc67cA *e;
    u8 *v1;
    u32 h;
    u16 j;
    u16 z;
    s32 w;
    u8 *v2;

    w = data_02085a7c;
    v1 = (u8 *) func_02045040(data_0208b730, 0x2000, -4);
    d = (u8 *) G2_GetBG1ScrPtr();
    e = (Unk020bc67cA *) data_0208b168[2];
    for (i = 0; i < data_0208b130[2]; i++, e++) {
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
    mUnk_4ac[(u32) w].mUnk_04 = ((Unk0201f2e0 *) func_0201f220(func_0201f0f4(data_0208b0a0[w]->mUnk_12)))->mUnk_0c;
    v2 = (u8 *) G2_GetBG3ScrPtr();
    g = (Unk020bc67cA *) data_0208b168[4];
    for (i = 0; i < data_0208b130[4]; g++, i++) {
        z = g->mUnk_02;
        if (z != 0xffff) {
            if (g->mUnk_0c != 0xffff) {
                h = data_ov000_020c97e4[(u8) z];
                if (h != 0x7a5) {
                    func_02008784(h, v1);
                    MIi_CpuCopy16(v1, v2, 0x2000);
                }
            }
            data_ov000_020cae98[i] = (u8) z;
            t = mUnk_4ac[w].mUnk_04;
            if (t != 0xffff && ((s32) (t & 0xf0)) >= 0x40) {
                if (h != 0x7a5) {
                    if (data_ov000_020cad5c[w] == 0) {
                        data_ov000_020cad5c[w] = (u8 *) func_0204c0c4(0x1000);
                    }
                    v2 = (u8 *) G2_GetBG3ScrPtr();
                    if (((s32) (t & 0xf0)) == 0x40) {
                        MIi_CpuCopy16(v2 + 0x1000, data_ov000_020cad5c[w], 0x1000);
                    } else {
                        MIi_CpuCopy16(v2, data_ov000_020cad5c[w], 0x1000);
                    }
                }
                if (t != 0xffff) {
                    if (h == 0x7a5) {
                        mUnk_4ac[w].mUnk_04 = 0xffff;
                    }
                }
            } else if (z == 8) {
                if (data_ov000_020cad5c[w] == 0) {
                    data_ov000_020cad5c[w] = (u8 *) func_0204c0c4(0x1000);
                }
                v2 = (u8 *) G2_GetBG3ScrPtr();
                MIi_CpuCopy16(v2 + 0x1000, data_ov000_020cad5c[w], 0x1000);
            }
        }
    }
    func_02044b20(data_0208b730, v1);
}

void func_ov000_020bc870(void) {
    data_ov000_020cad0c = 31;
}

void UnkStruct_020b2408::func_ov000_020bc800(u32 b) {
    func_0200b83c(19);
    if (func_0201f220(b)->mUnk_02 == 15 || func_0201f220(b)->mUnk_02 == 16) {
        func_ov054_021634c8();
    }
    data_ov000_020cad0c = 31;
    mUnk_4e2 = 0x110;
    mUnk_4e4 = 0;
}

void UnkStruct_020b2408::func_ov000_020bc67c(s32 b) {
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
        data_ov000_020caf20[b].mUnk_00 = x;
        if (mUnk_47c[b].mUnk_02 != 0xffff) {
            func_ov000_020ba89c(b);
        }
        if (mUnk_4ac[b].mUnk_02 != 0xffff) {
            func_ov000_020b9158(b);
        }
    }
    y = ((Unk0201f184 *) data_0208b0a0[b])->mUnk_06 << 12;
    if (y == 0) {
        return;
    }
    data_ov000_020caf40[b].mUnk_00 = y;
    x = mUnk_47c[b].mUnk_04;
    if (x != 0xffff) {
        (this->*((Unk020bc67cFn) data_ov000_020caf80[((u32) x << 12) >> 16]))(b);
    }
    x = mUnk_4ac[b].mUnk_04;
    if (x != 0xffff) {
        (this->*((Unk020bc67cFn) data_ov000_020cafb0[((u32) x << 12) >> 16]))(b);
    }
}

void UnkStruct_020b2408::func_ov000_020bbbdc(Unk020bbbdcD *b, s32 c, BOOL d) {
    UnkStruct_02039208 v;
    u32 e;
    u32 f;
    u16 g;
    u32 h;
    u32 j;
    s32 k;
    Unk0201f340 *p;
    u8 q;
    Unk0200ace4 *t;
    Unk020bbbdcH *s0;

    data_ov000_020cac8c = 0;
    func_02011d94(18);
    data_ov000_020cac80 = 0;
    data_ov000_020cad08 = 0;
    mUnk_5a4[c] = 0xfff;
    mUnk_7244[c].mUnk_04 = 0;
    mUnk_7244[c].mUnk_00 = 0;
    mUnk_7228[c] = 0;
    mUnk_76d4[c] = 0;
    mUnk_76d6[c] = 0;
    data_ov000_020cadbc[c] = 0;
    data_ov000_020cade4[c] = 0;
    data_ov000_020cad64[c] = 0;
    data_ov000_020cacac[c] = 0;
    data_ov000_020cad9c[c] = 0;
    data_ov000_020cae14[c] = 0;
    mUnk_71e8[c] = 0;
    mUnk_7230[c] = 0;
    mUnk_7238[c] = (data_ov000_020ca8b4 + 0xfff) >> 12;
    if (data_ov000_020cacbc != 0x2f) {
        if (data_02085a60 == 1) {
            data_ov000_020cacac[c] = 2;
        } else if (data_02085a60 == 2) {
            data_ov000_020cacac[c] = 4;
            data_ov000_020cae14[c] = 0x10000000;
        }
    }
    data_ov000_020caca8[c] = 0;
    data_ov000_020cacd8[c] = 0;
    mUnk_472 = 0;
    mUnk_474 = 0;
    data_ov000_020cacb0 = 0;
    mUnk_564[c] = 0;
    mUnk_56c[c] = 0;
    data_ov000_020cad6c[c] = 0;
    data_ov000_020cadec[c] = 0;
    mUnk_574[c] = 0;
    data_ov000_020caccc[c] = 0;
    mUnk_781c[c] = 0;
    data_ov000_020cacb4[c] = 0;
    mUnk_7240[c] = 0;
    for (g = 0; g < 16; g++) {
        mUnk_76d8[g].mUnk_10 = 0;
    }
    data_ov000_020cad00[c] = 0;
    data_ov000_020cac94 = 0;
    func_02010fd4(data_ov000_020cad84.mUnk_04, 0);
    mUnk_5c0[c].mUnk_10 = 0;
    mUnk_5c0[c].mUnk_14 = 0;
    mUnk_5c0[c].mUnk_18 = 0;
    mUnk_5c0[c].mUnk_1c = 0;
    mUnk_5c0[c].mUnk_28 = 0;
    data_ov000_020caed8[c].x = 0;
    data_ov000_020caca4[c] = 0;
    data_ov000_020cacd4[c] = 0;
    data_ov000_020caed8[c].y = 0;
    data_ov000_020caed8[c].z = 0;
    mUnk_71f0[c].mUnk_08 = 0;
    mUnk_71f0[c].mUnk_0c = 0;
    mUnk_71f0[c].mUnk_10 = 0;
    mUnk_71f0[c].mUnk_11 = 0;
    if (d != 0 && data_02085a5c != 0) {
        mUnk_5ac[c] = 0x20000;
        mUnk_5bc[c] = 0x20;
    } else {
        mUnk_5ac[c] = 0;
        mUnk_5bc[c] = 0;
    }
    data_ov000_020cace0[c] = 0;
    data_ov000_020cacb8[c] = 0;
    data_ov000_020cacdc[c] = 0;
    mUnk_a8e0 = 0;
    mUnk_a8e4 = 0;
    data_ov000_020cac70 = 0;
    data_ov000_020cacf4 = 0;
    mUnk_a8f4[c].mUnk_10 = 0;
    data_ov000_020cacfc = 0;
    data_ov000_020cace8[c] = 0;
    mUnk_a91c[c] = 0;
    mUnk_a924[c] = 0;
    mUnk_a92c[c] = 0;
    mUnk_a934[c] = 0;
    mUnk_a8f4[c].mUnk_00 = 0;
    mUnk_a8f4[c].mUnk_04 = 0;
    mUnk_a8f4[c].mUnk_08 = 0;
    mUnk_a8f4[c].mUnk_0c = 0;
    mUnk_a940 = 0;
    mUnk_52a = 0;
    mUnk_52b = 7;
    for (g = 0; g < 3; g++) {
        mUnk_502[g].mUnk_02 = 0x100;
        mUnk_502[g].mUnk_00 = 3;
    }
    if (data_ov000_020cacbc == 0x17) {
        func_ov000_020b6ecc();
    }
    if (func_0201e18c(c) != 0xffff) {
        data_ov000_020cae70[c][0] = (func_0201e18c(c) << 12) * -1;
    }
    if (func_0201e134(c) != 0xffff) {
        data_ov000_020cae70[c][1] = (func_0201e134(c) << 12) * -1;
    }
    if (func_0201e0ec(c) != 0xffff) {
        data_ov000_020cae60[c][0] = func_0201e0ec(c) << 12;
    }
    if (func_0201e094(c) != 0xffff) {
        data_ov000_020cae60[c][1] = func_0201e094(c) << 12;
    }
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20) == 0) {
        mUnk_470 = 0xfff0;
    } else {
        mUnk_470 = (u16) ((data_ov000_020cae60[c][1] - data_ov000_020cae60[c][0]) >> 12) - 1;
    }
    s0 = &mUnk_a864[(u8) c];
    for (g = 0; g < 2; g++) {
        s0->mUnk_00[g].mUnk_00 = 0;
        s0->mUnk_00[g].mUnk_02 = 0;
        s0->mUnk_00[g].mUnk_04 = 0;
        s0->mUnk_00[g].mUnk_06 = 0;
        s0->mUnk_00[g].mUnk_08 = 0x1000;
        s0->mUnk_00[g].mUnk_0c = 0;
        s0->mUnk_00[g].mUnk_10 = 0;
        s0->mUnk_00[g].mUnk_14 = 0x1000;
    }
    t = data_ov000_020caef8;
    t[c].mUnk_00 = 0x1000;
    t += c;
    t->mUnk_04 = 0;
    t->mUnk_08 = 0;
    t->mUnk_0c = 0x1000;
    mUnk_a8c4[c] = 0;
    if (c == data_020887f0 || d != 0) {
        data_ov000_020cad0c = 23;
        reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
        reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
        reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
        reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
        data_02085c24 = 0;
        data_02085c34 = 63;
        data_02085c30 = 11;
        data_02085c2c = 5;
    }
    e = data_0208b0a0[c]->mUnk_12;
    mUnk_478[c] = e;
    p = func_0201f340(func_0201f184(e, 0)->mUnk_09);
    if (p->mUnk_12 != 15) {
        mUnk_7244[c].mUnk_00 = -0xc0000 - data_ov000_020cae70[c][1] - (p->mUnk_12 << 16);
    }
    f = func_0201f13c(e);
    u16 u = func_0201f2e0(f)->mUnk_0a;
    mUnk_47c[c].mUnk_02 = u;
    mUnk_47c[c].mUnk_04 = func_0201f2e0(f)->mUnk_0c;
    h = func_0201f0f4(e);
    u = func_0201f220(h)->mUnk_0a_u16;
    mUnk_4ac[c].mUnk_02 = u;
    data_ov000_020cae0c[c] = 0xff000000;
    data_ov000_020cadac[c] = 0xff000000;
    g = func_0201f220(h)->mUnk_02;
    if ((c == data_020887f0 || d != 0) && g != 0xffff) {
        if (data_ov000_020cbd60[(u8) g] != 0) {
            (this->*((Unk020bbbdcFn) data_ov000_020cbd60[(u8) g]))(h);
        }
    }
    j = func_0201f160(e);
    k = func_0201f340(j)->mUnk_00;
    mUnk_7244[c].mUnk_08 = k << 12;
    k = func_0201f340(j)->mUnk_04 << 12;
    mUnk_7244[c].mUnk_0c = k;
    mUnk_7244[c].mUnk_10 = func_0201f340(j)->mUnk_08 << 12;
    mUnk_7244[c].mUnk_14 = func_0201f340(j)->mUnk_0c << 12;
    mUnk_7244[c].mUnk_18 = mUnk_7244[c].mUnk_08;
    mUnk_7244[c].mUnk_1c = mUnk_7244[c].mUnk_0c;
    k = data_ov000_020cae60[c][1] - data_ov000_020cae60[c][0];
    k = MUL_FIXED12_ROUNDED(k, data_ov000_020c7b48[mUnk_47c[c].mUnk_02 & 0xf]);
    mUnk_71d8[c] = k;
    k = data_ov000_020cae60[c][1] - data_ov000_020cae60[c][0];
    k = MUL_FIXED12_ROUNDED(k, data_ov000_020c7b48[mUnk_4ac[c].mUnk_02 & 0xf]);
    mUnk_71e0[c] = k;
    if (c == data_02085a7c) {
        func_ov000_020aeda0(c);
        func_ov000_020aea4c(c);
    }
    data_02085a88 = data_ov000_020cad0c;
    v.x = 0;
    v.y = 0;
    v.z = 0;
    func_ov000_020adb50(c);
    func_ov000_020adadc(c);
    data_ov000_020cad74[c] = -data_ov000_020cae70[c][0];
    mUnk_57c[c] = -data_ov000_020cae70[c][1];
    k = -data_ov000_020cae70[c][0];
    data_ov000_020cadc4[c] = data_ov000_020cae60[c][0];
    data_ov000_020cadf4[c] = data_ov000_020cae60[c][1];
    mUnk_584[c] = k;
    mUnk_58c[c] = -data_ov000_020cae70[c][1];
    mUnk_594[c] = data_ov000_020cae60[c][0];
    mUnk_59c[c] = data_ov000_020cae60[c][1];
    mUnk_5b4[c] = 0;
    func_ov000_020b2408((s16) (b->mUnk_04 >> 12), (s16) - (b->mUnk_08 >> 12), c, 1);
    func_ov000_020bc67c(c);
    q = c;
    func_ov000_020b88bc(b, &v, q);
    func_ov000_020adc74(b, q);
    mUnk_534[c] = 0;
    mUnk_53c[c] = 0;
    if (c == data_02085a7c) {
        func_ov000_020aeb70(c);
        if (data_ov000_020cac94 != 0) {
            func_ov000_020b16a0(c);
            func_ov000_020b16a0(c);
        }
        func_ov000_020ad270(c);
    }
}

u32 UnkStruct_020b2408::func_ov000_020bb6f0() {
    u16 i;
    u16 j;
    u8 m;
    u8 n;
    u8 *p;
    Unk020bbbdcK *q;

    for (i = 0; i < 2; i++) {
        data_ov000_020caf18[i].mUnk_08 = 0;
        data_ov000_020caf38[i].mUnk_08 = 0;
        mUnk_564[i] = 0;
        data_ov000_020cad6c[i] = 0;
        data_ov000_020cadec[i] = 0;
        mUnk_574[i] = 0;
        data_ov000_020caca0[i] = 0;
        data_ov000_020cacd4[i] = 0;
        data_ov000_020cacd0[i] = 0;
        mUnk_534[i] = 0;
        mUnk_53c[i] = 0;
        mUnk_544[i][0] = 0;
        mUnk_544[i][1] = 0;
        mUnk_554[i][0] = 0;
        mUnk_554[i][1] = 0;
        data_ov000_020cadb4[i] = 0x1000;
        mUnk_5c[i] = 0x1000;
        data_ov000_020cae24[i] = 0x1000;
        mUnk_5bc[i] = 0;
        mUnk_5ac[i] = 0;
        data_ov000_020cace0[i] = 0;
        data_ov000_020caed8[i].x = 0;
        data_ov000_020caed8[i].y = 0;
        data_ov000_020caed8[i].z = 0;
        mUnk_a8f0[i] = 0;
    }
    data_ov000_020cac8c = 0;
    func_02011d94(18);
    data_ov000_020cacec = 0;
    data_ov000_020cace4 = 0;
    data_ov000_020cac9c = 0;
    mUnk_4c4 = 0;
    mUnk_4cc = 0;
    mUnk_4ca = 0;
    mUnk_4c6 = 0;
    data_ov000_020cac6c = 0;
    data_ov000_020cad58 = 0x1000;
    data_ov000_020cac78 = 0;
    data_ov000_020cac88 = 0;
    mUnk_524 = 0x1000;
    mUnk_528 = 0;
    mUnk_7818 = 0;
    data_ov000_020cad28 = NULL;
    data_ov000_020cad38 = NULL;
    data_ov000_020cad54 = 0;
    data_ov000_020cad2c = 0;
    for (j = 0; j < 64; j++) {
        q = &mUnk_6b8[j];
        q->mUnk_00 = 0;
        q->mUnk_02 = 0;
        q->mUnk_04 = 0;
    }
    mUnk_8b8 = 0;
    for (i = 0; i < 16; i++) {
        mUnk_7824[i].mUnk_300 = 0;
        for (m = 0; m < 4; m++) {
            mUnk_7824[i].mUnk_000[m].mUnk_bd = 0;
            mUnk_7824[i].mUnk_000[m].mUnk_08.mUnk_00 = 0;
            mUnk_7824[i].mUnk_000[m].mUnk_08.mUnk_04 = 0;
            mUnk_7824[i].mUnk_000[m].mUnk_08.mUnk_08 = 0;
            mUnk_7824[i].mUnk_000[m].mUnk_08.mUnk_0c = 0;
            for (n = 0; n < 8; n++) {
                *(s32 *) ((u8 *) this + i * 0x304 + m * 0xc0 + n * 20 + 0x7840) = 0;
                *(s32 *) ((u8 *) this + i * 0x304 + m * 0xc0 + n * 20 + 0x7844) = 0;
                *(s32 *) ((u8 *) this + i * 0x304 + m * 0xc0 + n * 20 + 0x7848) = 0;
                *(s32 *) ((u8 *) this + i * 0x304 + m * 0xc0 + n * 20 + 0x784c) = 0;
            }
        }
        data_ov000_020cae98[i] = 0xffff;
    }
    data_ov000_020cac74 = 0;
    mUnk_a8cc = 0;
    mUnk_a8ea = 0;
    mUnk_a8ec = 0;
    mUnk_a8e8 = 0;
    func_ov000_020b02ac(((Unk020bc67cA *) data_0208b168[0])->mUnk_0c);
    mUnk_476 = ((Unk020bc67cA *) data_0208b168[0])->mUnk_0e;
    func_ov000_020b035c();
    func_ov000_020af96c();
    if (data_ov000_020cacbc != 0xffff) {
        if (data_ov000_020c9dd4[data_ov000_020cacbc] != 0x7a5) {
            func_020088fc(data_ov000_020c9dd4[data_ov000_020cacbc], data_ov000_020cad30 + 0x800, 0x1800);
        }
    }
    func_ov000_020bcfc4();
    mUnk_4c8 |= 5;
    mUnk_52c = 1;
    func_ov000_020b6a88();
    mUnk_52d = 1;
    func_ov000_020b69d4();
    mUnk_4cc = 0xffff;
    mUnk_4ca = (u16) (data_ov010_0212943c - 1) & 3;
    func_ov000_020b807c();
    func_ov000_020b8364(data_ov010_02129438);
    p = (u8 *) G2_GetBG2CharPtr();
    MIi_CpuCopy16(data_ov000_020cad10 + 0x1300, p + 0x1480, 0x80);
    MIi_CpuCopy16(data_ov000_020cad10 + 0x1380, p + 0x1c80, 0x80);
    MIi_CpuClear16(0, p + 0x1380, 0x80);
    MIi_CpuClear16(0, p + 0x1b80, 0x80);
    mUnk_4c8 = 0;
    func_ov000_020bcbe8();
    func_ov000_020aeef4();
    func_ov000_020af2dc();
    func_ov000_020bc884();
    func_ov000_020b1f6c();
    for (i = 0; i < func_02046c34(); i++) {
        UnkStruct_02039208 *e = &data_ov000_020ca928[i];
        UnkStruct_02039208 v;
        v.x = e->x;
        v.y = e->y;
        v.z = e->z;
        func_ov000_020bbbdc((Unk020bbbdcD *) &v, i, 1);
    }
    return 1;
}

s32 func_ov000_020bb464(void) {
    u16 i;

    data_ov000_020cac6c = 0;
    if (data_ov000_020cac94 != 0) {
        if (func_01ff83fc(1) == 1) {
            MI_StopDma(1);
        }
        if (func_01ff83fc(2) == 1) {
            MI_StopDma(2);
        }
        data_ov000_020cac94 = 0;
    }
    data_02085bc0 = 0;
    if (data_ov000_020cad34 != 0) {
        func_0204c0ac(data_ov000_020cad34);
        data_ov000_020cad34 = 0;
    }
    if (data_ov000_020cad18 != 0) {
        func_0204c0ac(data_ov000_020cad18);
        data_ov000_020cad18 = 0;
    }
    if (data_ov000_020cad1c != 0) {
        func_0204c0ac(data_ov000_020cad1c);
        data_ov000_020cad1c = 0;
    }
    if (data_ov000_020cad20 != 0) {
        func_0204c0ac(data_ov000_020cad20);
        data_ov000_020cad20 = 0;
    }
    if (data_ov000_020cad5c[0] != 0) {
        func_0204c0ac(data_ov000_020cad5c[0]);
        data_ov000_020cad5c[0] = 0;
    }
    if (data_ov000_020cad5c[1] != 0) {
        func_0204c0ac(data_ov000_020cad5c[1]);
        data_ov000_020cad5c[1] = 0;
    }
    for (i = 0; i < 128; i++) {
        if (data_ov000_020cafe0[i] != 0) {
            func_0204c0ac(data_ov000_020cafe0[i]);
        }
        data_ov000_020cafe0[i] = 0;
        if (i >= 6) {
            if (data_ov000_020cb1e0[i] != 0) {
                func_0204c0ac(data_ov000_020cb1e0[i]);
            }
            data_ov000_020cb1e0[i] = 0;
        }
    }
    if (data_ov000_020cad28 != 0) {
        func_0204c0ac(data_ov000_020cad28);
        data_ov000_020cad28 = 0;
    }
    if (data_ov000_020cad38 != 0) {
        func_0204c0ac(data_ov000_020cad38);
        data_ov000_020cad38 = 0;
    }
    if (data_ov000_020cad48 != 0) {
        func_0204c0ac(data_ov000_020cad48);
        data_ov000_020cad48 = 0;
    }
    if (data_ov000_020cad4c != 0) {
        func_0204c0ac(data_ov000_020cad4c);
        data_ov000_020cad4c = 0;
    }
    if (data_ov000_020cad3c != 0) {
        func_0204c0ac(data_ov000_020cad3c);
        data_ov000_020cad3c = 0;
    }
    if (data_ov000_020cad04 != 0) {
        func_0204c0ac(data_ov000_020cad04);
        data_ov000_020cad04 = 0;
    }
    return 1;
}

void func_ov000_020bb460(void) {}

s32 UnkStruct_020b2408::func_ov000_020bb430() {
    func_ov000_020af0cc(data_020887f0);
    func_ov000_020aef4c(data_020887f0);
    return 1;
}

void UnkStruct_020b2408::func_ov000_020bb390() {
    u16 t;

    t = data_ov000_020cacec;
    if (t == 0 && data_ov000_020cac8c == 0) {
        return;
    }
    if (data_ov000_020cac8c != 0) {
        t = t - 1;
        if (t == 0) {
            data_ov000_020cac8c = 0;
            func_02011d94(18);
        } else if (data_ov000_020cace4 != 0xffff) {
            data_ov000_020cace4 = data_ov000_020cace4 + 1;
            if (data_ov000_020cace4 >= 60) {
                data_ov000_020cace4 = 0;
            }
        }
    }
    data_ov000_020cacec = t;
}

void UnkStruct_020b2408::func_ov000_020bb250(s32 b, u16 c) {
    u16 e;
    u16 f;
    s32 h;
    u16 i;

    c = (u16) (c + (u16) (mUnk_7228[b] + 0x170)) & 0xfff0;
    f = mUnk_470;
    e = mUnk_46a;
    c &= f;
    i = e;
    i &= f;
    if (c == 0) {
        if ((e & 0xff00) != 0) {
            c = (u16) (f + 1);
            if (i == 0) {
                i = (u16) (f - 15);
                mUnk_46a = i;
            }
        }
    } else if ((c & 0xff00) != 0) {
        if (i == 0) {
            i = (u16) (f + 1);
            mUnk_46a = i;
        } else {
            h = f & 0xfff0;
            if (c == h) {
                if ((i & 0xff00) == 0) {
                    i = (u16) (h - 16);
                }
            }
        }
    } else if (i >= (f & 0xff00)) {
        c = (u16) (c + (u16) (f + 1));
    }
    if (i == c) {
        return;
    }
    if ((s16) i >= (s16) c) {
        i = (u16) (c & 0xfff0);
    } else {
        func_ov000_020afe68(i, mUnk_46c, 0);
        i += 16;
    }
    mUnk_46a = i;
}

void UnkStruct_020b2408::func_ov000_020bb124(s32 b, u16 c) {
    u16 e;
    u16 f;
    u16 h;

    c = (u16) (c - (u16) (0x80 - mUnk_7228[b])) & 0xfff0;
    f = mUnk_470;
    e = mUnk_468;
    c &= f;
    h = e;
    h &= f;
    if (c == 0) {
        if ((e & 0xff00) != 0) {
            c = (u16) (f + 1);
            if (h == 0) {
                h = (u16) (f + 17);
                mUnk_468 = h;
            }
        }
    } else if ((c & 0xff00) != 0) {
        if (h == 0) {
            h = (u16) (f + 1);
            mUnk_468 = h;
        } else if (c >= f - 15) {
            h = (u16) (f + 17);
            mUnk_468 = h;
        }
    } else if (h >= (f & 0xff00)) {
        h = 0;
    }
    if (h == c) {
        return;
    }
    if ((s16) h <= (s16) c) {
        h = (u16) (c & 0xfff0);
    } else {
        func_ov000_020afe68(h, mUnk_46c, 0);
        h -= 16;
    }
    mUnk_468 = h;
}

void UnkStruct_020b2408::func_ov000_020bb010(s32 b, u16 c) {
    u16 d;
    u16 e;
    u16 g;

    d = mUnk_7228[b] + 0x170;
    d = c + d;
    d &= 0xfff0;
    e = mUnk_46a;
    if (e == d) {
        return;
    }
    if ((s16) e < (s16) d) {
        c = mUnk_474;
        if (c != 0) {
            g = func_ov000_020baefc_inline(
                mUnk_7824[mUnk_478[b]].mUnk_000[(u8) (data_ov000_020cacd8[b] - 1)].mUnk_08.mUnk_0c >> 12);
            if (!((s16) e <= (s16) g)) {
                c = c + (u16) (e - g);
            } else {
                c = 0;
            }
        }
        func_ov000_020afe68(e, mUnk_46c, c);
        e += 16;
    } else {
        e = d;
    }
    mUnk_46a = e;
}

void UnkStruct_020b2408::func_ov000_020baefc(s32 b, u16 c) {
    u16 d;
    u16 e;
    u16 g;

    d = 0x80 - mUnk_7228[b];
    d = c - d;
    d &= 0xfff0;
    e = mUnk_468;
    if (e == d) {
        return;
    }
    if ((s16) e > (s16) d) {
        c = mUnk_472;
        if (c != 0) {
            g = func_ov000_020baefc_inline(
                mUnk_7824[mUnk_478[b]].mUnk_000[(u8) (data_ov000_020cacd8[b] - 1)].mUnk_08.mUnk_0c >> 12);
            if (!((s16) e >= (s16) g)) {
                c = c - (u16) (g - e);
            } else {
                c = 0;
            }
        }
        func_ov000_020afe68(e, mUnk_46c, c);
        e -= 16;
    } else {
        e = d;
    }
    mUnk_468 = e;
}

void UnkStruct_020b2408::func_ov000_020bae80(s32 b) {
    u16 d;
    d = mUnk_46c;
    if (d == (u16) ((u32) ((u16) (b - 0x80) & 0xfff0))) {
        return;
    }
    if ((s16) d > (s16) ((u16) ((u32) ((u16) (b - 0x80) & 0xfff0)))) {
        func_ov000_020afd4c(mUnk_468, d);
        d -= 16;
    } else {
        d = (u16) ((u32) ((u16) (b - 0x80) & 0xfff0));
    }
    mUnk_46c = d;
}

void UnkStruct_020b2408::func_ov000_020bae04(s32 b) {
    u16 c;
    u16 d;
    d = mUnk_46e;
    c = (u16) (b + 0x170) & 0xfff0;
    if (d == c) {
        return;
    }
    if ((s16) d < (s16) c) {
        func_ov000_020afd4c(mUnk_468, d);
        d += 16;
    } else {
        d = c;
    }
    mUnk_46e = d;
}

void UnkStruct_020b2408::func_ov000_020bace8(s32 b) {
    u16 x;
    u16 y;

    x = data_ov000_020caf20[b].mUnk_00 >> 12;
    y = data_ov000_020caf40[b].mUnk_00 >> 12;
    if (data_ov000_020cac74 == 5) {
        return;
    }
    if (mUnk_494[b].mUnk_00 == 0xff00) {
        x += mUnk_a8e8;
    }
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20) != 0) {
        func_ov000_020bb250(b, x);
        func_ov000_020bb124(b, x);
    } else {
        func_ov000_020bb010(b, x);
        func_ov000_020baefc(b, x);
    }
    func_ov000_020bae80(y);
    func_ov000_020bae04(y);
    if (data_ov000_020cac94 != 0) {
        func_ov000_020b16a0(b);
    }
}

s32 UnkStruct_020b2408::func_ov000_020baa5c() {
    u8 i;
    s32 s;
    s32 x;
    s32 y;

    s = data_02085a7c;
    if (data_ov000_020cac98 != 0) {
        func_ov000_020ae534();
    }
    if (data_ov000_020ca870 != 0) {
        mUnk_5c[s] = data_ov000_020cadb4[s];
        return 1;
    }
    if (mUnk_a8cc != 0) {
        func_0204c0ac(mUnk_a8cc);
        mUnk_a8cc = 0;
    }
    {
        UnkStruct_02039208 v;
        for (i = 0; i < (s32) func_02046c34(); i++) {
            if (func_02020608(i) == 0) {
                continue;
            }
            x = data_ov000_020caf18[i].mUnk_08;
            y = data_ov000_020caf38[i].mUnk_08;
            func_020201a0(i);
            UnkStruct_02039208 *zq = &data_ov000_020caeb8[i];
            v.x = zq->x;
            v.y = zq->y;
            v.z = zq->z;
            func_ov000_020b2408(((v.x << 4) >> 16), (s16) (-(v.y >> 12)), i, 0);
            func_ov000_020adc74((Unk020bbbdcD *) &v, i);
            func_ov000_020adb50(i);
            func_ov000_020adadc(i);
            func_ov000_020b88bc((Unk020bbbdcD *) &v, &data_ov000_020caed8[i], i);
            data_ov000_020caed8[i].x = data_ov000_020caf18[i].mUnk_08 - x;
            data_ov000_020caed8[i].y = data_ov000_020caf38[i].mUnk_08 - y;
            data_ov000_020caed8[i].z = 0;
            func_ov000_020b0678(i);
            func_ov000_020b10b4((Unk020b063cB *) &v, i);
            func_ov000_020b1194((Unk020b063cB *) &v, i);
        }
    }
    if ((u8) (data_ov000_020ca850 & 4) == 0 && (data_ov000_020ca8c0 & 3) == 0) {
        func_ov000_020bb390();
        func_ov000_020b67a8();
        func_ov000_020ae700();
    } else if ((data_ov000_020ca8c0 & 3) != 0) {
        func_ov000_020b67a8();
    }
    func_ov000_020bace8(s);
    func_ov000_020ad270(s);
    mUnk_5c[s] = data_ov000_020cadb4[s];
    return 1;
}

s32 func_ov000_020baa2c(u32 a) {
    u16 v;

    v = *(u16 *) ((u8 *) func_0201f2e0(func_0201f13c(a)) + 2);
    if (v >= 0x4c) {
        v = 0;
    }
    return data_ov000_020c93b8[v];
}

UnkStruct_020ba98c *UnkStruct_020ba98c::func_ov000_020ba9d8() {
    *(void **) this = data_ov000_020c940c;
    *(void **) this = data_ov000_020c7b90;
    func_ov010_020f4714(&mUnk_bbc);
    *(void **) this = data_0203bce0;
    this->UnkStruct_0201325c::~UnkStruct_0201325c();
    operator delete(this);
    return this;
}

UnkStruct_020ba98c *UnkStruct_020ba98c::func_ov000_020ba98c() {
    *(void **) this = data_ov000_020c940c;
    *(void **) this = data_ov000_020c7b90;
    func_ov010_020f4714(&mUnk_bbc);
    *(void **) this = data_0203bce0;
    this->UnkStruct_0201325c::~UnkStruct_0201325c();
    return this;
}

void func_ov000_020ba968(void) {
    func_0207ff4c(data_ov000_020caeb8, 2, 16, (void (*)(void *)) func_02003080);
}

void func_ov000_020ba944(void) {
    func_0207ff4c(data_ov000_020caed8, 2, 16, (void (*)(void *)) func_02003080);
}

void UnkStruct_020b2408::func_ov000_020ba89c(s32 b) {
    s32 v;
    s32 m;

    s32 t = data_ov000_020caf20[b].mUnk_00 - data_ov000_020cae60[b][0];
    m = data_ov000_020c7b48[mUnk_47c[b].mUnk_02 & 15];
    v = MUL_FIXED12_ROUNDED(t, m);
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20) == 0) {
        if (v < 0) {
            v = 0;
        } else if (v >= mUnk_71d8[b]) {
            v = mUnk_71d8[b];
        }
    }
    data_ov000_020caf1c[b].mUnk_00 = v;
}

void UnkStruct_020b2408::func_ov000_020ba7ec(s32 b) {
    s32 v;
    u32 c;
    u32 d;
    func_ov000_020ba89c(b);
    u8 f = data_ov000_020ca850 & 4;
    data_ov000_020caf1c[b].mUnk_00 = data_ov000_020caf1c[b].mUnk_00 + (c = mUnk_a92c[b]);
    if (f != 0) {
        return;
    }
    v = mUnk_a91c[b];
    if (data_ov000_020cace8[b] != 0) {
        if ((v = v + 0x1000) < 0x8000) {
            v = v;
        } else {
            v = 0x8000;
        }
    } else if (v != 0) {
        v = func_ov000_020ae50c(v, 0x1000);
    }
    mUnk_a91c[b] = v;
    d = mUnk_a92c[b] + v;
    mUnk_a92c[b] = d;
}

void UnkStruct_020b2408::func_ov000_020ba770(s32 b) {
    s32 r;
    s32 m;
    s32 x;
    s32 c;
    r = func_ov000_020b8c74(this, b);
    m = data_ov000_020c7b48[mUnk_47c[b].mUnk_04 & 15];
    c = (s32) ((s64) r * m + 0x800 >> 12);
    x = 0x140000 - c + mUnk_47c[b].mUnk_08;
    data_ov000_020caf3c[b].mUnk_00 = x - func_ov000_020b8bdc(this, b);
}

void UnkStruct_020b2408::func_ov000_020ba6f8(s32 b) {
    s32 r;
    s32 m;
    s32 x;
    s32 c;
    r = func_ov000_020b8c54(this, b);
    m = data_ov000_020c7b48[mUnk_47c[b].mUnk_04 & 15];
    c = (s32) ((s64) r * m + 0x800 >> 12);
    x = c + mUnk_47c[b].mUnk_08;
    data_ov000_020caf3c[b].mUnk_00 = x - func_ov000_020b8bdc(this, b);
}

void UnkStruct_020b2408::func_ov000_020ba67c(s32 b) {
    s32 r;
    s32 m;
    s32 x;
    s32 c;
    r = func_ov000_020b8c74(this, b);
    m = data_ov000_020c7b48[mUnk_47c[b].mUnk_04 & 15];
    c = 0x140000 - (s32) ((s64) r * m + 0x800 >> 12);
    x = c + mUnk_47c[b].mUnk_08;
    data_ov000_020caf3c[b].mUnk_00 = x - func_ov000_020b8bdc(this, b);
}

void UnkStruct_020b2408::func_ov000_020ba604(s32 b) {
    s32 x;
    s32 m;
    s32 r;
    s32 c;
    r = func_ov000_020b8c54(this, b);
    m = data_ov000_020c7b48[mUnk_47c[b].mUnk_04 & 15];
    c = (s32) ((s64) r * m + 0x800 >> 12);
    x = c + mUnk_47c[b].mUnk_08;
    data_ov000_020caf3c[b].mUnk_00 = x - func_ov000_020b8bdc(this, b);
}

void UnkStruct_020b2408::func_ov000_020ba49c(s32 b) {
    s32 r;
    s32 m;
    s32 x;
    s32 y;
    s32 t;
    Unk020ba33c c;

    r = func_ov000_020b8c74(this, b);
    m = data_ov000_020c7b48[mUnk_47c[b].mUnk_04 & 15];
    t = 0x140000 - MUL_FIXED12_ROUNDED(r, m);
    x = t + mUnk_47c[b].mUnk_08;
    c = func_ov000_020ba33c_inline();
    if (x < 0x10000) {
        if (c.mUnk_0e == 3) {
            reg_G2_BG1CNT = (c.mUnk_07 << 7) | ((reg_G2_BG1CNT & 0x43) | 0x4000) | (c.mUnk_08 << 8) | (c.mUnk_02 << 2) |
                            (c.mUnk_0d << 13);
        }
    } else {
        if (c.mUnk_0e != 3) {
            reg_G2_BG1CNT = (c.mUnk_07 << 7) | ((reg_G2_BG1CNT & 0x43) | 0xc000) | (c.mUnk_08 << 8) | (c.mUnk_02 << 2) |
                            (c.mUnk_0d << 13);
        }
    }
    y = x - func_ov000_020b8bdc(this, b);
    data_ov000_020caf3c[b].mUnk_00 = y;
    if (y + 0xc0000 > 0x200000) {
        data_ov000_020caf3c[b].mUnk_00 = data_ov000_020caf3c[b].mUnk_00 - (y - 0x140000);
    }
}

void UnkStruct_020b2408::func_ov000_020ba33c(s32 b) {
    s32 r;
    s32 m;
    s32 x;
    s32 y;
    s32 t;
    Unk020ba33c c;

    r = func_ov000_020b8c54(this, b);
    m = data_ov000_020c7b48[mUnk_47c[b].mUnk_04 & 15];
    t = MUL_FIXED12_ROUNDED(r, m);
    x = t + mUnk_47c[b].mUnk_08;
    y = x - func_ov000_020b8bdc(this, b);
    data_ov000_020caf3c[b].mUnk_00 = y;
    c = func_ov000_020ba33c_inline();
    if (y + 0xc0000 > 0x1f0000) {
        if (c.mUnk_0e != 3) {
            return;
        }
        reg_G2_BG1CNT = (c.mUnk_07 << 7) | ((reg_G2_BG1CNT & 0x43) | 0x8000) | ((c.mUnk_08 + 2) << 8) |
                        (c.mUnk_02 << 2) | (c.mUnk_0d << 13);
    } else {
        if (c.mUnk_0e == 3) {
            return;
        }
        s32 v = mUnk_7218[b];
        reg_G2_BG1CNT =
            (c.mUnk_07 << 7) | ((reg_G2_BG1CNT & 0x43) | 0xc000) | (v << 8) | (c.mUnk_02 << 2) | (c.mUnk_0d << 13);
    }
}

Unk020c4608Fn data_ov000_020cbd60[76] = {
    data_ov000_020c9360, data_ov000_020c9358, data_ov000_020c9350, data_ov000_020c9348, data_ov000_020c9340,
    data_ov000_020c9338, data_ov000_020c9330, data_ov000_020c9328, data_ov000_020c9320, data_ov000_020c9318,
    data_ov000_020c9310, data_ov000_020c9308, data_ov000_020c9300, data_ov000_020c92f8, data_ov000_020c9248,
    data_ov000_020c9268, data_ov000_020c92e0, data_ov000_020c92d8, data_ov000_020c92d0, data_ov000_020c92c8,
    data_ov000_020c92c0, data_ov000_020c92b8, data_ov000_020c92b0, data_ov000_020c92a8, data_ov000_020c92a0,
    data_ov000_020c9298, data_ov000_020c9290, data_ov000_020c9288, data_ov000_020c9280, data_ov000_020c9278,
    data_ov000_020c9258, data_ov000_020c9260, data_ov000_020c9140, data_ov000_020c9148, data_ov000_020c9138,
    data_ov000_020c9198, data_ov000_020c9240, data_ov000_020c9238, data_ov000_020c9378, data_ov000_020c9168,
    data_ov000_020c9220, data_ov000_020c9218, data_ov000_020c9210, data_ov000_020c9208, data_ov000_020c91f0,
    data_ov000_020c91f8, data_ov000_020c9228, data_ov000_020c92e8, data_ov000_020c91e0, data_ov000_020c91d8,
    data_ov000_020c91d0, data_ov000_020c91c8, data_ov000_020c91c0, data_ov000_020c91b8, data_ov000_020c91b0,
    data_ov000_020c91a0, data_ov000_020c9230, data_ov000_020c9130, data_ov000_020c9190, data_ov000_020c9188,
    data_ov000_020c9178, data_ov000_020c9180, data_ov000_020c9200, data_ov000_020c92f0, data_ov000_020c9160,
    data_ov000_020c9158, data_ov000_020c9150, data_ov000_020c91a8, data_ov000_020c9250, data_ov000_020c9170,
    data_ov000_020c91e8, data_ov000_020c9368, data_ov000_020c9128, data_ov000_020c9270, data_ov000_020c9380,
    data_ov000_020c9370,
};
