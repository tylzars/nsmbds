#include "ov054/code_02165f6c_ov054.h"
#include "ov054/code_021665f0_ov054.h"
#include "main/code_02025a44.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "ov000/code_020b16a0.h"
#include "ov010/code_020d9fe4.h"
#include "ov010/code_020f3860.h"
#include "ov054/unk_types.h"
#include "registers.h"
#include "code_02066e98.h"

extern "C" const u16 data_ov054_0216c39c[4] = {0x1000, 0x800, 0xaaa, 0};

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline u16 func_ov054_021665f0_inline(Unk0217199c *a) {
    return a->mUnk_c78;
}

void Unk0217199cA::func_ov054_021668d0() {
    s32 *v1 = &mUnk_000[0];
    s32 *v2 = &mUnk_000[64];
    do {
        *v1 -= *v1 >> 4;
        v1++;
    } while (v1 < v2);
}

void Unk0217199cA::func_ov054_0216686c() {
    s32 v2 = data_02080304[(mUnk_112 >> 4) * 2];
    s32 v1 = mUnk_115 & 0x3f;
    mUnk_000[v1] = MUL_FIXED12_ROUNDED(v2, mUnk_10c);
    mUnk_115 = (v1 + 1) & 0x3f;
    func_ov054_021668d0();
}

void Unk0217199cA::func_ov054_02166868() {}

void Unk0217199cA::func_ov054_021667fc() {
    mUnk_114 -= 1;
    if (mUnk_114 == 0) {
        mUnk_100 = &Unk0217199cA::func_ov054_02166868;
        return;
    }
    mUnk_10c -= mUnk_10c >> 3;
    mUnk_112 += mUnk_110;
    func_ov054_0216686c();
}

extern "C" const u32 data_ov054_0216c3a4[4] = {0x8000, 0x10000, 0x20000, 0x40000};

void Unk0217199cA::func_ov054_021667c8(u8 b) {
    mUnk_110 = data_ov054_0216c39c[b];
    mUnk_100 = &Unk0217199cA::func_ov054_02166868;
}

void Unk0217199cA::func_ov054_02166794() {
    (this->*mUnk_100)();
}

void Unk0217199cA::func_ov054_0216672c(s32 b, u32 c) {
    MIi_CpuClear32(0, this, 0x100);
    mUnk_100 = &Unk0217199cA::func_ov054_021667fc;
    mUnk_108 = b;
    mUnk_10c = c;
    mUnk_112 = mUnk_110;
    mUnk_114 = 0x60;
    mUnk_115 = 0;
    func_ov054_0216686c();
}

void Unk0217199c::func_ov054_021665f0(s32 b) {
    const Unk0217199cC *v1 = mUnk_c70;
    u16 v3 = func_ov054_021665f0_inline(this) + (u16) (((s64) b * v1->mUnk_00 + 0x800 >> 12));
    s32 *v4 = &mUnk_8c0.mUnk_000[0];
    s32 *v8 = v4 + 0xe0;
    do {
        s32 v10 = data_02080304[(v3 >> 4) * 2];
        *v4 += (s32) ((s64) v10 * v1->mUnk_08 + 0x800 >> 12);
        v3 += v1->mUnk_0a;
        v4++;
    } while (v4 < v8);
    u16 v5 = mUnk_c7a + (u16) (((s64) b * v1->mUnk_04 + 0x800 >> 12));
    s32 *v6 = &mUnk_8c0.mUnk_000[0];
    s32 *v9 = v6 + 0xe0;
    do {
        s32 v11 = data_02080304[(v5 >> 4) * 2];
        *v6 += (s32) ((s64) v11 * v1->mUnk_0c + 0x800 >> 12);
        v5 += v1->mUnk_0e;
        v6++;
    } while (v6 < v9);
}

void Unk0217199c::func_ov054_02166594() {
    Unk0217199cB *v3 = &mUnk_8c0;
    s32 *v1 = &v3->mUnk_000[0];
    s32 *v4 = &v3->mUnk_000[224];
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

void Unk0217199c::SetupRowOrHalt(UnkStruct_02018b68 *b, u32 c) {
    if (c >= 3) {
        HaltWithRegisters();
    }
    const Unk0217199cC *v3 = &data_ov054_0216c3b4[c];
    mUnk_c70 = v3;
    mUnk_c74 = 0;
    mUnk_8c0.func_ov054_02166198(b, v3->mUnk_16);
    u8 v1 = mUnk_c70->mUnk_17;
    Unk0217199cA *v2 = &mUnk_000[0];
    do {
        v2->func_ov054_021667c8(v1);
        v2++;
    } while (v2 < &mUnk_000[8]);
    mUnk_c78 = 0;
    mUnk_c7a = 0;
    mUnk_c7c = 0;
}

void Unk0217199c::func_ov054_021664a8() {
    Unk0217199cA *v2 = &mUnk_000[0];
    const Unk0217199cC *v1 = mUnk_c70;
    u16 b;
    b = v1->mUnk_10;
    mUnk_c78 -= b;
    mUnk_c7a -= v1->mUnk_12;
    mUnk_8c0.func_ov054_02166154();
    Unk0217199cA *v3 = &mUnk_000[8];
    do {
        v2->func_ov054_02166794();
        v2++;
    } while (v2 < v3);
}

void Unk0217199c::func_ov054_02166328(UnkStruct_02039208 *b, UnkStruct_02039208 *c) {
    MIi_CpuClear32(0, &mUnk_8c0, 0x380);
    func_ov054_021665f0(c->x + mUnk_c74);
    Unk0217199cA *v1 = &mUnk_000[0];
    Unk0217199cA *v9 = &mUnk_000[8];
    do {
        BOOL v10 = v1->mUnk_100 == &Unk0217199cA::func_ov054_02166868;
        if (v10 == 0) {
            UnkStruct_02039208 v2(v1->mUnk_108, b->y, b->z);
            func_ov000_020a04c0(&v2, 0, 1);
            v2.x -= c->x;
            s32 v3 = v2.x >> 13;
            s32 v5 = 0;
            s32 v4 = v1->mUnk_000[(v1->mUnk_115 - 1) & 0x3f];
            if ((u32) v3 < 0xe0) {
                mUnk_8c0.mUnk_000[v3] += v4;
            }
            v5--;
            s32 v6 = v3;
            s32 v7 = v3;
            do {
                v6++;
                s32 v8 = v1->mUnk_000[((v1->mUnk_115 - 1) + v5) & 0x3f];
                if ((u32) v6 < 0xe0) {
                    mUnk_8c0.mUnk_000[v6] += v8;
                }
                v7--;
                if ((u32) v7 < 0xe0) {
                    mUnk_8c0.mUnk_000[v7] += v8;
                }
                v5--;
            } while (v5 > -0x40);
        }
        v1++;
    } while (v1 < v9);
}

void Unk0217199c::func_ov054_02166264(UnkStruct_02039208 *b, s32 c) {
    UnkStruct_02039208 v1;
    v1.x = b->x;
    v1.y = b->y;
    v1.z = b->z;
    v1.x &= -0x10000;
    UnkStruct_02039208 v2 = v1;
    func_ov000_020a04c0(&v2, 0, 1);
    if (data_02085a98 == 1) {
        v2.x = -0x10000;
    }
    func_ov054_02166328(&v1, &v2);
    func_ov054_02166594();
    mUnk_8c0.func_ov054_02165f6c(&v2, c, mUnk_c70->mUnk_14);
}

void Unk0217199c::func_ov054_0216621c(s32 b, u32 c) {
    if (c >= 4) {
        return;
    }
    s32 v1 = mUnk_c7c & 7;
    mUnk_000[v1].func_ov054_0216672c(b, data_ov054_0216c3a4[c]);
    mUnk_c7c = v1 + 1;
}

const Unk0217199cC data_ov054_0216c3b4[3] = {{1092, 2114, 0xd00, 0x888, 0xd00, 0x1084, 0x6ee, 0xf632, 0x1000, 4, 0},
                                             {1236, 2520, 0x1f00, 0x9a9, 0x1a00, 0x13b1, 0x26a, 0xfd8a, 0xc00, 6, 1},
                                             {1024, 1927, 0x1900, 0x800, 0x1900, 0xf0f, 0x280, 0xfcb5, 0x1000, 4, 2}};

void Unk0217199cB::func_ov054_021661cc(UnkStruct_02018b68 *b) {
    u32 *v1 = &mUnk_388[0];
    for (u32 v2 = 0; v2 < 8; v2++) {
        *v1++ = b->GetTexImageParam(v2) | 0x10000;
    }
    mUnk_380.mTexPlttBase = b->GetPlttBase(0);
}

void Unk0217199cB::func_ov054_02166198(UnkStruct_02018b68 *b, u8 c) {
    mUnk_3ad = c;
    func_ov054_021661cc(b);
    mUnk_3a8 = &mUnk_388[0];
    mUnk_380.mTexImageParam = mUnk_388[0];
    mUnk_3ac = c;
}

void Unk0217199cB::func_ov054_02166154() {
    mUnk_3ac -= 1;
    if (mUnk_3ac != 0) {
        return;
    }
    mUnk_3ac = mUnk_3ad;
    u32 *v1 = mUnk_3a8 + 1;
    if (v1 == &mUnk_388[8]) {
        v1 = &mUnk_388[0];
    }
    mUnk_3a8 = v1;
    mUnk_380.mTexImageParam = *v1;
}

void Unk0217199cB::func_ov054_02165f6c(UnkStruct_02039208 *b, u32 c, s32 d) {
    s32 v1 = b->z;
    s32 v2 = b->y;
    s32 v3 = b->x;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_TRANS = v1;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    SetDifAmbAndSpeEmi();
    reg_G3_POLYGON_ATTR = 0x4000080 | (c << 16);
    ResetTextureMatrix();
    TextureParams *v15 = &mUnk_380;
    SetTexImageParamAndPlttBase(v15);
    reg_G3_BEGIN_VTXS = 3;
    s32 v4 = (mUnk_000[0] + 0x800) & -0x1000;
    u16 v5 = v4 << 10 >> 16;
    u16 v6 = MUL_FIXED12_ROUNDED(v4 + 0x1e0000, d) << 8 >> 16;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_16 = v5 << 16;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = v6 << 16;
    reg_G3_VTX_XY = 0x88000000;
    s32 *v7 = &mUnk_000[1];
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
