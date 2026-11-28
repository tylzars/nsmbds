#include "ov010/code_02111180.h"

static inline s32 func_ov010_02111180_inline(s32 a) {
    if (a < 0) {
        a = -a;
    }
    return a;
}

BOOL func_ov010_02111180(Unk02020608 *a) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e++;
            func_ov010_02120bb8(a, 0x6e, 0, 0, 0x1000, 0);
            if ((a->mUnk_b4 < 0 ? -a->mUnk_b4 : a->mUnk_b4) >= 0x2c00) {
                a->mUnk_b8 = a->mUnk_b4 < 0 ? -0x2c00 : 0x2c00;
            } else {
                func_ov010_02111804(a);
            }
            a->mUnk_ae4 = 0xf00;
            a->mUnk_b50 = 8;
            a->mUnk_b52 = 0;
            a->mUnk_778 |= 0x400000;
            a->mUnk_780 |= 4;
            func_ov010_021004fc(a, *(Unk02020608Fn0 *) &data_020848dc);
            break;
        case -1:
            a->mUnk_778 &= ~0x400000;
            a->mUnk_77c &= ~0x20;
            a->mUnk_780 &= ~4;
            a->mUnk_784 &= ~0x20;
            a->mUnk_7bb = 0;
            a->mUnk_ae4 = 0x1000;
            break;
        default: {
            s32 v2 = a->mUnk_b4;
            if (v2 < 0) {
                v2 = -v2;
            }
            a->mUnk_ae4 = 0xf00;
            if (v2 > 0x400) {
                a->mUnk_a2 += a->mUnk_b4 >> 1;
            }
            if (a->mUnk_b4 < 0) {
                a->mUnk_2bd = 1;
            } else if (a->mUnk_b4 > 0) {
                a->mUnk_2bd = 0;
            }
            if ((a->mUnk_788 & 1) != 0) {
                if ((a->mUnk_788 & 0x1000000) != 0) {
                    a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
                    func_ov010_021006ac(a, data_ov010_02127b18, 0);
                    return TRUE;
                }
                if (func_ov011_0212c63c(a) != 0) {
                    if ((a->mUnk_788 & 0x20) != 0) {
                        s32 v3 = 0;
                        func_ov010_021006ac(a, data_ov010_02127a60, (s32) &v3);
                        return TRUE;
                    }
                    if (func_ov010_02104ea0(a) != 0) {
                        return TRUE;
                    }
                    func_ov010_02111710(a);
                }
                func_ov010_02115f10(a, 0);
                if (a->mUnk_b4 != 0) {
                    if (v2 > 0x400) {
                        u8 v4;
                        s32 v5 = a->mUnk_6bc->mUnk_04;
                        if (v2 <= v5) {
                            v4 = 0;
                        } else {
                            v4 = (MUL_FIXED12_ROUNDED(v2 - v5, 0x3000) >> 8) & 0xff;
                            if (v4 > 0x7f) {
                                v4 = 0x7f;
                            }
                        }
                        if ((a->mUnk_788 & 0x4000) != 0) {
                            func_ov010_020feee4(a);
                            func_ov011_0212b84c(a, 0x162, &a->mUnk_5c, v4);
                        } else if ((a->mUnk_788 & 0x400000) != 0) {
                            func_ov010_020fe0e0(a);
                            func_ov011_0212b864(a, 0x14c, &a->mUnk_5c);
                        } else {
                            func_ov010_020ff0a0(a);
                            func_ov011_0212b84c(a, 0x162, &a->mUnk_5c, v4);
                        }
                    }
                } else {
                    a->mUnk_7bb = 0;
                }
            } else if ((a->mUnk_788 & 0x20) != 0) {
                func_ov010_021006ac(a, data_ov010_02127948, 0);
                return TRUE;
            }
            if ((a->mUnk_788 & 0x20) != 0 || ((UnkStruct_020a6c28 *) &a->mUnk_1d0)->func_ov000_020a805c() == 0) {
                if (a->mUnk_bc4 == 0) {
                    if (a->mUnk_b4 != 0) {
                        if (func_ov011_0212c768(a) == 0 && func_ov011_0212c8dc(a) == 0) {
                            func_ov010_02111774(a);
                            return TRUE;
                        }
                    } else if (func_ov011_0212c8dc(a) == 0) {
                        func_ov010_02111774(a);
                        return TRUE;
                    }
                }
            }
            if ((a->mUnk_788 & data_ov011_0212e250[a->mUnk_2bd]) != 0) {
                if (a->mUnk_b8 != 0 && func_ov010_02111180_inline(a->mUnk_b4) > 0x400) {
                    s32 v6 = -1;
                    a->mUnk_b4 = a->mUnk_b4 * v6;
                    a->mUnk_b8 = a->mUnk_b8 * v6;
                    func_ov011_0212b838(a, 0x16f, &a->mUnk_5c);
                } else {
                    a->mUnk_b4 = 0;
                }
            }
            if ((a->mUnk_788 & 0x20) != 0) {
                a->mUnk_b8 = 0;
                if ((a->mUnk_b4 < 0 ? -a->mUnk_b4 : a->mUnk_b4) > 0xd80) {
                    a->mUnk_b4 = a->mUnk_b4 > 0 ? 0xd80 : -0xd80;
                }
            } else if (a->mUnk_b4 <= 0 && (a->mUnk_790 & 0x2000) != 0) {
                a->mUnk_b8 = 0;
                a->mUnk_b4 = 0;
                if (func_ov011_0212c8dc(a) == 0) {
                    func_ov010_02111774(a);
                    return TRUE;
                }
            } else if (func_ov011_0212c768(a) != 0) {
                if ((a->mUnk_788 & 1) != 0) {
                    if (((UnkStruct_020a6c28 *) &a->mUnk_1d0)->func_ov000_020a6c68() != 0) {
                        if ((a->mUnk_b4 < 0 ? -a->mUnk_b4 : a->mUnk_b4) < 0xdc0) {
                            func_ov010_02111804(a);
                        }
                    } else {
                        s32 v8;
                        s32 v7 = a->mUnk_b4;
                        v8 = a->mUnk_b8;
                        if (v7 < 0) {
                            v7 = -v7;
                        }
                        if (v8 < 0) {
                            v8 = -v8;
                        }
                        if (v7 < v8) {
                            func_ov010_02111804(a);
                        }
                    }
                }
            } else {
                func_ov010_02111804(a);
            }
            if ((a->mUnk_788 & 1) == 0) {
                if (func_020433b0(&a->mUnk_b50) != 0) {
                    a->mUnk_bc = 0;
                    a->mUnk_77c |= 0x20;
                } else {
                    a->mUnk_77c &= ~0x20;
                }
            }
            func_ov010_02120a24(a);
        }
    }
    return TRUE;
}
