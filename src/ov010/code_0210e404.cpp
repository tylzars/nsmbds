#include "ov010/code_0210e404.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov010_0210e85c_inline1(UnkStruct_020986e0 *a) {
    return a != 0;
}

static inline BOOL func_ov010_0210e85c_inline2(UnkStruct_020986e0 *a) {
    return a->mUnk_11c == 2;
}

static inline BOOL func_ov010_0210e630_inline(Unk02020608 *a) {
    return a->mUnk_7ac == 3;
}

void func_ov010_0210e404(Unk02020608 *a) {
    UnkStruct_02039208 v1(a->mUnk_574.x, a->mUnk_768, a->mUnk_5c.mUnk_0c);
    if (a->mUnk_7ac == 3) {
        if (a->mUnk_b4 < 0) {
            a->mUnk_a98 = func_02022890(a->mUnk_a98, 0x5e, v1, 0, 0, 0, 0);
        } else if (a->mUnk_b4 > 0) {
            a->mUnk_a94 = func_02022890(a->mUnk_a94, 0x5f, v1, 0, 0, 0, 0);
        }
    } else {
        if (a->mUnk_b4 < 0) {
            a->mUnk_aa0 = func_02022890(a->mUnk_aa0, 0x60, v1, 0, 0, 0, 0);
        } else if (a->mUnk_b4 > 0) {
            a->mUnk_a9c = func_02022890(a->mUnk_a9c, 0x61, v1, 0, 0, 0, 0);
        }
    }
}

BOOL func_ov010_0210e518(Unk02020608 *a) {
    s32 v1 = a->mUnk_5c.mUnk_08 + a->mUnk_7f0 + 0x68000;
    for (s32 v2 = a->mUnk_7e8; v2 < a->mUnk_7ec; v2 += 0x10000) {
        if (func_ov000_020a7684(a->mUnk_5c.mUnk_04 + v2, v1) != 0) {
            return 1;
        }
    }
    return func_ov000_020a7684(a->mUnk_5c.mUnk_04 + a->mUnk_7ec, v1);
}

void func_ov010_0210e580(Unk02020608 *a) {
    if (a->mUnk_b9e == 5) {
        return;
    }
    a->mUnk_b9e = 5;
    func_ov010_02120bb8(a, 0x39, 0, 0, 0x1000, 0);
}

void func_ov010_0210e5c8(Unk02020608 *a) {
    a->mUnk_b9e = 4;
    func_ov010_02120bb8(a, 0x27, 0, 0, 0x1000, 0);
}

void func_ov010_0210e5fc(Unk02020608 *a, s32 b) {
    a->mUnk_b9e = 3;
    func_ov010_02120bb8(a, 0x26, b, 0, 0x1000, 0);
}

void func_ov010_0210e630(Unk02020608 *a, s32 b) {
    a->mUnk_b9e = 2;
    func_ov010_02120bb8(a, 0x25, b, 0, 0x1000, 0);
    func_ov011_0212b838(a, 0x153, &a->mUnk_5c);
    if (func_ov010_0210e630_inline(a) == 0) {
        return;
    }
    if ((a->mUnk_790 & 2) != 0) {
        return;
    }
    if (data_ov000_020cace0[a->mUnk_11e] != 1) {
        return;
    }
    UnkStruct_02039208 v1;
    Vec3 *v2 = &a->mUnk_574;
    s32 v3 = v2->x;
    v1.mUnk_04 = v3;
    v1.mUnk_08 = v2->y;
    v1.mUnk_0c = v2->z;
    func_ov054_021646e0(v3, 3);
}

void func_ov010_0210e70c(Unk02020608 *a, s32 b) {
    a->mUnk_b9e = 1;
    func_ov010_02120bb8(a, 0x24, b, 0, 0x1000, 0);
}

void func_ov010_0210e740(Unk02020608 *a) {
    s32 v1 = (s8) a->mUnk_7b4;
    if (v1 == a->mUnk_11e) {
        return;
    }
    if (v1 >= 2) {
        return;
    }
    Unk02020608 *v2 = func_02020608(v1);
    UnkStruct_02039208 *v4 = &v2->mUnk_5c;
    UnkStruct_02039208 v3;
    v3.mUnk_04 = v4->mUnk_04;
    v3.mUnk_08 = v4->mUnk_08;
    v3.mUnk_0c = v4->mUnk_0c;
    data_0208b6e8 = v2->mUnk_68c;
    UnkStruct_02039208 *v6 = &v2->mUnk_744;
    func_02044a24(&data_0208b6e8, v6->mUnk_04, v6->mUnk_08, v6->mUnk_0c);
    s32 v9 = v3.mUnk_0c + data_0208b6e8.mRows[3].z;
    s32 v8 = v3.mUnk_08 + data_0208b6e8.mRows[3].y;
    s32 v7 = v3.mUnk_04 + data_0208b6e8.mRows[3].x;
    a->mUnk_5c.mUnk_04 = v7;
    a->mUnk_5c.mUnk_08 = v8;
    a->mUnk_5c.mUnk_0c = v9;
    Unk0210e740A *v5 = (Unk0210e740A *) ((u8 *) v2 + 0x9c);
    a->mUnk_a0 = v5->mUnk_04;
    a->mUnk_a2 = v5->mUnk_06;
    a->mUnk_a4 = v5->mUnk_08;
    a->mUnk_2bd = v2->mUnk_2bd;
}

BOOL func_ov010_0210e85c(Unk02020608 *a) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e++;
            if ((a->mUnk_788 & 0x20) != 0 && (a->mUnk_788 & 1) == 0) {
                func_ov010_02120bb8(a, 0x3a, 0, 0, 0x1000, 0);
                a->mUnk_b50 = 12;
            } else {
                func_ov010_02120bb8(a, 0x1f, 0, 0, 0x1000, 0);
                a->mUnk_b50 = 5;
            }
            a->mUnk_b52 = a->mUnk_2bd;
            a->mUnk_a2 = func_ov011_0212c27c(a, a->mUnk_2bd);
            u32 v1 = ((func_0200e6f4() & 0x7fff) * 2) >> 15;
            func_ov011_0212b838(a, data_ov010_0212279c[a->mUnk_7aa][v1], &a->mUnk_5c);
            a->mUnk_780 |= 0x80;
            break;
        case -1:
            func_ov010_02104ccc(a);
            a->mUnk_778 &= ~0x100;
            a->mUnk_778 &= ~0x200;
            a->mUnk_778 &= ~0x80;
            a->mUnk_780 &= ~0x80;
            break;
        default:
            if (func_ov010_02120a14(a) != 0) {
                a->mUnk_77c &= ~1;
                if ((a->mUnk_788 & 1) != 0) {
                    func_ov010_0210ef80(a);
                } else if (a->mUnk_cc.mUnk_08 < 0) {
                    func_ov010_021006ac(a, data_ov010_02127e30, 0);
                } else {
                    UnkStruct_020fc9f8 v1;
                    v1.mUnk_04 = a->mUnk_cc.mUnk_08;
                    v1.mUnk_08 = 0;
                    v1.mUnk_09 = 1;
                    v1.mUnk_0a = 0;
                    func_ov010_021006ac(a, data_ov010_02127e28, (s32) &v1);
                }
                return 1;
            }
            if (func_ov011_0212c63c(a) != 0 && (a->mUnk_788 & 1) != 0) {
                func_ov010_021145a8(a);
                func_ov010_020fd0f0(a);
                a->mUnk_788 &= ~1;
            }
            if (func_ov010_021209f4(a) >= a->mUnk_b50) {
                UnkStruct_020986e0 *v2 = a->mUnk_688;
                if (func_ov010_0210e85c_inline1(v2)) {
                    if (func_ov010_0210e85c_inline2(v2)) {
                        v2->mUnk_354 |= 3;
                        v2->mUnk_32c = 0x3900;
                        v2->mUnk_330 = 0;
                        v2->mUnk_3dc = a->mUnk_b52;
                    }
                    func_ov011_0212bde0(a, a->mUnk_688);
                    a->mUnk_778 &= ~0x100;
                }
            }
            func_ov010_02120a24(a);
            break;
    }
    return 1;
}

BOOL func_ov010_0210eb10(Unk02020608 *a) {
    switch (a->mUnk_b9e) {
        case 0:
            a->mUnk_b9e++;
            func_ov010_02120bb8(a, 0x39, 0, 0, 0x1000, 0);
            a->mUnk_780 |= 0x80;
            break;
        case -1:
            a->mUnk_780 &= ~0x80;
            break;
        default:
            if (func_ov010_02120a14(a) != 0) {
                func_ov010_021006ac(a, data_ov010_02127e40, 0);
                return 1;
            }
            func_ov010_02120a24(a);
            func_ov010_02114dd8(a, 0);
            break;
    }
    return 1;
}
