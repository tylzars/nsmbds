#include "ov010/code_020f51f0.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_02025a44.h"
#include "ov010/code_020f671c.h"
#include "ov010/code_020f73d8.h"
#include "ov010/unk_types.h"
#include "ov010/code_020f7b4c.h"

static inline BOOL func_ov010_020f6640_inline() {
    return data_02085a84 != 0;
}

static inline s32 func_ov010_020f73d8_inline1(s64 a, s64 b) {
    return (a * b + 0x800) >> 12;
}

static inline s32 func_ov010_020f73d8_inline2(s32 a, s32 b) {
    return ((s64) a * b + 0x800) >> 12;
}

static inline void func_ov010_020f73d8_inline3(Unk020f73d8A *a, const Unk020f73d8C &b) {
    a->mUnk_00 = b.mUnk_00 >> 5;
    a->mUnk_02 = b.mUnk_04 >> 5;
}

static inline Unk020f73d8C &func_ov010_020f73d8_inline4(Unk020f73d8C &a, s32 b) {
    a.mUnk_00 = func_ov010_020f73d8_inline2(b, a.mUnk_00);
    a.mUnk_04 = func_ov010_020f73d8_inline2(b, a.mUnk_04);
    return a;
}

static inline Unk020f73d8C &func_ov010_020f73d8_inline5(Unk020f73d8C &a, s32 b, s32 c) {
    a.mUnk_00 += b;
    a.mUnk_04 += c;
    return a;
}

static inline Unk020f73d8C &func_ov010_020f73d8_inline6(Unk020f73d8C &a, s32 b) {
    a.mUnk_00 <<= b;
    a.mUnk_04 <<= b;
    return a;
}

static inline Unk020f73d8C &func_ov010_020f73d8_inline7(Unk020f73d8C &a, s32 b) {
    a.mUnk_00 >>= b;
    a.mUnk_04 >>= b;
    return a;
}

static inline Unk020f73d8C &func_ov010_020f73d8_inline8(Unk020f73d8C &a, const Unk020f73d8C &b) {
    a.mUnk_00 += b.mUnk_00;
    a.mUnk_04 += b.mUnk_04;
    return a;
}

static inline const Unk020f73d8B &func_ov010_020f73d8_inline9(const Unk020f73d8B &a) {
    return a;
}

static inline Unk020f73d8B &func_ov010_020f73d8_inline10(Unk020f73d8B &a, const Unk020f73d8C &b) {
    a.mUnk_00 = b.mUnk_00;
    a.mUnk_04 = b.mUnk_04;
    return a;
}

static inline Unk020f73d8C &func_ov010_020f73d8_inline11(Unk020f73d8C &a, const Unk020f73d8C &b, s32 c) {
    a.mUnk_00 = func_ov010_020f73d8_inline2(c, b.mUnk_00);
    a.mUnk_04 = func_ov010_020f73d8_inline2(c, b.mUnk_04);
    return a;
}

static inline void func_ov010_020f5d4c_inline(Unk020daf10A *a) {
    reg_G3_TEXIMAGE_PARAM = a->mUnk_00;
    reg_G3_TEXPLTT_BASE = a->mUnk_04;
}

static inline BOOL func_ov010_020f8200_inline(UnkStruct_020986e0 *a) {
    return a->mUnk_11c == 1;
}

s32 UnkStruct_02127324::func_v15() {
    return func_ov010_020f63e0(mUnk_484);
}

BOOL UnkStruct_02127324::func_ov010_020f8200() {
    s32 v1;
    UnkStruct_020a6c28 *v2;
    BOOL v4;
    s8 v5;
    s32 v6;
    UnkStruct_020986e0 *v3;

    v1 = data_ov000_020cae1c[(s8) data_02085a7c] + 0xa000;
    if (v1 > mUnk_5c.x) {
        return 0;
    }
    v2 = mUnk_418.mUnk_0c[0];
    for (; v2 != 0; v2 = v2->mUnk_28[0]) {
        v3 = v2->mUnk_04;
        if (v3 != 0) {
            v4 = func_ov010_020f8200_inline(v3);
            if (v4 != 0) {
                v5 = *(s8 *) ((u8 *) v2 + 0x8e);
                if ((u32) v5 < 2) {
                    v6 = v3->mUnk_5c.x;
                    UnkStruct_02039208 v7;
                    func_ov000_020aaf30(&v3->mUnk_1d0, &v7);
                    if (v6 + v7.x > mUnk_5c.x - 0x10000) {
                        if (v6 + v7.y < mUnk_5c.x + 0x10000) {
                            if (((UnkStruct_0212c2e4 *) v3)->func_v59() == 0) {
                                continue;
                            }
                            mUnk_410 = v3;
                            mUnk_4e2 = v5;
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

UnkStruct_02039208 data_ov010_0212acf0(0x40000, 0x40000, 0x40000);

BOOL UnkStruct_02127324::func_ov010_020f8158() {
    u16 v1 = mUnk_4dc;
    u16 v2 = mUnk_4e0;
    s32 v3 = v1 << 16 >> 16;
    s16 v4 = v3 - v2;
    if (v4 == 0) {
        return 1;
    }
    if (v4 < 0) {
        v2 -= 0x100;
        v4 = v3 - v2;
        if (v4 >= 0) {
            mUnk_4e0 = v1;
            return 1;
        }
    } else {
        v2 = v2 + 0x100;
        v4 = v3 - v2;
        if (v4 <= 0) {
            mUnk_4e0 = v1;
            return 1;
        }
    }
    mUnk_4e0 = v2;
    return 0;
}

void UnkStruct_02127324::func_ov010_020f812c() {
    s16 v1 = mUnk_4e0 - 0x4000;
    if (v1 < 0) {
        v1 = -v1;
    }
    mUnk_4de = v1;
}

void UnkStruct_02127324::func_ov010_020f7f28() {
    s32 v5;
    Unk02127324A *v3;
    Unk02127324A *v4;
    s32 v2;
    s32 v1 = (mUnk_4e0 - 0x4000) << 16;
    v1 >>= 4;
    mUnk_3f4.x = 0;
    mUnk_3f4.y = 0;
    mUnk_3f4.z = 0;
    mUnk_3f4.z = -0x80000;
    v3 = mUnk_4b4;
    v4 = v3 + 4;
    v2 = v1 / 4;
    v5 = 0x4000000;
    do {
        u16 v6 = v5 >> 12;
        v3->mUnk_00 = 0x8000;
        v3->mUnk_04 = v6;
        s32 v8 = (v6 >> 4) * 2;
        mUnk_3f4.x += MUL_FIXED12_ROUNDED(0x8000, data_02080304[v8 + 1]);
        mUnk_3f4.y += MUL_FIXED12_ROUNDED(0x8000, data_02080304[v8]);
        v3++;
        v5 += v2;
    } while (v3 < v4);
    u16 v7 = v5 >> 12;
    v3->mUnk_00 = 0x10000;
    v3->mUnk_04 = v7;
    mUnk_404.func_ov000_020a8de8_inline(mUnk_3f4.x, mUnk_3f4.y);
    s32 v9 = (v7 >> 4) * 2;
    s16 c = data_02080304[v9 + 1];
    s16 s = data_02080304[v9];
    mUnk_404.mUnk_04 += MUL_FIXED12_ROUNDED(0x10000, c);
    mUnk_404.mUnk_08 += MUL_FIXED12_ROUNDED(0x10000, s);
    mUnk_3f4.x += MUL_FIXED12_ROUNDED(0x8000, c);
    mUnk_3f4.y += MUL_FIXED12_ROUNDED(0x8000, s);
    mUnk_3f4.y -= 0x2000;
}

s32 UnkStruct_02127324::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    mUnk_3b4 = 1;
    mUnk_5c.z = 0;
    mUnk_4e0 = 0x4000;
    mUnk_414 = 0;
    func_ov010_020f7f28();
    mUnk_418.func_ov000_020ab81c(this, -0x10000, 0x40000, 0x10000, 0, 0, 0, 0, 0, 0, 0);
    mUnk_418.func_ov000_020ab3b4();
    return 1;
}

BOOL UnkStruct_02127324::func_v20() {
    mUnk_418.func_ov000_020ab2cc();
    return 1;
}

s32 UnkStruct_02127324::func_v9() {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    UnkStruct_02039208 v1(mUnk_5c);
    if (data_ov000_020cadb4[data_02085a7c] != 0x1000) {
        v1.x += 0x1000;
        v1.y -= 0x1000;
    }
    if (data_ov000_020caca8[data_02085a7c] != 0) {
        v1.z = 0x140000;
    } else {
        v1.z = 0;
    }
    func_ov010_020f7324(mUnk_484, &v1, mUnk_4b4, (Unk02127324A *) &mUnk_4dc, mUnk_414);
    return 1;
}

s32 UnkStruct_02127324::func_v3() {
    mUnk_418.func_ov000_020ab350();
    return 1;
}

s32 func_ov010_020f7c40(void *a, Unk02127324A *b, Unk02127324A *c) {
    s32 v1 = 0;
    do {
        v1 += b->mUnk_00;
        b++;
    } while (b < c);
    return v1;
}

void func_ov010_020f7b4c(void *a, Unk020f7b4cA *b, Unk020f7b4cA *c, Unk020f7b4cA *d, Unk020f7b4cA *e, s32 f, s32 g,
                         Unk020daf10A *h) {
    func_ov010_020f5d4c_inline(h);
    u16 v1 = (f << 8) >> 16;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = v1 << 16;
    u16 v2 = (g << 8) >> 16;
    reg_G3_VTX_16 = b->mUnk_00 | (b->mUnk_02 << 16);
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = (v1 << 16) | 0x100;
    reg_G3_VTX_XY = c->mUnk_00 | (c->mUnk_02 << 16);
    reg_G3_TEXCOORD = (v2 << 16) | 0x100;
    reg_G3_VTX_XY = e->mUnk_00 | (e->mUnk_02 << 16);
    reg_G3_TEXCOORD = v2 << 16;
    reg_G3_VTX_XY = d->mUnk_00 | (d->mUnk_02 << 16);
    reg_G3_END_VTXS = 0;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

void func_ov010_020f73d8(Unk0212a86c *a, Unk02127324A *b, Unk02127324A *c, s32 d) {
    Unk020f73d8A v1;
    Unk020f73d8A v2;
    Unk020f73d8A v3;
    Unk020f73d8A v4;
    Unk020f73d8A v5;
    Unk020f73d8A v6;
    Unk020f73d8A v7;
    Unk020f73d8A v8;
    Unk020f73d8A v9;
    Unk020f73d8A v10;
    Unk020f73d8A v11;
    Unk020f73d8A v12;
    s32 v13 = func_ov010_020f7c40(a, b, c);
    s32 v14 = b->mUnk_04;
    s32 v15;
    s32 v16 = 0;
    s32 v17 = 0;
    s32 v18 = b->mUnk_00;
    b++;
    {
        Unk020f73d8C v38(data_02080304[(((u16) (v14 + 0x4000) >> 4) << 1) + 1],
                         data_02080304[((u16) (v14 + 0x4000) >> 4) << 1]);
        Unk020f73d8C v39(v38.mUnk_00 << 4, v38.mUnk_04 << 4);
        func_ov010_020f73d8_inline3(&v2, v39);
    }
    {
        Unk020f73d8C v38(data_02080304[(((u16) (v14 - 0x4000) >> 4) << 1) + 1],
                         data_02080304[((u16) (v14 - 0x4000) >> 4) << 1]);
        Unk020f73d8C v39(v38.mUnk_00 << 4, v38.mUnk_04 << 4);
        func_ov010_020f73d8_inline3(&v3, v39);
    }
    {
        Unk020f73d8C v38(v16, v17);
        func_ov010_020f73d8_inline3(&v1, v38);
    }
    u16 v19;
    do {
        v15 = v13 - v18;
        {
            Unk020f73d8C v38(func_ov010_020f73d8_inline2(data_02080304[((v14 >> 4) << 1) + 1], v18),
                             func_ov010_020f73d8_inline2(data_02080304[(v14 >> 4) << 1], v18));
            func_ov010_020f73d8_inline5(v38, v16, v17);
            v16 = v38.mUnk_00;
            v17 = v38.mUnk_04;
        }
        {
            Unk020f73d8C v38(v16, v17);
            func_ov010_020f73d8_inline3(&v4, v38);
        }
        v19 = b->mUnk_04;
        u16 v20 = v14 + ((u32) (((u16) (v19 - v14) << 16) >> 1) >> 16);
        {
            Unk020f73d8C v38(data_02080304[(((u16) (v20 + 0x4000) >> 4) << 1) + 1],
                             data_02080304[((u16) (v20 + 0x4000) >> 4) << 1]);
            func_ov010_020f73d8_inline3(&v5,
                                        func_ov010_020f73d8_inline5(func_ov010_020f73d8_inline6(v38, 4), v16, v17));
        }
        {
            Unk020f73d8C v38(data_02080304[(((u16) (v20 - 0x4000) >> 4) << 1) + 1],
                             data_02080304[((u16) (v20 - 0x4000) >> 4) << 1]);
            func_ov010_020f73d8_inline3(&v6,
                                        func_ov010_020f73d8_inline5(func_ov010_020f73d8_inline6(v38, 4), v16, v17));
        }
        func_ov010_020f7b4c(a, (Unk020f7b4cA *) &v2, (Unk020f7b4cA *) &v1, (Unk020f7b4cA *) &v5, (Unk020f7b4cA *) &v4,
                            v13, v15, (Unk020daf10A *) a);
        func_ov010_020f7b4c(a, (Unk020f7b4cA *) &v1, (Unk020f7b4cA *) &v3, (Unk020f7b4cA *) &v4, (Unk020f7b4cA *) &v6,
                            v13, v15, (Unk020daf10A *) (a + 2));
        v1.mUnk_00 = v4.mUnk_00;
        v1.mUnk_02 = v4.mUnk_02;
        v2.mUnk_00 = v5.mUnk_00;
        v2.mUnk_02 = v5.mUnk_02;
        v3.mUnk_00 = v6.mUnk_00;
        v3.mUnk_02 = v6.mUnk_02;
        v13 = v15;
        v14 = v19;
        v18 = b->mUnk_00;
        b++;
    } while (b < c);
    s32 v21 = v18 - d;
    u16 v22 = 0x6000;
    s32 v23 = 0;
    s16 v24 = data_02080304[(v19 >> 4) << 1];
    s16 v25 = data_02080304[((v19 >> 4) << 1) + 1];
    s16 v26 = data_02080304[((u16) (v14 + 0x4000) >> 4) << 1];
    s16 v27 = data_02080304[(((u16) (v14 + 0x4000) >> 4) << 1) + 1];
    s16 v28 = data_02080304[((u16) (v14 - 0x4000) >> 4) << 1];
    s16 v29 = data_02080304[(((u16) (v14 - 0x4000) >> 4) << 1) + 1];
    Unk020f73d8B v30;
    do {
        s32 v31 = data_02080304[(v22 >> 4) << 1];
        s32 v32 = data_02080304[((v22 >> 4) << 1) + 1];
        s32 v33;
        {
            Unk020f73d8C v40(func_ov010_020f73d8_inline1(v32, v21 >> 1), 0);
            Unk020f73d8C v41(v21, 0);
            func_ov010_020f73d8_inline8(v40, func_ov010_020f73d8_inline7(v41, 1));
            v33 = v40.mUnk_00;
        }
        s32 v34 = v15 - v33;
        {
            Unk020f73d8C v38(func_ov010_020f73d8_inline1(v25, v33), func_ov010_020f73d8_inline1(v24, v33));
            func_ov010_020f73d8_inline10(v30, func_ov010_020f73d8_inline5(v38, v16, v17));
        }
        {
            Unk020f73d8C v38(func_ov010_020f73d8_inline9(v30).mUnk_00, func_ov010_020f73d8_inline9(v30).mUnk_04);
            func_ov010_020f73d8_inline3(&v7, v38);
        }
        s32 v35 = func_ov010_020f73d8_inline1(d, v31) + 0x10000;
        {
            Unk020f73d8C v38;
            v38.mUnk_04 = v26;
            v38.mUnk_00 = v27;
            func_ov010_020f73d8_inline3(&v8, func_ov010_020f73d8_inline5(func_ov010_020f73d8_inline4(v38, v35),
                                                                         func_ov010_020f73d8_inline9(v30).mUnk_00,
                                                                         func_ov010_020f73d8_inline9(v30).mUnk_04));
        }
        {
            Unk020f73d8C v38;
            v38.mUnk_04 = v28;
            v38.mUnk_00 = v29;
            func_ov010_020f73d8_inline3(&v9, func_ov010_020f73d8_inline5(func_ov010_020f73d8_inline4(v38, v35),
                                                                         func_ov010_020f73d8_inline9(v30).mUnk_00,
                                                                         func_ov010_020f73d8_inline9(v30).mUnk_04));
        }
        func_ov010_020f7b4c(a, (Unk020f7b4cA *) &v2, (Unk020f7b4cA *) &v1, (Unk020f7b4cA *) &v8, (Unk020f7b4cA *) &v7,
                            v13, v34, (Unk020daf10A *) a);
        func_ov010_020f7b4c(a, (Unk020f7b4cA *) &v1, (Unk020f7b4cA *) &v3, (Unk020f7b4cA *) &v7, (Unk020f7b4cA *) &v9,
                            v13, v34, (Unk020daf10A *) (a + 2));
        v1.mUnk_00 = v7.mUnk_00;
        v1.mUnk_02 = v7.mUnk_02;
        v2.mUnk_00 = v8.mUnk_00;
        v2.mUnk_02 = v8.mUnk_02;
        v3.mUnk_00 = v9.mUnk_00;
        v3.mUnk_02 = v9.mUnk_02;
        v22 = v22 - 0x2000;
        v23++;
        v13 = v34;
    } while (v23 < 4);
    s32 v36;
    s32 v37;
    {
        Unk020f73d8C v39((s32) (s64) v25, (s32) (s64) v24);
        Unk020f73d8C v38;
        func_ov010_020f73d8_inline5(func_ov010_020f73d8_inline11(v38, v39, 0x10000),
                                    func_ov010_020f73d8_inline9(v30).mUnk_00, func_ov010_020f73d8_inline9(v30).mUnk_04);
        v36 = v38.mUnk_00;
        v37 = v38.mUnk_04;
    }
    {
        Unk020f73d8C v38(v36, v37);
        func_ov010_020f73d8_inline3(&v10, v38);
    }
    {
        Unk020f73d8C v38(data_02080304[(((u16) (v19 + 0x4000) >> 4) << 1) + 1],
                         data_02080304[((u16) (v19 + 0x4000) >> 4) << 1]);
        func_ov010_020f73d8_inline3(&v11, func_ov010_020f73d8_inline5(func_ov010_020f73d8_inline6(v38, 4), v36, v37));
    }
    {
        Unk020f73d8C v38(data_02080304[(((u16) (v19 - 0x4000) >> 4) << 1) + 1],
                         data_02080304[((u16) (v19 - 0x4000) >> 4) << 1]);
        func_ov010_020f73d8_inline3(&v12, func_ov010_020f73d8_inline5(func_ov010_020f73d8_inline6(v38, 4), v36, v37));
    }
    func_ov010_020f7b4c(a, (Unk020f7b4cA *) &v2, (Unk020f7b4cA *) &v1, (Unk020f7b4cA *) &v11, (Unk020f7b4cA *) &v10,
                        0x10000, 0, (Unk020daf10A *) (a + 1));
    func_ov010_020f7b4c(a, (Unk020f7b4cA *) &v1, (Unk020f7b4cA *) &v3, (Unk020f7b4cA *) &v10, (Unk020f7b4cA *) &v12,
                        0x10000, 0, (Unk020daf10A *) (a + 3));
}

void func_ov010_020f7324(Unk0212a86c *a, UnkStruct_02039208 *b, Unk02127324A *c, Unk02127324A *d, s32 e) {
    s32 v1 = b->z;
    s32 v2 = b->y;
    s32 v3 = b->x;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_TRANS = v1;
    reg_G3_MTX_SCALE = 0x20000;
    reg_G3_MTX_SCALE = 0x20000;
    reg_G3_MTX_SCALE = 0x20000;
    reg_G3_DIF_AMB = 0xffff;
    reg_G3_SPE_EMI = 0;
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_MODE = 2;
    func_ov010_020f73d8(a, c, d, e);
}

void UnkStruct_020f6528::func_ov010_020f7158(u32 a, u32 b, u32 c, u32 d, u32 e) {
    Unk0212a86c **v1 = mUnk_1c0;
    if (d == 0) {
        if (b != 0) {
            *v1++ = &mUnk_00[data_ov010_021225b8[c]];
        } else {
            *v1++ = &mUnk_00[data_ov010_021225e0[a][c][0]];
            Unk0212a86c *v2 = mUnk_00;
            v2 += data_ov010_021225e0[a][c][1];
            *v1++ = v2;
        }
    } else if (d == 2) {
        if (b != 0) {
            *v1++ = &mUnk_00[0x12];
        } else {
            *v1++ = &mUnk_00[data_ov010_021225cc[a][0]];
            Unk0212a86c *v2 = mUnk_00;
            v2 += data_ov010_021225cc[a][1];
            *v1++ = v2;
        }
    }
    if (b != 0) {
        *v1++ = &mUnk_00[data_ov010_021225c0[c]];
    } else {
        *v1++ = &mUnk_00[data_ov010_021225ec[a][c][0]];
        Unk0212a86c *v2 = mUnk_00;
        v2 += data_ov010_021225ec[a][c][1];
        *v1++ = v2;
    }
    if (e == 0) {
        if (b != 0) {
            *v1++ = &mUnk_00[data_ov010_021225bc[c]];
        } else {
            *v1++ = &mUnk_00[data_ov010_021225d4[a][c][0]];
            Unk0212a86c *v2 = mUnk_00;
            v2 += data_ov010_021225d4[a][c][1];
            *v1++ = v2;
        }
    } else if (e == 2) {
        if (b != 0) {
            *v1++ = &mUnk_00[0x11];
        } else {
            *v1++ = &mUnk_00[data_ov010_021225c4[a][0]];
            Unk0212a86c *v2 = mUnk_00;
            v2 += data_ov010_021225c4[a][1];
            *v1++ = v2;
        }
    }
    mUnk_1d8 = v1;
}

void UnkStruct_020f6528::func_ov010_020f6fb4(UnkStruct_020391e8 *a, Unk0212a86c *b, s32 c, s32 d,
                                             UnkStruct_020391e8 *e) {
    s32 f;
    s32 h;
    func_ov010_020f5d4c((Unk020daf10A *) b);
    s32 v1 = a->mUnk_04;
    s32 v2 = a->mUnk_08;
    s32 v4 = v1 << 10 >> 16;
    s32 v3 = (s16) (v2 >> 6);
    reg_G3_BEGIN_VTXS = 1;
    s32 v6 = e->mUnk_08 << 8 >> 16;
    s32 v5 = (s16) (e->mUnk_04 >> 8);
    s32 v7 = v2 - d << 10 >> 16;
    s32 v8 = v1 + c << 10 >> 16;
    reg_G3_TEXCOORD = (u16) v5 | (u16) v6 << 16;
    reg_G3_VTX_16 = (u16) v4 | (u16) v3 << 16;
    reg_G3_VTX_16 = 0;
    h = (s16) (e->mUnk_04 >> 8);
    reg_G3_TEXCOORD = (u16) h | (u16) (e->mUnk_08 + d << 8 >> 16) << 16;
    reg_G3_VTX_XY = (u16) v4 | (u16) v7 << 16;
    reg_G3_TEXCOORD = (u16) ((s16) (e->mUnk_04 + c >> 8)) | (u16) (e->mUnk_08 + d << 8 >> 16) << 16;
    reg_G3_VTX_XY = (u16) v8 | (u16) v7 << 16;
    f = e->mUnk_04;
    f = (s32) f;
    reg_G3_TEXCOORD = (u16) (e->mUnk_08 << 8 >> 16) << 16 | (u16) (f + c << 8 >> 16);
    reg_G3_VTX_XY = (u16) v8 | (u16) v3 << 16;
    reg_G3_END_VTXS = 0;
}

void UnkStruct_020f6528::func_ov010_020f6e80(UnkStruct_02039208 *a, u16 b) {
    s32 v1 = mUnk_1e4;
    if (v1 <= 0) {
        return;
    }
    a->func_ov010_020f5ddc(&data_ov010_0212acf0, b);
    UnkStruct_020391e8 v2(-0x8000, v1 >> 1);
    Unk0212a86c **v3 = mUnk_1c0;
    s32 v4;
    if (mUnk_1e9 != 1) {
        v4 = 0x10000;
        if (v1 < 0x10000) {
            v4 = v1;
        }
        func_ov010_020f6fb4(&v2, *v3++, 0x10000, v4, &data_ov010_0212ad0c);
        v1 -= v4;
        if (v1 <= 0) {
            return;
        }
        v2.mUnk_08 -= v4;
    }
    v4 = v1;
    if (mUnk_1ea != 1) {
        v4 = v1 - 0x10000;
    }
    func_ov010_020f6fb4(&v2, *v3, 0x10000, v4, &data_ov010_0212ad0c);
    s32 v5 = v1 - v4;
    if (v5 <= 0) {
        return;
    }
    v2.mUnk_08 -= v4;
    func_ov010_020f6fb4(&v2, v3[1], 0x10000, v5, &data_ov010_0212ad0c);
}

void UnkStruct_020f6528::func_ov010_020f6d44(UnkStruct_02039208 *a, u16 b) {
    s32 v1 = mUnk_1e4;
    if (v1 <= 0) {
        return;
    }
    a->func_ov010_020f5ddc(&data_ov010_0212acf0, b);
    UnkStruct_020391e8 v2(-v1 >> 1, 0x8000);
    Unk0212a86c **v3 = mUnk_1c0;
    s32 v4;
    if (mUnk_1e9 != 1) {
        v4 = 0x10000;
        if (v1 < 0x10000) {
            v4 = v1;
        }
        func_ov010_020f6fb4(&v2, *v3++, v4, 0x10000, &data_ov010_0212ad0c);
        v1 -= v4;
        if (v1 <= 0) {
            return;
        }
        v2.mUnk_04 += v4;
    }
    v4 = v1;
    if (mUnk_1ea != 1) {
        v4 = v1 - 0x10000;
    }
    func_ov010_020f6fb4(&v2, *v3, v4, 0x10000, &data_ov010_0212ad0c);
    s32 v5 = v1 - v4;
    if (v5 <= 0) {
        return;
    }
    v2.mUnk_04 += v4;
    func_ov010_020f6fb4(&v2, v3[1], v5, 0x10000, &data_ov010_0212ad0c);
}

void UnkStruct_020f6528::func_ov010_020f6b7c(UnkStruct_02039208 *a, u16 b) {
    s32 v1 = mUnk_1e4;
    if (v1 <= 0) {
        return;
    }
    a->func_ov010_020f5ddc(&data_ov010_0212acf0, b);
    UnkStruct_020391e8 v2(-0x10000, v1 >> 1);
    UnkStruct_020391e8 v3(0, v1 >> 1);
    Unk0212a86c **v4 = mUnk_1c0;
    s32 v5;
    if (mUnk_1e9 != 1) {
        v5 = 0x10000;
        if (v1 < 0x10000) {
            v5 = v1;
        }
        func_ov010_020f6fb4(&v2, *v4++, 0x10000, v5, &data_ov010_0212ad0c);
        func_ov010_020f6fb4(&v3, *v4++, 0x10000, v5, &data_ov010_0212ad0c);
        v1 -= v5;
        if (v1 <= 0) {
            return;
        }
        v2.mUnk_08 -= v5;
        v3.mUnk_08 -= v5;
    }
    v5 = v1;
    if (mUnk_1ea != 1) {
        v5 = v1 - 0x10000;
    }
    func_ov010_020f6fb4(&v2, v4[0], 0x10000, v5, &data_ov010_0212ad0c);
    func_ov010_020f6fb4(&v3, v4[1], 0x10000, v5, &data_ov010_0212ad0c);
    v1 -= v5;
    if (v1 <= 0) {
        return;
    }
    v2.mUnk_08 -= v5;
    v3.mUnk_08 -= v5;
    func_ov010_020f6fb4(&v2, v4[2], 0x10000, v1, &data_ov010_0212ad0c);
    func_ov010_020f6fb4(&v3, v4[3], 0x10000, v1, &data_ov010_0212ad0c);
}

void UnkStruct_020f6528::func_ov010_020f6798(UnkStruct_02039208 *a, u16 b) {
    s32 v1 = mUnk_1e4;
    if (v1 <= 0) {
        return;
    }
    a->func_ov010_020f5ddc(&data_ov010_0212acf0, b);
    if (mUnk_1eb != 0) {
        Unk0212a86c **v2 = mUnk_1d8;
        UnkStruct_020391e8 v3(v1 >> 1, 0x10000);
        UnkStruct_020391e8 v4(v1 >> 1, 0);
        s32 v5;
        if (mUnk_1ea != 1) {
            v5 = 0x10000;
            if (v1 < 0x10000) {
                v5 = v1;
            }
            {
                v3.mUnk_04 -= v5;
                v4.mUnk_04 -= v5;
                UnkStruct_020391e8 v6(0x10000 - v5, 0);
                func_ov010_020f6fb4(&v4, v2[-1], v5, 0x10000, &v6);
                v2 -= 2;
                func_ov010_020f6fb4(&v3, *v2, v5, 0x10000, &v6);
                v1 -= v5;
            }
            if (v1 <= 0) {
                return;
            }
        }
        v5 = v1;
        if (mUnk_1e9 != 1) {
            v5 = v1 - 0x10000;
        }
        v3.mUnk_04 -= v5;
        v4.mUnk_04 -= v5;
        func_ov010_020f6fb4(&v4, v2[-1], v5, 0x10000, &data_ov010_0212ad0c);
        func_ov010_020f6fb4(&v3, v2[-2], v5, 0x10000, &data_ov010_0212ad0c);
        v1 -= v5;
        if (v1 <= 0) {
            return;
        }
        v3.mUnk_04 -= v1;
        v4.mUnk_04 -= v1;
        UnkStruct_020391e8 v7(0x10000 - v1, 0);
        func_ov010_020f6fb4(&v4, v2[-3], v1, 0x10000, &v7);
        func_ov010_020f6fb4(&v3, v2[-4], v1, 0x10000, &v7);
    } else {
        UnkStruct_020391e8 v8(-v1 >> 1, 0x10000);
        UnkStruct_020391e8 v9(-v1 >> 1, 0);
        Unk0212a86c **v10 = mUnk_1c0;
        s32 v11 = 0x10000;
        if (mUnk_1e9 != 1) {
            if (v1 < 0x10000) {
                v11 = v1;
            }
            func_ov010_020f6fb4(&v8, *v10++, v11, 0x10000, &data_ov010_0212ad0c);
            func_ov010_020f6fb4(&v9, *v10++, v11, 0x10000, &data_ov010_0212ad0c);
            v1 -= v11;
            if (v1 <= 0) {
                return;
            }
            v8.mUnk_04 += v11;
            v9.mUnk_04 += v11;
        }
        v11 = v1;
        if (mUnk_1ea != 1) {
            v11 = v1 - 0x10000;
        }
        func_ov010_020f6fb4(&v8, v10[0], v11, 0x10000, &data_ov010_0212ad0c);
        func_ov010_020f6fb4(&v9, v10[1], v11, 0x10000, &data_ov010_0212ad0c);
        v1 -= v11;
        if (v1 <= 0) {
            return;
        }
        v8.mUnk_04 += v11;
        v9.mUnk_04 += v11;
        func_ov010_020f6fb4(&v8, v10[2], v1, 0x10000, &data_ov010_0212ad0c);
        func_ov010_020f6fb4(&v9, v10[3], v1, 0x10000, &data_ov010_0212ad0c);
    }
}

void func_ov010_020f671c(void) {
    BOOL v1 = data_02085a84 != 0;
    u8 *v2 = data_ov010_021225f8;
    u8 *v3 = data_ov010_02122630;
    u32 v4 = v1 != 0 ? 0x44 : 0x8e;
    do {
        if (*v2 < v4) {
            func_02009c64(data_ov010_02121ec0[*v2].mUnk_00, 0);
        }
        v2++;
    } while (v2 < v3);
}

BOOL func_ov010_020f6640(Unk0212a86c *a) {
    u8 *v3 = data_ov010_021225f8;
    NNSG3dResTex *v1;
    const Unk02121ec0 *v2;
    u32 v4 = func_ov010_020f6640_inline() ? 0x44 : 0x8e;
    do {
        if (*v3 < v4) {
            v2 = &data_ov010_02121ec0[*v3];
            v1 = NNS_G3dGetTex(func_02009cb4(v2->mUnk_00));
            if (func_02019afc(v1, v2->mUnk_04, &a->mUnk_00) == 0) {
                return 0;
            }
            if (func_02019a88(v1, 0, &a->mUnk_04) == 0) {
                return 0;
            }
            a->mUnk_04 = a->mUnk_04 + v2->mUnk_08;
        }
        v3++;
        a++;
    } while (v3 < data_ov010_02122630);
    return 1;
}

template <class T> static inline Unk020f6528Fn func_ov010_020f6528_inline1(T *a) {
    return &T::func_ov010_020f6d44;
}

template <class T> static inline Unk020f6528Fn func_ov010_020f6528_inline2(T *a) {
    return &T::func_ov010_020f6b7c;
}

void UnkStruct_020f6528::func_ov010_020f6528(s32 a, u32 b, u32 c, u32 d, u32 e, u32 f) {
    u32 v1 = c & 1;
    u32 v2;
    mUnk_1e4 = a;
    if (b >= 3) {
        b = 0;
    }
    mUnk_1e8 = c & 3;
    mUnk_1eb = f;
    v2 = c & 2;
    if (d >= 3) {
        d = 1;
    }
    if (e >= 3) {
        e = 1;
    }
    if (v1 != 0) {
        if (d == 2) {
            d = 1;
        }
        if (e == 2) {
            e = 1;
        }
    }
    mUnk_1e9 = d;
    mUnk_1ea = e;
    func_ov010_020f7158(b, v2, v1, d, e);
    if (v2 != 0) {
        if (v1 != 0) {
            mUnk_1dc = func_ov010_020f6528_inline1(this);
        } else {
            mUnk_1dc = &UnkStruct_020f6528::func_ov010_020f6e80;
        }
    } else if (v1 != 0) {
        mUnk_1dc = &UnkStruct_020f6528::func_ov010_020f6798;
    } else {
        mUnk_1dc = func_ov010_020f6528_inline2(this);
    }
}
