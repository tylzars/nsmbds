#include "ov010/code_020fd6b8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void func_ov010_020fd6b8(Unk02020608 *a) {
    s32 v2;
    if (func_0202003c() != 0) {
        switch (a->mUnk_76c) {
            case 0:
            case 2:
            case 3:
            case 4:
            case 0x8e:
            case 0x8f: {
                UnkStruct_02039208 v1;
                Vec3 *v5 = &a->mUnk_574;
                v1.mUnk_04 = v5->x;
                v1.mUnk_08 = v5->y;
                v1.mUnk_0c = v5->z;
                a->mUnk_bcb = 1;
                u8 v3 = a->mUnk_2bd;
                if ((v3 == 1 && v1.mUnk_04 <= data_0208b3b0[0]) || (v3 == 0 && v1.mUnk_04 >= data_0208b3b0[0])) {
                    v2 = 0;
                } else {
                    s32 v4 = data_0208b3b0[0] - v1.mUnk_04;
                    if (v4 < 0) {
                        v4 = -v4;
                    }
                    v2 = func_02043b6c(-(data_0208b3b0[1] - v1.mUnk_08), v4);
                    if (v2 < -0x2000) {
                        v2 = -0x2000;
                    } else if (v2 > 0x1000) {
                        v2 = 0x1000;
                    }
                }
                break;
            }
            default:
                v2 = 0;
                break;
        }
        if ((a->mUnk_784 & 8) == 0 || v2 != 0) {
            if (func_02043674(&a->mUnk_b98, v2, 4, 0x2000, 0x800) == 0) {
                if (a->mUnk_b98 == 0) {
                    a->mUnk_bcb = 0;
                }
            }
        }
        func_0202002c(0);
        return;
    }
    if (a->mUnk_bcb == 0) {
        return;
    }
    if ((a->mUnk_784 & 8) != 0) {
        return;
    }
    if (func_02043674(&a->mUnk_b98, 0, 4, 0x2000, 0x800) != 0) {
        return;
    }
    if (a->mUnk_b98 == 0) {
        a->mUnk_bcb = 0;
    }
}

void func_ov010_020fd8b0(Unk02020608 *a) {
    if (func_ov011_0212c7a4(a) != 0 && func_ov011_0212c7d0(a) == 0) {
        a->mUnk_bb7 = 10;
    } else if (a->mUnk_bb7 != 0) {
        a->mUnk_bb7 = a->mUnk_bb7 - 1;
    }
    func_020433c8(&a->mUnk_bba);
    if (func_ov011_0212c6e4(a) != 0) {
        a->mUnk_bba = 8;
    }
    if (func_ov011_0212c5c8(a) != 0) {
        if (a->mUnk_bc9 == 0) {
            return;
        }
        a->mUnk_bc8 = a->mUnk_bc8 + 1;
        if (a->mUnk_bc8 > 4) {
            a->mUnk_bc8 = 4;
        }
    } else {
        a->mUnk_bc8 = 0;
        a->mUnk_bc9 = 0;
    }
}

void func_ov010_020fd95c(Unk02020608 *a) {
    func_020433b0(&a->mUnk_b7c);
    switch (a->mUnk_bb1) {
        case 0:
            if (func_020437f4(&a->mUnk_b00, 0x1000, 0x800, 0x1000, 0x100) == 0) {
                a->mUnk_bb1 = a->mUnk_bb1 + 1;
            }
            break;
        case 1:
            break;
        case 2:
            if (func_020437f4(&a->mUnk_b00, 0x400, 0x800, 0x1000, 0x100) == 0) {
                a->mUnk_bb1 = a->mUnk_bb1 + 1;
                a->mUnk_b7c = 0xb4;
            }
            break;
        default:
            if (a->mUnk_b7c == 0) {
                a->mUnk_bb1 = 0;
            }
            break;
    }
}

void func_ov010_020fda30(Unk02020608 *a) {
    if (a->mUnk_bc0 != 0) {
        return;
    }
    u32 v2 = ((u32) data_02088bd8 >> 2) & 0xf;
    UnkStruct_02039208 v1 = ((UnkStruct_020986e0 *) a)->func_ov000_020a0728();
    v1.mUnk_04 = v1.mUnk_04 + data_ov010_02122aac[v2];
    v1.mUnk_08 = v1.mUnk_08 + data_ov010_02122aec[v2];
    if (func_ov010_020e657c(0x14, &v1, a->mUnk_11e) != 0) {
        a->mUnk_bc0 = 4;
    }
}

void func_ov010_020fdad0(Unk02020608 *a) {
    UnkStruct_02039208 v1 = ((UnkStruct_020986e0 *) a)->func_ov000_020a0728();
    a->mUnk_a04[0] = func_02022890(a->mUnk_a04[0], 0xfb, v1, 0, 0, 0, 0);
    a->mUnk_a04[1] = func_02022890(a->mUnk_a04[1], 0xfc, v1, 0, 0, 0, 0);
}

void func_ov010_020fdb44(Unk02020608 *a) {
    UnkStruct_02039208 v1;
    Vec3 *v2 = &a->mUnk_5d4;
    v1.mUnk_04 = v2->x;
    v1.mUnk_08 = v2->y;
    v1.mUnk_0c = v2->z;
    func_02022b64(0x73, &v1);
    v2 = &a->mUnk_604;
    v1.mUnk_04 = v2->x;
    v1.mUnk_08 = v2->y;
    v1.mUnk_0c = v2->z;
    func_02022b64(0x73, &v1);
}

void func_ov010_020fdbcc(Unk02020608 *a, UnkStruct_02039208 *b) {
    s32 i;
    u32 v2 = ((func_0200e6f4() & 0x7fff) * 3) >> 15;
    u32 *v1 = data_ov010_02122a70[v2];
    for (i = 0; i < 5; i++) {
        func_02022b64(*v1, b);
        v1++;
    }
}

void func_ov010_020fdc24(Unk02020608 *a) {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = a->mUnk_5c.mUnk_04;
    v1.mUnk_08 = a->mUnk_5c.mUnk_08;
    v1.mUnk_0c = a->mUnk_5c.mUnk_0c;
    func_02022b64(0xa9, &v1);
}

void func_ov010_020fdc6c(Unk02020608 *a) {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = a->mUnk_5c.mUnk_04;
    v1.mUnk_08 = a->mUnk_5c.mUnk_08;
    v1.mUnk_0c = a->mUnk_5c.mUnk_0c;
    func_02022b64(0x21, &v1);
    func_02022b64(0x22, &v1);
    func_02022b64(0x23, &v1);
    func_02022b64(0x24, &v1);
    func_02022b64(0x25, &v1);
    func_02022b64(0x26, &v1);
    func_02022b64(0x27, &v1);
    func_02022b64(0x28, &v1);
    func_02022b64(0x29, &v1);
    func_02022b64(0x2a, &v1);
    func_02022b64(0x2b, &v1);
    func_02022b64(0x2c, &v1);
}

void func_ov010_020fdd38(Unk02020608 *a) {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = a->mUnk_5c.mUnk_04;
    v1.mUnk_08 = a->mUnk_5c.mUnk_08;
    v1.mUnk_0c = a->mUnk_5c.mUnk_0c;
    if (a->mUnk_7ac == 0 || a->mUnk_7ac == 4) {
        func_02022b64(0x103, &v1);
    } else {
        func_02022b64(0x9f, &v1);
    }
}

void func_ov010_020fddac(Unk02020608 *a) {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = a->mUnk_5c.mUnk_04;
    v1.mUnk_08 = a->mUnk_5c.mUnk_08;
    v1.mUnk_0c = a->mUnk_5c.mUnk_0c;
    switch (a->mUnk_7ac) {
        case 0:
        case 4:
            a->mUnk_a04[4] = func_02022890(a->mUnk_a04[4], 0x101, v1, 0, 0, 0, 0);
            a->mUnk_a04[5] = func_02022890(a->mUnk_a04[5], 0x102, v1, 0, 0, 0, 0);
            break;
        case 3:
            a->mUnk_a8c = func_02022890(a->mUnk_a8c, 0x84, v1, 0, 0, 0, 0);
            break;
        default:
            a->mUnk_a04[6] = func_02022890(a->mUnk_a04[6], 0xd6, v1, 0, 0, 0, 0);
            a->mUnk_a04[7] = func_02022890(a->mUnk_a04[7], 0xd7, v1, 0, 0, 0, 0);
            break;
    }
}

void func_ov010_020fded0(Unk02020608 *a) {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = a->mUnk_5c.mUnk_04;
    v1.mUnk_08 = a->mUnk_5c.mUnk_08;
    v1.mUnk_0c = a->mUnk_5c.mUnk_0c;
    func_02022b64(0xf3, &v1);
    func_02022b64(0xf4, &v1);
}

void func_ov010_020fdf24(Unk02020608 *a, UnkStruct_02039208 *b, s32 c) {
    if (c == 1) {
        a->mUnk_a04[3] = func_02022890(a->mUnk_a04[3], 0x10a, *b, 0, 0, 0, 0);
    } else {
        a->mUnk_a04[2] = func_02022890(a->mUnk_a04[2], 0x10b, *b, 0, 0, 0, 0);
    }
}

void func_ov010_020fdf9c(Unk02020608 *a, UnkStruct_02039208 *b, s32 c) {
    if (c == 1) {
        func_02022b64(0x104, b);
        func_02022b64(0x105, b);
        func_02022b64(0x106, b);
    } else {
        func_02022b64(0x107, b);
        func_02022b64(0x108, b);
        func_02022b64(0x109, b);
    }
}

void func_ov010_020fe004(Unk02020608 *a, UnkStruct_02039208 *b) {
    func_02022b64(0x117, b);
    func_02022b64(0x118, b);
}

void func_ov010_020fe028(Unk02020608 *a) {
    a->mUnk_a04[15] = func_02022890(a->mUnk_a04[15], 0x5a, a->mUnk_5c, 0, 0, 0, 0);
    a->mUnk_a04[16] = func_02022890(a->mUnk_a04[16], 0x5b, a->mUnk_5c, 0, 0, 0, 0);
}

void func_ov010_020fe084(Unk02020608 *a) {
    a->mUnk_a04[13] = func_02022890(a->mUnk_a04[13], 0x58, a->mUnk_5c, 0, 0, 0, 0);
    a->mUnk_a04[14] = func_02022890(a->mUnk_a04[14], 0x59, a->mUnk_5c, 0, 0, 0, 0);
}

void func_ov010_020fe0e0(Unk02020608 *a) {
    if (a->mUnk_b4 < 0) {
        func_ov010_020fe028(a);
    } else if (a->mUnk_b4 > 0) {
        func_ov010_020fe084(a);
    }
}

static inline BOOL func_ov010_020fe118_inline(Unk02020608 *a) {
    return a->mUnk_7ac == 4;
}

// non-matching: ldr ip, [r4, #104] and ldr r1, [r4, #96] before cmp r0, #1, ldr r5, [r4, #1896] after rsbeq r2, not ldr
// r1, [r4, #104] then ldr r5; add r2, ip, #131072 at +0x160, not add r3, r1, #131072 at +0x154; add r3, r2, r1, not add
// r2, r1, r2; 8 words differ (first +0x140)
void func_ov010_020fe118(Unk02020608 *a) {
    s32 v3;
    if (a->mUnk_76c == 0x41) {
        if ((a->mUnk_788 & 0x400000) != 0) {
            s32 v2 = a->mUnk_768 - a->mUnk_5c.mUnk_08;
            UnkStruct_02039208 v1(a->mUnk_5c.mUnk_04, a->mUnk_5c.mUnk_08 + a->mUnk_7f0, a->mUnk_5c.mUnk_0c);
            if (v2 > 0x30000) {
                if (func_ov010_021209c0(a, 0) != 0) {
                    if (a->mUnk_2bd == 1) {
                        func_02022b64(0x8d, &v1);
                        func_02022b64(0x8e, &v1);
                    } else {
                        func_02022b64(0x89, &v1);
                        func_02022b64(0x8a, &v1);
                    }
                } else if (func_ov010_021209c0(a, 0x13) != 0) {
                    if (a->mUnk_2bd == 1) {
                        func_02022b64(0x8f, &v1);
                        func_02022b64(0x90, &v1);
                    } else {
                        func_02022b64(0x8b, &v1);
                        func_02022b64(0x8c, &v1);
                    }
                }
            } else if (v2 < 0x10000) {
                if (func_ov010_021209c0(a, 0) != 0 || func_ov010_021209c0(a, 0x13) != 0) {
                    v3 = 0x1800;
                    s32 v4 = a->mUnk_5c.mUnk_0c;
                    s32 v5 = a->mUnk_768;
                    s32 v6;
                    if (a->mUnk_2bd == 1) {
                        v6 = -0x10000;
                    } else {
                        v6 = 0x10000;
                    }
                    v4 = v4 + 0x20000;
                    v6 = a->mUnk_5c.mUnk_04 + v6;
                    v1.mUnk_04 = v6;
                    v1.mUnk_08 = v5;
                    v1.mUnk_0c = v4;
                    func_02022b64(0x10e, &v1);
                    func_02022b64(0x10f, &v1);
                    func_02022b64(0x113, &v1);
                    func_ov000_020a0b64(0x12e, 0, &v1, 0, &v3, 0);
                    if (data_ov000_020cace0[a->mUnk_11e] == 1) {
                        func_ov054_021646e0(a->mUnk_5c.mUnk_04, 2);
                    }
                }
            }
        } else {
            if ((a->mUnk_788 & 0x30000) != 0) {
                return;
            }
            if (func_ov010_021209c0(a, 0) != 0) {
                if (a->mUnk_2bd == 1) {
                    func_02022b64(0x3b, &a->mUnk_5c);
                } else {
                    func_02022b64(0x39, &a->mUnk_5c);
                }
                return;
            }
            if (func_ov010_021209c0(a, 0x13) == 0) {
                return;
            }
            if (a->mUnk_2bd == 1) {
                func_02022b64(0x3c, &a->mUnk_5c);
            } else {
                func_02022b64(0x3a, &a->mUnk_5c);
            }
        }
        return;
    }
    if ((a->mUnk_788 & 0x4000) != 0) {
        if ((a->mUnk_780 & 0x10000000) != 0) {
            return;
        }
        if (a->mUnk_b4 < 0) {
            a->mUnk_a04[19] = func_02022890(a->mUnk_a04[19], 0xbd, a->mUnk_5c, 0, 0, 0, 0);
            a->mUnk_a04[20] = func_02022890(a->mUnk_a04[20], 0xbf, a->mUnk_5c, 0, 0, 0, 0);
        } else if (a->mUnk_b4 > 0) {
            a->mUnk_a04[17] = func_02022890(a->mUnk_a04[17], 0xbe, a->mUnk_5c, 0, 0, 0, 0);
            a->mUnk_a04[18] = func_02022890(a->mUnk_a04[18], 0xc0, a->mUnk_5c, 0, 0, 0, 0);
        }
        return;
    }
    if ((a->mUnk_790 & 0x20) != 0) {
        if (a->mUnk_b4 < 0) {
            a->mUnk_a04[10] = func_02022890(a->mUnk_a04[10], 0xf0, a->mUnk_5c, 0, 0, 0, 0);
        } else if (a->mUnk_b4 > 0) {
            a->mUnk_a04[9] = func_02022890(a->mUnk_a04[9], 0xf1, a->mUnk_5c, 0, 0, 0, 0);
        }
        return;
    }
    if ((a->mUnk_790 & 0x40) != 0 || (a->mUnk_78c & 0x10000) != 0) {
        if (a->mUnk_b4 < 0) {
            a->mUnk_a04[12] = func_02022890(a->mUnk_a04[12], 0xec, a->mUnk_5c, 0, 0, 0, 0);
        } else if (a->mUnk_b4 > 0) {
            a->mUnk_a04[11] = func_02022890(a->mUnk_a04[11], 0xed, a->mUnk_5c, 0, 0, 0, 0);
        }
        return;
    }
    if (func_ov010_020fe118_inline(a) && (a->mUnk_788 & 0x400000) != 0 && (a->mUnk_780 & 0x400000) != 0) {
        func_ov010_020fe0e0(a);
        return;
    }
    if ((a->mUnk_788 & 0x400000) == 0) {
        return;
    }
    if ((a->mUnk_788 & 0x20) != 0) {
        return;
    }
    func_ov010_020fe0e0(a);
}

BOOL func_ov010_020fe5f0(Unk02020608 *a) {
    switch (a->mUnk_76c) {
        case 1:
            if (a->mUnk_7aa == 1) {
                if (func_ov010_021209c0(a, 0xf) != 0 || func_ov010_021209c0(a, 0x2d) != 0) {
                    return 1;
                }
            } else {
                if (func_ov010_021209c0(a, 9) != 0 || func_ov010_021209c0(a, 0x22) != 0) {
                    return 1;
                }
            }
            break;
        case 0x1e:
            if (func_ov010_021209c0(a, 0xf) != 0 || func_ov010_021209c0(a, 0x2d) != 0) {
                return 1;
            }
            break;
        case 2:
            if (a->mUnk_7aa == 1) {
                if (func_ov010_021209c0(a, 0xf) != 0 || func_ov010_021209c0(a, 0x2d) != 0) {
                    return 1;
                }
            } else {
                if (func_ov010_021209c0(a, 7) != 0 || func_ov010_021209c0(a, 0x26) != 0) {
                    return 1;
                }
            }
            break;
        case 3:
        case 4:
            if (func_ov010_021209c0(a, 7) != 0 || func_ov010_021209c0(a, 0x28) != 0) {
                return 1;
            }
            break;
        case 0x41:
            if (func_ov010_021209c0(a, 5) != 0 || func_ov010_021209c0(a, 0x19) != 0) {
                return 1;
            }
            break;
    }
    return 0;
}

void func_ov010_020fe790(Unk02020608 *a) {
    UnkStruct_02039208 v1 = ((UnkStruct_020986e0 *) a)->func_ov000_020a0728();
    if (a->mUnk_7ac == 0 || a->mUnk_7ac == 4) {
        a->mUnk_9e0[0] = func_02022890(a->mUnk_9e0[0], 0x62, v1, 0, 0, 0, (s32 *) func_02021cfc());
        a->mUnk_9e0[1] = func_02022890(a->mUnk_9e0[1], 0x63, v1, 0, 0, 0, (s32 *) func_02021cfc());
        a->mUnk_9e0[2] = func_02022890(a->mUnk_9e0[2], 0x64, v1, 0, 0, 0, (s32 *) func_02021cfc());
        a->mUnk_9e0[3] = func_02022890(a->mUnk_9e0[3], 0x65, v1, 0, 0, 0, (s32 *) func_02021cfc());
    } else {
        a->mUnk_9e0[4] = func_02022890(a->mUnk_9e0[4], 0x66, v1, 0, 0, 0, 0);
        a->mUnk_9e0[5] = func_02022890(a->mUnk_9e0[5], 0x67, v1, 0, 0, 0, 0);
        a->mUnk_9e0[6] = func_02022890(a->mUnk_9e0[6], 0x68, v1, 0, 0, 0, 0);
        a->mUnk_9e0[7] = func_02022890(a->mUnk_9e0[7], 0x69, v1, 0, 0, 0, 0);
    }
}

void func_ov010_020fe908(Unk02020608 *a) {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = a->mUnk_5c.mUnk_04;
    v1.mUnk_08 = a->mUnk_5c.mUnk_08;
    v1.mUnk_0c = a->mUnk_5c.mUnk_0c;
    a->mUnk_9d4 = func_02022890(a->mUnk_9d4, 0x82, v1, 0, 0, 0, 0);
}

void func_ov010_020fe96c(Unk02020608 *a) {}

void func_ov010_020fe970(Unk02020608 *a) {
    s32 v3;
    UnkStruct_02039208 v1(a->mUnk_5c.mUnk_04, a->mUnk_768, a->mUnk_5c.mUnk_0c);
    if (a->mUnk_bb3 != 4) {
        if (a->mUnk_bb3 != 5) {
            if ((a->mUnk_788 & 0x400000) != 0 && (a->mUnk_78c & 0x400000) == 0) {
                switch (a->mUnk_7ac) {
                    case 0:
                    case 4:
                        v3 = 0x1000;
                        func_02022b64(0x114, &v1);
                        func_02022b64(0x115, &v1);
                        func_02022b64(0x116, &v1);
                        break;
                    case 3:
                        v3 = 0x3000;
                        func_02022b64(0x110, &v1);
                        func_02022b64(0x111, &v1);
                        func_02022b64(0x112, &v1);
                        break;
                    default:
                        v3 = 0x1800;
                        func_02022b64(0x10e, &v1);
                        func_02022b64(0x10f, &v1);
                        func_02022b64(0x113, &v1);
                        break;
                }
                v1.mUnk_08 = v1.mUnk_08 - 0x8000;
                func_ov000_020a0b64(0x12e, 0, &v1, 0, &v3, 0);
                if (a->mUnk_7ac == 4) {
                    func_ov011_0212b838(a, 0x165, &a->mUnk_5c);
                } else {
                    func_ov011_0212b838(a, 0x164, &a->mUnk_5c);
                }
            } else if ((a->mUnk_788 & 0x400000) == 0 && (a->mUnk_78c & 0x400000) != 0) {
                switch (a->mUnk_7ac) {
                    case 0:
                    case 4:
                        func_02022b64(0xe7, &v1);
                        func_02022b64(0xe8, &v1);
                        func_02022b64(0xe9, &v1);
                        break;
                    case 3:
                    default:
                        func_02022b64(0xe4, &v1);
                        func_02022b64(0xe5, &v1);
                        func_02022b64(0xe6, &v1);
                        break;
                }
            }
            if (data_ov000_020cace0[a->mUnk_11e] == 1) {
                if (((a->mUnk_788 & 0x400000) != 0 && (a->mUnk_78c & 0x400000) == 0) ||
                    ((a->mUnk_788 & 0x400000) == 0 && (a->mUnk_78c & 0x400000) != 0)) {
                    func_ov054_021646e0(a->mUnk_5c.mUnk_04, data_ov010_02122904[a->mUnk_7ac]);
                }
            }
        }
    }
}

void func_ov010_020febf8(Unk02020608 *a) {}

void func_ov010_020febfc(Unk02020608 *a) {
    if (a->mUnk_768 - a->mUnk_5c.mUnk_08 <= 0x30000) {
        return;
    }
    func_ov010_020fec28(a);
}
