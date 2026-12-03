#include "ov010/code_020f73d8.h"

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
