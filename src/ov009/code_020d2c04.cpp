#include "ov009/code_020d2c04.h"
#include "registers.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020a3a5c::~UnkStruct_020a3a5c() {}

void UnkStruct_020ce6c4::func_ov009_020d2c04() {
    if (mUnk_77 == 0) {
        mUnk_65 = 2;
        mUnk_94 = 0;
        mUnk_78 = 0;
    } else {
        mUnk_77--;
        mUnk_94 = (mUnk_77 << 6) / 12;
    }
    mUnk_80 = mUnk_94;
    s32 a = mUnk_94;
    mUnk_ab4.mUnk_98 = 0;
    mUnk_ab4.mUnk_9c = -a;
    if (mUnk_78 != 0) {
        return;
    }
    mUnk_98 = mUnk_94;
    for (s32 i = 0; i < 3; i++) {
        mUnk_f4[i].mUnk_00 = (mUnk_77 - ((2 - i) << 1)) * 320 / 12;
        if (mUnk_f4[i].mUnk_00 < 0) {
            mUnk_f4[i].mUnk_00 = 0;
        }
    }
}

void UnkStruct_020ce6c4::func_ov009_020d2cd8() {
    if (mUnk_78 == 0) {
        mUnk_98 = 64;
        func_ov009_020ce744();
        for (s32 i = 0; i < 3; i++) {
            mUnk_f4[i].mUnk_00 = 320;
        }
    }
    mUnk_94 = 64;
    mUnk_80 = 64;
    mUnk_88 = 0;
    mUnk_84 = 0;
    s32 a = 0;
    mUnk_ab4.func_02017bc4(&a, 0, -mUnk_94);
    mUnk_70 = 0;
    mUnk_71 = 0;
    mUnk_65 = 1;
    mUnk_77 = 16;
}

void UnkStruct_020ce6c4::func_ov009_020d2d74() {
    func_02066edc(0xc0, (u32 *) HW_DB_OAM, 0x400);
    void *a = func_02009c64(0x79d, 0);
    func_02004564(0, (Unk02003bf8E *) func_02009c64(0x79e, 0), a);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
    func_02008784(0x79f, (void *) HW_DB_OBJ_VRAM);
    func_02008784(0x776, (void *) HW_DB_OBJ_PLTT);
    func_ov000_020bd604();
}

void UnkStruct_020ce6c4::func_ov009_020d2e0c() {
    static Unk020ce6c4Fn v1[8] = {
        &UnkStruct_020ce6c4::func_ov009_020d2cd8, &UnkStruct_020ce6c4::func_ov009_020d2c04,
        &UnkStruct_020ce6c4::func_ov009_020d28ac, &UnkStruct_020ce6c4::func_ov009_020d2814,
        &UnkStruct_020ce6c4::func_ov009_020d278c, &UnkStruct_020ce6c4::func_ov009_020d2690,
        &UnkStruct_020ce6c4::func_ov009_020d25bc, &UnkStruct_020ce6c4::func_ov009_020d24ec,
    };
    (this->*v1[mUnk_65])();
}

void UnkStruct_020ce6c4::func_ov009_020d2f2c() {
    if (mUnk_77 < 12) {
        mUnk_77++;
        return;
    }
    switch (data_ov009_020dbb84) {
        case 0:
            mUnk_64 = 1;
            mUnk_65 = 0;
            mUnk_68 = 0;
            func_ov009_020d2d74();
            break;
        case 1:
            func_020131fc(6, 0);
            data_02088f48.func_02007bfc();
            break;
        case 2:
            func_020131fc(0x146, 0);
            data_02088f48.func_02007bfc();
            break;
        case 3:
            mUnk_64 = 4;
            mUnk_65 = 0;
            break;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d2fec() {
    if (mUnk_67 > 0) {
        mUnk_67--;
    } else {
        mUnk_65 = 6;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d3008() {
    if (mUnk_80 > 0) {
        mUnk_80--;
    } else {
        mUnk_67 = 10;
        mUnk_65 = 5;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d302c() {
    if (mUnk_80 < 4) {
        mUnk_80++;
    }
    if (mUnk_80 >= 4) {
        mUnk_77 = 0;
        mUnk_65 = 4;
        mUnk_67 = 0;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d305c() {
    u8 a = mUnk_65;
    u8 b = data_ov009_020dbb84;
    s32 c;

    if (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0 ? 1 : 0) {
        c = func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0]);
        if (c >= 0 && c <= 3) {
            switch (c) {
                case 0:
                case 3:
                    break;
                case 1:
                case 2:
                    func_02011e3c(30);
                    break;
            }
            data_ov009_020dbb84 = c;
            mUnk_65 = 3;
            data_ov009_020dbb80 = 1;
        }
    } else if ((data_02087650[0].mUnk_02 & 1) != 0) {
        if ((u8) (b + 255) <= 1) {
            func_02011e3c(30);
        }
        mUnk_65 = 3;
        data_ov009_020dbb80 = 1;
    } else {
        u16 d = data_02087650[data_02087634].mUnk_02;
        if ((d & 0x80) != 0) {
            if (b != 3) {
                data_ov009_020dbb84++;
            }
        } else if ((d & 0x40) != 0) {
            if (b != 0) {
                data_ov009_020dbb84--;
            }
        }
    }
    func_ov009_020ce7b4(a, mUnk_65, b, data_ov009_020dbb84, 30);
}

void UnkStruct_020ce6c4::func_ov009_020d31fc() {
    BOOL a;

    if ((u8) (data_02088f48.mUnk_5be[0] & 0x49) != 0 || (u8) (data_02088f48.mUnk_5be[1] & 0x49) != 0) {
        a = 1;
    } else {
        a = 0;
    }
    if (a != 0) {
        return;
    }
    if (mUnk_77 != 0) {
        mUnk_77--;
    } else {
        mUnk_65 = 2;
        data_ov009_020dbb80 = 0;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d3264() {
    func_ov009_020d34a0();
    func_ov009_020ce7a4();
    mUnk_65 = 1;
    mUnk_77 = 12;
    mUnk_80 = 0;
}

void UnkStruct_020ce6c4::func_ov009_020d3294() {
    static Unk020ce6c4Fn v1[7] = {
        &UnkStruct_020ce6c4::func_ov009_020d3264, &UnkStruct_020ce6c4::func_ov009_020d31fc,
        &UnkStruct_020ce6c4::func_ov009_020d305c, &UnkStruct_020ce6c4::func_ov009_020d302c,
        &UnkStruct_020ce6c4::func_ov009_020d3008, &UnkStruct_020ce6c4::func_ov009_020d2fec,
        &UnkStruct_020ce6c4::func_ov009_020d2f2c,
    };
    (this->*v1[mUnk_65])();
}

s32 UnkStruct_020ce6c4::func_ov009_020d339c() {
    static Unk020ce6c4Fn v1[5] = {
        &UnkStruct_020ce6c4::func_ov009_020d3294, &UnkStruct_020ce6c4::func_ov009_020d2e0c,
        &UnkStruct_020ce6c4::func_ov009_020d2288, &UnkStruct_020ce6c4::func_ov009_020d0c20,
        &UnkStruct_020ce6c4::func_ov009_020cfe44,
    };
    if (mUnk_08 == 0) {
        func_02021808();
        if (mUnk_7d == 0) {
            (this->*v1[mUnk_64])();
        }
    }
    mUnk_1ac.func_ov009_020cd884();
    return 1;
}

void UnkStruct_020ce6c4::func_ov009_020d34a0() {
    func_02066edc(0xc0, (u32 *) HW_DB_OAM, 0x400);
    void *a = func_02009c64(0x7a0, 0);
    func_02004564(0, (Unk02003bf8E *) func_02009c64(0x7a1, 0), a);
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & 0xffcfffef;
    func_02008784(0x7a4, (void *) HW_DB_OBJ_VRAM);
    func_02008784(0x779, (void *) HW_DB_OBJ_PLTT);
}

void UnkStruct_020ce6c4::func_ov009_020d352c() {
    mUnk_1ac.func_ov009_020cd9ac();
}

s32 UnkStruct_020ce6c4::func_ov009_020d353c() {
    if (mUnk_08 == 0) {
        mUnk_ab4.func_020180a4();
    }
    mUnk_1ac.func_ov009_020cd9bc();
    return 1;
}

s32 UnkStruct_020ce6c4::func_ov009_020d3570() {
    u16 a;

    func_02010a84();
    func_0200f3d8();
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x1f00;
    mUnk_1ac.func_ov009_020ce35c((Unk020dbba8 *) this);
    if (mUnk_08 == 1) {
        data_02088f48.func_02007bd8();
        func_02011c84(data_ov009_020d9630, data_ov009_020d9628);
        func_02011e7c(109, 0);
    } else {
        GXS_SetGraphicsMode(0);
        func_020613c8(128);
        func_0206134c(256);
        func_ov009_020d34a0();
        func_ov000_020bd63c();
        func_ov000_020bd604();
        a = 0;
        GXS_LoadBGPltt(&a, 0, 2);
        reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
        reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
        reg_G2S_DB_BG1OFS = 0;
        reg_G2S_DB_BG2OFS = 0;
        reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~0x40;
        reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1400;
        mUnk_7d = 0;
        mUnk_64 = 0;
        mUnk_65 = 0;
        mUnk_78 = 0;
        mUnk_67 = 0;
        mUnk_68 = 0;
        mUnk_a4 = data_02085ad4[0];
        mUnk_a0 = data_02088bdc.mUnk_344;
        mUnk_70 = 0;
        mUnk_71 = 0;
        mUnk_74 = 0;
        mUnk_76 = 0;
        data_ov009_020dbb80 = 0;
        mUnk_94 = 0;
        mUnk_98 = 0;
        mUnk_9c = 0;
        for (s32 i = 0; i < 4; i++) {
            mUnk_b4[i].mUnk_00 = 0;
            mUnk_b4[i].mUnk_04 = 0;
            mUnk_b4[i].mUnk_08 = 0;
            mUnk_b4[i].mUnk_0c = 0;
        }
        if (data_0203bd2c == 6 || data_0203bd2c == 10) {
            data_ov009_020dbb84 = 1;
        } else if (((((OSSystemWork *) 0x027ffc00)->mUnk_020 & 0xf0000) >> 16) == 2 && data_0203bd2c == 0x181) {
            data_ov009_020dbb84 = 2;
        } else {
            data_ov009_020dbb84 = 0;
        }
        if (data_02085a84 >= 2) {
            data_02085a84 = 1;
        }
        mUnk_ab4.func_020180c0(1);
        data_02085a50 = 0;
        func_0204dad8(0);
        func_02011ce4(27, 46);
        func_02011e7c(27, 0);
    }
    return 1;
}

UnkStruct_020ce6c4::~UnkStruct_020ce6c4() {}

UnkStruct_020ce6c4::UnkStruct_020ce6c4() {}

UnkStruct_020ce6c4 *func_ov009_020d38a8(void) {
    return new UnkStruct_020ce6c4();
}

// non-matching: one str of data_ov009_020daaec to [r4] then a bl to the UnkStruct_020dab3c destructor, not that str
// followed by the stores of data_ov009_020dab3c, data_02039208 at +0xcc/+0xdc/+0xec, data_020391f8 at +0xfc,
// data_ov000_020c6eb4 and data_0203bce0 and a bl func_0204d23c; size 0x20 vs 0x64 (destructor), 0x28 vs 0x6c (deleting)
UnkStruct_020daaec::~UnkStruct_020daaec() {}

void UnkStruct_020daaec::func_ov009_020d39a4(s32 a, s32 b, s32 c, s32 d) {
    G3i_OrthoW_(a, b, c, d, 0x1000, 0x800000, 0x80000, 1, 0);
    G3i_OrthoW_(a, b, c, d, 0x1000, 0x800000, 0x80000, 0, &data_027e00d0);
    data_027e00c8.mUnk_fc = data_027e00c8.mUnk_fc & ~0x50;
}

// non-matching: ldr r1, [r4, #208] / [r4, #212] / [r4, #216] read from r4, not ldr r2, [r0, #4] / ldr r1, [r0, #8] /
// ldr r0, [r0, #12] from add r0, r4, #204; no add r2, r2, #0 or add r1, r1, #0; no sub sp, sp, #16 at entry or add sp,
// sp, #16 before pop; size 0x30 vs 0x44
s32 UnkStruct_020daaec::func_ov009_020d3a50() {
    func_01ff9010();
    mUnk_dc.mUnk_04 = mUnk_cc.mUnk_04;
    mUnk_dc.mUnk_08 = mUnk_cc.mUnk_08;
    mUnk_dc.mUnk_0c = mUnk_cc.mUnk_0c + 0x400000;
    return 1;
}

static inline Vec3 *func_ov009_020d3a94_inline(UnkStruct_02039208 *p) {
    return p != 0 ? (Vec3 *) ((u8 *) p + 4) : (Vec3 *) p;
}

s32 UnkStruct_020daaec::func_ov009_020d3a94() {
    func_01ff9010();
    G3i_LookAt_(func_ov009_020d3a94_inline(&mUnk_dc), func_ov009_020d3a94_inline(&mUnk_ec),
                func_ov009_020d3a94_inline(&mUnk_cc), 1, &mUnk_9c);
    Vec3 *c = func_ov009_020d3a94_inline(&mUnk_cc);
    Vec3 *b = func_ov009_020d3a94_inline(&mUnk_ec);
    Vec3 *a = func_ov009_020d3a94_inline(&mUnk_dc);
    ((NNSG3dGlb *) &data_027e00c8)->mCamPos = *a;
    ((NNSG3dGlb *) &data_027e00c8)->mCamUp = *b;
    ((NNSG3dGlb *) &data_027e00c8)->mCamTarget = *c;
    G3i_LookAt_(a, b, c, 0, &data_027e0114);
    data_027e00c8.mUnk_fc = data_027e00c8.mUnk_fc & ~0xe8;
    return ((UnkStruct_020a0edc *) this)->func_ov000_020a3abc();
}

// non-matching: sub sp, sp, #60, t at [sp, #24] and x at [sp, #40], not sub sp, sp, #76 and [sp, #40] / [sp, #56]; ldr
// r1 before ldr r4 at +0x168, not after it; and r0, r3, r0 before add r3, r5, r3 at +0x178, not after it; ldr r1, [r6]
// before the vtable call, not ldr r1, [r0]; 23 words differ (first +0x4)
s32 UnkStruct_020daaec::func_ov009_020d3b68() {
    data_ov000_020caa3c = 0x1000;
    func_01ffbbe0((MtxFx43 *) &data_ov000_020caa54);
    mUnk_ec.mUnk_04 = 0;
    mUnk_ec.mUnk_08 = 0x1000;
    mUnk_ec.mUnk_0c = 0;
    mUnk_fc.mUnk_04 = 0;
    mUnk_fc.mUnk_06 = 0;
    mUnk_fc.mUnk_08 = 0;
    UnkStruct_02039208 v(0, -0x1000, -0x1000);
    Unk02039208 t;
    func_02045908(&t, (Unk02039208 *) &v);
    ((UnkStruct_02039208 *) &t)->UnkStruct_02039208::~UnkStruct_02039208();
    for (s32 i = 0; i < 4; i++) {
        {
            UnkStruct_02039208 x(v.mUnk_04, v.mUnk_08, v.mUnk_0c);
            func_ov000_020a3c40(i, &x);
        }
        data_ov000_020caa40[i] = 0x7fff;
    }
    func_020580c4(0, (s16) v.mUnk_04, (s16) v.mUnk_08, (s16) v.mUnk_0c);
    NNS_G3dGlbLightColor(0, 0x7fff);
    NNS_G3dGlbMaterialColorDiffAmb(0x2954, 0x18c6, 0);
    NNS_G3dGlbMaterialColorSpecEmi(0x20a, 0x38c6, 0);
    NNS_G3dGlbPolygonAttr(0, 0, 2, 0, 0x1c, 0x800);
    data_02085a74 = 1;
    data_02085a78 = 0;
    s32 a = data_ov000_020cad94[0] & ~0xfff;
    mUnk_cc.mUnk_04 = data_ov000_020cae1c[0] & ~0xfff;
    mUnk_cc.mUnk_08 = -(a + data_ov000_020cad8c[0]);
    mUnk_cc.mUnk_0c = 0;
    func_ov009_020d39a4(data_ov000_020cad8c[0], 0, 0, data_ov000_020cada4[0]);
    ((s32(*)(UnkStruct_020daaec *))((void **) *(void **) this)[6])(this);
    return 1;
}

UnkStruct_020daaec *func_ov009_020d3d74(void) {
    return new UnkStruct_020daaec();
}

UnkStruct_020dab3c::~UnkStruct_020dab3c() {}
