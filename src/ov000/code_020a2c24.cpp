#include "ov000/code_020a2c24.h"
#include "registers.h"
#include "ov000/code_020a1d3c.h"
#include "ov000/code_020986e0.h"

extern u8 data_ov053_0216ed80[];

extern u8 data_ov053_0216ec70[];
extern u8 data_ov053_0216eca0[];
extern u8 data_ov053_0216ecb8[];
extern u8 data_ov053_0216ecd8[];
extern u8 data_ov053_0216ecf8[];
extern u8 data_ov053_0216ed38[];

extern u8 data_ov052_0215c238[];

extern u8 data_ov052_0215c178[];



void UnkStruct_020a1d3c::func_ov000_020a2c24() {
    if (data_02088f48.func_02007cb0() != 0) {
        data_02088f48.mUnk_5c0[0] = func_02013b98(func_02020260(0));
        data_02088f48.mUnk_5c0[1] = func_02013b98(func_02020260(1));
        mUnk_63fc = 1;
    }
    func_ov000_020a25ac();
}

s32 UnkStruct_020a1d3c::func_v6() {
    data_02088bd4 += 1;
    (this->*data_ov000_020ca948[mUnk_63fc])();
    func_ov000_020a3568();
    ((UnkStruct_020bdc78 *) &mUnk_64)->func_ov000_020bd8b0();
    return TRUE;
}

void UnkStruct_020a1d3c::func_ov000_020a2ce8() {
    if (data_02088f34 != 0) {
        return;
    }
    BOOL e = data_02085a84 != 0;
    s32 f = 0;
    if (e) {
        if (mUnk_6420 == 0x1000) {
            u8 t = data_ov000_020ca8a4;
            s32 g = data_ov000_020c6d44[t].mUnk_00;
            u8 h = data_ov000_020ca8a0;
            if (data_ov000_020c6d44[t].mUnk_04 != 0) {
                h = data_ov000_020ca89c;
            }
            func_ov000_020a151c((s32) this, g, h);
        }
        f = 1;
    } else {
        u8 t = data_ov000_020ca8a4;
        s32 g = data_ov000_020c6e0c[t].mUnk_00;
        if (g != 4) {
            u8 h = data_ov000_020ca8a0;
            if (data_ov000_020c6e0c[t].mUnk_04 != 0) {
                h = data_ov000_020ca89c;
            }
            if (mUnk_6420 == 0x1000) {
                func_ov000_020a151c((s32) this, g, h);
            }
            f = 1;
        }
    }
    if (f == 0) {
        return;
    }
    if (mUnk_6420 == 0) {
        return;
    }
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = mUnk_6420;
    v1.mUnk_08 = mUnk_6420;
    func_0201486c(0, 0, (s32 *) &v1);
}

void UnkStruct_020a1d3c::func_ov000_020a2e48() {}

s32 UnkStruct_020a1d3c::func_v9() {
    func_0200dc48();
    func_02022be4();
    ((UnkStruct_020bdc78 *) &mUnk_64)->func_ov000_020bd6b4();
    data_02085a38 = 0;
    (this->*data_ov000_020ca968[mUnk_63fc])();
    func_020205ec();
    func_ov010_020e3e54();
    func_ov010_020e6a10();
    if (!((u8) (data_02089506[data_02085a7c] & 0x49))) {
        func_ov000_020a3710();
    }
    return TRUE;
}

void UnkStruct_020a1d3c::func_v12() {}

void func_ov000_020a2eec(void) {}

s32 UnkStruct_020a1d3c::func_v3() {
    if (data_02088f34 != 0) {
        data_02085a20 = 2;
    }
    data_ov000_020ca850 = 0;
    data_ov000_020ca84c = 0;
    data_ov000_020cac90 = 1;
    data_ov000_020cac84 = 1;
    data_02085aa4 = -1;
    data_02085aa8 = -1;
    data_02085a98 = 0;
    func_ov000_020a03ac(0);
    func_ov000_020a3d78(0);
    func_0201d708(0);
    func_ov000_020acce4(0);
    data_02085b18 = 0;
    reg_GX_POWCNT |= 0x8000;
    func_0204dd00(0);
    if ((u8) (data_02085a20 & 2)) {
        func_02011e3c(0);
    }
    func_02019b78();
    func_ov010_020e694c();
    u16 a = data_0203bd30;
    data_02085c24 = 1;
    data_02085c34 = 62;
    data_02085c30 = 16;
    data_02085c2c = 16;
    if (a == 9) {
        func_02012da4();
    }
    BOOL e = data_02085a84 != 0;
    if (e) {
        func_ov052_02152c7c();
        if (mUnk_642c != 0) {
            func_02009b64();
            func_ov052_02152bf0();
            data_0208ae58 = 0;
        }
    } else {
        func_ov054_0215e3a4();
        if (mUnk_6410 != data_02088bdc.mUnk_38) {
            data_02085acc |= 0x10;
        }
    }
    func_02005700();
    BOOL g = data_02085a84 != 0;
    if (g) {
        func_02018b1c();
    }
    data_02085974 &= ~0x80;
    return TRUE;
}

s32 UnkStruct_020a1d3c::func_v15() {
    return func_ov010_020e65b4() != 0;
}

void func_ov000_020a3114(void) {
    func_0201f624(data_02085a94, 1);
    BOOL e = data_02085a84 != 0;
    if (e) {
        func_ov010_020f9f50();
        func_ov010_020f9ee0();
        func_ov010_020f9ea4();
    }
}

void func_ov000_020a3168(void) {
    reg_GX_POWCNT = (reg_GX_POWCNT & 0xfffffdf1) | 0x20e;
    func_0201df50();
    func_02012768();
    func_02044308(data_02085a70, data_02085ac0);
    BOOL e = data_02085a84 != 0;
    if (!e) {
        func_02061274();
        func_02061260();
        func_0206123c();
        func_02061218();
        func_02061204();
        func_020611f0();
        func_020611dc();
        func_020611c8();
        func_020611b4();
        func_0206118c();
        func_02061164();
    }
    func_02061588(6);
    func_02061ac4(8);
    func_02061494(0x10);
    func_02061958(1);
    func_02061844(0x40);
    func_0206178c(0x20);
    reg_G2_BG0CNT &= ~0x40;
    reg_G2_BG1CNT &= ~0x40;
    reg_G2_BG2CNT &= ~0x40;
    reg_G2_BG3CNT &= ~0x40;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffbfff9f) | 0x20;
    func_02056f40(2, 1);
    func_020571c4(0x10000, 1);
    data_ov000_020ca88c = 0;
    func_ov010_020cdcd0();
    data_ov000_020ca894 = 0;
    data_02085e0c = 0;
}

static inline BOOL func_ov000_020a3310_inline(u8 a) {
    return a != 0 && a != 9 && a != 8;
}

// non-matching: size: mov r1, #0 at +0xa8, movne r0, #1 at +0xb8 and mov r0, #0 at +0xc0, each after a bne, vs mov r2,
// #0 at +0x90, mov r1, r2 at +0x98 and movne r2, #1 at +0xb8; the same rows again in the second test; size 0x1a4 vs
// 0x194
static inline BOOL func_ov000_020a3b08_inline() {
    return data_020887fc != 0 && data_020887fc != 9;
}

static inline BOOL func_ov000_020a3b08_inline2() {
    return func_ov000_020a3b08_inline() && data_020887fc != 8;
}

s32 UnkStruct_020a1d3c::func_v0() {
    data_ov000_020ca86c = 0;
    if (mUnk_640c == 0) {
        data_ov000_020ca8d0 = 0;
        BOOL e = data_02085a84 != 0;
        if (e) {
            func_ov052_02152cbc();
        } else {
            func_ov054_0215e46c();
        }
        mUnk_63fc = 0;
        if (!func_v13(0x60, data_0208b720)) {
            return 0;
        }
        if (func_ov000_020a3b08_inline2()) {
            func_0200e7c4(0);
        }
        data_02088b54 = 0;
        mUnk_640c = 1;
    }
    if (func_ov000_020a3b08_inline2()) {
        if (func_0200e7ac(0) == 0) {
            return -1;
        }
    }
    func_0200e7b8(0);
    BOOL h = data_02085a84 != 0;
    if (h) {
        func_02012768();
        mUnk_60 = 8;
    }
    data_ov000_020ca28c = 0;
    func_02005734();
    return 1;
}

UnkStruct_020a1d3c::UnkStruct_020a1d3c() {
    mUnk_640c = 0;
    data_ov000_020ca918.x = 0;
    data_ov000_020ca918.y = 0;
    data_ov000_020ca918.z = 0;
    data_ov000_020ca8b0 = 0;
    data_ov000_020ca874 = 0;
}

void UnkStruct_020a1d3c::func_ov000_020a3568() {
    u32 a = func_0202040c(data_02085a7c);
    BOOL e = data_02085a84 != 0;
    if (e) {
        func_0200b580((Unk0200b580 *) &data_ov052_0215c178, (Unk0200b580A **) data_ov052_0215c238, a, 1, 0);
        return;
    }
    if (!(data_02085acc & 0x20)) {
        s32 b = (data_ov000_020ca8b4 + 0xfff) >> 12;
        func_0200b580((Unk0200b580 *) &data_ov053_0216ecd8, (Unk0200b580A **) &data_ov053_0216ed80, a, 2, 0);
        func_0200b580((Unk0200b580 *) &data_ov053_0216ecf8, (Unk0200b580A **) &data_ov053_0216ed80, b, 3, 0);
        return;
    }
    if (data_02085a9c != 23) {
        return;
    }
    if (data_02088bdc.mUnk_08 & 0x80) {
        return;
    }
    s32 c = func_02012a20();
    if (mUnk_6418 > c) {
        if (mUnk_641c == 0) {
            mUnk_6418 -= 1;
            mUnk_641c = 4;
        } else {
            mUnk_641c -= 1;
            func_02012398(0xed, 0);
        }
    }
    if (mUnk_6418 < 100) {
        func_0200b580((Unk0200b580 *) &data_ov053_0216eca0, (Unk0200b580A **) data_ov000_020c6db4, mUnk_6418, 2, 2);
    } else {
        func_0200b580((Unk0200b580 *) &data_ov053_0216ed38, (Unk0200b580A **) data_ov000_020c6db4, mUnk_6418, 3, 2);
    }
}

void UnkStruct_020a1d3c::func_ov000_020a3710() {
    if (data_02088f34 != 0) {
        return;
    }
    BOOL e = data_02085a84 != 0;
    if (e) {
        func_0200421c(10, (void *) data_ov052_0215c178, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        return;
    }
    if (!(data_02085acc & 0x20)) {
        if (data_ov000_020ca8d0 & 0x8000) {
            if (mUnk_6414 > -20) {
                mUnk_6414 -= 2;
            }
        } else {
            if (mUnk_6414 < 0) {
                mUnk_6414 += 2;
            }
        }
        func_0200421c(0, (void *) &data_ov053_0216ecd8, 0, 0, 0, 0, 0, 0, 0, 0, mUnk_6414);
        func_0200421c(1, (void *) &data_ov053_0216ecf8, 0, 0, 0, 0, 0, 0, 0, 0, mUnk_6414);
        return;
    }
    if (data_02085a9c != 23) {
        return;
    }
    s32 a;
    void *b;
    if (data_02088bdc.mUnk_08 & 0x80) {
        a = 6;
        b = (void *) &data_ov053_0216ecb8;
    } else if (mUnk_6418 < 100) {
        b = (void *) &data_ov053_0216eca0;
        a = 2;
    } else {
        b = (void *) &data_ov053_0216ed38;
        a = 2;
    }
    func_0200421c(a, b, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    if (a != 2) {
        return;
    }
    s16 c = (s16) (mUnk_6424 + 0xffff1bcc);
    if (c < 0) {
        c = -c;
    }
    if (c > 0xccc || data_ov000_020ca890 != 0) {
        mUnk_6424 += 0xccc;
    } else {
        mUnk_6424 = 0xe434;
    }
    s32 d = (s32) (((s64) data_02080304[(mUnk_6424 >> 4) * 2] * 0x260 + 0x800) >> 12) + 0x1180;
    mUnk_63f0.mUnk_04 = d;
    mUnk_63f0.mUnk_08 = d;
    func_0200421c(5, (void *) &data_ov053_0216ec70, 0, 0, 0, (s32) &mUnk_63f0, 0, 0, 0, 0, 0);
}

UnkStruct_020a1d3c *func_ov000_020a3a0c(void) {
    return new UnkStruct_020a1d3c;
}
