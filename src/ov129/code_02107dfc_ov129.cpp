#include "ov129/code_02107dfc_ov129.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

void UnkStruct_02105e3c::func_ov129_02107dfc(s32 a) {
    mUnk_be44[a].mUnk_00 += mUnk_be44[a].mUnk_08;
    mUnk_be44[a].mUnk_04 += mUnk_be44[a].mUnk_0c;
    if (mUnk_be44[a].mUnk_14 != 0) {
        mUnk_be44[a].mUnk_14--;
        if ((s16) mUnk_be44[a].mUnk_14 < 0) {
            mUnk_be44[a].mUnk_14 = 0;
        }
        return;
    }
    if (mUnk_be44[a].mUnk_08 < 0x300) {
        mUnk_be44[a].mUnk_08 += 8;
        if (mUnk_be44[a].mUnk_08 >= 0x300) {
            mUnk_be44[a].mUnk_08 = 0x300;
        }
    }
    if (mUnk_be44[a].mUnk_16 != 0) {
        mUnk_be44[a].mUnk_16--;
        if ((s16) mUnk_be44[a].mUnk_16 < 0) {
            mUnk_be44[a].mUnk_16 = 0;
        }
        return;
    }
    mUnk_be44[a].mUnk_1c = 3;
    mUnk_be44[a].mUnk_16 = (u8) (((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 32 >> 15) + 32);
}

void UnkStruct_02105e3c::func_ov129_02107f2c(s32 a) {
    if (mUnk_be44[a].mUnk_14 != 0) {
        mUnk_be44[a].mUnk_14--;
        if ((s16) mUnk_be44[a].mUnk_14 < 0) {
            mUnk_be44[a].mUnk_14 = 0;
        }
        return;
    }
    mUnk_be44[a].mUnk_08 = 0;
    mUnk_be44[a].mUnk_1c = data_ov129_02115fb4[(func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15];
    mUnk_be44[a].mUnk_14 = (u8) ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 16 >> 15);
    mUnk_be44[a].mUnk_16 = (u8) (((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 64 >> 15) + 96);
}

void UnkStruct_02105e3c::func_ov129_02108008(s32 a) {
    (this->*data_ov129_021224b0[mUnk_be44[a].mUnk_1c])(a);
    (this->*data_ov129_02122480[mUnk_be44[a].mUnk_1d])(a);
}

void UnkStruct_02105e3c::func_ov129_02108098(s32 a) {
    mUnk_be44[a].mUnk_00 += mUnk_be44[a].mUnk_08;
    mUnk_be44[a].mUnk_04 += mUnk_be44[a].mUnk_0c;
    if (mUnk_be44[a].mUnk_08 > 0) {
        mUnk_be44[a].mUnk_08 -= 32;
        if ((s16) mUnk_be44[a].mUnk_08 < 0) {
            mUnk_be44[a].mUnk_08 = 0;
        }
        return;
    }
    if (mUnk_be44[a].mUnk_08 < 0) {
        mUnk_be44[a].mUnk_08 += 32;
        if (mUnk_be44[a].mUnk_08 > 0) {
            mUnk_be44[a].mUnk_08 = 0;
        }
        return;
    }
    mUnk_be44[a].mUnk_1c = 0;
}

void UnkStruct_02105e3c::func_ov129_02108150(s32 a) {
    mUnk_be44[a].mUnk_00 += mUnk_be44[a].mUnk_08;
    mUnk_be44[a].mUnk_04 += mUnk_be44[a].mUnk_0c;
    if (mUnk_be44[a].mUnk_14 != 0) {
        mUnk_be44[a].mUnk_14--;
        if ((s16) mUnk_be44[a].mUnk_14 < 0) {
            mUnk_be44[a].mUnk_14 = 0;
        }
        return;
    }
    s32 b = 0x400;
    if (mUnk_be44[a].mUnk_08 > -b) {
        mUnk_be44[a].mUnk_08 -= 32;
        if (mUnk_be44[a].mUnk_08 <= -b) {
            mUnk_be44[a].mUnk_08 = b;
        }
    }
    if (mUnk_be44[a].mUnk_16 != 0) {
        mUnk_be44[a].mUnk_16--;
        if ((s16) mUnk_be44[a].mUnk_16 < 0) {
            mUnk_be44[a].mUnk_16 = 0;
        }
        return;
    }
    mUnk_be44[a].mUnk_1c = 3;
}

void UnkStruct_02105e3c::func_ov129_02108258(s32 a) {
    mUnk_be44[a].mUnk_00 += mUnk_be44[a].mUnk_08;
    mUnk_be44[a].mUnk_04 += mUnk_be44[a].mUnk_0c;
    if (mUnk_be44[a].mUnk_14 != 0) {
        mUnk_be44[a].mUnk_14--;
        if ((s16) mUnk_be44[a].mUnk_14 < 0) {
            mUnk_be44[a].mUnk_14 = 0;
        }
        return;
    }
    if (mUnk_be44[a].mUnk_08 < 0x400) {
        mUnk_be44[a].mUnk_08 += 32;
        if (mUnk_be44[a].mUnk_08 >= 0x400) {
            mUnk_be44[a].mUnk_08 = 0x400;
        }
    }
    if (mUnk_be44[a].mUnk_16 != 0) {
        mUnk_be44[a].mUnk_16--;
        if ((s16) mUnk_be44[a].mUnk_16 < 0) {
            mUnk_be44[a].mUnk_16 = 0;
        }
        return;
    }
    mUnk_be44[a].mUnk_1c = 3;
}

void UnkStruct_02105e3c::func_ov129_0210835c(s32 a) {
    if (mUnk_be44[a].mUnk_14 != 0) {
        mUnk_be44[a].mUnk_14--;
        if ((s16) mUnk_be44[a].mUnk_14 < 0) {
            mUnk_be44[a].mUnk_14 = 0;
        }
        return;
    }
    mUnk_be44[a].mUnk_08 = 0;
    mUnk_be44[a].mUnk_0c = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 32 >> 15 << 4) + 0x600;
    mUnk_be44[a].mUnk_1c = data_ov129_02115fb0[(func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 2 >> 15];
    mUnk_be44[a].mUnk_14 = (u8) ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 16 >> 15);
    mUnk_be44[a].mUnk_16 = (u8) (((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 48 >> 15) + 48);
}

void UnkStruct_02105e3c::func_ov129_02108468(s32 a) {
    (this->*data_ov129_021224d0[mUnk_be44[a].mUnk_1c])(a);
}

void UnkStruct_02105e3c::func_ov129_021084b4(s32 a) {
    s32 c = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 8 >> 15;
    s32 b = 0;
    if (c == 5) {
        b = 1;
    }
    mUnk_be44[a].mUnk_1b = data_ov129_02115fb8[b];
    mUnk_be44[a].mUnk_1c = 0;
}

void UnkStruct_02105e3c::func_ov129_0210851c() {
    for (s32 i = 0; i < 50; i++) {
        if (mUnk_be44[i].mUnk_1a != 0) {
            (this->*data_ov129_02122498[mUnk_be44[i].mUnk_1b])(i);
            if (mUnk_be44[i].mUnk_04 - mUnk_f3c[data_020887f0].mUnk_08 >> 12 >= 200) {
                mUnk_be44[i].mUnk_00 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 32 >> 15 << 15;
                mUnk_be44[i].mUnk_04 = mUnk_f3c[data_020887f0].mUnk_08 - 0x8000;
                mUnk_be44[i].mUnk_1c = 0;
                mUnk_be44[i].mUnk_1b = 0;
                mUnk_be44[i].mUnk_1d = 0;
            }
        }
    }
}

void UnkStruct_02105e3c::func_ov129_02108610() {
    for (s32 i = 0; i < 50; i++) {
        mUnk_be44[i].mUnk_00 = 0;
        mUnk_be44[i].mUnk_04 = 0;
        mUnk_be44[i].mUnk_08 = 0;
        mUnk_be44[i].mUnk_0c = 0;
        mUnk_be44[i].mUnk_14 = 0;
        mUnk_be44[i].mUnk_16 = 0;
        mUnk_be44[i].mUnk_18 = 0;
        mUnk_be44[i].mUnk_1a = 0;
        mUnk_be44[i].mUnk_1b = 0;
        mUnk_be44[i].mUnk_1c = 0;
        mUnk_be44[i].mUnk_1d = 0;
        mUnk_be44[i].mUnk_1e = 0;
        mUnk_be44[i].mUnk_1f = 0;
        mUnk_be44[i].mUnk_20 = 1;
    }
    for (s32 i = 0; i < 50; i++) {
        mUnk_be44[i].mUnk_00 = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 32 >> 15 << 15;
        mUnk_be44[i].mUnk_04 = mUnk_f3c[data_020887f0].mUnk_08 - 0x8000 +
                               ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 24 >> 15 << 15);
        mUnk_be44[i].mUnk_1a = 1;
        mUnk_be44[i].mUnk_1e = 1;
        mUnk_be44[i].mUnk_1b = 0;
        mUnk_be44[i].mUnk_1c = 0;
        mUnk_be44[i].mUnk_1f = (func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 5 >> 15;
        u8 b = mUnk_be44[i].mUnk_1f + ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 4 >> 15) + 1;
        if (b >= 5) {
            b -= 5;
        }
        mUnk_be44[i].mUnk_20 = b;
        mUnk_be44[i].mUnk_14 = 0;
    }
}

UnkStruct_02105e3c *func_ov129_02108780() {
    return new UnkStruct_02105e3c();
}

UnkStruct_021087ac::~UnkStruct_021087ac() {}

UnkStruct_02108954::~UnkStruct_02108954() {}

UnkStruct_0210d594::~UnkStruct_0210d594() {}

BOOL UnkStruct_021089d0::func_ov129_021089d0() {
    if (mUnk_00 != 0) {
        if (mUnk_00 == data_ov129_0211b688) {
            return 1;
        }
        s32 a = (mUnk_1c + mUnk_18) % 3;
        s32 *b;
        if (data_02088804 == 3) {
            b = data_ov129_0211611c[a];
        } else {
            b = data_ov129_0211614c[a];
        }
        s32 c = b[data_020887f0] & 1;
        s32 d = 0;
        s32 e = 0;
        s32 f = 0;
        s32 g = 160;
        s32 h = 64;
        s32 k = 0;
        s32 m = 0;
        for (s32 i = 0; i < data_02088804; i++) {
            s32 n = b[i] & 1;
            if (c != n) {
                s32 p = (mUnk_08.mUnk_08 >> 12) - 32;
                if (e > 0) {
                    func_ov127_02099dc8(data_ov127_020b6ef0[4], h, p, -1, -1);
                    h += 22;
                }
                func_ov129_020b90e4(i, h, p, k, -1);
                h += 20;
                e++;
            } else {
                if (n != 0 && data_02088804 == 3) {
                    g += 42;
                }
                s32 p = (mUnk_08.mUnk_08 >> 12) + 32;
                if (d > 0) {
                    func_ov127_02099dc8(data_ov127_020b6ef0[4], g, p, -1, -1);
                    g += 22;
                }
                func_ov129_020b90e4(i, g, p, m, -1);
                g += 20;
                d++;
            }
        }
        func_ov127_02099dc8(data_ov129_0211d344[0], mUnk_08.mUnk_04 >> 12, mUnk_08.mUnk_08 >> 12, -1, -1);
        return 1;
    }
    return 0;
}

BOOL UnkStruct_021089d0::func_ov129_02108bf0() {
    if (mUnk_00 == 0) {
        return 1;
    }
    (this->*mUnk_00)();
    return 0;
}

void UnkStruct_021089d0::func_ov129_02108c38() {
    if (func_02043464(&mUnk_14, 0, 1)) {
        func_ov129_0210ac14();
        mUnk_00 = *(Unk021089d0Fn *) &data_020848dc;
    }
}

void UnkStruct_021089d0::func_ov129_02108c78() {
    mUnk_14 = 90;
    mUnk_00 = data_ov129_0211b608;
}

void UnkStruct_021089d0::func_ov129_02108c9c() {
    if (func_ov129_02108d40()) {
        func_ov129_02108c78();
    }
}

void UnkStruct_021089d0::func_ov129_02108cbc() {
    mUnk_00 = data_ov129_0211b640;
}

void UnkStruct_021089d0::func_ov129_02108cd8() {
    if (func_02043464(&mUnk_08.mUnk_08, 0x60000, 0x4000)) {
        func_ov129_02108cbc();
    }
    func_ov129_02108d40();
}

void UnkStruct_021089d0::func_ov129_02108d0c() {
    mUnk_08.mUnk_04 = 0x80000;
    mUnk_08.mUnk_08 = 0x60000;
    mUnk_14 = 5;
    mUnk_00 = data_ov129_0211b5c8;
}

BOOL UnkStruct_021089d0::func_ov129_02108d40() {
    if (func_02043464(&mUnk_14, 0, 1)) {
        if (func_02043464(&mUnk_18, 0, 1)) {
            func_ov130_021232bc(131);
            return 1;
        }
        if (mUnk_18 < 2) {
            mUnk_14 = 20;
        } else if (mUnk_18 < 5) {
            mUnk_14 = 12;
        } else {
            mUnk_14 = 5;
        }
        func_ov130_021232bc(130);
    }
    return 0;
}

void UnkStruct_021089d0::func_ov129_02108dc0(s32 a) {
    mUnk_18 = ((s32) func_0200e6a4() << 2 >> 12) + 22;
    mUnk_1c = a;
    func_ov129_02108d0c();
}

// non-matching: order: mov sl, r0 at +0x8 and both pool ldr (+0xc, +0x10) before ldrsb r1 and ldrb r0 vs ldr r1 at
// +0x8, mov sl, r0, ldrsb r0, mov r7, #0, cmp r0, #74 and only then ldr r0, ldrb r0; 14 words differ (first +0x8)
void UnkStruct_02109004::func_ov129_02108df8() {
    s32 d;
    s32 e;
    s32 a = 0;
    s32 b = 0;
    s32 c = 0;
    if (data_0203bcd4 != 74) {
        b = 2;
    }
    d = mUnk_04.mUnk_04;
    e = mUnk_04.mUnk_08;
    if (mUnk_14 & 1 << data_020887f0) {
        c = 1;
        if (func_0204354c(&mUnk_1a, 50, 1)) {
            mUnk_18 ^= 1;
            mUnk_1a = 0;
        }
    }
    if (c != 0) {
        func_ov127_0209a024(data_ov129_0211d498[mUnk_18], d - 15, e, -1, -1);
    }
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_14 & 1 << i && data_02088854[i] & 2) {
            if (a > 0) {
                func_ov127_0209a024(data_ov127_020b6ef0[4], d, e, -1, -1);
                d += 22;
            }
            func_ov129_020b90e4(i, d, e, -1, -1);
            d += 20;
            a++;
        }
    }
    if (c != 0) {
        func_ov127_0209a024(data_ov129_0211d498[mUnk_18 + 2], d - 10 + b, e, -1, -1);
    }
    s32 f;
    if (a == 2) {
        f = mUnk_04.mUnk_04 + 84 + b;
    } else {
        f = mUnk_04.mUnk_04 + 42 + b;
    }
    if (mUnk_10 < 100) {
        func_ov129_020b8ef4(f, e, mUnk_10, -1, -1, 1, 60);
    } else {
        func_ov129_020b8924(f, e, mUnk_10, -1, -1, 1, 0);
    }
}

void UnkStruct_02109004::func_ov129_02108fdc(UnkStruct_020391e8 *a, s32 b) {
    mUnk_14 = b;
    mUnk_10 = 0;
    mUnk_18 = 0;
    mUnk_1a = 0;
    mUnk_04.mUnk_04 = a->mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
}

UnkStruct_02109004::~UnkStruct_02109004() {}

UnkStruct_02109004::UnkStruct_02109004() : mUnk_04(0) {
    mUnk_10 = 0;
    mUnk_14 = 0;
}

void UnkStruct_0210d594::func_v2() {
    s32 a = mUnk_04.mUnk_04 - 8 >> 12;
    s32 b = mUnk_04.mUnk_08 >> 12;
    if (mUnk_30 > 9) {
        a -= 8;
    }
    func_ov127_0209a2d8(data_ov129_0211bc44[mUnk_20 + 8], a, b, 0);
    s32 c;
    switch (mUnk_20) {
        case 0:
            c = 20;
            break;
        case 1:
            c = 80;
            break;
        case 2:
            c = 0;
            break;
        case 3:
            c = 40;
            break;
        default:
            c = 60;
            break;
    }
    func_ov129_020b8ef4(a + 16, b, mUnk_30, -1, -1, 2, c);
}

void UnkStruct_0210d594::func_v1() {
    if (func_0204354c(&mUnk_10, 0, 1)) {
        ((UnkStruct_020bbea0 *) this)->func_ov129_020bfa8c();
        mUnk_14 = 0;
    }
    func_02043f10((Unk020391e8 *) &mUnk_04, (Unk020391e8 *) &mUnk_24, 2048, 4096);
}

void UnkStruct_0210d594::func_v3(UnkStruct_020391e8 *a, s16 b, s16 c) {
    mUnk_04.mUnk_04 = a->mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
    mUnk_24.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_24.mUnk_08 = mUnk_04.mUnk_08;
    mUnk_24.mUnk_08 -= 0x10000;
    mUnk_20 = b;
    mUnk_30 = c;
    func_ov129_0210c2e8(mUnk_20, c);
    mUnk_14 = 1;
    mUnk_10 = 64;
}

void UnkStruct_020bba38::func_ov129_021091d8(UnkStruct_020391e8 *a, s16 b, s16 c) {
    Unk020bbb7cA v1(0);
    v1.mUnk_00.mUnk_04 = a->mUnk_04;
    v1.mUnk_00.mUnk_08 = a->mUnk_08;
    v1.mUnk_0c = b;
    v1.mUnk_0e = c;
    func_ov129_020bf9e4(&v1);
}

void UnkStruct_0210921c::func_v0(Unk020bbb7cA *a) {
    UnkStruct_020391e8 v1 = a->mUnk_00;
    func_v3(&v1, a->mUnk_0c, a->mUnk_0e);
}
