#include "ov010/code_020cd7e0.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "autoload_3/data_02085b10.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020a3a5c::~UnkStruct_020a3a5c() {}
inline UnkStruct_02123d10::~UnkStruct_02123d10() {}

void UnkStruct_020cc2e0B::func_ov010_020cca2c() {
    s32 e;
    s32 m;
    s32 f = mUnk_484;
    e = mUnk_47c + f;
    if (mUnk_489 != 0) {
        if (mUnk_48a == 2) {
            mUnk_48a = 0;
            mUnk_46c = 0;
        }
        m = mUnk_480;
        if (e > m) {
            f = (s32) ((s64) (-f) * 0xc00 + 0x800 >> 12);
            e = m;
            if (mUnk_48a == 1) {
                mUnk_48a = 2;
                mUnk_46c = 0x400;
            }
        }
        f += 0x20;
    } else {
        m = f;
        m += (s32) ((s64) (mUnk_480 - e) * 12 + 0x800 >> 12);
        f = (s32) ((s64) m * 0xf85 + 0x800 >> 12);
    }
    mUnk_484 = f;
    mUnk_47c = e;
    mUnk_478 = (s32) ((s64) e * mUnk_486 + 0x800 >> 12);
}

void UnkStruct_020cc2e0B::func_ov010_020cc6b0() {
    s32 *b = mUnk_374;
    s32 *c = mUnk_3f0;
    s32 *q = b + 1;
    s32 *e = b + 31;
    s32 *p = mUnk_2f8;
    do {
        s32 y = p[1];
        s32 x = p[0];
        *q = *q + MUL_FIXED12_ROUNDED(y, -20) + MUL_FIXED12_ROUNDED(x - y, 0xcc);
        p++;
        q++;
    } while (q < e);
    s32 *qSecond;
    s32 *eSecond;
    s32 *pSecond;
    s32 *rSecond;
    *c = 0;
    qSecond = b + 1;
    eSecond = b + 30;
    pSecond = mUnk_2f8;
    rSecond = c + 1;
    do {
        *qSecond += MUL_FIXED12_ROUNDED(pSecond[2] - pSecond[1], 0xcc);
        *rSecond = pSecond[0] / 2 + pSecond[2] / 2 - pSecond[1];
        pSecond++;
        qSecond++;
        rSecond++;
    } while (qSecond < eSecond);
    *rSecond = pSecond[0] - pSecond[1];
    if (mUnk_46c != 0) {
        s32 g;
        s32 *s;
        s32 *z;
        s32 m;
        m = MUL_FIXED12_ROUNDED(mUnk_46c, mUnk_478);
        s = b + 31;
        z = b + 22;
        g = 0;
        while (s > z) {
            s32 h = data_02080304[(g >> 4) * 2 + 1];
            s--;
            s32 v = *s;
            s32 t = MUL_FIXED12_ROUNDED(m, h);
            v += t;
            if (t < 0) {
                if (t > v) {
                    v = t;
                }
            } else if (t < v) {
                v = t;
            }
            *s = v;
            g += 0x71c;
        }
    }
    s32 v1;
    s32 k;
    s32 *e3;
    s32 *q3;
    s32 *p3;
    s32 *r3;
    s32 v2;
    q3 = b + 1;
    e3 = b + 31;
    v1 = MUL_FIXED12_ROUNDED(mUnk_478, 0xcc);
    k = 0xe66;
    v2 = 0;
    p3 = mUnk_2f8;
    r3 = c + 1;
    do {
        s32 t = MUL_FIXED12_ROUNDED(*q3, k);
        if (t < 0) {
            if (p3[1] < 0) {
                if (t < -v1) {
                    t = -v1;
                }
            }
        } else if (p3[1] > 0) {
            if (t > v1) {
                t = v1;
            }
        }
        v1 += MUL_FIXED12_ROUNDED(mUnk_478, 0xcc);
        *q3 = t;
        p3[1] = p3[1] + t;
        p3[1] = p3[1] + MUL_FIXED12_ROUNDED(*r3, 0x4cc);
        s32 d = p3[0] - p3[1];
        if (d < 0) {
            d = -d;
        }
        q3++;
        k += 12;
        v2 += d;
        p3++;
        r3++;
    } while (q3 < e3);
    u16 n = FX_Atan2Idx(v2, mUnk_478 * 30);
    mUnk_486 = data_02080304[(n >> 4) * 2 + 1];
}

void UnkStruct_020cc2e0B::func_ov010_020cc664() {
    s32 b = -0x78000;
    s32 a = mUnk_478;
    Unk020cc4cc *q = mUnk_10;
    s32 *p = mUnk_2f8;
    Unk020cc4cc *e = q + 31;
    do {
        s32 v = *(p++);
        q->mUnk_04 = v + 0x1000;
        q->mUnk_08 = b;
        q->mUnk_10 = v - 0x1000;
        q->mUnk_14 = b;
        q++;
        b -= a;
    } while (q < e);
}

void UnkStruct_020cc2e0B::func_ov010_020cc4cc() {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    s32 z = mUnk_0c;
    s32 y = mUnk_08;
    s32 x = mUnk_04;
    reg_G3_MTX_TRANS = x;
    reg_G3_MTX_TRANS = y;
    reg_G3_MTX_TRANS = z;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_DIF_AMB = 0xffff;
    reg_G3_SPE_EMI = 0;
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    reg_G3_TEXIMAGE_PARAM = 0;
    reg_G3_BEGIN_VTXS = 3;
    Unk020cc4cc *p = mUnk_10;
    s32 f = p->mUnk_08 + 0x80000;
    s32 g = p->mUnk_04;
    u16 h = (u16) ((s16) (f >> 6));
    reg_G3_VTX_16 = (u16) ((s16) (g >> 6)) | (h << 16);
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_XY = (u16) ((s16) (p->mUnk_10 >> 6)) | (h << 16);
    Unk020cc4cc *e = p + 31;
    while (p < e) {
        s32 a = p->mUnk_04;
        s32 b = p->mUnk_08;
        reg_G3_VTX_XY = (u16) ((s16) (a >> 6)) | ((u16) ((s16) (b >> 6)) << 16);
        s32 c = p->mUnk_10;
        s32 d = p->mUnk_14;
        reg_G3_VTX_XY = (u16) ((s16) (c >> 6)) | ((u16) ((s16) (d >> 6)) << 16);
        p++;
    }
    reg_G3_END_VTXS = 0;
}

void UnkStruct_020cc2e0B::func_ov010_020cc420(UnkStruct_02039208 *a, u8 b) {
    mUnk_489 = b;
    s32 y = a->y + 0x78000;
    s32 z = a->z;
    s32 x = a->x;
    mUnk_04 = x;
    mUnk_08 = y;
    mUnk_0c = z;
    MIi_CpuClear32(0, mUnk_2f8, 0x7c);
    MIi_CpuClear32(0, mUnk_374, 0x7c);
    MIi_CpuClear32(0, mUnk_3f0, 0x7c);
    mUnk_46c = 0;
    mUnk_478 = 0x1000;
    mUnk_484 = 0;
    mUnk_47c = 0x1000;
    mUnk_480 = 0x1000;
    mUnk_486 = 0x1000;
    mUnk_488 = 0;
    mUnk_48a = 1;
    func_ov010_020cc664();
    mUnk_470 = &UnkStruct_020cc2e0B::func_ov010_020cc4cc;
}

void UnkStruct_020cc2e0B::func_ov010_020cc400() {
    func_ov010_020cca2c();
    func_ov010_020cc6b0();
    func_ov010_020cc664();
}

void UnkStruct_020cc2e0B::func_ov010_020cc32c(s32 *a, s32 *b, u16 *c, s32 d) {
    Unk020cc4cc *p = mUnk_10;
    u16 angle = FX_Atan2Idx(p[30].mUnk_10 - p[25].mUnk_10, p[25].mUnk_14 - p[30].mUnk_14);
    s32 e;
    s32 f;
    *c = angle;
    s32 i = angle >> 4;
    s32 s = data_02080304[i * 2];
    s32 k = data_02080304[i * (u32) 2 + 1];
    e = (p[30].mUnk_10 + p[30].mUnk_04 >> 1) + ((s32) ((s64) d * s + 0x800 >> 12) << 3);
    *a = e + mUnk_04;
    s32 neg14 = -p[30].mUnk_14;
    f = -(neg14 + ((u32) (d * (s64) k + 0x800 >> 12) << 3));
    *b = f + mUnk_08;
}

void UnkStruct_020cc2e0B::func_ov010_020cc2f8() {
    (this->*mUnk_470)();
}

void UnkStruct_020cc2e0B::func_ov010_020cc2e0() {
    mUnk_484 = -0x100;
    mUnk_48a = 1;
}
