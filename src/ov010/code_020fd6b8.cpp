#include "ov010/code_020fd6b8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void Unk02020608::func_ov010_020fd6b8() {
    s32 v2;
    if (func_0202003c() != 0) {
        switch (mUnk_76c) {
            case 0:
            case 2:
            case 3:
            case 4:
            case 0x8e:
            case 0x8f: {
                UnkStruct_02039208 v1;
                Vec3 *v5 = &mUnk_574;
                v1.mUnk_04 = v5->x;
                v1.mUnk_08 = v5->y;
                v1.mUnk_0c = v5->z;
                mUnk_bcb = 1;
                u8 v3 = mUnk_2bd;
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
        if ((mUnk_784 & 8) == 0 || v2 != 0) {
            if (func_02043674(&mUnk_b98, v2, 4, 0x2000, 0x800) == 0) {
                if (mUnk_b98 == 0) {
                    mUnk_bcb = 0;
                }
            }
        }
        func_0202002c(0);
        return;
    }
    if (mUnk_bcb == 0) {
        return;
    }
    if ((mUnk_784 & 8) != 0) {
        return;
    }
    if (func_02043674(&mUnk_b98, 0, 4, 0x2000, 0x800) != 0) {
        return;
    }
    if (mUnk_b98 == 0) {
        mUnk_bcb = 0;
    }
}

void Unk02020608::func_ov010_020fd8b0() {
    if (func_ov011_0212c7a4() != 0 && func_ov011_0212c7d0() == 0) {
        mUnk_bb7 = 10;
    } else if (mUnk_bb7 != 0) {
        mUnk_bb7 = mUnk_bb7 - 1;
    }
    func_020433c8(&mUnk_bba);
    if (func_ov011_0212c6e4() != 0) {
        mUnk_bba = 8;
    }
    if (func_ov011_0212c5c8() != 0) {
        if (mUnk_bc9 == 0) {
            return;
        }
        mUnk_bc8 = mUnk_bc8 + 1;
        if (mUnk_bc8 > 4) {
            mUnk_bc8 = 4;
        }
    } else {
        mUnk_bc8 = 0;
        mUnk_bc9 = 0;
    }
}

void Unk02020608::func_ov010_020fd95c() {
    func_020433b0(&mUnk_b7c);
    switch (mUnk_bb1) {
        case 0:
            if (func_020437f4(&mUnk_b00, 0x1000, 0x800, 0x1000, 0x100) == 0) {
                mUnk_bb1 = mUnk_bb1 + 1;
            }
            break;
        case 1:
            break;
        case 2:
            if (func_020437f4(&mUnk_b00, 0x400, 0x800, 0x1000, 0x100) == 0) {
                mUnk_bb1 = mUnk_bb1 + 1;
                mUnk_b7c = 0xb4;
            }
            break;
        default:
            if (mUnk_b7c == 0) {
                mUnk_bb1 = 0;
            }
            break;
    }
}

void Unk02020608::func_ov010_020fda30() {
    if (mUnk_bc0 != 0) {
        return;
    }
    u32 v2 = ((u32) data_02088bd8 >> 2) & 0xf;
    UnkStruct_02039208 v1 = ((UnkStruct_020986e0 *) this)->func_ov000_020a0728();
    v1.mUnk_04 = v1.mUnk_04 + data_ov010_02122aac[v2];
    v1.mUnk_08 = v1.mUnk_08 + data_ov010_02122aec[v2];
    if (func_ov010_020e657c(0x14, &v1, mUnk_11e) != 0) {
        mUnk_bc0 = 4;
    }
}

void Unk02020608::func_ov010_020fdad0() {
    UnkStruct_02039208 v1 = ((UnkStruct_020986e0 *) this)->func_ov000_020a0728();
    mUnk_a04[0] = func_02022890(mUnk_a04[0], 0xfb, v1, 0, 0, 0, 0);
    mUnk_a04[1] = func_02022890(mUnk_a04[1], 0xfc, v1, 0, 0, 0, 0);
}

void Unk02020608::func_ov010_020fdb44() {
    UnkStruct_02039208 v1;
    Vec3 *v2 = &mUnk_5d4;
    v1.mUnk_04 = v2->x;
    v1.mUnk_08 = v2->y;
    v1.mUnk_0c = v2->z;
    func_02022b64(0x73, &v1);
    v2 = &mUnk_604;
    v1.mUnk_04 = v2->x;
    v1.mUnk_08 = v2->y;
    v1.mUnk_0c = v2->z;
    func_02022b64(0x73, &v1);
}

void Unk02020608::func_ov010_020fdbcc(UnkStruct_02039208 *b) {
    s32 i;
    u32 v2 = ((func_0200e6f4() & 0x7fff) * 3) >> 15;
    u32 *v1 = data_ov010_02122a70[v2];
    for (i = 0; i < 5; i++) {
        func_02022b64(*v1, b);
        v1++;
    }
}

void Unk02020608::func_ov010_020fdc24() {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    func_02022b64(0xa9, &v1);
}

void Unk02020608::func_ov010_020fdc6c() {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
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

void Unk02020608::func_ov010_020fdd38() {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    if (mUnk_7ac == 0 || mUnk_7ac == 4) {
        func_02022b64(0x103, &v1);
    } else {
        func_02022b64(0x9f, &v1);
    }
}

void Unk02020608::func_ov010_020fddac() {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    switch (mUnk_7ac) {
        case 0:
        case 4:
            mUnk_a04[4] = func_02022890(mUnk_a04[4], 0x101, v1, 0, 0, 0, 0);
            mUnk_a04[5] = func_02022890(mUnk_a04[5], 0x102, v1, 0, 0, 0, 0);
            break;
        case 3:
            mUnk_a8c = func_02022890(mUnk_a8c, 0x84, v1, 0, 0, 0, 0);
            break;
        default:
            mUnk_a04[6] = func_02022890(mUnk_a04[6], 0xd6, v1, 0, 0, 0, 0);
            mUnk_a04[7] = func_02022890(mUnk_a04[7], 0xd7, v1, 0, 0, 0, 0);
            break;
    }
}

void Unk02020608::func_ov010_020fded0() {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    func_02022b64(0xf3, &v1);
    func_02022b64(0xf4, &v1);
}

void Unk02020608::func_ov010_020fdf24(UnkStruct_02039208 *b, s32 c) {
    if (c == 1) {
        mUnk_a04[3] = func_02022890(mUnk_a04[3], 0x10a, *b, 0, 0, 0, 0);
    } else {
        mUnk_a04[2] = func_02022890(mUnk_a04[2], 0x10b, *b, 0, 0, 0, 0);
    }
}

void Unk02020608::func_ov010_020fdf9c(UnkStruct_02039208 *b, s32 c) {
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

void Unk02020608::func_ov010_020fe004(UnkStruct_02039208 *b) {
    func_02022b64(0x117, b);
    func_02022b64(0x118, b);
}

void Unk02020608::func_ov010_020fe028() {
    mUnk_a04[15] = func_02022890(mUnk_a04[15], 0x5a, mUnk_5c, 0, 0, 0, 0);
    mUnk_a04[16] = func_02022890(mUnk_a04[16], 0x5b, mUnk_5c, 0, 0, 0, 0);
}

void Unk02020608::func_ov010_020fe084() {
    mUnk_a04[13] = func_02022890(mUnk_a04[13], 0x58, mUnk_5c, 0, 0, 0, 0);
    mUnk_a04[14] = func_02022890(mUnk_a04[14], 0x59, mUnk_5c, 0, 0, 0, 0);
}

void Unk02020608::func_ov010_020fe0e0() {
    if (mUnk_b4 < 0) {
        func_ov010_020fe028();
    } else if (mUnk_b4 > 0) {
        func_ov010_020fe084();
    }
}

static inline BOOL func_ov010_020fe118_inline(Unk02020608 *a) {
    return a->mUnk_7ac == 4;
}

// non-matching: ldr ip, [r4, #104] and ldr r1, [r4, #96] before cmp r0, #1, ldr r5, [r4, #1896] after rsbeq r2, not ldr
// r1, [r4, #104] then ldr r5; add r2, ip, #131072 at +0x160, not add r3, r1, #131072 at +0x154; add r3, r2, r1, not add
// r2, r1, r2; 8 words differ (first +0x140)
void Unk02020608::func_ov010_020fe118() {
    s32 v3;
    if (mUnk_76c == 0x41) {
        if ((mUnk_788 & 0x400000) != 0) {
            s32 v2 = mUnk_768 - mUnk_5c.mUnk_08;
            UnkStruct_02039208 v1(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + mUnk_7f0, mUnk_5c.mUnk_0c);
            if (v2 > 0x30000) {
                if (func_ov010_021209c0(0) != 0) {
                    if (mUnk_2bd == 1) {
                        func_02022b64(0x8d, &v1);
                        func_02022b64(0x8e, &v1);
                    } else {
                        func_02022b64(0x89, &v1);
                        func_02022b64(0x8a, &v1);
                    }
                } else if (func_ov010_021209c0(0x13) != 0) {
                    if (mUnk_2bd == 1) {
                        func_02022b64(0x8f, &v1);
                        func_02022b64(0x90, &v1);
                    } else {
                        func_02022b64(0x8b, &v1);
                        func_02022b64(0x8c, &v1);
                    }
                }
            } else if (v2 < 0x10000) {
                if (func_ov010_021209c0(0) != 0 || func_ov010_021209c0(0x13) != 0) {
                    v3 = 0x1800;
                    s32 v4 = mUnk_5c.mUnk_0c;
                    s32 v5 = mUnk_768;
                    s32 v6;
                    if (mUnk_2bd == 1) {
                        v6 = -0x10000;
                    } else {
                        v6 = 0x10000;
                    }
                    v4 = v4 + 0x20000;
                    v6 = mUnk_5c.mUnk_04 + v6;
                    v1.mUnk_04 = v6;
                    v1.mUnk_08 = v5;
                    v1.mUnk_0c = v4;
                    func_02022b64(0x10e, &v1);
                    func_02022b64(0x10f, &v1);
                    func_02022b64(0x113, &v1);
                    func_ov000_020a0b64(0x12e, 0, &v1, 0, &v3, 0);
                    if (data_ov000_020cace0[mUnk_11e] == 1) {
                        func_ov054_021646e0(mUnk_5c.mUnk_04, 2);
                    }
                }
            }
        } else {
            if ((mUnk_788 & 0x30000) != 0) {
                return;
            }
            if (func_ov010_021209c0(0) != 0) {
                if (mUnk_2bd == 1) {
                    func_02022b64(0x3b, &mUnk_5c);
                } else {
                    func_02022b64(0x39, &mUnk_5c);
                }
                return;
            }
            if (func_ov010_021209c0(0x13) == 0) {
                return;
            }
            if (mUnk_2bd == 1) {
                func_02022b64(0x3c, &mUnk_5c);
            } else {
                func_02022b64(0x3a, &mUnk_5c);
            }
        }
        return;
    }
    if ((mUnk_788 & 0x4000) != 0) {
        if ((mUnk_780 & 0x10000000) != 0) {
            return;
        }
        if (mUnk_b4 < 0) {
            mUnk_a04[19] = func_02022890(mUnk_a04[19], 0xbd, mUnk_5c, 0, 0, 0, 0);
            mUnk_a04[20] = func_02022890(mUnk_a04[20], 0xbf, mUnk_5c, 0, 0, 0, 0);
        } else if (mUnk_b4 > 0) {
            mUnk_a04[17] = func_02022890(mUnk_a04[17], 0xbe, mUnk_5c, 0, 0, 0, 0);
            mUnk_a04[18] = func_02022890(mUnk_a04[18], 0xc0, mUnk_5c, 0, 0, 0, 0);
        }
        return;
    }
    if ((mUnk_790 & 0x20) != 0) {
        if (mUnk_b4 < 0) {
            mUnk_a04[10] = func_02022890(mUnk_a04[10], 0xf0, mUnk_5c, 0, 0, 0, 0);
        } else if (mUnk_b4 > 0) {
            mUnk_a04[9] = func_02022890(mUnk_a04[9], 0xf1, mUnk_5c, 0, 0, 0, 0);
        }
        return;
    }
    if ((mUnk_790 & 0x40) != 0 || (mUnk_78c & 0x10000) != 0) {
        if (mUnk_b4 < 0) {
            mUnk_a04[12] = func_02022890(mUnk_a04[12], 0xec, mUnk_5c, 0, 0, 0, 0);
        } else if (mUnk_b4 > 0) {
            mUnk_a04[11] = func_02022890(mUnk_a04[11], 0xed, mUnk_5c, 0, 0, 0, 0);
        }
        return;
    }
    if (func_ov010_020fe118_inline(this) && (mUnk_788 & 0x400000) != 0 && (mUnk_780 & 0x400000) != 0) {
        func_ov010_020fe0e0();
        return;
    }
    if ((mUnk_788 & 0x400000) == 0) {
        return;
    }
    if ((mUnk_788 & 0x20) != 0) {
        return;
    }
    func_ov010_020fe0e0();
}

BOOL Unk02020608::func_ov010_020fe5f0() {
    switch (mUnk_76c) {
        case 1:
            if (mUnk_7aa == 1) {
                if (func_ov010_021209c0(0xf) != 0 || func_ov010_021209c0(0x2d) != 0) {
                    return 1;
                }
            } else {
                if (func_ov010_021209c0(9) != 0 || func_ov010_021209c0(0x22) != 0) {
                    return 1;
                }
            }
            break;
        case 0x1e:
            if (func_ov010_021209c0(0xf) != 0 || func_ov010_021209c0(0x2d) != 0) {
                return 1;
            }
            break;
        case 2:
            if (mUnk_7aa == 1) {
                if (func_ov010_021209c0(0xf) != 0 || func_ov010_021209c0(0x2d) != 0) {
                    return 1;
                }
            } else {
                if (func_ov010_021209c0(7) != 0 || func_ov010_021209c0(0x26) != 0) {
                    return 1;
                }
            }
            break;
        case 3:
        case 4:
            if (func_ov010_021209c0(7) != 0 || func_ov010_021209c0(0x28) != 0) {
                return 1;
            }
            break;
        case 0x41:
            if (func_ov010_021209c0(5) != 0 || func_ov010_021209c0(0x19) != 0) {
                return 1;
            }
            break;
    }
    return 0;
}

void Unk02020608::func_ov010_020fe790() {
    UnkStruct_02039208 v1 = ((UnkStruct_020986e0 *) this)->func_ov000_020a0728();
    if (mUnk_7ac == 0 || mUnk_7ac == 4) {
        mUnk_9e0[0] = func_02022890(mUnk_9e0[0], 0x62, v1, 0, 0, 0, (s32 *) func_02021cfc());
        mUnk_9e0[1] = func_02022890(mUnk_9e0[1], 0x63, v1, 0, 0, 0, (s32 *) func_02021cfc());
        mUnk_9e0[2] = func_02022890(mUnk_9e0[2], 0x64, v1, 0, 0, 0, (s32 *) func_02021cfc());
        mUnk_9e0[3] = func_02022890(mUnk_9e0[3], 0x65, v1, 0, 0, 0, (s32 *) func_02021cfc());
    } else {
        mUnk_9e0[4] = func_02022890(mUnk_9e0[4], 0x66, v1, 0, 0, 0, 0);
        mUnk_9e0[5] = func_02022890(mUnk_9e0[5], 0x67, v1, 0, 0, 0, 0);
        mUnk_9e0[6] = func_02022890(mUnk_9e0[6], 0x68, v1, 0, 0, 0, 0);
        mUnk_9e0[7] = func_02022890(mUnk_9e0[7], 0x69, v1, 0, 0, 0, 0);
    }
}

void Unk02020608::func_ov010_020fe908() {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_9d4 = func_02022890(mUnk_9d4, 0x82, v1, 0, 0, 0, 0);
}

void Unk02020608::func_ov010_020fe96c() {}

void Unk02020608::func_ov010_020fe970() {
    s32 v3;
    UnkStruct_02039208 v1(mUnk_5c.mUnk_04, mUnk_768, mUnk_5c.mUnk_0c);
    if (mUnk_bb3 != 4) {
        if (mUnk_bb3 != 5) {
            if ((mUnk_788 & 0x400000) != 0 && (mUnk_78c & 0x400000) == 0) {
                switch (mUnk_7ac) {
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
                if (mUnk_7ac == 4) {
                    func_ov011_0212b838(0x165, &mUnk_5c);
                } else {
                    func_ov011_0212b838(0x164, &mUnk_5c);
                }
            } else if ((mUnk_788 & 0x400000) == 0 && (mUnk_78c & 0x400000) != 0) {
                switch (mUnk_7ac) {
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
            if (data_ov000_020cace0[mUnk_11e] == 1) {
                if (((mUnk_788 & 0x400000) != 0 && (mUnk_78c & 0x400000) == 0) ||
                    ((mUnk_788 & 0x400000) == 0 && (mUnk_78c & 0x400000) != 0)) {
                    func_ov054_021646e0(mUnk_5c.mUnk_04, data_ov010_02122904[mUnk_7ac]);
                }
            }
        }
    }
}

void Unk02020608::func_ov010_020febf8() {}

void Unk02020608::func_ov010_020febfc() {
    if (mUnk_768 - mUnk_5c.mUnk_08 <= 0x30000) {
        return;
    }
    func_ov010_020fec28();
}
