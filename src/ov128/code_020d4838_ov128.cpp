#include "ov128/code_020d4838_ov128.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

void UnkStruct_020d0eac::func_ov128_020d4838() {
    void *v1 = func_020087f0(0xd000);
    void *v2 = func_020087f0(0xd002);
    void *v3 = func_020087f0(0xd001);
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1214;
    func_02067258((u8 *) v1, (u16 *) G2_GetBG3CharPtr());
    func_0206368c(v2, 0, 2048);
    GX_LoadBGPltt(v3, 96, 416);
    data_0208b594 |= 8;
    func_020087c0(v1);
    func_020087c0(v2);
    func_020087c0(v3);
    v1 = func_020087f0(0xd003);
    v2 = func_020087f0(0xd005);
    v3 = func_020087f0(0xd004);
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x614;
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG3CharPtr());
    func_02063624(v2, 0, 2048);
    GXS_LoadBGPltt(v3, 96, 416);
    data_0208b590 |= 8;
    func_020087c0(v1);
    func_020087c0(v2);
    func_020087c0(v3);
}

inline UnkStruct_020d0eac::UnkStruct_020d0eac() {}

UnkStruct_020d0eac *func_ov128_020d49b4(void) {
    return new UnkStruct_020d0eac();
}

UnkStruct_020d0f3c::UnkStruct_020d0f3c() {}

UnkStruct_020d4a54::~UnkStruct_020d4a54() {}

UnkStruct_020d4b9c::~UnkStruct_020d4b9c() {}

void UnkStruct_020d4b9c::func_ov128_020d4bb4() {
    if (mUnk_2c == 0) {
        return;
    }
    func_ov128_020b8ecc(mUnk_04.mUnk_04 >> 12, mUnk_04.mUnk_08 >> 12, mUnk_2a, -1, -1, 0, data_ov128_02105edc);
}

void UnkStruct_020d4b9c::func_ov128_020d4c0c() {
    if (mUnk_2c == 0) {
        return;
    }
    if (func_0204354c(&mUnk_28, 0, 1)) {
        func_ov128_020d4d2c();
        mUnk_2c = 0;
    }
    func_02043464(&mUnk_04.mUnk_04, mUnk_10.mUnk_04, mUnk_1c.mUnk_04);
    func_02043464(&mUnk_04.mUnk_08, mUnk_10.mUnk_08, mUnk_1c.mUnk_08);
    func_02045f14((Unk020391e8 *) &mUnk_1c, 3840);
}

void UnkStruct_020d4b9c::func_ov128_020d4c78(s32 a, s32 b, s32 c) {
    mUnk_04.mUnk_04 = a;
    mUnk_04.mUnk_08 = b;
    mUnk_1c.mUnk_04 = 0;
    mUnk_1c.mUnk_08 = 16384;
    mUnk_10.mUnk_04 = a;
    mUnk_10.mUnk_08 = b - 262144;
    if (mUnk_10.mUnk_08 < 32768 && mUnk_10.mUnk_08 > -(func_ov127_02099ae0() << 12)) {
        mUnk_10.mUnk_08 = 32768;
    } else if (mUnk_10.mUnk_08 < -753664 - (func_ov127_02099ae0() << 12)) {
        mUnk_10.mUnk_08 = -753664 - (func_ov127_02099ae0() << 12);
    }
    mUnk_28 = 128;
    mUnk_2c = 1;
    mUnk_2a = c;
    func_ov128_020d4d78();
}

void UnkStruct_020d4b9c::func_ov128_020d4d2c() {
    UnkStruct_020d4b9c *p = data_ov128_02105ed4;
    if (p == this) {
        data_ov128_02105ed4 = mUnk_00;
        return;
    }
    UnkStruct_020d4b9c *q = p->mUnk_00;
    while (q != NULL) {
        if (q == this) {
            p->mUnk_00 = mUnk_00;
            return;
        }
        p = q;
        q = q->mUnk_00;
    }
}

void UnkStruct_020d4b9c::func_ov128_020d4d78() {
    mUnk_00 = data_ov128_02105ed4;
    data_ov128_02105ed4 = this;
}

void func_ov128_020d4d90(void) {
    UnkStruct_020d4b9c *p = data_ov128_02105ed4;
    if (p == NULL) {
        return;
    }
    do {
        p->func_ov128_020d4bb4();
        p = p->mUnk_00;
    } while (p != NULL);
}

void func_ov128_020d4dc0(void) {
    s32 i;
    for (i = 0; i < data_ov128_02105ee0; i++) {
        data_ov128_02105ed8[i].func_ov128_020d4c0c();
    }
}

void func_ov128_020d4e18(void) {
    s32 i;
    for (i = 0; i < data_ov128_02105ee0; i++) {
        data_ov128_02105ed8[i].mUnk_2c = 0;
    }
    data_ov128_02105ed4 = NULL;
}

void func_ov128_020d4e80(s32 a, s32 b, s32 c) {
    s32 i;
    for (i = data_ov128_02105ee0 - 1; i >= 0; i--) {
        if (data_ov128_02105ed8[i].mUnk_2c == 0) {
            data_ov128_02105ed8[i].func_ov128_020d4c78(a, b, c);
            return;
        }
    }
}

void func_ov128_020d4eec(UnkStruct_020d4b9c *a, s32 b) {
    data_ov128_02105ed8 = a;
    data_ov128_02105ee0 = b;
    data_ov128_02105edc = 0;
}

BOOL UnkStruct_020d4a54::func_vd3() {
    func_ov128_020b92a0();
    return 1;
}

BOOL UnkStruct_020d4a54::func_v8() {
    if (UnkStruct_020bb4d0::func_v8() == 0) {
        return 0;
    }
    if (data_ov127_020b6f48 == 0) {
        s32 a = mUnk_3cdc >> 12;
        func_02023b94(0, a);
        reg_G2_BG2OFS = (a << 16) & 0x1ff0000;
    } else {
        s32 a = (mUnk_3cdc >> 12) + 192 + func_ov127_02099ae0();
        func_02023b94(0, a);
        reg_G2_BG2OFS = (a << 16) & 0x1ff0000;
    }
    return 1;
}

BOOL UnkStruct_020d4a54::func_vd9() {
    func_ov128_020baeb4((s32) data_ov127_020b865c, 4);
    func_ov128_020d4d90();
    func_ov128_020d509c();
    func_ov127_020a3400();
    func_ov127_0209fff8();
    if (data_ov127_020b6f48 == 1) {
        s32 a = data_ov127_020b876c;
        s32 y;
        s32 i;
        for (y = 110, i = 0; i < 3; i++, y += 18) {
            if (i >= a) {
                func_ov127_02099fd0(data_ov128_02100dec[1], y, 12, 0);
            } else {
                func_ov127_02099ea8(data_ov128_02101508, y, 12, -1, -1);
            }
        }
    }
    return 1;
}

void func_ov128_020d509c(void) {
    NNS_G3dGlbLightColor(0, 0x7fff);
    NNS_G3dGlbLightColor(1, 0x7fff);
    UnkStruct_02039208 a(0, 0, -4088);
    func_02045808((Unk02039208 *) &a, 8192);
    func_02045760((Unk02039208 *) &a, 0);
    func_020580c4(0, (s16) a.mUnk_04, (s16) a.mUnk_08, (s16) a.mUnk_0c);
    UnkStruct_02039208 b(0, 0, -4088);
    func_02045808((Unk02039208 *) &b, 8192);
    func_02045760((Unk02039208 *) &b, 0);
    func_020580c4(1, (s16) b.mUnk_04, (s16) b.mUnk_08, (s16) b.mUnk_0c);
}

BOOL UnkStruct_020d4a54::func_vd6() {
    mUnk_3ce4 = func_02022754(mUnk_3ce4, 3, 524288, 1048576, -589824, 0);
    Unk02021bf0 *p = func_02022a04(mUnk_3ce4);
    if (p != NULL) {
        p->mUnk_70 = 16384;
        ((u8 *) p)[132] = 44;
    }
    func_ov128_020d4dc0();
    (this->*mUnk_2eac)();
    return 1;
}

void UnkStruct_020d4a54::func_ov128_020d5234() {}

void UnkStruct_020d4a54::func_ov128_020d5238() {
    if (func_ov127_020a3610() != 0 && func_ov127_0209fd4c() != 0) {
        func_ov128_020b949c((u32) data_ov127_020b865c);
        func_ov128_020ba26c(18);
        mUnk_b2 = 0;
        mUnk_2eac = data_ov128_020ff370;
    }
    func_ov127_020a0050();
    func_ov127_020a3458();
}

void UnkStruct_020d4a54::func_ov128_020d52a0() {
    mUnk_3cdc += mUnk_3ce0;
    func_ov127_020a0050();
    func_ov127_020a3458();
    if (func_0204354c(&mUnk_3cec, 0, 1) == 0) {
        return;
    }
    func_ov127_020a3698();
    func_ov127_0209fdd4();
    mUnk_2eac = data_ov128_020ff378;
}

void UnkStruct_020d4a54::func_ov128_020d530c() {
    mUnk_3cec = 32;
    mUnk_2eac = data_ov128_020ff390;
}

void UnkStruct_020d4a54::func_ov128_020d5338() {
    s32 a = (s32) data_ov127_020b865c;
    s32 b = 0;
    mUnk_3cdc += mUnk_3ce0;
    switch (data_ov127_020b8640) {
        case 0:
            b = 1;
            break;
        case 1:
            if (func_0204354c(&mUnk_3cec, b, 2)) {
                b = 1;
            }
            break;
        default:
            if (func_0204354c(&mUnk_3cec, b, 1)) {
                b = 1;
            }
            break;
    }
    if (b != 0 && data_ov127_020b8640 < data_ov127_020b8660) {
        if ((s32) data_ov127_020b865c > 9) {
            func_ov127_0209ff10();
        } else {
            func_ov127_0209fe2c();
        }
        mUnk_3cec = 240 - (s32) data_ov127_020b865c * 6;
        s32 e = mUnk_3cec;
        if (e < 60) {
            e = 60;
        }
        mUnk_3cec = e;
        s32 c = ((s32) data_ov127_020b865c << 4) + 5632;
        if (c > 8704) {
            c = 8704;
        }
        func_ov127_020a32c0(c);
    }
    func_ov127_020a0050();
    func_ov127_020a3458();
    if (a != (s32) data_ov127_020b865c) {
        switch ((s32) data_ov127_020b865c) {
            case 3:
                data_ov127_020b8660 = 4;
                mUnk_b2 = 0;
                break;
            case 17:
                data_ov127_020b8660 = 5;
                break;
            case 27:
                data_ov127_020b8660 = 6;
                break;
        }
        func_ov128_020b949c((u32) data_ov127_020b865c);
    }
    if (data_ov127_020b876c != 0) {
        return;
    }
    func_ov128_020d530c();
}

void UnkStruct_020d4a54::func_ov128_020d54e4() {
    mUnk_3cec = 240;
    mUnk_2eac = data_ov128_020ff388;
}

void UnkStruct_020d4a54::func_ov128_020d5510() {
    mUnk_3cec--;
    if (mUnk_3cec == 0) {
        if (mUnk_b3 == 0) {
            mUnk_b2 = 1;
            mUnk_b3 = 1;
            mUnk_b0 = 0;
        }
        func_ov127_020a3720();
        func_ov128_020d54e4();
    }
    func_ov127_020a0050();
}

void UnkStruct_020d4a54::func_ov128_020d5564() {
    mUnk_3cec = 120;
    mUnk_3cdc = 0;
    mUnk_3ce0 = -2048;
    func_ov127_020a35fc();
    mUnk_2eac = data_ov128_020ff380;
}

BOOL UnkStruct_020d4a54::func_ov128_020d55b4() {
    void *v1 = func_020087f0(0xd105);
    void *v2 = func_020087f0(0xd103);
    func_02067258((u8 *) v1, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v2, 0, 128);
    func_020087c0(v1);
    func_020087c0(v2);
    func_ov128_020d57b4();
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 46, 16, 16);
    data_0208b594 = 21;
    G3X_SetFog(0, 0, 2, 4096);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    s32 a = func_01ffc9c0(786432, data_02080704);
    mUnk_2524[0].mUnk_a0 = 0;
    mUnk_2524[0].mUnk_a4 = -409600;
    mUnk_2524[0].mUnk_a8 = 0;
    mUnk_2524[0].mUnk_ac = 0;
    mUnk_2524[0].mUnk_b0 = 0;
    mUnk_2524[0].mUnk_b4 = a;
    mUnk_2524[0].mUnk_c4 = 2048;
    func_ov127_0209d094(&mUnk_2524[0]);
    mUnk_2524[1].mUnk_a0 = 0;
    mUnk_2524[1].mUnk_a4 = 532480;
    mUnk_2524[1].mUnk_a8 = 0;
    mUnk_2524[1].mUnk_ac = 0;
    mUnk_2524[1].mUnk_b0 = 0;
    mUnk_2524[1].mUnk_b4 = a;
    mUnk_2524[1].mUnk_c4 = 2048;
    func_ov127_0209d094(&mUnk_2524[1]);
    if (func_ov127_020a0414(mUnk_31e4, 6) == 0) {
        return 0;
    }
    func_ov128_020d4eec(mUnk_39dc, 16);
    data_ov127_020b8634 = 1;
    if (func_ov127_020a37fc(mUnk_2eb4, 3) == 0) {
        return 0;
    }
    func_ov127_02099af0(16);
    func_v3(-1);
    return 1;
}

void UnkStruct_020d4a54::func_ov128_020d57b4() {
    void *v1 = func_020087f0(0xd100);
    void *v2 = func_020087f0(0xd102);
    void *v3 = func_020087f0(0xd101);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x9110;
    reg_G2_BG2CNT &= ~0x40;
    MIi_CpuClear16(0, (void *) G2_GetBG2CharPtr(), 16384);
    func_02067258((u8 *) v1, (u16 *) (G2_GetBG2CharPtr() + 16384));
    func_02067258((u8 *) v2, (u16 *) G2_GetBG2ScrPtr());
    GX_LoadBGPltt(v3, 96, 416);
    func_020087c0(v1);
    func_020087c0(v2);
    func_020087c0(v3);
}

BOOL UnkStruct_020d4a54::func_v4(s32 a) {
    func_ov127_020a4c58(0, 0);
    return 1;
}

void UnkStruct_020d4a54::func_v3(s32 a) {
    func_ov127_020a35e8();
    func_ov127_020a34c4(0, 0);
    data_ov127_020b8660 = 3;
    func_ov127_020a027c(0, 0);
    func_ov128_020d4e18();
    func_ov128_020d5564();
}

inline UnkStruct_020d4a54::UnkStruct_020d4a54() {}

UnkStruct_020d4a54 *func_ov128_020d58fc(void) {
    return new UnkStruct_020d4a54();
}

UnkStruct_020d4b9c::UnkStruct_020d4b9c() : mUnk_04(0), mUnk_10(0), mUnk_1c(0) {}

UnkStruct_020d5a10::~UnkStruct_020d5a10() {}

void UnkStruct_020d5a10::func_vd5(s32 a) {
    if (a == 2 && (void *) func_01ffa614(2) == (void *) func_ov128_020d5af4) {
        u16 v1;
        do {
            v1 = reg_OS_IME;
            reg_OS_IME = 0;
        } while (v1 != 0);
        OS_DisableIrqMask(2);
        func_02060e68(0);
        func_01ffa6f0(2, 0);
        reg_OS_IME;
        reg_OS_IME = 1;
    }
    UnkStruct_020bb3b4::func_vd5(a);
    data_02088828 = 0;
}

void func_ov128_020d5af4(void) {
    u32 v1;
    u32 a;
    a = (u32) data_027e0000;
    a = (s32) a;
    ((u32 *) (a + 0x3000))[0x3fe] = ((u32 *) ((u32) data_027e0000 + 0x3000))[0x3fe] | 2;
    v1 = reg_GX_VCOUNT + 1;
    if ((s32) v1 >= 192) {
        func_ov128_020d5b94();
        return;
    }
    if ((s32) v1 > 192) {
        return;
    }
    if ((reg_GX_DISPSTAT & 2) == 0) {
        return;
    }
    MIi_CpuCopy32((u32 *) data_ov130_0213ad34[data_ov130_0213acf4] + v1, (u32 *) &reg_G2_WIN0H, 4);
}

void func_ov128_020d5b94(void) {
    data_ov130_0213acf4 = data_ov130_0213acf8;
    MIi_CpuCopy32((u32 *) data_ov130_0213ad34[data_ov130_0213acf4], (u32 *) &reg_G2_WIN0H, 4);
}

void UnkStruct_020d5a10::func_ov128_020d5bd8(s32 a) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 b;
    v1 = (data_ov130_0213acf4 == 0) ? (1) : (0);
    v2 = mUnk_26ac[a].mUnk_00 >> 12;
    Unk0213ad34B *v10 = data_ov130_0213ad34[v1];
    v3 = 0;
    while (v3 < 96) {
        v9 = 96 - v2;
        b = v2 * 2;
        if (v9 <= v3) {
            v6 = (mUnk_26a4 >> 12) - (v5 = func_02046030((s64) ((b - (v4 = v3 - 96 + v2)) * v4)));
            v7 = v5 + (mUnk_26a4 >> 12);
            if (v6 < 0) {
                v6 = 0;
            }
            if (v7 >= 255) {
                v7 = 255;
            }
            v10[v3].mUnk_01 = v6;
            v10[v3].mUnk_00 = v7;
        } else {
            v10[v3].mUnk_00 = 0;
            v10[v3].mUnk_01 = 0;
        }
        v3++;
    }

    v8 = 95;
    for (v9 = 0; v9 < 96; v9++, v8--) {
        v10[v9 + 96].mUnk_01 = v10[v8].mUnk_01;
        v10[v9 + 96].mUnk_00 = v10[v8].mUnk_00;
    }

    func_02007684(data_ov130_0213ad34, 1536);
    data_ov130_0213acf8 = v1;
}

void UnkStruct_020d5a10::func_ov128_020d5d04(s32 a) {
    mUnk_26ac[a].mUnk_08 = 0;
    u16 v1 = reg_OS_IME;
    reg_OS_IME = 0;
    OS_DisableIrqMask(2);
    func_02060e68(0);
    func_01ffa6f0(2, 0);
    if (v1 != 0) {
        reg_OS_IME;
        reg_OS_IME = 1;
    }
    reg_GX_DISPCNT &= ~0xe000;
    reg_GXS_DB_DISPCNT &= ~0xe000;
    data_0208b590 |= 4;
    data_02088828 = 0;
}
