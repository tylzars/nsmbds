#include "ov129/code_020e0d3c_ov129.h"
#include "main/unk_types.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

void *data_ov129_02121f14[11] = {(void *) data_ov127_020b3e0c,
                                 (void *) data_ov127_020b3e18,
                                 (void *) data_ov127_020b3e00,
                                 (void *) data_ov127_020b3e3c,
                                 (void *) data_ov127_020b3e48,
                                 (void *) data_ov127_020b3f20.mUnk_00,
                                 (void *) data_ov127_020b3f20.mUnk_04,
                                 data_ov127_020b3eb4[0],
                                 data_ov127_020b3eb4[3],
                                 data_ov127_020b3eb4[6],
                                 data_ov127_020b3eb4[9]};

void UnkStruct_020e0bb0::func_v3(UnkStruct_020391e8 *a, s16 b) {
    mUnk_04.mUnk_04 = a->mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
    mUnk_24.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_24.mUnk_08 = mUnk_04.mUnk_08;
    mUnk_24.mUnk_08 += 65536;
    mUnk_20 = b;
    mUnk_14 = 1;
    mUnk_10 = 64;
    func_ov129_020c03d4(mUnk_20, 1);
}

void UnkStruct_020e0b78::func_v2() {
    s32 v1 = mUnk_04.mUnk_04 >> 12;
    s32 v2 = mUnk_04.mUnk_08 >> 12;
    func_ov129_020b90e4(mUnk_20, v1, v2, -1, -1);
    s32 v4 = v2 + 16;
    func_ov127_0209a2d8(data_ov129_0211bc44[mUnk_20 + 8], v1 - 8, v4, 0);
    s32 v3;
    switch (mUnk_20) {
        case 0:
            v3 = 20;
            break;
        case 1:
            v3 = 80;
            break;
        case 2:
            v3 = 0;
            break;
        case 3:
            v3 = 40;
            break;
        default:
            v3 = 60;
            break;
    }
    func_ov129_020b8ef4(v1 + 8, v4, 1, 0, -1, 0, v3);
    if (mUnk_20 == data_020887f0) {
        return;
    }
    func_ov127_0209a2d8(data_ov129_0211bc44[30], mUnk_24.mUnk_04 >> 12, (mUnk_24.mUnk_08 - 32768) >> 12, 0);
}

void UnkStruct_020e0b78::func_v1() {
    if (func_0204354c(&mUnk_10, 0, 1)) {
        func_ov129_020c0428(mUnk_20, 1);
        func_ov129_020c029c(mUnk_20, 4);
        ((UnkStruct_020bbea0 *) this)->func_ov129_020bfa8c();
        mUnk_14 = 0;
    }
    func_02043f10((Unk020391e8 *) &mUnk_04, (Unk020391e8 *) &mUnk_24, 2048, 4096);
}

void UnkStruct_020e0b78::func_v3(UnkStruct_020391e8 *a, s16 b) {
    mUnk_04.mUnk_04 = a->mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
    mUnk_24.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_24.mUnk_08 = mUnk_04.mUnk_08;
    mUnk_24.mUnk_08 -= 65536;
    mUnk_20 = b;
    mUnk_14 = 1;
    mUnk_10 = 64;
}

static inline void func_ov129_020e0f44_inline(UnkStruct_020391e8 *a, const UnkStruct_020391e8 &b) {
    a->mUnk_04 += b.mUnk_04;
    a->mUnk_08 += b.mUnk_08;
}

// non-matching: frame, regs, order: j + 1 in r6 and the p pointer in r5 at +0x44 and +0x48, not r5 and r6; i in r8, d
// in r6 and c in r7, not r9, r7 and r8; sub r0, r0, #16384 at +0x168, not add r0, r5, r0, asr #1; 168 words differ
// (first +0x3c)
void UnkStruct_020e0b50::func_ov129_020e0f44() {
    UnkStruct_020391e8 p[5] = {UnkStruct_020391e8(0), UnkStruct_020391e8(0), UnkStruct_020391e8(0),
                               UnkStruct_020391e8(0), UnkStruct_020391e8(0)};
    p[4].mUnk_04 = 737280;
    p[4].mUnk_08 = 425984;
    for (s32 j = 3; j >= 1; j--) {
        p[j].mUnk_04 = p[j + 1].mUnk_04;
        p[j].mUnk_08 = p[j + 1].mUnk_08;
        p[j].mUnk_04 -= mUnk_60[j] + ((j + 1) << 13);
    }
    p[0].mUnk_04 = p[1].mUnk_04;
    p[0].mUnk_08 = p[1].mUnk_08;
    p[0].mUnk_04 -= mUnk_60[0] + 8192;
    s32 k = 0;
    s32 l = 0;
    for (s32 i = 0; i < 5; i++) {
        UnkStruct_020391e8 q(p[i].mUnk_04, p[i].mUnk_08);
        UnkStruct_020391e8 a(0, 4096);
        s16 c = -16384;
        s16 d = mUnk_98 - l;
        ((void (*)(UnkStruct_020391e8 *, s32)) func_02045c28)(&a, c);
        if (mUnk_a8 == 0) {
            if (i == 0) {
                c = (s16) (c + (data_02080304[((u16) d >> 4) * 2] >> 1));
            } else {
                c = (s16) (c + (s16) (((s64) data_02080304[((u16) d >> 4) * 2] * (6144 - k) + 0x800) >> 12));
            }
        }
        func_ov129_020e0f44_inline(&q, ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32)) func_02045f60)(
                                           &a, data_02080304[((u16) (d << 1) >> 4) * 2]));
        s32 v = func_ov129_020e1ef4(i);
        s32 x = q.mUnk_08 >> 12;
        s32 y = q.mUnk_04 >> 12;
        s32 w = func_ov129_020e1fbc(i);
        func_ov130_0212632c(0, data_ov129_02121f14[w], y, x, v, -1, 4096, (u16) c);
        if (i == 0 && mUnk_a8 != 0 && func_ov129_020e1ce4()) {
            UnkStruct_020391e8 t(8192, -98304);
            ((void (*)(UnkStruct_020391e8 *, s32)) func_02045c28)(&t, c);
            t.mUnk_04 += q.mUnk_04;
            t.mUnk_08 += q.mUnk_08;
            s32 h = func_01ffc968((data_02080304[((u16) d >> 4) * 2] >> 2) + 3072);
            func_ov130_0212632c(0, data_ov127_020b3f14[0], t.mUnk_04 >> 12, t.mUnk_08 >> 12, -1, -1, h, (u16) c);
        }
        k += 512;
        l += 6144;
    }
}

// non-matching: size, frame: the mUnk_18 pointer is reloaded by ldr r0, [sp, #36] at +0x68, not kept in fp from mov fp,
// sl; -1 is held in fp by mvn fp, #0 and stored by str fp, [sp, #4], not mvn r0, #0 spilled to [sp, #48]; j and k are
// at [sp, #16] and [sp, #20], not [sp, #28] and [sp, #32]; size 0x430 vs 0x424
void UnkStruct_020e0b50::func_ov129_020e12d0() {
    s32 j = 0;
    s32 k = 0;
    for (s32 i = 0; i < 5; i++) {
        s16 c = mUnk_8e[i];
        UnkStruct_020391e8 b(mUnk_18[i].mUnk_04, mUnk_18[i].mUnk_08);
        UnkStruct_020391e8 a(0, 4096);
        s16 d = mUnk_98 - j;
        ((void (*)(UnkStruct_020391e8 *, s32)) func_02045c28)(&a, c);
        if (mUnk_a8 == 0) {
            if (i == 0) {
                c = (s16) (c + (data_02080304[((u16) d >> 4) * 2] >> 1));
            } else {
                c = (s16) (c + (s16) (((s64) data_02080304[((u16) d >> 4) * 2] * (6144 - k) + 0x800) >> 12));
            }
        }
        if (data_ov129_02119d38 >= 6) {
            c = (s16) (c & 0xfc00);
        }
        func_ov129_020e0f44_inline(&b, ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32)) func_02045f60)(
                                           &a, data_02080304[((u16) (d << 1) >> 4) * 2]));
        s32 v = func_ov129_020e1ef4(i);
        s32 x = b.mUnk_08 >> 12;
        s32 y = b.mUnk_04 >> 12;
        s32 w = func_ov129_020e1fbc(i);
        func_ov130_0212632c(1, data_ov129_02121f14[w], y, x, v, -1, 4096, (u16) c);
        if (i == 0) {
            if (mUnk_a8 != 0 && mUnk_5c > 0) {
                s32 e = (12288 - mUnk_5c) >> 12;
                UnkStruct_020391e8 g(8192, -98304);
                ((void (*)(UnkStruct_020391e8 *, s32)) func_02045c28)(&g, c);
                g.mUnk_04 += b.mUnk_04;
                g.mUnk_08 += b.mUnk_08;
                s32 h = e != 0 ? 4096 : func_01ffc968((data_02080304[((u16) d >> 4) * 2] >> 2) + 3072);
                func_ov130_0212632c(1, data_ov127_020b3f14[e], g.mUnk_04 >> 12, g.mUnk_08 >> 12, -1, -1, h, (u16) c);
            } else if (mUnk_00 == data_ov129_02119d7c) {
                if (mUnk_a4 > 26 && mUnk_a4 < 48) {
                    UnkStruct_020391e8 g(0, -81920);
                    s32 m = 0;
                    if (mUnk_a4 < 38) {
                        g.mUnk_08 = -81920 - (48 - mUnk_a4) * 1536;
                        m = 1;
                    }
                    ((void (*)(UnkStruct_020391e8 *, s32)) func_02045c28)(&g, c);
                    g.mUnk_04 += b.mUnk_04;
                    g.mUnk_08 += b.mUnk_08;
                    func_ov130_0212632c(1, data_ov127_020b3ee4[m], g.mUnk_04 >> 12, g.mUnk_08 >> 12, -1, -1, 4096,
                                        (u16) (c & 0xf800));
                }
            }
        }
        j += 6144;
        k += 512;
    }
}

void UnkStruct_020e0b50::func_ov129_020e16f4() {
    (this->*mUnk_10)();
    if (mUnk_a9 != 5) {
        return;
    }
    mUnk_74++;
    for (s32 i = 0; i < 5; i++) {
        if (mUnk_74 > (5 - i) * 3) {
            func_020437a4(&mUnk_60[i], 0x9800, 0x400, 0x200 + i * 320);
        }
    }
    func_ov129_020e24c4();
}

void UnkStruct_020e0b50::func_ov129_020e1798() {
    if (func_0204354c(&mUnk_a4, 0, 1)) {
        mUnk_a8 = 0;
        mUnk_a7 = 1;
        mUnk_a2 = 33;
        mUnk_58 = 4096;
        mUnk_9a = 2304;
        mUnk_a9 = 6;
    } else {
        (this->*mUnk_10)();
        if (mUnk_a4 == 48) {
            if (mUnk_a9 != 4) {
                mUnk_a9 = 3;
            }
        }
    }
    if (mUnk_a9 != 6) {
        return;
    }
    mUnk_74++;
    for (s32 i = 0; i < 5; i++) {
        if (mUnk_74 > (5 - i) * 3) {
            func_020437a4(&mUnk_60[i], 0x9800, 0x400, 0x200 + i * 320);
        }
    }
    func_ov129_020e24c4();
}

void UnkStruct_020e0b50::func_ov129_020e18a4() {
    func_02043464(&mUnk_5c, 0, 512);
    if (func_0204354c(&mUnk_8c, 0, 1)) {
        if (mUnk_10 == data_ov129_02119d74) {
            mUnk_a8 = 1;
            mUnk_5c = 12288;
            mUnk_a7 = 0;
            mUnk_a9 = 0;
        }
    } else {
        UnkStruct_020391e8 a(0, -65536);
        func_020433f8(mUnk_8e, mUnk_8a - 4096, 1024);
        ((void (*)(UnkStruct_020391e8 *, s32)) func_02045c28)(&a, mUnk_8e[0]);
        {
            UnkStruct_020391e8 b = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045ff4)(
                (UnkStruct_020391e8 *) &mUnk_18[1], &a.mUnk_04);
            mUnk_18[0].mUnk_04 = b.mUnk_04;
            mUnk_18[0].mUnk_08 = b.mUnk_08;
        }
        if ((mUnk_8c & 16) == 0 || mUnk_8c < 56) {
            mUnk_a9 = 1;
        } else {
            mUnk_a9 = 0;
        }
    }
}

void UnkStruct_020e0b50::func_ov129_020e19e0() {
    mUnk_a4--;
    if (mUnk_a4 == 0) {
        mUnk_a8 = 0;
        mUnk_a7 = 1;
        mUnk_58 = 4096;
        mUnk_9a = 2304;
        mUnk_a9 = 4;
        mUnk_a2 = 120;
        mUnk_00 = mUnk_10;
        return;
    }
    (this->*mUnk_10)();
    if (mUnk_a4 != 48) {
        return;
    }
    if (mUnk_84 == 0) {
        func_ov130_021232a8(365);
    }
    mUnk_a9 = 3;
}

void UnkStruct_020e0b50::func_ov129_020e1a98() {
    if (mUnk_00 == data_ov129_02119d3c && mUnk_84 == 0) {
        s16 a = mUnk_98;
        if (a < 0 && (s16) (a + mUnk_9a) > 0) {
            func_ov130_021232a8(363);
        } else if (a > 0 && (s16) (a + mUnk_9a) < 0) {
            func_ov130_021232a8(362);
        }
    }
    mUnk_98 += mUnk_9a;
}

void UnkStruct_020e0b50::func_ov129_020e1b4c() {
    if (mUnk_a6 != 0) {
        s32 a = 4096;
        if (mUnk_54 < 2560) {
            a >>= 2;
        }
        func_02043464(&mUnk_54, mUnk_58, a);
        UnkStruct_020391e8 b(0, -mUnk_54);
        ((void (*)(UnkStruct_020391e8 *, s32)) func_02045c28)(&b, mUnk_8e[1]);
        mUnk_18[1].mUnk_04 += b.mUnk_04;
        mUnk_18[1].mUnk_08 += b.mUnk_08;
        if (mUnk_a7 != 0) {
            mUnk_a2--;
            if (mUnk_a2 == 0) {
                func_ov129_020e1ec8();
            }
        }
    }
    if (mUnk_80 != 0 && mUnk_84 == 0) {
        s32 e = 0;
        if (mUnk_a7 != 0) {
            e = 500;
        }
        mUnk_7c = func_ov130_02123120(mUnk_7c, 1, mUnk_80, 2, 0, e, 0, 0);
    } else {
        mUnk_7c = 0;
    }
    if (mUnk_00) {
        (this->*mUnk_00)();
    }
    if (mUnk_a6 != 0) {
        func_ov129_020e2288();
    }
}

BOOL UnkStruct_020e0b50::func_ov129_020e1ca4(UnkStruct_020030d8 *a) {
    for (s32 i = 0; i < 5; i++) {
        if (func_02045ddc((Unk020391e8 *) &mUnk_18[i], &a->mUnk_04) < 81920) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL UnkStruct_020e0b50::func_ov129_020e1ce4() {
    if (mUnk_a7 == 0 && mUnk_00 == mUnk_08) {
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_020e0b50::func_ov129_020e1d2c() {
    if (mUnk_00 == data_ov129_02119d94) {
        mUnk_a7 = 0;
        mUnk_8c = 96;
        if (mUnk_84 == 0) {
            func_ov130_021232a8(364);
        }
        mUnk_00 = data_ov129_02119d6c;
        return;
    }
    if (mUnk_00 != data_ov129_02119e04) {
        mUnk_a4 = 49;
        mUnk_10 = mUnk_08;
        func_ov130_021232a8(368);
    }
    mUnk_74 = 0;
    mUnk_00 = data_ov129_02119e14;
}

void UnkStruct_020e0b50::func_ov129_020e1e14() {
    if (mUnk_00 == data_ov129_02119d64) {
        mUnk_a7 = 0;
        mUnk_8c = 96;
        if (mUnk_84 == 0) {
            func_ov130_021232a8(364);
        }
        mUnk_00 = data_ov129_02119d5c;
        return;
    }
    mUnk_a9 = 5;
    mUnk_74 = 0;
    mUnk_10 = mUnk_08;
    mUnk_00 = data_ov129_02119d54;
}

void UnkStruct_020e0b50::func_ov129_020e1ec8() {
    mUnk_58 = 2560;
    mUnk_9a = 1536;
    mUnk_a2 = 0;
    mUnk_a7 = 0;
    mUnk_a8 = 0;
    mUnk_a9 = 2;
}

s32 UnkStruct_020e0b50::func_ov129_020e1ef4(s32 a) {
    s32 v = 0;
    if (mUnk_a7 != 0) {
        s16 t = mUnk_a2;
        if (t > 32) {
            v = 1;
        } else if (t > 16) {
            mUnk_a9 = 3;
            v = 5;
        } else if (t > 0) {
            v = 4;
        }
    } else if (mUnk_00 == data_ov129_02119d8c || mUnk_00 == data_ov129_02119d84) {
        s16 t = mUnk_a4;
        if (t < 16) {
            v = 5;
        } else if (t < 32) {
            v = 4;
        } else {
            v = 0;
        }
    } else {
        v = 0;
    }
    return v;
}

s32 UnkStruct_020e0b50::func_ov129_020e1fbc(s32 a) {
    switch (a) {
        case 0:
            return mUnk_a9;
        case 1:
            return mUnk_88a + 7;
        case 2:
            return mUnk_88b + 7;
        case 3:
            return mUnk_88c + 7;
        default:
            return mUnk_88d + 7;
    }
}

u32 func_ov129_020e2030(s32 a, s32 b) {
    s32 f = 0;
    for (s32 i = f; i < data_ov129_02121ee4; i++) {
        if (a == data_ov129_02121eec[i]) {
            f = 1;
            break;
        }
    }
    u32 v = (u16) (b & func_0200e6f4());
    if (f != 0) {
        v = data_ov129_02121ee0 | (u16) (v & 240);
    }
    for (s32 j = 0; j < a; j++) {
        if (v == data_ov129_02121ef4[j]) {
            v = (u16) (b & func_0200e6f4());
            if (f != 0) {
                v = data_ov129_02121ee0 | (u16) (v & 240);
            }
            j = -1;
        }
    }
    data_ov129_02121ef4[a] = v;
    return v;
}

void func_ov129_020e2124(s32 a) {
    data_ov129_02121ee0 = func_0200e6f4() & 15;
    data_ov129_02121ee4 = a;
    for (s32 i = 0; i < a; i++) {
        s32 g = data_ov129_02119d38;
        s32 p = func_0200e6a4();
        data_ov129_02121eec[i] = p * g >> 12;
        s32 j = 0;
        while (j < i) {
            if (data_ov129_02121eec[j] != data_ov129_02121eec[i]) {
                j++;
            } else {
                g = data_ov129_02119d38;
                p = func_0200e6a4();
                data_ov129_02121eec[i] = p * g >> 12;
                j = 0;
            }
        }
    }
}

s32 func_ov129_020e21e8(void) {
    s32 r = 3;
    s32 v = func_0200e6a4();
    if (v < 512) {
        r = 0;
    } else if (v < 1024) {
        r = 1;
    } else if (v < 2560) {
        r = 2;
    }
    return r;
}

u8 UnkStruct_020e0b50::func_ov129_020e221c() {
    u8 r = 0;
    if (mUnk_18[1].mUnk_04 >= 950272) {
        r |= 1;
        mUnk_18[1].mUnk_04 = 950272;
    } else if (mUnk_18[1].mUnk_04 <= 98304) {
        r |= 2;
        mUnk_18[1].mUnk_04 = 98304;
    }
    if (mUnk_18[1].mUnk_08 >= 688128) {
        r |= 8;
        mUnk_18[1].mUnk_08 = 688128;
    } else if (mUnk_18[1].mUnk_08 <= 98304) {
        r |= 4;
        mUnk_18[1].mUnk_08 = 98304;
    }
    return r;
}
