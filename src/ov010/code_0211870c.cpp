#include "ov010/code_0211870c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov010_0211870c_inline1(s32 a, s32 b) {
    return a == b;
}

static inline BOOL func_ov010_0211870c_inline2(s32 a) {
    return a != 0;
}

// non-matching: the three stores of the form [rN, r6, lsl #4] are r4/[r0], r5/[r1], r7/[r2] in that order, not r7/[r2],
// r5/[r1], r4/[r0], with ldr r0 at +0x3a8 and ldr r2 at +0x3c0, not r2 and r0; v11 in r5, not r4; v12 in r4, not r5
// (add r5, r1, r6 at +0x46c), each later use follows; 18 words differ (first +0x3a8)
BOOL func_ov010_0211870c(Unk02020608 *a, s32 b) {
    UnkStruct_02039208 v1;
    s32 v2 = a->mUnk_11e;
    BOOL v3 = v2 == data_02085a7c;
    switch (a->mUnk_bad) {
        case -1:
            break;
        case 0:
            a->mUnk_bad++;
            a->mUnk_b68 = 0;
            if (b != 0) {
                a->mUnk_b68 = 1;
            } else {
                u8 v4 = data_0208b098[v2];
                if ((u8) (v4 & 8) != 0) {
                    data_02089508[v2] = 1;
                } else if ((u8) (v4 & 2) != 0) {
                    data_02089508[v2] = 8;
                } else if ((u8) (v4 & 4) != 0) {
                    data_02089508[v2] = 9;
                } else {
                    data_02089508[v2] = func_02013b98(func_02020260(v2));
                }
            }
            data_0208b098[v2] &= ~6;
            data_02089506[v2] |= 0x28;
            data_ov000_020ca88c |= (u8) (1 << v2);
            {
                s32 v5 = func_0201e020(v2);
                if (v3 != 0) {
                    if (((data_ov000_020ca8b4 + 0xfff) >> 12) != 0 && v5 < 0x70 && v5 != data_02088b70) {
                        func_02011df4(30);
                    }
                }
            }
            func_0201dd5c();
            break;
        default:
            switch (a->mUnk_bad) {
                case 1:
                    if (func_ov010_0211870c_inline1(data_02089506[v2] & 8, 0)) {
                        a->mUnk_bad++;
                    }
                    break;
                case 2:
                    if (a->mUnk_b68 != 0) {
                        func_ov010_020febf8(a);
                        a->mUnk_7b3 = 0;
                        a->mUnk_b9f = 1;
                        a->mUnk_778 = 0;
                        a->mUnk_77c = 0;
                        data_ov000_020caca0[a->mUnk_11e] = 0;
                        a->mUnk_b4 = 0;
                        a->mUnk_b8 = 0;
                        a->mUnk_cc.mUnk_04 = 0;
                        a->mUnk_cc.mUnk_08 = 0;
                        a->mUnk_d8 = 0;
                        s32 v6 = 0;
                        func_ov010_021006ac(a, data_ov010_02128160, (s32) &v6);
                        a->mUnk_7ac = 0;
                        a->mUnk_7ad = a->mUnk_7ac;
                        a->mUnk_7ab = a->mUnk_7ad;
                        ((UnkStruct_0212db78 *) ((u8 *) a + 0x2c4))
                            ->func_ov011_0212ce00(a->mUnk_b9d, data_ov010_02122ca0[a->mUnk_7ab][0]);
                        func_ov010_02120938(a, 0);
                        func_ov010_020ffe90(a);
                        a->mUnk_79c = 0x23;
                        v1 = func_0201e4d0((u8) v2);
                        func_ov011_0212b258(a, &v1);
                        a->mUnk_77c |= 8;
                    } else {
                        v1 = func_0201e64c(data_0208b094[v2], v2);
                        a->mUnk_5c.mUnk_04 = v1.mUnk_04;
                        a->mUnk_5c.mUnk_08 = v1.mUnk_08;
                        u8 v7 = data_0208b0a0[v2]->mUnk_0e;
                        if (v7 != 2 && v7 != 14 && v7 != 15) {
                            a->mUnk_77c &= ~8;
                            a->mUnk_7b5 = 1;
                        }
                    }
                    a->mUnk_2be = data_0208b0a0[v2]->mUnk_12;
                    if (v3 != 0) {
                        ((void (*)(u8)) func_ov000_020a16a8)(a->mUnk_2be);
                        func_ov010_020ce624(v2);
                    }
                    func_ov010_020fabd8(func_0201e460(data_0208b094[v2]), (u8) v2);
                    data_02088b8c[v2] = 0;
                    func_ov010_02118e6c();
                    func_ov010_02119468(a, data_0208b0a0[v2]->mUnk_0e);
                    func_ov010_02118f0c(a, data_0208b0a0[v2]->mUnk_0e);
                    a->mUnk_7b2 = 0;
                    v1.mUnk_04 = a->mUnk_5c.mUnk_04;
                    v1.mUnk_08 = a->mUnk_5c.mUnk_08;
                    v1.mUnk_0c = a->mUnk_5c.mUnk_0c;
                    data_ov000_020caebc[v2][0] = v1.mUnk_04;
                    data_ov000_020caec0[v2][0] = v1.mUnk_08;
                    data_ov000_020caec4[v2][0] = v1.mUnk_0c;
                    func_ov000_020bbbdc((Unk020bbbdcA *) data_ov000_020cad40, (Unk020bbbdcD *) &data_ov000_020caeb8[v2],
                                        (u16) v2, 0);
                    a->mUnk_bad++;
                    if (!func_ov010_0211870c_inline2(data_02085a84)) {
                        func_02011b84();
                    }
                    if ((u8) (data_0208b098[v2] & 8) == 0) {
                        func_ov011_0212c170(a);
                    }
                    break;
                case 3: {
                    func_ov000_0209c2f8((u8) v2);
                    func_ov000_020ad06c((Unk020bbbdcA *) data_ov000_020cad40);
                    a->mUnk_bad++;
                    u8 *v11 = &data_0208b098[v2];
                    if ((u8) (*v11 & 8) != 0) {
                        data_02089508[v2] = 1;
                    } else {
                        u8 *v12 = &data_02089508[v2];
                        u8 v13 = *v12;
                        if (v13 == 8) {
                            *v12 = 9;
                        } else if (v13 == 9) {
                            *v12 = 8;
                        } else {
                            *v12 = func_02013b98(func_02020260(v2));
                        }
                    }
                    if ((data_0208b0a0[v2]->mUnk_0f & 1) != 0) {
                        *v11 |= 1;
                    } else {
                        *v11 &= ~1;
                    }
                    data_02089506[v2] |= 5;
                    u8 v14 = 1 << v2;
                    *v11 &= ~8;
                    data_ov000_020ca88c &= ~v14;
                    if (v3 != 0) {
                        BOOL v15 = 1;
                        if (func_ov010_0211870c_inline2(data_02085a84)) {
                            if ((a->mUnk_780 & 0x100) != 0 || (a->mUnk_784 & 4) != 0) {
                                v15 = 0;
                            }
                        }
                        if (v15 != 0) {
                            if (((data_ov000_020ca8b4 + 0xfff) >> 12) != 0) {
                                func_0204dcb4(0x7f, 1);
                                if (a->mUnk_b68 == 0) {
                                    func_02011f04(func_0201e020(v2));
                                }
                            }
                        }
                        if ((data_0208b0a0[v2]->mUnk_0f & 1) != 0) {
                            reg_GX_POWCNT &= ~0x8000;
                        } else {
                            reg_GX_POWCNT |= 0x8000;
                        }
                    }
                    break;
                }
                case 4:
                    if (a->mUnk_7b6 == 1) {
                        func_ov010_021191f0(a, data_0208b0a0[v2]->mUnk_0e);
                        break;
                    }
                    if (func_ov010_0211870c_inline2(data_02085a84)) {
                        if ((a->mUnk_784 & 4) == 0) {
                            if (func_ov010_0211870c_inline1(data_02089506[v2] & 1, 0)) {
                                data_02089508[v2] = func_02013b98(func_02020260(v2));
                                if (a->mUnk_b68 != 0) {
                                    func_ov010_0211f3f8(a);
                                } else {
                                    func_ov010_021191f0(a, data_0208b0a0[v2]->mUnk_0e);
                                }
                            }
                        }
                    } else if (func_ov010_0211870c_inline1(data_02089506[v2] & 1, 0)) {
                        data_02089508[v2] = func_02013b98(func_02020260(v2));
                        if (a->mUnk_b68 != 0) {
                            func_ov010_0211f3f8(a);
                        } else {
                            func_ov010_021191f0(a, data_0208b0a0[v2]->mUnk_0e);
                        }
                    }
                    break;
            }
            break;
    }
    return TRUE;
}
