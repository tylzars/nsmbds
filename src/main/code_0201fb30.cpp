#include "main/code_0201fb30.h"

u32 func_020204c0(s32 a) {
    return data_0208b394[a];
}

void func_0202048c(s32 a) {
    if (((data_020ca8b4 + 0xfff) >> 12) != 0) {
        data_0208b394[a]++;
    }
}

void func_0202047c(u32 a, u32 b) {
    data_0208b36c[a] = b;
}

u32 func_0202046c(s32 a) {
    return data_0208b36c[a];
}

void func_02020454(s32 a) {
    data_0208b36c[a]++;
}

void func_02020444(u32 a, u32 b) {
    data_0208b374[a] = b;
}

void func_0202042c(s32 a) {
    data_0208b374[a]++;
}

void func_0202041c(s32 a, u32 b) {
    data_0208b37c[a] = b;
}

u32 func_0202040c(s32 a) {
    return data_0208b37c[a];
}

static inline BOOL func_02020354_inline(void) {
    return data_02085a84 != 0;
}

BOOL func_02020354(s32 a) {
    if (a < 0 || a >= 2) {
        return 0;
    }
    if (func_02020354_inline()) {
        if (data_0208b37c[a] != 7) {
            data_0208b37c[a]++;
        } else {
            func_ov000_020bf150(a);
            data_0208b37c[a] = 0;
        }
    } else {
        if (data_0208b37c[a] != 99) {
            data_0208b37c[a]++;
        } else {
            func_ov000_0209ab04(8, a);
            data_0208b37c[a] = 0;
        }
    }
    return 1;
}

void func_02020344(s32 a, u32 b) {
    data_0208b384[a] = b;
}

u32 func_02020334(s32 a) {
    return data_0208b384[a];
}

void func_02020300(u32 a, s32 b) {
    if (a & ~1) {
        return;
    }
    data_0208b384[a] += b;
    data_02088bdc.mUnk_34 += b;
}

void func_020202f0(s32 a, s32 b) {
    data_0208b38c[a] = b;
}

s32 func_020202e0(s32 a) {
    return data_0208b38c[a];
}

void func_020202d0(s32 a, s32 b) {
    data_0208b39c[a] = b;
}

s32 func_020202c0(s32 a) {
    return data_0208b39c[a];
}

void func_020202b0(u32 a) {
    data_0208b348 = a;
}

s32 func_020202a0(void) {
    return data_0208b348;
}

void func_02020290(u32 a) {
    data_0208b340 = a;
}

s32 func_02020280(void) {
    return data_0208b340;
}

void func_02020270(s32 a, u32 b) {
    data_0208b330[a] = b;
}

u32 func_02020260(s32 a) {
    return data_0208b330[a];
}

void func_02020250(s32 a, u32 b) {
    data_0208b32c[a] = b;
}

u32 func_02020240(s32 a) {
    return data_0208b32c[a];
}

void func_02020230(s32 a, u32 b) {
    data_0208b328[a] = b;
}

u32 func_02020220(s32 a) {
    return data_0208b328[a];
}

void func_0202020c(s32 a, u32 b) {
    data_0208b3bc[a] = b;
}

u32 func_020201f8(s32 a) {
    return data_0208b3bc[a];
}

void func_020201e8(s32 a, s32 b) {
    data_0208b414[a] = b;
}

s32 func_020201d8(s32 a) {
    return data_0208b414[a];
}

void func_020201c8(s32 a, s32 b) {
    data_0208b324[a] = b;
}

s32 func_020201b8(s32 a) {
    return data_0208b324[a];
}

void func_020201a0(u32 a) {
    func_ov011_0212b384(func_02020608(a), a);
}

void func_0202018c(s8 a, u32 b) {
    data_0208b350[a] = b;
}

s32 func_02020178(s32 a) {
    return data_0208b350[a];
}

void func_02020164(s8 a, u32 b) {
    data_0208b344[a] = b;
}

void func_02020150(s32 a, s32 b) {
    data_0208b334[a] = b;
}

s32 func_0202013c(s32 a) {
    return data_0208b334[a];
}

void func_02020128(s32 a, s32 b) {
    data_0208b33c[a] = b;
}

s32 func_02020114(s32 a) {
    return data_0208b33c[a];
}

s32 func_020200d4(s32 a, s32 b) {
    s16 *p;

    p = &data_0208b33c[a];
    *p += b;
    if (*p > 1000) {
        *p = 1000;
    }
    return *p;
}

void func_020200c4(s32 a, s32 b) {
    data_0208b354[a] = b;
}

s32 func_020200b4(s32 a) {
    return data_0208b354[a];
}

void func_0202009c(s32 a, s32 b, s32 c) {
    data_0208b3a4[0] = a;
    data_0208b3a4[1] = b;
    data_0208b3a4[2] = c;
}

void func_02020080(Unk0202004c *a) {
    func_0202009c(a->mUnk_04, a->mUnk_08, a->mUnk_0c);
}

void func_02020068(s32 a, s32 b, s32 c) {
    data_0208b3b0[0] = a;
    data_0208b3b0[1] = b;
    data_0208b3b0[2] = c;
}

void func_0202004c(Unk0202004c *a) {
    func_02020068(a->mUnk_04, a->mUnk_08, a->mUnk_0c);
}

s32 func_0202003c(void) {
    return data_0208b34c;
}

void func_0202002c(s32 a) {
    data_0208b34c = a;
}

s32 func_0202001c(void) {
    return data_0208b338;
}

void func_0202000c(s32 a) {
    data_0208b338 = a;
}

UnkStruct_0201ff20::UnkStruct_0201ff20() {
    mUnk_11c = 3;
    mUnk_11f = (1 << mUnk_11c) | 0x80;
    mUnk_11f |= 0x40;
}

// non-matching: `mov r0, #1` at +0x30 and `mov r0, #0` at +0x38 with `beq 0x38` at +0x2c,
// not `mov r0, #0` at +0x30 and `mov r0, #1` at +0x38 with `bne 0x38`; 5 words differ
BOOL UnkStruct_0201ff20::func_0201ff80() {
    if (func_020a0cac()) {
        if (data_0208b320 == 0 || mUnk_120 != 0) {
            return 1;
        }
    }
    return 0;
}

void UnkStruct_0201ff20::func_0201ff70(s32 a) {
    mUnk_5c.mUnk_04 += a;
}

void UnkStruct_0201ff20::func_0201ff68(s32 a) {
    mUnk_5c.mUnk_04 = a;
}

UnkStruct_0201ff20::~UnkStruct_0201ff20() {
}

void UnkStruct_0201fe74::func_0201feb8() {
    s32 n;

    n = mUnk_00 & 0x3fffffff;
    if ((mUnk_00 & 0xc0000000) == 0) {
        mUnk_04 = (n + (mUnk_04 + mUnk_08)) % n;
        return;
    }
    mUnk_04 += mUnk_08;
    if (mUnk_04 < 0) {
        mUnk_04 = 0;
    } else if (mUnk_04 >= n) {
        mUnk_04 = n - 1;
    }
}

void UnkStruct_0201fe74::func_0201fe9c(u32 a, u32 b, s32 c, u16 d) {
    mUnk_00 = (a << 12) | b;
    mUnk_04 = d << 12;
    mUnk_08 = c;
}

u32 UnkStruct_0201fe74::func_0201fe88() {
    return ((mUnk_00 & 0x3fffffff) << 4) >> 16;
}

void UnkStruct_0201fe74::func_0201fe74(u32 a) {
    mUnk_00 = (mUnk_00 & 0x3fffffff) | a;
}

BOOL UnkStruct_0201fe74::func_0201fe34() {
    if (mUnk_08 < 0) {
        return mUnk_04 <= 0;
    }
    return mUnk_04 >= (s32) (mUnk_00 & 0x3fffffff) - 1;
}

// non-matching: mUnk_04 in r6 and a << 12 in r4, not mUnk_04 in r4 and a << 12 in r6; `mov r1, r5` before `add r0, r0, r5`, not after it;
// no `mov r0, r1` before the call; size 0x114 vs 0x118
BOOL UnkStruct_0201fe74::func_0201fd1c(s32 a) {
    u32 m;
    s32 p;
    s32 q;
    s32 n;
    s32 x;
    s32 r;
    u32 f;

    m = mUnk_00;
    p = mUnk_04;
    x = a << 12;
    q = p + mUnk_08;
    n = m & 0x3fffffff;
    f = m & 0xc0000000;
    if (f == 0) {
        if (q < 0) {
            r = (q + n) % n;
            if ((x >= 0 && x < p) || (r <= x && x < n)) {
                return 1;
            }
        } else if (q >= n) {
            r = q % n;
            if ((p <= x && x < n) || x < r) {
                return 1;
            }
        } else if (p <= q) {
            if (p <= x && x < q) {
                return 1;
            }
        } else if (q <= x && x < p) {
            return 1;
        }
    } else {
        if (q < 0) {
            q = 0;
        }
        if (q >= n) {
            q = n - 1;
        }
        if (p <= q) {
            if (p <= x && x < q) {
                return 1;
            }
        } else if (q <= x && x < p) {
            return 1;
        }
    }
    return 0;
}

static inline BOOL func_0201fbfc_inline(void) {
    return data_02085a84 != 0;
}

s32 func_0201fbfc(s32 a) {
    s32 n;
    s32 r;
    s32 i;
    s32 v0;
    s32 v1;
    s32 v2;

    r = a;
    for (i = 0; i < 4; i++) {
        data_0208b0f4[i] = 0x70;
    }
    func_ov010_020f9f50();
    if (func_0201fbfc_inline()) {
        return a;
    }
    if (func_0201f468(a, &v0, &v1, &v2) != 0) {
        n = func_0201f590(v0, v1);
        a -= v2;
        if (n > 4) {
            n = 4;
        }
        func_0201f5e8(v0);
        for (i = 0; i < n; i++) {
            if (func_0201fb30(a)) {
                data_0208b0f4[i] = ((u8 *) data_0208b168[7])[10];
                func_ov010_020f9ee0();
                if (func_02006790()) {
                    if (data_0208b168[0]->mUnk_01 != 0) {
                        r = a;
                    }
                }
                func_0201f60c(a);
            }
            a++;
        }
        func_ov010_020f9ea4();
    }
    return r;
}

BOOL func_0201fb30(s32 a) {
    s32 i;
    Unk0201fb30 *p;

    p = NULL;
    if (a < 185 && data_0203cc44[a] != 0x7a5) {
        p = (Unk0201fb30 *) func_02009c64(data_0203cc44[a], 0);
    }
    if (p != NULL) {
        for (i = 0; i < 14; i++) {
            data_0208b168[i] = (Unk0208b168 *) ((u8 *) p + p[i].mUnk_00);
            data_0208b0f8[i] = p[i].mUnk_04;
            data_0208b130[i] = func_0207e344(data_0208b0f8[i], data_0203c8c8[i]);
        }
        return 1;
    }
    for (i = 0; i < 14; i++) {
        data_0208b168[i] = NULL;
    }
    return 0;
}
