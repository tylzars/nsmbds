#include "main/code_0201da28.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

UnkStruct_02039208 func_0201e4d0(s32 a) {
    UnkStruct_02039208 v;
    u8 r;
    s32 t = data_02085a84 != 0;
    if (t) {
        if (func_02020260(a) == 0) {
            r = ((Unk0208b168 *) data_0208b168[0])->mUnk_00;
        } else {
            r = ((Unk0208b168 *) data_0208b168[0])->mUnk_01;
        }
        func_0201e35c(r, a);
        return func_0201e64c(r, (s8) a);
    }
    if (data_0208b0b8[a].mUnk_00 == 0 && data_0208b0bc[a].mUnk_00 == 0) {
        r = func_0201f518(a);
        func_0201e35c(r, a);
        return func_0201e64c(r, (s8) a);
    }
    v.mUnk_04 = data_0208b0b8[a].mUnk_00;
    v.mUnk_08 = data_0208b0bc[a].mUnk_00;
    v.mUnk_0c = 0;
    func_0201e1d4(v.mUnk_04, v.mUnk_08, a, 1, data_0208b08c[a] != 0, 255);
    return v;
}

u8 func_0201e4a8(s32 a) {
    u8 r = 0;
    Unk0201e1d4C *p = func_0201e400(a);
    u32 i = p->mUnk_0e;
    if (i < 22) {
        r = data_0203c6c4[i];
    }
    return r;
}

s32 func_0201e460(s32 a) {
    Unk0201e1d4C *p = func_0201e400(a);
    u32 v = p->mUnk_0d;
    if (v == 255) {
        return 0;
    }
    if (v == 0) {
        v = 16;
    }
    if (v < 8) {
        v = 8;
    }
    if (v > 24) {
        v = 24;
    }
    return func_ov000_020b05ac(v << 8);
}

Unk0201e1d4C *func_0201e450(void) {
    return (Unk0201e1d4C *) data_0208b168[5];
}

Unk0201e1d4C *func_0201e400(s32 a) {
    s32 s = (s8) a;
    if (s < 0) {
        return data_0208b0a0[-1 - s];
    }
    return func_0201e450() + func_0201e39c(a);
}

s32 func_0201e3f0(void) {
    return data_0208b130.mUnk_14;
}

s32 func_0201e39c(s32 a) {
    Unk0201e1d4C *p = func_0201e450();
    s32 n = func_0201e3f0();
    s32 i;
    for (i = 0; i < n; i++, p++) {
        if (p->mUnk_08 == a) {
            return i;
        }
    }
    return 0;
}

void func_0201e35c(s32 a, s32 b) {
    data_0208b094[b] = a;
    Unk0201e1d4C *p = func_0201e450();
    s32 i = func_0201e39c((u8) a);
    data_0208b0a0[b] = p + i;
}

// non-matching: push {r4, r5, r6, r7, r8, r9, sl, fp, lr} with the stack arguments read by `ldr r4, [sp, #56]` and `ldrb r0, [sp, #60]`,
// and the pool loads (`ldr sl, [pc, #176]`, `ldr r7, [pc, #172]`) issued ahead of the matching strb and strh stores,
// not push {r4, r5, r6, r7, r8, r9, lr} with `ldr r4, [sp, #48]`, `ldrb r0, [sp, #52]` and each pool load next to its store; size 0x18c vs 0x188
void func_0201e1d4(s32 a, s32 b, s32 c, u8 d, s32 e, u8 f) {
    u8 g = e | 0xc0;
    if (a & 0x8000) {
        g = g & ~0x40;
    }
    if (f == 255) {
        UnkStruct_02039208 v;
        v.mUnk_04 = a;
        v.mUnk_08 = b;
        v.mUnk_0c = 0;
        func_0201f000(&v);
    }
    data_0208b0d4[c].mUnk_00 = c;
    data_0208b0cc[c].mUnk_00 = a >> 16;
    data_0208b0ce[c].mUnk_00 = -b >> 16;
    data_0208b0d0[c].mUnk_00 = 0;
    data_0208b0d2[c].mUnk_00 = 0;
    data_0208b0d5[c].mUnk_00 = 0;
    data_0208b0d6[c].mUnk_00 = 0;
    data_0208b0d7[c].mUnk_00 = 0;
    data_0208b0d8[c].mUnk_00 = 0;
    data_0208b0d9[c].mUnk_00 = 16;
    data_0208b0da[c].mUnk_00 = d;
    data_0208b0db[c].mUnk_00 = g;
    data_0208b0dc[c].mUnk_00 = 0;
    data_0208b0dd[c].mUnk_00 = 0;
    data_0208b0de[c].mUnk_00 = f;
    data_0208b0df[c].mUnk_00 = 0;
    data_0208b0a0[c] = &data_0208b0cc[c];
    data_0208b094[c] = -(c + 1);
    data_0208b09c = data_02085a94;
}

u16 func_0201e18c(s32 a) {
    if (data_0208b0a0[a]->mUnk_12 == 255) {
        return 0xffff;
    }
    Unk0201f184 *p = func_0201f184(data_0208b0a0[a]->mUnk_12, 0);
    if (p == 0) {
        return 0xffff;
    }
    return p->mUnk_02;
}

u16 func_0201e134(s32 a) {
    if (data_0208b0a0[a]->mUnk_12 == 255) {
        return 0xffff;
    }
    Unk0201f184 *p = func_0201f184(data_0208b0a0[a]->mUnk_12, 0);
    if (p == 0) {
        return 0xffff;
    }
    return p->mUnk_02 + p->mUnk_06;
}

u16 func_0201e0ec(s32 a) {
    if (data_0208b0a0[a]->mUnk_12 == 255) {
        return 0xffff;
    }
    Unk0201f184 *p = func_0201f184(data_0208b0a0[a]->mUnk_12, 0);
    if (p == 0) {
        return 0xffff;
    }
    return p->mUnk_00;
}

u16 func_0201e094(s32 a) {
    if (data_0208b0a0[a]->mUnk_12 == 255) {
        return 0xffff;
    }
    Unk0201f184 *p = func_0201f184(data_0208b0a0[a]->mUnk_12, 0);
    if (p == 0) {
        return 0xffff;
    }
    return p->mUnk_00 + p->mUnk_04;
}

s32 func_0201e020(s32 a) {
    s32 t = data_02085a84 != 0;
    if (t) {
        return data_0203c6c0;
    }
    if (data_0208b0a0[a]->mUnk_12 == 255) {
        return 0;
    }
    Unk0201f184 *p = func_0201f184(data_0208b0a0[a]->mUnk_12, 0);
    if (p == 0) {
        return 0;
    }
    return p->mUnk_0a;
}

void func_0201e00c(void) {
    data_0203c6c0 = 0;
}

void func_0201dfe8(void) {
    if (data_0203c6c0 == 0) {
        data_0203c6c0 = 30;
    } else {
        data_0203c6c0 = 0;
    }
}

// non-matching: `ldr ip, [pc, #56]` before `mul r4, r0, r3` with `and r3, r3, #1`,
// not `mul r4, r0, r3` first, `ldr r3, [pc, #52]` and `and r1, r3, #1`; 8 words differ
void func_0201df90(s32 a, s32 b, s32 c) {
    data_0208b0b8[a].mUnk_00 = b;
    data_0208b0bc[a].mUnk_00 = c;
    if ((u8) (data_0208b098[a] & 1) == 0) {
        data_0208b08c[a] = 0;
    } else {
        data_0208b08c[a] = 1;
    }
}

void func_0201df50(void) {
    s32 i;
    data_0208af3c = 0;
    for (i = 0; i < 64; i++) {
        data_0208af84[i] = 0;
        data_0208af44[i] = 0;
    }
}

// non-matching: register allocation of the constants 0 and 1 and of the shifted mask in both loops (22 words differ, same size)
void func_0201de54(s32 a) {
    func_0201dd5c();
    u64 m = data_0208af3c;
    s32 i;
    for (i = 8; i <= 15; i++) {
        data_0208af84[i] = 0;
        m &= ~(1ULL << i);
        data_0208af44[i] = 0;
    }
    data_0208af3c = m;
    for (i = 40; i <= 63; i++) {
        data_0208af84[i] = 0;
        m &= ~(1ULL << i);
        data_0208af44[i] = 0;
    }
    data_0208af3c = m;
    s32 v = ((Unk0208b168 *) data_0208b168[0])->mUnk_18;
    if (a != 0) {
        *(u16 *) &data_0208af3c = v;
    } else {
        *((u8 *) &data_0208af3c + 1) = v >> 8;
    }
}

void func_0201dd5c(void) {
    s32 i;
    s32 f = 0;
    for (i = 0; i < 64; i++) {
        if (data_0208af84[i] != 0) {
            data_0208af84[i] = 0;
            if (data_0208af44[i] & 1) {
                data_0208af3c |= 1ULL << i;
            } else {
                data_0208af3c &= ~(1ULL << i);
            }
            f = 1;
            data_0208af44[i] = 0;
        }
    }
    if (f != 0) {
        if (data_02088b50 > 1) {
            data_02088b50 = 1;
        }
        func_02011d94(18);
    }
}

void func_0201dc04(void) {
    s32 i;
    u32 x = 17;
    Unk02012038 *y = 0;
    u32 w = 16;
    Unk02012038 *z = 0;
    for (i = 0; i < 64; i++) {
        if (data_0208af84[i] != 0) {
            data_0208af84[i]--;
            if (data_0208af84[i] == 0) {
                if (data_0208af44[i] & 1) {
                    func_02011d94(18);
                    data_0208af3c |= 1ULL << i;
                } else {
                    func_02011d94(18);
                    data_0208af3c &= ~(1ULL << i);
                }
            } else if (data_0208af44[i] & 2) {
                s32 v = data_0208af84[i];
                if (v == 64 || v == 128 || v == 192) {
                    func_02012398(x, y);
                } else if ((v & 63) == 0) {
                    func_02012398(w, z);
                }
            }
        }
    }
}

void UnkStruct_0201da28::func_0201dbcc(s32 a, s32 b, s32 c, s32 d) {
    mUnk_14 = a;
    mUnk_18 = b;
    mUnk_00 = c;
    mUnk_04 = c;
    mUnk_04 = c;
    mUnk_08 = 0;
    mUnk_0c = d;
    mUnk_10 = 0;
    mUnk_1c = 0;
    mUnk_1e = 0;
    mUnk_1f = 0;
}

s32 UnkStruct_0201da28::func_0201da70(s32 a, s32 b) {
    if (b != 0 || (mUnk_04 != a && mUnk_10 == 0)) {
        mUnk_04 = a;
        mUnk_1c = 16;
        mUnk_1e = 1;
        mUnk_1f = 0;
    }
    if (mUnk_1e != 0) {
        mUnk_1e = 0;
        mUnk_08 = (s32) (((s64) mUnk_14 * (a - mUnk_00) + 0x800) >> 12);
        if (mUnk_08 > mUnk_0c) {
            mUnk_08 = mUnk_0c;
        }
        s32 v = mUnk_08;
        s32 w = v < 0 ? -v : v;
        if (w < mUnk_14 || mUnk_1c == 0) {
            mUnk_08 = 0;
            mUnk_10 = 0;
            mUnk_00 = a;
            mUnk_1c = 16;
            mUnk_1f = 1;
        } else {
            mUnk_10 = (s32) (((s64) v * mUnk_18 + 0x800) >> 12);
            mUnk_1c--;
        }
    }
    if (mUnk_10 != 0) {
        mUnk_00 = mUnk_00 + mUnk_08;
        s32 o = mUnk_08;
        mUnk_08 = o - mUnk_10;
        if ((mUnk_08 ^ o) & 0x80000000) {
            mUnk_1e = 1;
            mUnk_10 = 0;
        }
    }
    return mUnk_00;
}

s32 UnkStruct_0201da28::func_0201da28(s32 a, s32 b, s32 c, s32 d) {
    if (mUnk_04 != a) {
        mUnk_04 = a;
        mUnk_1f = 0;
    }
    if (func_020437f4(this, a, b, c, d) == 0) {
        mUnk_1f = 1;
    }
    return mUnk_00;
}
