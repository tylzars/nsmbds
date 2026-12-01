#include "ov010/code_0210e404.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov010_0210e85c_inline1(UnkStruct_020986e0 *a) {
    return a != 0;
}

static inline BOOL func_ov010_0210e85c_inline2(UnkStruct_020986e0 *a) {
    return a->mUnk_11c == 2;
}

static inline BOOL func_ov010_0210e630_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_7ac == 3;
}

void UnkStruct_021284e8::func_ov010_0210e404() {
    UnkStruct_02039208 v1(mUnk_2c4.mUnk_1cc[4].mRows[3].x, mUnk_768, mUnk_5c.z);
    if (mUnk_7ac == 3) {
        if (mUnk_b4 < 0) {
            mUnk_a98 = func_02022890(mUnk_a98, 0x5e, v1, 0, 0, 0, 0);
        } else if (mUnk_b4 > 0) {
            mUnk_a94 = func_02022890(mUnk_a94, 0x5f, v1, 0, 0, 0, 0);
        }
    } else {
        if (mUnk_b4 < 0) {
            mUnk_aa0 = func_02022890(mUnk_aa0, 0x60, v1, 0, 0, 0, 0);
        } else if (mUnk_b4 > 0) {
            mUnk_a9c = func_02022890(mUnk_a9c, 0x61, v1, 0, 0, 0, 0);
        }
    }
}

BOOL UnkStruct_021284e8::func_ov010_0210e518() {
    s32 v1 = mUnk_5c.y + mUnk_7f0 + 0x68000;
    for (s32 v2 = mUnk_7e8; v2 < mUnk_7ec; v2 += 0x10000) {
        if (func_ov000_020a7684(mUnk_5c.x + v2, v1) != 0) {
            return 1;
        }
    }
    return func_ov000_020a7684(mUnk_5c.x + mUnk_7ec, v1);
}

void UnkStruct_021284e8::func_ov010_0210e580() {
    if (mUnk_b9e == 5) {
        return;
    }
    mUnk_b9e = 5;
    func_ov010_02120bb8(0x39, 0, 0, 0x1000, 0);
}

void UnkStruct_021284e8::func_ov010_0210e5c8() {
    mUnk_b9e = 4;
    func_ov010_02120bb8(0x27, 0, 0, 0x1000, 0);
}

void UnkStruct_021284e8::func_ov010_0210e5fc(s32 b) {
    mUnk_b9e = 3;
    func_ov010_02120bb8(0x26, b, 0, 0x1000, 0);
}

void UnkStruct_021284e8::func_ov010_0210e630(s32 b) {
    mUnk_b9e = 2;
    func_ov010_02120bb8(0x25, b, 0, 0x1000, 0);
    func_ov011_0212b838(0x153, &mUnk_5c);
    if (func_ov010_0210e630_inline(this) == 0) {
        return;
    }
    if ((mUnk_790 & 2) != 0) {
        return;
    }
    if (data_ov000_020cace0[mUnk_11e] != 1) {
        return;
    }
    UnkStruct_02039208 v1;
    Vec3 *v2 = &mUnk_2c4.mUnk_1cc[4].mRows[3];
    s32 v3 = v2->x;
    v1.x = v3;
    v1.y = v2->y;
    v1.z = v2->z;
    func_ov054_021646e0(v3, 3);
}

void UnkStruct_021284e8::func_ov010_0210e70c(s32 b) {
    mUnk_b9e = 1;
    func_ov010_02120bb8(0x24, b, 0, 0x1000, 0);
}

void UnkStruct_021284e8::func_ov010_0210e740() {
    s32 v1 = (s8) mUnk_7b4;
    if (v1 == mUnk_11e) {
        return;
    }
    if (v1 >= 2) {
        return;
    }
    UnkStruct_021284e8 *v2 = func_02020608(v1);
    UnkStruct_02039208 *v4 = &v2->mUnk_5c;
    UnkStruct_02039208 v3;
    v3.x = v4->x;
    v3.y = v4->y;
    v3.z = v4->z;
    data_0208b6e8 = v2->mUnk_68c;
    UnkStruct_02039208 *v6 = &v2->mUnk_744;
    func_02044a24(&data_0208b6e8, v6->x, v6->y, v6->z);
    s32 v9 = v3.z + data_0208b6e8.mRows[3].z;
    s32 v8 = v3.y + data_0208b6e8.mRows[3].y;
    s32 v7 = v3.x + data_0208b6e8.mRows[3].x;
    mUnk_5c.x = v7;
    mUnk_5c.y = v8;
    mUnk_5c.z = v9;
    Unk0210e740A *v5 = (Unk0210e740A *) ((u8 *) v2 + 0x9c);
    mUnk_9c.mUnk_04 = v5->mUnk_04;
    mUnk_9c.mUnk_06 = v5->mUnk_06;
    mUnk_9c.mUnk_08 = v5->mUnk_08;
    mUnk_2bd = v2->mUnk_2bd;
}

BOOL UnkStruct_021284e8::func_ov010_0210e85c() {
    switch (mUnk_b9e) {
        case 0:
            mUnk_b9e++;
            if ((mUnk_788 & 0x20) != 0 && (mUnk_788 & 1) == 0) {
                func_ov010_02120bb8(0x3a, 0, 0, 0x1000, 0);
                mUnk_b50 = 12;
            } else {
                func_ov010_02120bb8(0x1f, 0, 0, 0x1000, 0);
                mUnk_b50 = 5;
            }
            mUnk_b52 = mUnk_2bd;
            mUnk_9c.mUnk_06 = func_ov011_0212c27c(mUnk_2bd);
            u32 v1 = ((func_0200e6f4() & 0x7fff) * 2) >> 15;
            func_ov011_0212b838(data_ov010_0212279c[mUnk_7aa][v1], &mUnk_5c);
            mUnk_780 |= 0x80;
            break;
        case -1:
            func_ov010_02104ccc();
            mUnk_778 &= ~0x100;
            mUnk_778 &= ~0x200;
            mUnk_778 &= ~0x80;
            mUnk_780 &= ~0x80;
            break;
        default:
            if (func_ov010_02120a14() != 0) {
                mUnk_77c &= ~1;
                if ((mUnk_788 & 1) != 0) {
                    func_ov010_0210ef80();
                } else if (mUnk_cc.y < 0) {
                    func_ov010_021006ac(data_ov010_02127e30, 0);
                } else {
                    UnkStruct_020fc9f8 v1;
                    v1.mUnk_04 = mUnk_cc.y;
                    v1.mUnk_08 = 0;
                    v1.mUnk_09 = 1;
                    v1.mUnk_0a = 0;
                    func_ov010_021006ac(data_ov010_02127e28, (s32) &v1);
                }
                return 1;
            }
            if (func_ov011_0212c63c() != 0 && (mUnk_788 & 1) != 0) {
                func_ov010_021145a8();
                func_ov010_020fd0f0();
                mUnk_788 &= ~1;
            }
            if (func_ov010_021209f4() >= mUnk_b50) {
                UnkStruct_020986e0 *v2 = mUnk_688;
                if (func_ov010_0210e85c_inline1(v2)) {
                    if (func_ov010_0210e85c_inline2(v2)) {
                        v2->mUnk_354 |= 3;
                        v2->mUnk_32c = 0x3900;
                        v2->mUnk_330 = 0;
                        v2->mUnk_3dc = mUnk_b52;
                    }
                    func_ov011_0212bde0(this, mUnk_688);
                    mUnk_778 &= ~0x100;
                }
            }
            func_ov010_02120a24();
            break;
    }
    return 1;
}

BOOL UnkStruct_021284e8::func_ov010_0210eb10() {
    switch (mUnk_b9e) {
        case 0:
            mUnk_b9e++;
            func_ov010_02120bb8(0x39, 0, 0, 0x1000, 0);
            mUnk_780 |= 0x80;
            break;
        case -1:
            mUnk_780 &= ~0x80;
            break;
        default:
            if (func_ov010_02120a14() != 0) {
                func_ov010_021006ac(data_ov010_02127e40, 0);
                return 1;
            }
            func_ov010_02120a24();
            func_ov010_02114dd8(0);
            break;
    }
    return 1;
}
