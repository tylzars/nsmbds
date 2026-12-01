#include "ov010/code_02112a20.h"
#include "ov010/code_02108bec.h"

static inline BOOL func_ov010_02112a20_inline(s32 a, s32 b) {
    return a == b;
}

BOOL func_ov010_02112a20(UnkStruct_021284e8 *a, UnkStruct_020fc988 *b) {
    UnkStruct_020fc9f8 v1;
    UnkStruct_020fc988 v2;
    switch (a->mUnk_b9e) {
        case 0:
            func_ov010_02113074(a, b);
            a->func_ov010_020fded0();
            data_ov010_0212ae76[a->mUnk_11e][0]++;
            a->mUnk_778 |= 0x80000000;
            a->mUnk_780 |= 4;
            break;
        case -1:
            a->func_ov010_0210045c(*(Unk02020608Fn0 *) &data_020848dc);
            a->mUnk_778 &= ~0x80000000;
            a->mUnk_77c &= ~0x2000;
            a->mUnk_780 &= ~0x2084;
            if (data_ov010_0212ae76[a->mUnk_11e][0] != 0) {
                data_ov010_0212ae76[a->mUnk_11e][0]--;
            }
            data_ov000_020caccc[a->mUnk_11e] = 0;
            a->func_ov010_02107e44(0);
            break;
        default:
            a->func_ov010_0210045c(*(Unk02020608Fn0 *) &data_020848dc);
            switch (a->mUnk_b9e) {
                case 1:
                    a->mUnk_780 &= ~0x80;
                    if ((a->mUnk_788 & 1) != 0) {
                        if (a->func_ov010_02100b60(0) != 0) {
                            return TRUE;
                        }
                        a->mUnk_b9e = 3;
                        a->mUnk_9c.mUnk_06 = a->func_ov011_0212c27c(a->mUnk_2bd);
                        a->func_ov010_02120bb8(0x30, 0, 0, 0x800, 0);
                        a->mUnk_77c &= ~0x2000;
                        data_ov000_020caccc[a->mUnk_11e] = 0;
                    } else if (a->mUnk_bbe == 0 && a->func_ov011_0212c5c8() != 0 && a->mUnk_cc.y < 0) {
                        a->mUnk_b9e = 2;
                        a->func_ov010_02120bb8(0x50, 0, 0, 0x800, 0);
                        a->func_ov010_0210045c(data_ov010_02128038);
                        a->func_ov010_020fdd38();
                        a->mUnk_77c |= 0x2000;
                        a->mUnk_b4 = 0;
                    } else {
                        a->mUnk_b54 = 1;
                        if (a->mUnk_b50 < a->mUnk_b8e) {
                            a->mUnk_b50 += 0x400;
                            if (a->mUnk_b50 > a->mUnk_b8e) {
                                a->mUnk_b50 = a->mUnk_b8e;
                            }
                        } else if (a->mUnk_b50 > a->mUnk_b8e) {
                            a->mUnk_b50 -= 0x400;
                            if (a->mUnk_b50 < a->mUnk_b8e) {
                                a->mUnk_b50 = a->mUnk_b8e;
                            }
                        }
                        a->mUnk_9c.mUnk_06 += a->mUnk_b50;
                        if (!func_ov010_02112a20_inline(a->mUnk_76c, 0x2f)) {
                            a->func_ov010_02120bb8(0x2f, 0, 0, 0x800, 0);
                        }
                        a->mUnk_77c &= ~0x2000;
                    }
                    break;
                case 2: {
                    u32 v3 = func_ov010_02112a20_inline(a->mUnk_7ac, 3) ? (a->mUnk_788 & 0x20) : (a->mUnk_790 & 0x200);
                    if (v3 != 0) {
                        a->mUnk_780 &= ~0x80;
                    } else {
                        a->mUnk_780 |= 0x80;
                    }
                    if ((a->mUnk_790 & 0x100) != 0) {
                        a->mUnk_cc.y = 0;
                        a->mUnk_788 &= ~1;
                        break;
                    }
                    u32 v4 = a->mUnk_788;
                    if ((v4 & 1) != 0 && (a->mUnk_794 & 0x100) == 0) {
                        if (a->func_ov010_02100b60(0) != 0) {
                            return TRUE;
                        }
                        a->mUnk_b9e = 3;
                        a->mUnk_9c.mUnk_06 = a->func_ov011_0212c27c(a->mUnk_2bd);
                        a->func_ov010_02120bb8(0x30, 0, 0, 0x800, 0);
                        a->mUnk_77c &= ~0x2000;
                        data_ov000_020caccc[a->mUnk_11e] = 0;
                    } else {
                        if ((v4 & 0x400000) != 0) {
                            s32 v5 = func_ov010_02112a20_inline(a->mUnk_7ac, 3) ? 0x400 : 0x1000;
                            if (a->mUnk_b50 < 0) {
                                a->mUnk_b50 += v5;
                                if (a->mUnk_b50 > 0) {
                                    a->mUnk_b50 = 0;
                                }
                            } else if (a->mUnk_b50 > 0) {
                                a->mUnk_b50 -= v5;
                                if (a->mUnk_b50 < 0) {
                                    a->mUnk_b50 = 0;
                                }
                            }
                        } else if (a->mUnk_b50 > 0x6000) {
                            a->mUnk_b50 -= 0x400;
                            if (a->mUnk_b50 < 0x6000) {
                                a->mUnk_b50 = 0x6000;
                            }
                        } else if (a->mUnk_b50 < 0x6000) {
                            a->mUnk_b50 += 0x400;
                            if (a->mUnk_b50 > 0x6000) {
                                a->mUnk_b50 = 0x6000;
                            }
                        }
                        a->mUnk_9c.mUnk_06 += a->mUnk_b50;
                        if (!func_ov010_02112a20_inline(a->mUnk_76c, 0x50)) {
                            a->func_ov010_02120bb8(0x50, 0, 0, 0x800, 0);
                        }
                        a->func_ov010_0210045c(data_ov010_02128030);
                        a->func_ov011_0212b864(0x158, &a->mUnk_5c);
                        a->mUnk_77c |= 0x2000;
                    }
                    break;
                }
                default:
                    if (a->func_ov011_0212c63c() != 0) {
                        if (a->func_ov010_02104ea0() == 0) {
                            v1.mUnk_04 = 0;
                            v1.mUnk_08 = 1;
                            v1.mUnk_09 = 1;
                            v1.mUnk_0a = 0;
                            a->func_ov010_021006ac(data_ov010_02128028, (s32) &v1);
                        }
                        return TRUE;
                    }
                    if (a->func_ov010_02120a14() != 0 || a->mUnk_b4 != 0) {
                        a->func_ov010_0210ef80();
                        return TRUE;
                    }
                    if (a->mUnk_b4 == 0 && (a->mUnk_77c & 0x4000) != 0) {
                        a->func_ov010_02115f50();
                    }
                    break;
            }
            a->func_ov010_02120a24();
            break;
    }
    return TRUE;
}
