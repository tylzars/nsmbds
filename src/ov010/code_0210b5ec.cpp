#include "ov010/code_0210b5ec.h"

// non-matching: ldr r1, [r6, #128] with no add r0, r6, #124 before it, then ldr r1, [r0, #4] in the target; size 0x4c4
// vs 0x4c8
BOOL func_ov010_0210b5ec(Unk02020608 *a, s32 b) {
    UnkStruct_0201a524 *v1 = a->mUnk_8c4.mUnk_08;
    a->mUnk_b52 = 0;
    a->mUnk_b54 = 0;
    a->mUnk_b56 = 0;
    if (v1 != 0) {
        a->mUnk_b52 = v1->mUnk_23;
        a->mUnk_b54 = v1->mUnk_25;
        if (a->mUnk_2bd == 1) {
            a->mUnk_a0 = -a->mUnk_8c4.func_0201a544();
            a->mUnk_b56 = -v1->mUnk_1e;
        } else {
            a->mUnk_a0 = a->mUnk_8c4.func_0201a544();
            a->mUnk_b56 = v1->mUnk_1e;
        }
    }
    switch (a->mUnk_b9e) {
        case 0:
            if (b != 0) {
                func_ov010_0210bdd4(a);
            } else {
                func_ov010_0210be6c(a);
            }
            a->mUnk_77c |= 2;
            a->mUnk_77c |= 0x20000;
            a->mUnk_cc.mUnk_08 = 0;
            a->mUnk_bc = 0;
            a->mUnk_b4 = 0;
            a->mUnk_b8 = 0;
            a->mUnk_b14 = 0;
            a->mUnk_b50 = 1;
            a->mUnk_b48 = 0;
            if (a->mUnk_b54 != 1) {
                a->mUnk_2bd ^= 1;
            } else {
                a->mUnk_a2 = data_ov011_0212e214[a->mUnk_2bd];
                a->mUnk_77c |= 0x400;
            }
            a->mUnk_7b2 = 5;
            break;
        case -1:
            a->mUnk_77c &= ~2;
            a->mUnk_77c &= ~0x400;
            a->mUnk_77c &= ~0x20000;
            if (a->mUnk_b50 != 0) {
                a->mUnk_8c4.func_0201a5d4();
                a->mUnk_b80 = 0;
            }
            if (a->mUnk_b54 != 1) {
                a->mUnk_2bd ^= 1;
            }
            a->mUnk_a0 = 0;
            break;
        default:
            if ((a->mUnk_b48 & 2) != 0) {
                func_ov010_021006ac(a, data_ov010_021282b8, 0);
                return 1;
            }
            if (a->mUnk_b9e != 1 && a->mUnk_b54 == 0) {
                func_ov010_0210bab4(a);
            }
            if (func_ov011_0212c63c(a) != 0) {
                if ((a->mUnk_788 & 2) != 0) {
                    func_ov010_021006ac(a, data_ov010_02127d68, 0);
                    return 1;
                }
                UnkStruct_020fc9f8 v2;
                v2.mUnk_04 = 0;
                if (a->mUnk_b54 == 1) {
                    s32 v3 = (s32) (((s64) a->mUnk_7c.mUnk_04 * 0x1800 + 0x800) >> 12);
                    if (func_ov011_0212c8cc((UnkStruct_020986e0 *) a) != 0) {
                        v3 -= 0x1800;
                    } else if (func_ov011_0212c8bc((UnkStruct_020986e0 *) a) != 0) {
                        v3 += 0x1800;
                    }
                    if (v3 < 0) {
                        if (v3 < -0x4000) {
                            v3 = -0x4000;
                        } else if (v3 > -0x800) {
                            v3 = -0x800;
                        }
                    } else if (v3 > 0) {
                        if (v3 > 0x4000) {
                            v3 = 0x4000;
                        } else if (v3 < 0x800) {
                            v3 = 0x800;
                        }
                    } else {
                        v3 = a->mUnk_6bc->mUnk_04 * data_ov011_0212e230[a->mUnk_2bd];
                    }
                    a->mUnk_b4 = v3;
                    v2.mUnk_04 = 0x2000;
                    a->mUnk_b82 = 10;
                    if (v3 * data_ov011_0212e230[a->mUnk_2bd] < 0) {
                        a->mUnk_2bd ^= 1;
                    }
                } else {
                    v2.mUnk_04 = 0x3800;
                    s32 v4 = func_ov011_0212c61c(a);
                    if (v4 != 0) {
                        a->mUnk_2bd = data_ov011_0212e224[v4];
                        a->mUnk_b4 = a->mUnk_6bc->mUnk_04 * data_ov011_0212e230[a->mUnk_2bd];
                    } else {
                        a->mUnk_b4 = a->mUnk_6bc->mUnk_04 * data_ov011_0212e230[a->mUnk_2bd];
                    }
                    a->mUnk_2bd ^= 1;
                    a->mUnk_a2 = data_ov011_0212e214[a->mUnk_2bd];
                }
                v2.mUnk_08 = 1;
                v2.mUnk_09 = 1;
                v2.mUnk_0a = 1;
                func_ov010_021006ac(a, data_ov010_02127d60, (s32) &v2);
                return 1;
            }
            switch (a->mUnk_b9e) {
                case 1:
                    func_ov010_0210be4c(a);
                    break;
                case 2:
                    if (func_ov010_0210bd04(a) != 0) {
                        return 1;
                    }
                    break;
                case 3:
                    func_ov010_0210bc20(a);
                    break;
                case 4:
                    if (func_ov010_0210bb20(a) != 0) {
                        return 1;
                    }
                    break;
            }
            a->mUnk_b48 = a->mUnk_8c4.func_0201a784(a->mUnk_b14);
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

BOOL func_ov010_0210bab4(Unk02020608 *a) {
    if (a->mUnk_2bd == 1) {
        a->mUnk_a2 += 0x800;
        s16 v1 = data_ov011_0212e214[0];
        if (a->mUnk_a2 >= v1) {
            a->mUnk_a2 = v1;
            return 1;
        }
    } else {
        a->mUnk_a2 -= 0x800;
        s16 v1 = data_ov011_0212e214[1];
        if (a->mUnk_a2 <= v1) {
            a->mUnk_a2 = v1;
            return 1;
        }
    }
    return 0;
}

BOOL func_ov010_0210bb20(Unk02020608 *a) {
    if ((a->mUnk_b52 & 4) != 0) {
        func_ov010_0210bdd4(a);
    } else {
        func_ov010_0210beb0(a);
        if (func_ov011_0212c768(a) != 0) {
            a->mUnk_b14 = -0x1800;
            func_ov010_021209e0(a, -0x1e00);
        } else {
            a->mUnk_b14 = -0x1000;
            func_ov010_021209e0(a, -0x1800);
        }
        if (func_ov011_0212c78c(a) != 0) {
            func_ov010_0210bcc4(a);
        } else if ((a->mUnk_b48 & 8) != 0 || func_ov011_0212c774(a) == 0) {
            func_ov010_0210bdd4(a);
        }
    }
    return 0;
}

void func_ov010_0210bbd8(Unk02020608 *a) {
    a->mUnk_b9e = 4;
    func_ov010_02120bb8(a, 0x2b, 0, 0, -0x1800, 0);
    a->mUnk_b14 = -0x1000;
}

void func_ov010_0210bc20(Unk02020608 *a) {
    if ((a->mUnk_b52 & 4) != 0) {
        func_ov010_0210bdd4(a);
        return;
    }
    func_ov010_0210beb0(a);
    if (func_ov011_0212c768(a) != 0) {
        a->mUnk_b14 = 0x1800;
        func_ov010_021209e0(a, 0x1e00);
    } else {
        a->mUnk_b14 = 0x1000;
        func_ov010_021209e0(a, 0x1800);
    }
    if (func_ov011_0212c774(a) != 0) {
        func_ov010_0210bbd8(a);
        return;
    }
    if ((a->mUnk_b48 & 5) != 0 || func_ov011_0212c78c(a) == 0) {
        func_ov010_0210bdd4(a);
    }
}

void func_ov010_0210bcc4(Unk02020608 *a) {
    a->mUnk_b9e = 3;
    func_ov010_02120bb8(a, 0x2b, 0, 0, 0x1800, 0);
    a->mUnk_b14 = 0x1000;
}

BOOL func_ov010_0210bd04(Unk02020608 *a) {
    if ((a->mUnk_b52 & 4) == 0) {
        if (func_ov011_0212c78c(a) != 0) {
            if ((a->mUnk_b48 & 5) == 0) {
                func_ov010_0210bcc4(a);
            }
        } else if (func_ov011_0212c774(a) != 0) {
            if ((a->mUnk_b48 & 8) == 0) {
                func_ov010_0210bbd8(a);
            }
        }
        if ((a->mUnk_788 & 1) != 0 && func_ov011_0212c61c(a) != 0) {
            func_ov010_021006ac(a, data_ov010_02127d78, 0);
            return 1;
        }
    }
    if (a->mUnk_b54 == 1) {
        func_ov010_02120a04(a, (a->mUnk_b56 >> 9) & 0x7f);
    }
    return 0;
}

void func_ov010_0210bdd4(Unk02020608 *a) {
    a->mUnk_b9e = 2;
    if (a->mUnk_b54 == 1) {
        func_ov010_02120bb8(a, 0x4f, 1, 0, 0, 0);
    } else {
        func_ov010_02120bb8(a, 0x2a, 1, 0, 0x800, 0);
        a->mUnk_77c &= ~0x400;
    }
    a->mUnk_b14 = 0;
}

void func_ov010_0210be4c(Unk02020608 *a) {
    if (func_ov010_02120a14(a) == 0) {
        return;
    }
    func_ov010_0210bdd4(a);
}

void func_ov010_0210be6c(Unk02020608 *a) {
    a->mUnk_b9e = 1;
    func_ov010_02120bb8(a, 0x29, 0, 0, 0x800, 0);
    a->mUnk_77c |= 0x400;
}

void func_ov010_0210beb0(Unk02020608 *a) {
    if (func_ov010_021209c0(a, 0) != 0 || func_ov010_021209c0(a, 10) != 0) {
        func_ov011_0212b838(a, 0, &a->mUnk_5c);
    }
}

BOOL func_ov010_0210bef0(Unk02020608 *a) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_77c |= 0x420002;
            a->mUnk_780 |= 0x8000;
            a->mUnk_cc.mUnk_08 = 0;
            a->mUnk_bc = 0;
            a->mUnk_b4 = 0;
            a->mUnk_b8 = 0;
            func_ov010_0210c31c(a);
            break;
        case -1:
            a->mUnk_77c &= 0xffbdfffd;
            a->mUnk_780 &= ~0x8000;
            break;
        default:
            if ((a->mUnk_788 & 0x40000) == 0 || func_ov011_0212c8dc(a) != 0) {
                func_ov010_021006ac(a, data_ov010_02127d80, 0);
                return 1;
            }
            func_ov010_02114dd8(a, 0);
            s32 v1 = a->mUnk_7a0 & 0x30;
            if (v1 == 0) {
                a->mUnk_b4 = 0;
                a->mUnk_b8 = 0;
            }
            switch (a->mUnk_b9e) {
                case 1:
                    func_ov010_0210c2b4(a, v1);
                    break;
                case 2:
                    func_ov010_0210c258(a, v1);
                    break;
                case 3:
                    func_ov010_0210c1fc(a, v1);
                    break;
                case 4:
                    func_ov010_0210c0e4(a, v1);
                    break;
                case 5:
                    func_ov010_0210c044(a, v1);
                    break;
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

void func_ov010_0210c044(Unk02020608 *a, s32 b) {
    func_ov010_0210c184(a);
    if (func_ov010_02120a14(a) == 0) {
        return;
    }
    if (b != 0) {
        func_ov010_0210c134(a);
    } else {
        func_ov010_0210c280(a);
    }
}

void func_ov010_0210c094(Unk02020608 *a) {
    a->mUnk_b9e = 5;
    func_ov010_02120bb8(a, 0x35, 0, 0, 0x1000, 0);
    func_ov010_0210c184(a);
    func_ov011_0212b838(a, 2, &a->mUnk_5c);
}

void func_ov010_0210c0e4(Unk02020608 *a, s32 b) {
    func_ov010_0210c184(a);
    if (func_ov010_02120a14(a) == 0) {
        return;
    }
    if (b != 0) {
        func_ov010_0210c094(a);
    } else {
        func_ov010_0210c224(a);
    }
}

void func_ov010_0210c134(Unk02020608 *a) {
    a->mUnk_b9e = 4;
    func_ov010_02120bb8(a, 0x34, 0, 0, 0x1000, 0);
    func_ov010_0210c184(a);
    func_ov011_0212b838(a, 2, &a->mUnk_5c);
}

void func_ov010_0210c184(Unk02020608 *a) {
    if (func_ov011_0212c768(a) != 0) {
        a->mUnk_b4 = data_ov011_0212e230[a->mUnk_2bd] * 0x1200;
        a->mUnk_b8 = a->mUnk_b4;
        func_ov010_021209e0(a, 0x1800);
    } else {
        a->mUnk_b4 = data_ov011_0212e230[a->mUnk_2bd] * 0xe00;
        a->mUnk_b8 = a->mUnk_b4;
        func_ov010_021209e0(a, 0x1000);
    }
}

void func_ov010_0210c1fc(Unk02020608 *a, s32 b) {
    a->mUnk_b4 = 0;
    if (b == 0) {
        return;
    }
    func_ov010_0210c094(a);
}

void func_ov010_0210c224(Unk02020608 *a) {
    a->mUnk_b9e = 3;
    func_ov010_02120bb8(a, 0x33, 0, 0, 0x800, 0);
}

void func_ov010_0210c258(Unk02020608 *a, s32 b) {
    a->mUnk_b4 = 0;
    if (b == 0) {
        return;
    }
    func_ov010_0210c134(a);
}

void func_ov010_0210c280(Unk02020608 *a) {
    a->mUnk_b9e = 2;
    func_ov010_02120bb8(a, 0x32, 0, 0, 0x800, 0);
}

void func_ov010_0210c2b4(Unk02020608 *a, s32 b) {
    a->mUnk_b4 = 0;
    if (func_ov010_02120a14(a) != 0) {
        if (b != 0) {
            func_ov010_0210c134(a);
        } else {
            func_ov010_0210c280(a);
        }
    } else if (b != 0) {
        func_ov010_0210c134(a);
    }
}

void func_ov010_0210c31c(Unk02020608 *a) {
    a->mUnk_b9e = 1;
    func_ov010_02120bb8(a, 0x31, 0, 0, 0x800, 0);
    func_ov011_0212b838(a, data_ov010_021226b8[a->mUnk_7aa], &a->mUnk_5c);
    func_ov011_0212b838(a, 2, &a->mUnk_5c);
}

BOOL func_ov010_0210c380(Unk02020608 *a) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e++;
            func_ov010_02120bb8(a, 0, 0, 0, 0, 0);
            a->mUnk_77c |= 2;
            a->mUnk_77c |= 0x400;
            a->mUnk_77c |= 0x20000;
            a->mUnk_77c |= 0x200000;
            a->mUnk_77c |= 0x40000;
            a->mUnk_b9f = 0;
            a->mUnk_7a9 = 7;
            a->mUnk_7b2 = 2;
            a->mUnk_b4 = 0;
            a->mUnk_b8 = 0;
            a->mUnk_cc.mUnk_08 = 0;
            a->mUnk_bc = 0;
            a->mUnk_5c.mUnk_0c = a->mUnk_930.z;
            func_ov011_0212b838(a, 0x16a, &a->mUnk_5c);
            func_ov010_021004fc(a, *(Unk02020608Fn0 *) &data_020848dc);
            break;
        case -1:
            a->mUnk_77c &= ~2;
            a->mUnk_77c &= ~0x400;
            a->mUnk_77c &= ~0x20000;
            a->mUnk_77c &= ~0x80000;
            a->mUnk_77c &= ~0x200000;
            a->mUnk_77c &= ~0x40000;
            a->mUnk_b9f = 1;
            a->mUnk_7a9 = 0;
            a->mUnk_7b2 = 6;
            break;
        default:
            if (func_ov010_0211753c(a, 0x800, 0) != 0) {
                func_ov010_02113f14(a, 0);
                return 1;
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

BOOL func_ov010_0210c504(Unk02020608 *a) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e++;
            func_ov010_02120bb8(a, 0, 0, 0, 0, 0);
            a->mUnk_77c |= 0x260402;
            a->mUnk_b9f = 0;
            a->mUnk_7a9 = 7;
            a->mUnk_7b2 = 2;
            a->mUnk_b4 = 0;
            a->mUnk_b8 = 0;
            a->mUnk_cc.mUnk_08 = 0;
            a->mUnk_bc = 0;
            a->mUnk_5c.mUnk_0c = a->mUnk_930.z;
            func_ov011_0212b838(a, 0x16a, &a->mUnk_5c);
            func_ov010_021004fc(a, *(Unk02020608Fn0 *) &data_020848dc);
            break;
        case -1:
            a->mUnk_77c &= 0xffd1fbfd;
            a->mUnk_b9f = 1;
            a->mUnk_7a9 = 0;
            break;
        default:
            if (a->mUnk_b9e == 1) {
                if (func_ov010_0211761c(a, 0x800) != 0) {
                    a->mUnk_b9e++;
                }
            } else if (func_ov010_0211753c(a, 0x800, -0x20000) != 0) {
                a->mUnk_77c |= 0x80000;
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}
