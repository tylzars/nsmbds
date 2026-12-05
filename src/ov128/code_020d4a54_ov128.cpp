#include "autoload_2/data_02080304.h"
#include "ov128/code_020d8894_ov128.h"
#include "ov128/code_020d4838_ov128.h"
#include "ov128/code_020d8390_ov128.h"
#include "ov128/code_020d7e28_ov128.h"
#include "ov128/code_020d7220_ov128.h"
#include "ov128/code_020d5da8_ov128.h"
#include "autoload_3/data_0208b584.h"

static inline BOOL func_ov128_020d5e14_inline() {
    return data_020887fc != 8 || data_02088814 == 0;
}

typedef struct Unk020ff3a8 {
    /* 00 */ UnkStruct_020d4a54 *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk020ff3a8;

UnkStruct_020d4b9c::UnkStruct_020d4b9c() {}

UnkStruct_020d4a54 *func_ov128_020d58fc(void) {
    return new UnkStruct_020d4a54();
}

s32 data_ov128_020ff398[4] = {17, 19, 28, 47};
Unk020ff3a8 data_ov128_020ff3a8 = {func_ov128_020d58fc, 346, 346, 1, 12, data_ov128_020ff398};

void UnkStruct_020d4a54::func_v19(s32 a) {
    func_ov127_020a35e8();
    func_ov127_020a34c4(0, 0);
    data_ov127_020b8660 = 3;
    func_ov127_020a027c(0, 0);
    func_ov128_020d4e18();
    func_ov128_020d5564();
}

BOOL UnkStruct_020d4a54::func_v20(s32 a) {
    func_ov127_020a4c58(0, 0);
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
    MIi_CpuClear16(0, G2_GetBG2CharPtr(), 16384);
    func_02067258((u8 *) v1, (u16 *) ((u8 *) G2_GetBG2CharPtr() + 16384));
    func_02067258((u8 *) v2, (u16 *) G2_GetBG2ScrPtr());
    GX_LoadBGPltt(v3, 96, 416);
    func_020087c0(v1);
    func_020087c0(v2);
    func_020087c0(v3);
}

s32 UnkStruct_020d4a54::func_v0() {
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
    s32 a = FX_Div(786432, data_02080304[0x200]);
    mUnk_2524[0].mUnk_a0.x = 0;
    mUnk_2524[0].mUnk_a0.y = -409600;
    mUnk_2524[0].mUnk_a0.z = 0;
    mUnk_2524[0].mUnk_ac.x = 0;
    mUnk_2524[0].mUnk_ac.y = 0;
    mUnk_2524[0].mUnk_ac.z = a;
    mUnk_2524[0].mUnk_c4 = 2048;
    mUnk_2524[0].func_ov127_0209d094();
    mUnk_2524[1].mUnk_a0.x = 0;
    mUnk_2524[1].mUnk_a0.y = 532480;
    mUnk_2524[1].mUnk_a0.z = 0;
    mUnk_2524[1].mUnk_ac.x = 0;
    mUnk_2524[1].mUnk_ac.y = 0;
    mUnk_2524[1].mUnk_ac.z = a;
    mUnk_2524[1].mUnk_c4 = 2048;
    mUnk_2524[1].func_ov127_0209d094();
    if (mUnk_31e4->func_ov127_020a0414(6) == 0) {
        return 0;
    }
    mUnk_39dc->func_ov128_020d4eec(16);
    data_ov127_020b8634 = 1;
    if (mUnk_2eb4->func_ov127_020a37fc(3) == 0) {
        return 0;
    }
    func_ov127_02099af0(16);
    func_v19(-1);
    return 1;
}

void UnkStruct_020d4a54::func_ov128_020d5564() {
    mUnk_3cec = 120;
    mUnk_3cdc = 0;
    mUnk_3ce0 = -2048;
    func_ov127_020a35fc();
    mUnk_2eac = &UnkStruct_020d4a54::func_ov128_020d5510;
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

void UnkStruct_020d4a54::func_ov128_020d54e4() {
    mUnk_3cec = 240;
    mUnk_2eac = &UnkStruct_020d4a54::func_ov128_020d5338;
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

void UnkStruct_020d4a54::func_ov128_020d530c() {
    mUnk_3cec = 32;
    mUnk_2eac = &UnkStruct_020d4a54::func_ov128_020d52a0;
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
    mUnk_2eac = &UnkStruct_020d4a54::func_ov128_020d5238;
}

void UnkStruct_020d4a54::func_ov128_020d5238() {
    if (func_ov127_020a3610() != 0 && func_ov127_0209fd4c() != 0) {
        func_ov128_020b949c((u32) data_ov127_020b865c);
        func_ov128_020ba26c(18);
        mUnk_b2 = 0;
        mUnk_2eac = &UnkStruct_020d4a54::func_ov128_020d5234;
    }
    func_ov127_020a0050();
    func_ov127_020a3458();
}

void UnkStruct_020d4a54::func_ov128_020d5234() {}

s32 UnkStruct_020d4a54::func_v6() {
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

void func_ov128_020d509c(void) {
    NNS_G3dGlbLightColor(0, 0x7fff);
    NNS_G3dGlbLightColor(1, 0x7fff);
    UnkStruct_02039208 a(0, 0, -4088);
    a.func_02045808(8192);
    a.func_02045760(0);
    NNS_G3dGlbLightVector(0, a.x, a.y, a.z);
    UnkStruct_02039208 b(0, 0, -4088);
    b.func_02045808(8192);
    b.func_02045760(0);
    NNS_G3dGlbLightVector(1, b.x, b.y, b.z);
}

s32 UnkStruct_020d4a54::func_v9() {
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

s32 UnkStruct_020d4a54::func_v24() {
    if (UnkStruct_020bb4d0::func_v24() == 0) {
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

s32 UnkStruct_020d4a54::func_v3() {
    func_ov128_020b92a0();
    return 1;
}

void UnkStruct_020d4b9c::func_ov128_020d4eec(s32 b) {
    data_ov128_02105ed8 = this;
    data_ov128_02105ee0 = b;
    data_ov128_02105edc = 0;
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

void func_ov128_020d4e18(void) {
    s32 i;
    for (i = 0; i < data_ov128_02105ee0; i++) {
        data_ov128_02105ed8[i].mUnk_2c = 0;
    }
    data_ov128_02105ed4 = NULL;
}

void func_ov128_020d4dc0(void) {
    s32 i;
    for (i = 0; i < data_ov128_02105ee0; i++) {
        data_ov128_02105ed8[i].func_ov128_020d4c0c();
    }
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

void UnkStruct_020d4b9c::func_ov128_020d4d78() {
    mUnk_00 = data_ov128_02105ed4;
    data_ov128_02105ed4 = this;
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
    mUnk_1c.func_02045f14(3840);
}

void UnkStruct_020d4b9c::func_ov128_020d4bb4() {
    if (mUnk_2c == 0) {
        return;
    }
    func_ov128_020b8ecc(mUnk_04.mUnk_04 >> 12, mUnk_04.mUnk_08 >> 12, mUnk_2a, -1, -1, 0, data_ov128_02105edc);
}

UnkStruct_020d4b9c::~UnkStruct_020d4b9c() {}

UnkStruct_020d4b9c *data_ov128_02105ed8;
UnkStruct_020d4b9c *data_ov128_02105ed4;
s32 data_ov128_02105ee0;
s32 data_ov128_02105edc;
