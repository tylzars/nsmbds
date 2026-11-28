#include "ov128/code_020bb930_ov128.h"

void UnkStruct_020bb4d0::func_v20() {
    reg_GXS_DB_DISPCNT |= 0x10000;
    data_0208b594 = 16;
    data_0208b590 = 16;
    func_ov127_0209a368();
    func_ov127_0209a3d8();
    data_0208b5f8 = 1;
    func_02024ee0();
    func_02061588(1);
    func_02061494(64);
    reg_GX_DISPCNT &= ~0x7000000;
    reg_GX_DISPCNT &= ~0x38000000;
    func_02061844(0);
    func_02061958(16);
    func_02061ac4(2);
    data_ov128_02104398 = func_020087f0(0xd404);
    u16 *a = (u16 *) HW_OBJ_VRAM;
    func_02067258((u8 *) data_ov128_02104398, a + 0x2000);
    data_ov128_02104394 = func_020087f0(0xd403);
    GX_LoadOBJPltt(data_ov128_02104394, 256, 256);
    GXS_LoadOBJPltt(data_ov128_02104394, 256, 256);
    func_ov127_020986e4();
    func_ov127_020998f8();
    func_ov128_020bbb2c();
    func_02006674(1);
    func_02060d78(1, 0, 1);
    GXS_SetGraphicsMode(5);
    reg_GX_DISPCNT &= 0xffcfffef;
    data_ov128_02104390 = mUnk_2524;
    data_ov128_0210438c = (Unk0210438c *) mUnk_2524;
    data_ov128_0210439c = &mUnk_2524[1];
}

void UnkStruct_020bb4d0::func_v18() {
    mUnk_94 = func_02060f14();
    func_020613c8(128);
    func_020613c8(mUnk_94);
}

void func_ov128_020bbacc(void) {
    func_020611c8();
    func_020611b4();
    func_0206134c(8);
    func_020613c8(4);
    reg_GXS_DB_DISPCNT &= 0xffcfffef;
}

void func_ov128_020bbb10(void) {
    GXS_LoadOAM(data_ov128_021043a0, 0, 1024);
}

// non-matching: ip holds c << 5 and steps by #256, r3 steps by #8 for the strh, with no lsl r2, lr, #5 or add r9, r0,
// r4, lsl #3 in the inner loop; fp is pushed and sub sp, sp, #4 follows; size 0xe0 vs 0xd4
void func_ov128_020bbb2c(void) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 g;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x60) | 0x20;
    for (a = 0; a < 128; a++) {
        data_ov128_021043a0[a].mUnk_00 = 0;
        data_ov128_021043a0[a].mUnk_04 = 0;
    }
    g = 0;
    for (b = 0, c = 0; b < 192; b += 64, c += 8) {
        for (d = 0, e = 0; d < 256; d += 64, e += 8) {
            data_ov128_021043a0[g].mUnk_00 = (b & 0xff) | 0xc0000c00 | ((d & 0x1ff) << 16);
            *(u16 *) &data_ov128_021043a0[g].mUnk_04 = (e + (c << 5)) | 0xf000;
            g++;
        }
    }
    func_02007684(data_ov128_021043a0, 1024);
    GXS_LoadOAM(data_ov128_021043a0, 0, 1024);
}

void func_ov128_020bbc00(void) {
    reg_GX_POWCNT &= ~0x8000;
    func_020611c8();
    func_0206134c(8);
    func_02061474(4);
    reg_GX_DISPCAPCNT = 0x80360010;
    GXS_SetGraphicsMode(5);
    data_0208b590 |= 16;
    data_0208b590 &= ~4;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | (data_0208b590 << 8);
}

void func_ov128_020bbc90(void) {
    reg_GX_POWCNT |= 0x8000;
    func_020611b4();
    func_020613c8(4);
    func_02061474(8);
    reg_GX_DISPCAPCNT = 0x80330010;
    data_0208b590 &= ~16;
    data_0208b590 |= 4;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | (data_0208b590 << 8);
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x4284;
    reg_G2S_DB_BG2CNT &= ~3;
    reg_G2S_DB_BG2CNT &= ~0x40;
}

void func_ov128_020bbdc0(void) {
    void *v1 = func_020087f0(52480);
    data_0208b590 |= 8;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x214;
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG3CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xcd01);
    GXS_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    v1 = func_020087f0(0xcd02);
    func_02063624(v1, 0, 2048);
    func_020087c0(v1);
    reg_G2S_DB_BG3CNT &= ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
}

BOOL UnkStruct_020bbd50::func_v11() {
    return 1;
}

void UnkStruct_020bbd50::func_vd5(s32 a) {
    if (a == 2) {
        func_020580c4(0, 0, -2896, -2896);
        NNS_G3dGlbLightColor(0, 0x7fff);
    }
    UnkStruct_020bb3b4::func_vd5(a);
}

BOOL UnkStruct_020bbd50::func_vd10() {
    if (UnkStruct_020bb3b4::func_vd10() == 0) {
        return 0;
    }
    func_02022be4();
    return 1;
}

BOOL UnkStruct_020bbd50::func_vd7() {
    if (UnkStruct_020bb3b4::func_vd7() == 0) {
        return 0;
    }
    if ((data_0208b668 & 1) != 0) {
        mUnk_25e8.func_02022c3c();
    }
    return 1;
}

void UnkStruct_020bbd50::func_vd2(s32 a) {
    if (a == 2) {
        mUnk_25e8.func_02022dd0(0);
    }
    UnkStruct_020bb3b4::func_vd2(a);
}

void UnkStruct_020bbd50::func_v20() {
    reg_GXS_DB_DISPCNT |= 0x10000;
    data_ov127_020b6f54 = 0;
    func_ov127_0209a368();
    func_ov127_0209a3d8();
    data_0208b594 = 16;
    data_0208b590 = 16;
    reg_GX_DISPCNT &= ~0x7000000;
    reg_GX_DISPCNT &= ~0x38000000;
    func_02061ac4(2);
    func_02061958(16);
    func_02061588(1);
    func_02061494(32);
    func_02060d78(1, 0, 1);
    reg_GX_DISPCNT &= 0xffcfffef;
    func_020613c8(4);
    func_0206134c(8);
    void *v1 = func_020087f0(0xd404);
    u16 *a = (u16 *) HW_OBJ_VRAM;
    u16 *b = (u16 *) HW_DB_OBJ_VRAM;
    func_02067258((u8 *) v1, a + 0x2000);
    func_02067258((u8 *) v1, b + 0x2000);
    func_020087c0(v1);
    v1 = func_020087f0(0xd403);
    func_02007684(v1, 256);
    GX_LoadOBJPltt(v1, 256, 256);
    GXS_LoadOBJPltt(v1, 256, 256);
    func_020087c0(v1);
    func_ov127_020998f8();
    func_02006674(1);
    G3X_SetFog(0, 0, 2, 4096);
    func_ov127_020986e4();
    func_ov127_020996ac(47);
    reg_G3_LIGHT_COLOR = 0x7fff;
    reg_G3_LIGHT_COLOR = 0x40007fff;
}

void func_ov128_020bc120(s32 a) {
    data_ov128_020fe408 = a;
}

void func_ov128_020bc130(void) {
    func_ov128_020bc120(6);
}

void func_ov128_020bc140(void) {
    s32 a = -28 - func_ov127_02099ae0();
    data_ov128_020fe3f4 = 128;
    data_ov128_020fe3c8 = a;
    a = -28 - func_ov127_02099ae0();
    data_ov128_020fe3e0 = 128;
    data_ov128_020fe3f8 = a;
    a = -28 - func_ov127_02099ae0();
    data_ov128_020fe3d0 = 128;
    data_ov128_020fe3c0 = a;
    data_ov128_020fe3f0 = 128;
    data_ov128_020fe3cc = -28;
    data_ov128_020fe420 = 128;
    data_ov128_020fe41c = 96;
}

void UnkStruct_020bc1f8::func_ov128_020bc1f8() {
    UnkStruct_020bb3b4 *a = data_ov128_02104384;
    if (a == NULL) {
        return;
    }
    a->func_ov128_020ba9ac();
    if (mUnk_1c > 0) {
        return;
    }
    a->func_ov128_020b8ff0(224, 160);
}

void UnkStruct_020bc1f8::func_ov128_020bc24c() {
    if (data_ov128_02104384 == NULL) {
        return;
    }
    func_ov128_020b8ecc(data_ov128_020fe3c4 + 4, data_ov128_020fe3d8, (u32) func_ov128_020b952c() / 100, -1, -1, 1, 0);
    s32 a = func_ov128_020b952c();
    func_ov128_020b8ecc(data_ov128_020fe3c4 + 28, data_ov128_020fe3d8, (u32) a % 100 / 10, -1, -1, 1, 0);
    s32 b = func_ov128_020b952c();
    func_ov128_020b8ecc(data_ov128_020fe3c4 + 44, data_ov128_020fe3d8, (u32) b % 10, -1, -1, 1, 0);
    func_ov127_02099e54(data_ov128_02100dec[3], data_ov128_020fe3c4 - 36, data_ov128_020fe3d8, 0);
    func_ov127_02099e54(data_ov128_02100dec[7], data_ov128_020fe3c4 + 16, data_ov128_020fe3d8, 0);
}

void UnkStruct_020bc1f8::func_ov128_020bc3c4() {
    if (data_ov128_02104384 == NULL) {
        return;
    }
    func_ov128_020b8ecc(data_ov128_020fe3b8, data_ov128_020fe404, func_ov128_020b952c(), -1, -1, 0, 0);
}

void UnkStruct_020bc1f8::func_ov128_020bc424() {
    UnkStruct_020bb3b4 *a = data_ov128_02104384;
    if (mUnk_1c >= 120) {
        return;
    }
    if (mUnk_1c != 0) {
        if (func_02021514(0) == 0) {
            return;
        }
    }
    if (a->func_v4(mUnk_18) == 0) {
        return;
    }
    mUnk_10 = *(Unk020bc1f8Fn *) &data_020848dc;
    func_ov127_020996ac(47);
    if (func_ov128_020b954c() != 0) {
        func_ov128_020bc774();
        return;
    }
    func_ov128_020bc83c();
}

void UnkStruct_020bc1f8::func_ov128_020bc4d4() {
    s32 a = 3;
    s32 b;
    mUnk_1c = 180;
    b = data_ov128_020fe408;
    if (b != 47) {
        data_ov128_020fe408 = 47;
        a = b;
    }
    func_ov127_0209987c(a, data_ov128_020fe3e8, data_ov128_020fe3ec, -1, -1, 16);
    func_ov127_02098d3c(3);
    mUnk_08 = data_ov128_020fe5b4;
}

void UnkStruct_020bc1f8::func_ov128_020bc55c() {
    UnkStruct_020bb3b4 *a = data_ov128_02104384;
    if (mUnk_1c >= 120) {
        return;
    }
    if (mUnk_1c != 0) {
        if (func_02021514(0) == 0) {
            return;
        }
    }
    if (a->func_v4(mUnk_18) == 0) {
        return;
    }
    mUnk_10 = *(Unk020bc1f8Fn *) &data_020848dc;
    func_ov127_020996ac(47);
    if (func_ov128_020b954c() != 0) {
        func_ov128_020bc774();
        return;
    }
    func_ov128_020bc83c();
}

void UnkStruct_020bc1f8::func_ov128_020bc60c() {
    mUnk_1c = 180;
    func_ov127_0209987c(8, data_ov128_020fe420, data_ov128_020fe41c, -1, -1, 16);
    func_ov127_02098d3c(2);
    mUnk_08 = data_ov128_020fe494;
}

void UnkStruct_020bc1f8::func_ov128_020bc678() {
    s32 a;
    s32 b;
    if (mUnk_1c == 0) {
        if (func_02021514(0) != 0) {
            func_ov127_020996ac(7);
            func_ov130_021232bc(30);
            mUnk_10 = *(Unk020bc1f8Fn *) &data_020848dc;
            func_ov128_020bcc34();
        }
    }
    if (mUnk_1c != 180) {
        return;
    }
    if (data_ov128_02104384 != NULL) {
        data_ov128_02104384->func_v13();
    }
    a = 5;
    b = data_ov128_020fe408;
    if (b != 47) {
        data_ov128_020fe408 = 47;
        a = b;
    }
    b = data_ov128_020fe3cc;
    if (b < 0) {
        b -= func_ov127_02099ae0();
    }
    func_ov127_0209987c(a, data_ov128_020fe3f0, b, -1, -1, 16);
    func_ov127_02098d3c(1);
}

void UnkStruct_020bc1f8::func_ov128_020bc774() {
    func_ov127_0209987c(7, 128, 20, -1, -1, 16);
    mUnk_1c = 300;
    mUnk_08 = data_ov128_020fe544;
    mUnk_10 = data_ov128_020fe5ac;
    func_ov128_020b92a0();
}

void UnkStruct_020bc1f8::func_ov128_020bc7e4() {
    if (mUnk_1c != 0) {
        return;
    }
    if (func_02021514(0) == 0) {
        return;
    }
    func_ov130_021232bc(30);
    func_ov127_020996ac(7);
    mUnk_10 = *(Unk020bc1f8Fn *) &data_020848dc;
    func_ov128_020bcc34();
}

void UnkStruct_020bc1f8::func_ov128_020bc83c() {
    if (func_ov128_020b954c() != 0) {
        func_ov128_020bc774();
        return;
    }
    func_ov127_0209987c(7, 128, 20, -1, -1, 16);
    mUnk_1c = 120;
    mUnk_08 = data_ov128_020fe454;
    mUnk_10 = data_ov128_020fe48c;
    func_ov128_020b92a0();
}

void UnkStruct_020bc1f8::func_ov128_020bc8c8() {
    mUnk_1c = 60;
    func_ov127_0209987c(15, data_ov128_020fe420, data_ov128_020fe41c, -1, -1, 16);
    func_ov127_02098d3c(2);
    mUnk_08 = data_ov128_020fe594;
}

void UnkStruct_020bc1f8::func_ov128_020bc934() {
    UnkStruct_020bb3b4 *a;
    if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[6])(data_0208b614) != 0) {
        a = data_ov128_02104384;
        if (a == NULL) {
            return;
        }
        if (a->func_v4(mUnk_18) == 0) {
            return;
        }
        ((void (*)(Unk0208b614 *, s32, s32))((void **) data_0208b614->mUnk_00)[3])(data_0208b614, 30, 0);
        func_ov127_02098ce0();
        func_ov127_02098da0();
        func_ov127_02098c8c(a, mUnk_18);
        func_ov127_020996ac(47);
        mUnk_1c = 0;
        mUnk_18 = -1;
        mUnk_20 = 0;
        mUnk_24 = 0;
        return;
    }
    if (mUnk_1c != 0) {
        return;
    }
    if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[7])(data_0208b614) != 0) {
        return;
    }
    ((void (*)(Unk0208b614 *, s32, s32))((void **) data_0208b614->mUnk_00)[4])(data_0208b614, 30, 0);
}

void UnkStruct_020bc1f8::func_ov128_020bca44() {
    mUnk_1c = 180;
    func_ov127_0209987c(5, data_ov128_020fe3bc, data_ov128_020fe3e4, -1, -1, 16);
    func_ov127_02098d3c(1);
    mUnk_08 = data_ov128_020fe53c;
    mUnk_10 = data_ov128_020fe57c;
}

void UnkStruct_020bc1f8::func_ov128_020bcac8() {
    if (mUnk_1c == 0) {
        if (func_ov127_02099720(0) != 0) {
            ((void (*)(Unk0208b614 *, s32, s32))((void **) data_0208b614->mUnk_00)[4])(data_0208b614, 30, 0);
            mUnk_08 = data_ov128_020fe504;
            return;
        }
        if (func_ov127_02099720(2) == 0 && func_ov127_02099720(1) == 0) {
            return;
        }
        if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[7])(data_0208b614) != 0) {
            return;
        }
        func_02024ad0(&data_ov130_0213ad08);
        func_ov130_02135230(&data_ov130_0213ad08, 2);
        func_ov127_02099558();
        func_ov130_02123588(60);
    } else {
        func_ov127_0209987c(0, data_ov128_020fe410, data_ov128_020fe400, -1, -1, 16);
        func_ov127_0209987c(2, data_ov128_020fe3d4, data_ov128_020fe40c, -1, -1, 16);
        mUnk_1c = 0;
    }
}

void UnkStruct_020bc1f8::func_ov128_020bcc10() {
    mUnk_1c = 10;
    mUnk_08 = data_ov128_020fe484;
}

void UnkStruct_020bc1f8::func_ov128_020bcc34() {
    func_ov128_020bcc10();
}

void UnkStruct_020bc1f8::func_ov128_020bcc40() {
    UnkStruct_020bb3b4 *a;
    if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[6])(data_0208b614) != 0) {
        a = data_ov128_02104384;
        if (a == NULL) {
            return;
        }
        if (a->func_v4(mUnk_18) == 0) {
            return;
        }
        ((void (*)(Unk0208b614 *, s32, s32))((void **) data_0208b614->mUnk_00)[3])(data_0208b614, 30, 0);
        func_ov127_020996ac(47);
        func_ov127_02098ce0();
        func_ov127_02098da0();
        func_ov127_02098c8c(a, mUnk_18);
        mUnk_1c = 0;
        mUnk_18 = -1;
        mUnk_20 = 0;
        mUnk_24 = 0;
        return;
    }
    if (mUnk_1c != 0) {
        return;
    }
    if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[7])(data_0208b614) != 0) {
        return;
    }
    ((void (*)(Unk0208b614 *, s32, s32))((void **) data_0208b614->mUnk_00)[4])(data_0208b614, 30, 0);
}

void UnkStruct_020bc1f8::func_ov128_020bcd50() {
    mUnk_1c = 180;
    func_ov127_02098d3c(1);
    mUnk_08 = data_ov128_020fe44c;
    mUnk_10 = data_ov128_020fe46c;
}

void UnkStruct_020bc1f8::func_ov128_020bcd9c() {
    if (func_ov127_02099720(0) != 0) {
        ((void (*)(Unk0208b614 *, s32, s32))((void **) data_0208b614->mUnk_00)[4])(data_0208b614, 30, 0);
        mUnk_08 = data_ov128_020fe434;
        return;
    }
    if (func_ov127_02099720(2) == 0 && func_ov127_02099720(1) == 0) {
        return;
    }
    if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[7])(data_0208b614) != 0) {
        return;
    }
    func_02024ad0(&data_ov130_0213ad08);
    func_ov130_02135230(&data_ov130_0213ad08, 2);
    func_ov127_02099558();
    func_ov130_02123588(60);
}
