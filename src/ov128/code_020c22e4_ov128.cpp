#include "ov128/code_020c22e4_ov128.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void func_ov128_020c22e4(void) {
    UnkStruct_02039208 a(0, 0, -4088);
    func_02045808((Unk02039208 *) &a, 8192);
    func_02045760((Unk02039208 *) &a, 0);
    NNS_G3dGlbLightColor(0, 0x7fff);
    func_020580c4(0, (s16) a.mUnk_04, (s16) a.mUnk_08, (s16) a.mUnk_0c);
    UnkStruct_02039208 b(0, 0, -4088);
    func_02045808((Unk02039208 *) &b, -8192);
    NNS_G3dGlbLightColor(0, 0x7fff);
    func_020580c4(0, (s16) b.mUnk_04, (s16) b.mUnk_08, (s16) b.mUnk_0c);
    for (s32 c = 0; c < data_ov128_02104c94; c++) {
        data_ov128_02104ca8[c].func_ov128_020bffb8();
    }
    func_ov127_020a4bf4();
}

void func_ov128_020c2424(void) {
    for (s32 a = 0; a < data_ov128_02104c94; a++) {
        data_ov128_02104ca8[a].func_ov128_020c002c();
    }
    if (data_ov128_02104c90 != 0) {
        func_ov128_020ed824();
    } else {
        func_ov128_020ed810();
    }
    func_ov127_020a4c24();
}

void func_ov128_020c249c(u32 a, s32 b) {
    func_ov128_020c2584((a % 5 + a / 5) * 336 + 4096);
    func_ov128_020c269c(b);
    data_ov128_020fe614 = 3;
    data_ov128_02104ca0 = 0;
    data_ov128_02104c9c = 0;
    data_ov128_02104c90 = 0;
    for (s32 c = 0; c < data_ov128_02104c94; c++) {
        data_ov128_02104ca8[c].func_ov128_020c1dac();
        data_ov128_02104ca8[c].func_ov128_020bffdc();
    }
    func_ov127_020a4c58(0, NULL);
}

void func_ov128_020c2584(s32 a) {
    if (a > 10240) {
        a = 10240;
    }
    s32 b = FX_Sqrt(a);
    data_ov128_02104c70 = (s32) (((s64) b * -9216 + 0x800) >> 12);
    data_ov128_02104c5c = (s32) (((s64) a * 224 + 0x800) >> 12);
    data_ov128_02104c98 = (s32) (((s64) b * 3072 + 0x800) >> 12);
    data_ov128_02104c74 = (s32) (((s64) b * 18432 + 0x800) >> 12);
    data_ov128_02104c78 = (s32) (((s64) b * 21504 + 0x800) >> 12);
}

void func_ov128_020c269c(s32 a) {
    data_ov128_02104cb4[0] = data_ov128_020fb2e4.mUnk_00 + (a << 12);
    data_ov128_02104cb4[1] = data_ov128_020fb2e4.mUnk_04 + (a << 12);
}

BOOL func_ov128_020c26c8(UnkStruct_020c2008 *a, s32 b) {
    data_ov128_02104c94 = b;
    data_ov128_02104ca8 = a;
    for (s32 c = 0; c < data_ov128_02104c94; c++) {
        if (data_ov128_02104ca8[c].func_ov128_020c1e44() == 0) {
            return FALSE;
        }
        UnkStruct_020c2008 *d = &data_ov128_02104ca8[c];
        if (c < 5) {
            data_ov128_02104de8[c] = d;
        }
    }
    return TRUE;
}

void UnkStruct_020c2740::func_ov128_020c2740(UnkStruct_020c2740D *a, UnkStruct_020c2740D *b) {
    s32 l;
    s64 c = -VEC_DotProduct(b, (Vec3 *) &mUnk_18.mUnk_04);
    s32 *e = mUnk_2b4;
    Vec3 *d = mUnk_134;
    s32 *k = data_ov128_020fb39c;
    for (l = 0; l < 4; l++) {
        for (s32 m = 0; m < 4; m++) {
            Vec3 f;
            VEC_Subtract(d, a, &f);
            s32 g = mUnk_70;
            s32 h = func_01ffc9c0(g, g + VEC_Mag(&f));
            s32 i = (s32) ((c * *k + 0x800) >> 12);
            *e = (s32) (((s64) i * h + 0x800) >> 12);
            d++;
            k++;
            e++;
        }
    }
}

void UnkStruct_020c2740::func_ov128_020c2840() {
    Vec3 *a = mUnk_74;
    Vec3 *b = mUnk_1f4;
    u32 *c = mUnk_2f4;
    for (s32 d = 0; d < 4; d++) {
        for (s32 e = 0; e < 4; e++) {
            Vec3 f = {0, 0, 0};
            Vec3 g = {0, 0, 0};
            if (e == 0) {
                VEC_Subtract(a, a + 1, &f);
            } else if (e == 3) {
                VEC_Subtract(a - 1, a, &f);
            } else {
                VEC_Subtract(a - 1, a + 1, &f);
            }
            if (d == 0) {
                VEC_Subtract(a, a + 4, &g);
            } else if (d == 3) {
                VEC_Subtract(a - 4, a, &g);
            } else {
                VEC_Subtract(a - 4, a + 4, &g);
            }
            VEC_CrossProduct(&f, &g, b);
            VEC_Normalize(b, b);
            b->x = (s32) (((s64) b->x * 4088 + 0x800) >> 12);
            b->y = (s32) (((s64) b->y * 4088 + 0x800) >> 12);
            b->z = (s32) (((s64) b->z * 4088 + 0x800) >> 12);
            *c = ((b->x >> 3) & 0x3ff) | (((b->y >> 3) & 0x3ff) << 10) | (((b->z >> 3) & 0x3ff) << 20);
            a++;
            b++;
            c++;
        }
    }
}

// non-matching: the z load ldr r1, [r9, #8] follows the first reg_G3_VTX_16 store, not ldr r9, [r8, #8] before the
// shifts; f and g in r9 and r8, not r8 and r7; h and k in r7 and r6, not r6 and r5; size 0x46c vs 0x458
void UnkStruct_020c2740::func_ov128_020c2a14() {
    MtxFx43 b;
    MtxFx43 a;
    func_02044814(&data_0208b6e8, mUnk_08.mUnk_04, mUnk_08.mUnk_08, mUnk_08.mUnk_0c);
    MTX_Concat43(&data_0208b6e8, &data_02085b20, &a);
    func_020449f8(&data_0208b6e8, mUnk_38.mUnk_04, mUnk_38.mUnk_08, mUnk_38.mUnk_0c);
    MTX_Concat43(&data_0208b6e8, &data_02085b20, &b);
    reg_G3_MTX_MODE = 2;
    G3_LoadMtx43(&a);
    reg_G3_MTX_MODE = 1;
    G3_LoadMtx43(&b);
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_TEXIMAGE_PARAM = 0x8da70000 | ((u32) data_ov128_02104dd4 >> 3);
    reg_G3_TEXPLTT_BASE = (u32) data_ov128_02104dd8 >> 4;
    reg_G3_POLYGON_ATTR = ((mUnk_336 + 1) << 24) | 130 | (mUnk_341 << 16);
    reg_G3_DIF_AMB = data_ov128_020fb34c[mUnk_33e] | (data_ov128_020fb354[mUnk_33e] << 16);
    reg_G3_SPE_EMI = 0x8000;
    for (s32 c = 0; c < 3; c++) {
        s32 d = c * 4;
        s32 e = (c + 1) * 4;
        Vec3 *f = &mUnk_74[d];
        Vec3 *g = &mUnk_74[e];
        u32 *h = &mUnk_2f4[d];
        u32 *k = &mUnk_2f4[e];
        reg_G3_BEGIN_VTXS = 2;
        for (s32 l = 0; l < 4; l++) {
            reg_G3_TEXCOORD = data_ov128_020fb35c[d + l];
            reg_G3_NORMAL = -*h++ & 0x3fffffff;
            reg_G3_VTX_16 = (u16) ((f->x << 8) >> 16) | ((u16) ((f->y << 8) >> 16) << 16);
            reg_G3_VTX_16 = (u16) ((f->z << 8) >> 16);
            f++;
            reg_G3_TEXCOORD = data_ov128_020fb35c[e++];
            reg_G3_NORMAL = -*k++ & 0x3fffffff;
            reg_G3_VTX_16 = (u16) ((g->x << 8) >> 16) | ((u16) ((g->y << 8) >> 16) << 16);
            reg_G3_VTX_16 = (u16) ((g->z << 8) >> 16);
            g++;
        }
        reg_G3_END_VTXS = 0;
    }
    for (s32 c = 0; c < 3; c++) {
        s32 d = c * 4;
        s32 e = (c + 1) * 4;
        Vec3 *f = &mUnk_74[d];
        Vec3 *g = &mUnk_74[e];
        u32 *h = &mUnk_2f4[d];
        u32 *k = &mUnk_2f4[e];
        reg_G3_BEGIN_VTXS = 2;
        for (s32 l = 0; l < 4; l++) {
            reg_G3_TEXCOORD = data_ov128_020fb35c[e++];
            reg_G3_NORMAL = -*k++ & 0x3fffffff;
            reg_G3_VTX_16 = (u16) ((g->x << 8) >> 16) | ((u16) ((g->y << 8) >> 16) << 16);
            reg_G3_VTX_16 = (u16) ((g->z << 8) >> 16);
            g++;
            reg_G3_TEXCOORD = data_ov128_020fb35c[d + l];
            reg_G3_NORMAL = -*h++ & 0x3fffffff;
            reg_G3_VTX_16 = (u16) ((f->x << 8) >> 16) | ((u16) ((f->y << 8) >> 16) << 16);
            reg_G3_VTX_16 = (u16) ((f->z << 8) >> 16);
            f++;
        }
        reg_G3_END_VTXS = 0;
    }
}

void UnkStruct_020c2740::func_ov128_020c2e6c() {
    (this->*mUnk_00)();
}

void UnkStruct_020c2740::func_ov128_020c2ea0() {
    if (func_020435a8(&mUnk_341, 0, 1) != 0) {
        mUnk_340 = 0;
        return;
    }
    mUnk_38.mUnk_04 += 128;
    mUnk_38.mUnk_08 += 128;
    mUnk_38.mUnk_0c += 128;
    func_ov128_020c2840();
}

void UnkStruct_020c2740::func_ov128_020c2f00() {
    mUnk_00 = data_ov128_020fe720;
}

void UnkStruct_020c2740::func_ov128_020c2f1c() {
    if (data_0208b668 & 1) {
        if (func_020435a8(&mUnk_341, 0, 1) != 0) {
            mUnk_340 = 0;
        }
    }
    mUnk_338 = mUnk_338 + mUnk_33a;
    s32 a = data_02080304[(mUnk_338 >> 4) * 2];
    s32 b = (s32) (((s64) mUnk_18.mUnk_04 * -a + 0x800) >> 12);
    s32 c = (s32) (((s64) mUnk_18.mUnk_08 * -a + 0x800) >> 12);
    Vec3 *e = mUnk_134;
    Vec3 *d = mUnk_74;
    s32 *f = mUnk_2b4;
    for (s32 g = 0; g < 4; g++) {
        for (s32 h = 0; h < 4; h++) {
            *d = *e;
            d->x += (s32) (((s64) *f * b + 0x800) >> 12);
            d->y += (s32) (((s64) *f * c + 0x800) >> 12);
            func_02043464(f, 0, 256);
            e++;
            d++;
            f++;
        }
    }
    func_ov128_020c2840();
}

void UnkStruct_020c2740::func_ov128_020c3118() {
    mUnk_00 = data_ov128_020fe718;
}

void UnkStruct_020c2740::func_ov128_020c3134() {
    func_ov128_020c3350();
    mUnk_338 = mUnk_338 + mUnk_33a;
    s32 a = data_02080304[(mUnk_338 >> 4) * 2];
    s32 b = (s32) (((s64) mUnk_18.mUnk_04 * -a + 0x800) >> 12);
    s32 c = (s32) (((s64) mUnk_18.mUnk_08 * -a + 0x800) >> 12);
    Vec3 *e = mUnk_134;
    Vec3 *d = mUnk_74;
    s32 *f = mUnk_2b4;
    for (s32 g = 0; g < 4; g++) {
        for (s32 h = 0; h < 4; h++) {
            *d = *e;
            d->x += (s32) (((s64) *f * b + 0x800) >> 12);
            d->y += (s32) (((s64) *f * c + 0x800) >> 12);
            func_02043464(f, 0, 256);
            e++;
            d++;
            f++;
        }
    }
    func_ov128_020c2840();
    if (mUnk_336 == 3) {
        return;
    }
    if (func_0204354c(&mUnk_334, 0, 1) == 0) {
        return;
    }
    func_ov128_020c2f00();
}

void UnkStruct_020c2740::func_ov128_020c3334() {
    mUnk_00 = data_ov128_020fe710;
}
