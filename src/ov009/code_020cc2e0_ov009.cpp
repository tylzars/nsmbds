#include "ov009/code_020cc2e0_ov009.h"
#include "main/code_020119e8.h"
#include "ov009/code_020cd84c.h"
#include "ov009/code_020cecec.h"
#include "ov009/code_020d0210_ov009.h"
#include "ov009/code_020d16b0.h"
#include "ov009/code_020d2c04.h"
#include "registers.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020a3a5c::~UnkStruct_020a3a5c() {}
inline UnkStruct_020dab3c::~UnkStruct_020dab3c() {}

static inline Vec3 *func_ov009_020d3a94_inline(UnkStruct_02039208 *p) {
    return p;
}

static inline void func_ov009_020daaec_inline1(UnkStruct_02039208 &v) {
    v.func_02045908();
}

static inline void func_ov009_020daaec_inline2(s32 a, const UnkStruct_02039208 &v) {
    UnkStruct_02039208 x(v.x, v.y, v.z);
    func_ov000_020a3c40(a, &x);
}

const u8 data_ov009_020d9620[4][2] = {{1, 2}, {0, 2}, {0, 1}, {0, 0}};
const u32 data_ov009_020d9628[2] = {0x2e, 0x39};
const u32 data_ov009_020d9630[3] = {0x6d, 0x6e, 0x70};
const Unk020d963c data_ov009_020d963c = {{{0, 0xe0, 0xa0, 0xff, 0xbf}, {-1, 0, 0, 0, 0}}};
const s32 data_ov009_020d964c[4] = {0, 0x800, 0x1000, 0x1800};
const s32 data_ov009_020d965c[4] = {0x1000, 0, 0, 0x1000};
const s32 data_ov009_020d966c[3][2] = {{-0x86000, 0}, {-0x1b5000, 3}, {-0x74000, 8}};
const Unk020d9684 data_ov009_020d9684[3][2] = {
    {{2, data_ov009_020db9fc, 0, 3, 0}, {2, data_ov009_020db9fc, 0, 3, 0}},
    {{1, data_ov009_020dba14, 0, -1, 0}, {1, data_ov009_020db1e4, 0, 5, 0}},
    {{0, data_ov009_020dba2c, 0, -13, 0}, {0, data_ov009_020db214, 0, -7, -3}},
};

s32 data_ov009_020da620 = 1;
s32 data_ov009_020da80c[2] = {14, 15};
Unk0204c9a4V data_ov009_020da814 = {func_ov009_020d38a8, 4, 0xc};
Unk0204c9a4V data_ov009_020daadc = {func_ov009_020d3d74, 0x143, 3};
void *data_ov009_020da81c[2] = {data_ov054_0216e3ac, data_ov054_0216e3bc};
void *data_ov009_020da8fc[2] = {data_ov054_0216e42c, data_ov054_0216e3ec};
void *data_ov009_020da92c[2] = {data_ov054_0216e474, data_ov054_0216e44c};
s32 data_ov009_020da954[2] = {16, 17};
s32 data_ov009_020da9ac[2] = {8, 7};
void *data_ov009_020da9e4[3] = {data_ov009_020db764, data_ov009_020db794, data_ov009_020db7c4};
void *data_ov009_020da9f0[3] = {data_ov009_020db654, data_ov009_020db69c, data_ov009_020db6ec};
s32 data_ov009_020da9fc[3] = {5, 3, 4};
void *data_ov009_020daa08[3] = {data_ov054_0216e584, data_ov054_0216e504, data_ov054_0216e544};
s32 data_ov009_020daa24[4] = {1, 2, 3, 4};
void *data_ov009_020daa34[4] = {data_ov009_020db4ac, data_ov009_020db56c, data_ov009_020db34c, data_ov009_020db3fc};
s32 data_ov009_020daa44[2][2] = {{10, 11}, {12, 13}};
Unk0200bed4A data_ov009_020daa54[3] = {{0x81ef00ef, 0xe10a}, {0x81ef00ef, 0xe11a}, {0x81f100f1, 0xffffe12a}};
void *data_ov009_020daa6c[8] = {data_ov009_020db6cc, data_ov009_020db65c, data_ov009_020db6ac, data_ov009_020db68c,
                                data_ov009_020db66c, data_ov009_020db67c, data_ov009_020db6dc, data_ov009_020db6bc};

u8 data_ov009_020dbb80;
u8 data_ov009_020dbb84;
u16 data_ov009_020dbb88[2];
Unk020dbba8 *data_ov009_020dbba8;
Unk020dbbac *data_ov009_020dbbac;
Unk020dbbb0 *data_ov009_020dbbb0;

UnkStruct_0201325c *func_ov009_020d3d74(void) {
    return new UnkStruct_020daaec();
}

s32 UnkStruct_020daaec::func_v0() {
    data_ov000_020caa3c = 0x1000;
    MTX_Identity43_(&data_ov000_020caa54);
    mUnk_ec.x = 0;
    mUnk_ec.y = 0x1000;
    mUnk_ec.z = 0;
    mUnk_fc.mUnk_04 = 0;
    mUnk_fc.mUnk_06 = 0;
    mUnk_fc.mUnk_08 = 0;
    UnkStruct_02039208 v(0, -0x1000, -0x1000);
    func_ov009_020daaec_inline1(v);
    for (s32 i = 0; i < 4; i++) {
        func_ov009_020daaec_inline2(i, v);
        data_ov000_020caa40[i] = 0x7fff;
    }
    func_020580c4(0, v.x, v.y, v.z);
    NNS_G3dGlbLightColor(0, 0x7fff);
    NNS_G3dGlbMaterialColorDiffAmb(0x2954, 0x18c6, 0);
    NNS_G3dGlbMaterialColorSpecEmi(0x20a, 0x38c6, 0);
    NNS_G3dGlbPolygonAttr(0, 0, 2, 0, 0x1c, 0x800);
    data_02085a74 = 1;
    data_02085a78 = 0;
    s32 a = data_ov000_020cad94[0] & ~0xfff;
    mUnk_cc = UnkStruct_02039208(data_ov000_020cae1c[0] & ~0xfff, -(a + data_ov000_020cad8c[0]), 0);
    func_ov009_020d39a4(data_ov000_020cad8c[0], 0, 0, data_ov000_020cada4[0]);
    func_v6();
    return 1;
}

s32 UnkStruct_020daaec::func_v9() {
    func_01ff9010();
    G3i_LookAt_(func_ov009_020d3a94_inline(&mUnk_dc), func_ov009_020d3a94_inline(&mUnk_ec),
                func_ov009_020d3a94_inline(&mUnk_cc), 1, &mUnk_9c);
    Vec3 *c = func_ov009_020d3a94_inline(&mUnk_cc);
    Vec3 *b = func_ov009_020d3a94_inline(&mUnk_ec);
    Vec3 *a = func_ov009_020d3a94_inline(&mUnk_dc);
    data_027e00c8.mCamPos = *a;
    data_027e00c8.mCamUp = *b;
    data_027e00c8.mCamTarget = *c;
    G3i_LookAt_(a, b, c, 0, &data_027e0114);
    data_027e00c8.mFlag = data_027e00c8.mFlag & ~0xe8;
    return UnkStruct_020a3a5c::func_v9();
}

s32 UnkStruct_020daaec::func_v6() {
    func_01ff9010();
    UnkStruct_02039208 w;
    w.x = 0;
    w.y = 0;
    w.z = 0x400000;
    UnkStruct_02039208 &v = mUnk_cc;
    w.x = w.x + v.x;
    w.y = w.y + v.y;
    w.z = w.z + v.z;
    mUnk_dc.func_ov010_02105640_inline(w.x, w.y, w.z);
    return 1;
}

void UnkStruct_020daaec::func_ov009_020d39a4(s32 a, s32 b, s32 c, s32 d) {
    G3i_OrthoW_(a, b, c, d, 0x1000, 0x800000, 0x80000, 1, 0);
    G3i_OrthoW_(a, b, c, d, 0x1000, 0x800000, 0x80000, 0, &data_027e00d0);
    data_027e00c8.mFlag = data_027e00c8.mFlag & ~0x50;
}

UnkStruct_0201325c *func_ov009_020d38a8(void) {
    return new UnkStruct_020ce6c4();
}

UnkStruct_020ce6c4::UnkStruct_020ce6c4() {}

UnkStruct_020ce6c4::~UnkStruct_020ce6c4() {}

s32 UnkStruct_020ce6c4::func_v0() {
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

s32 UnkStruct_020ce6c4::func_v3() {
    if (mUnk_08 == 0) {
        mUnk_ab4.func_020180a4();
    }
    mUnk_1ac.func_ov009_020cd9bc();
    return 1;
}

void UnkStruct_020ce6c4::func_v12() {
    mUnk_1ac.func_ov009_020cd9ac();
}

void UnkStruct_020ce6c4::func_ov009_020d34a0() {
    MIi_CpuClearFast(0xc0, (u32 *) HW_DB_OAM, 0x400);
    void *a = func_02009c64(0x7a0, 0);
    func_02004564(0, (Unk02003bf8E *) func_02009c64(0x7a1, 0), a);
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & 0xffcfffef;
    func_02008784(0x7a4, (void *) HW_DB_OBJ_VRAM);
    func_02008784(0x779, (void *) HW_DB_OBJ_PLTT);
}

s32 UnkStruct_020ce6c4::func_v6() {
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

void UnkStruct_020ce6c4::func_ov009_020d3294() {
    static Unk020ce6c4Fn v1[7] = {
        &UnkStruct_020ce6c4::func_ov009_020d3264, &UnkStruct_020ce6c4::func_ov009_020d31fc,
        &UnkStruct_020ce6c4::func_ov009_020d305c, &UnkStruct_020ce6c4::func_ov009_020d302c,
        &UnkStruct_020ce6c4::func_ov009_020d3008, &UnkStruct_020ce6c4::func_ov009_020d2fec,
        &UnkStruct_020ce6c4::func_ov009_020d2f2c,
    };
    (this->*v1[mUnk_65])();
}

void UnkStruct_020ce6c4::func_ov009_020d3264() {
    func_ov009_020d34a0();
    func_ov009_020ce7a4();
    mUnk_65 = 1;
    mUnk_77 = 12;
    mUnk_80 = 0;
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

void UnkStruct_020ce6c4::func_ov009_020d3008() {
    if (mUnk_80 > 0) {
        mUnk_80--;
    } else {
        mUnk_67 = 10;
        mUnk_65 = 5;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d2fec() {
    if (mUnk_67 > 0) {
        mUnk_67--;
    } else {
        mUnk_65 = 6;
    }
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

void UnkStruct_020ce6c4::func_ov009_020d2e0c() {
    static Unk020ce6c4Fn v1[8] = {
        &UnkStruct_020ce6c4::func_ov009_020d2cd8, &UnkStruct_020ce6c4::func_ov009_020d2c04,
        &UnkStruct_020ce6c4::func_ov009_020d28ac, &UnkStruct_020ce6c4::func_ov009_020d2814,
        &UnkStruct_020ce6c4::func_ov009_020d278c, &UnkStruct_020ce6c4::func_ov009_020d2690,
        &UnkStruct_020ce6c4::func_ov009_020d25bc, &UnkStruct_020ce6c4::func_ov009_020d24ec,
    };
    (this->*v1[mUnk_65])();
}

void UnkStruct_020ce6c4::func_ov009_020d2d74() {
    MIi_CpuClearFast(0xc0, (u32 *) HW_DB_OAM, 0x400);
    void *a = func_02009c64(0x79d, 0);
    func_02004564(0, (Unk02003bf8E *) func_02009c64(0x79e, 0), a);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
    func_02008784(0x79f, (void *) HW_DB_OBJ_VRAM);
    func_02008784(0x776, (void *) HW_DB_OBJ_PLTT);
    func_ov000_020bd604();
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

void UnkStruct_020ce6c4::func_ov009_020d28ac() {
    u8 a = mUnk_65;
    u8 b = mUnk_68;
    s32 c;
    u16 d;

    if (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0 ? 1 : 0) {
        if (func_ov009_020ce6f0() == 1) {
            mUnk_65 = 3;
            mUnk_70 = 1;
            mUnk_71 = 1;
        } else {
            c = func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0]);
            switch (c) {
                case 0:
                case 1:
                case 2:
                    mUnk_68 = c;
                    mUnk_65 = 3;
                    func_02011e3c(30);
                    func_02012398(0x111, 0);
                    mUnk_67 = 3;
                    if ((data_02087650[data_02087634].mUnk_00 & 0x300) != 0x300) {
                        data_02085a50 = 0;
                    } else {
                        data_02085a50 = 1;
                        func_02012398(0x100, 0);
                    }
                    func_0204dad8(data_02085a50);
                    return;
                case 3:
                    if (func_ov009_020ce6c4() == 1) {
                        mUnk_68 = 3;
                        mUnk_65 = 3;
                    }
                    break;
                case 4:
                    if (func_ov009_020ce6c4() == 1) {
                        mUnk_68 = 4;
                        mUnk_65 = 3;
                    }
                    break;
            }
        }
    } else if ((data_02087650[0].mUnk_02 & 1) != 0) {
        mUnk_65 = 3;
        switch (mUnk_68) {
            case 0:
            case 1:
            case 2:
                func_02012398(0x111, 0);
                func_02011e3c(30);
                if ((data_02087650[data_02087634].mUnk_00 & 0x300) != 0x300) {
                    data_02085a50 = 0;
                } else {
                    data_02085a50 = 1;
                    func_02012398(0x100, 0);
                }
                func_0204dad8(data_02085a50);
                break;
            default:
                func_02012398(233, 0);
                break;
        }
        mUnk_67 = 3;
        return;
    } else if ((data_02087650[0].mUnk_02 & 2) != 0) {
        mUnk_65 = 3;
        mUnk_70 = 1;
        mUnk_71 = 1;
    } else {
        d = data_02087650[data_02087634].mUnk_02;
        if ((d & 0x80) != 0 && b <= 2) {
            if (b + 1 == 3) {
                if (func_ov009_020ce6c4() == 0) {
                    return;
                }
            }
            mUnk_68++;
        } else if ((d & 0x10) != 0 && b == 3) {
            mUnk_68 = 4;
        } else if ((d & 0x20) != 0 && b == 4) {
            mUnk_68 = 3;
        } else if ((d & 0x80) != 0 && b < 2) {
            mUnk_68++;
        } else if ((d & 0x40) != 0 && b != 0) {
            if (b == 4) {
                mUnk_68 = 2;
            } else {
                mUnk_68--;
            }
        }
    }
    func_ov009_020ce7b4(a, mUnk_65, b, mUnk_68, 3);
}

void UnkStruct_020ce6c4::func_ov009_020d2858(s32 a) {
    if (mUnk_70 == 1) {
        mUnk_9c = a;
        return;
    }
    u8 b = mUnk_68;
    switch (b) {
        case 0:
        case 1:
        case 2:
            mUnk_f4[b].mUnk_00 = a;
            mUnk_f4[b].mUnk_04 = a;
            break;
        case 3:
            mUnk_84 = a;
            break;
        case 4:
            mUnk_88 = a;
            break;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d2814() {
    if (mUnk_67 == 0) {
        mUnk_65 = 4;
        mUnk_67 = 3;
        return;
    }
    mUnk_67--;
    func_ov009_020d2858(3 - mUnk_67);
}

void UnkStruct_020ce6c4::func_ov009_020d278c() {
    if (mUnk_67 == 0) {
        mUnk_65 = 5;
        if (mUnk_70 == 1) {
            mUnk_67 = 10;
        } else {
            switch (mUnk_68) {
                case 0:
                case 1:
                case 2:
                    mUnk_67 = 68;
                    break;
                default:
                    mUnk_67 = 10;
                    break;
            }
        }
        mUnk_71 = 0;
    } else {
        mUnk_67--;
        func_ov009_020d2858(mUnk_67);
    }
}

void UnkStruct_020ce6c4::func_ov009_020d2690() {
    if (mUnk_67 == 0) {
        if (mUnk_70 == 1) {
            mUnk_65 = 6;
            mUnk_77 = 0;
            mUnk_70 = 0;
            mUnk_71 = 0;
            return;
        }
        switch (mUnk_68) {
            case 0:
            case 1:
            case 2:
                if (func_02012e08(mUnk_68, 0, &data_02088bdc) == 0) {
                    return;
                }
                if ((mUnk_164[mUnk_68].mUnk_00 & 2) == 0) {
                    func_020131fc(4, 1);
                } else {
                    func_020131fc(func_02012934(mUnk_68), data_02088bdc.mUnk_20);
                }
                data_02088f48.func_02007c44();
                data_02088f48.func_02007bfc();
                break;
            case 3:
                mUnk_65 = 7;
                mUnk_77 = 0;
                break;
            case 4:
                mUnk_65 = 7;
                mUnk_77 = 0;
                break;
        }
    } else {
        mUnk_67--;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d25bc() {
    if (mUnk_77 < 16) {
        mUnk_77++;
        s32 i = 0;
        s32 j = 0;
        for (; i < 3; i++) {
            mUnk_f4[i].mUnk_00 = (mUnk_77 - j) * 320 / 12;
            j += 2;
            if (mUnk_f4[i].mUnk_00 < 0) {
                mUnk_f4[i].mUnk_00 = 0;
            }
        }
        mUnk_94 = (mUnk_77 << 6) / 12;
        mUnk_98 = mUnk_94;
        mUnk_80 = mUnk_94;
        s32 a = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = a;
    } else {
        mUnk_64 = 0;
        mUnk_65 = 0;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d24ec() {
    if (mUnk_77 < 12) {
        mUnk_77++;
        mUnk_94 = (mUnk_77 << 6) / 12;
        mUnk_80 = mUnk_94;
        s32 a = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = a;
        return;
    }
    switch (mUnk_68) {
        case 3:
            mUnk_64 = 2;
            mUnk_65 = 0;
            func_ov009_020d21c0();
            break;
        case 4:
            mUnk_64 = 3;
            mUnk_65 = 0;
            func_ov009_020d0b80();
            break;
        default:
            mUnk_64 = 2;
            mUnk_65 = 0;
            func_ov009_020d21c0();
            break;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d2288() {
    static Unk020ce6c4Fn v1[21] = {
        &UnkStruct_020ce6c4::func_ov009_020d21c0, &UnkStruct_020ce6c4::func_ov009_020d2160,
        &UnkStruct_020ce6c4::func_ov009_020d1f64, &UnkStruct_020ce6c4::func_ov009_020d1e6c,
        &UnkStruct_020ce6c4::func_ov009_020d1dec, &UnkStruct_020ce6c4::func_ov009_020d1c50,
        &UnkStruct_020ce6c4::func_ov009_020d1bb0, &UnkStruct_020ce6c4::func_ov009_020d1a94,
        &UnkStruct_020ce6c4::func_ov009_020d18bc, &UnkStruct_020ce6c4::func_ov009_020d17b8,
        &UnkStruct_020ce6c4::func_ov009_020d16b0, &UnkStruct_020ce6c4::func_ov009_020d1568,
        &UnkStruct_020ce6c4::func_ov009_020d1490, &UnkStruct_020ce6c4::func_ov009_020d13c4,
        &UnkStruct_020ce6c4::func_ov009_020d1378, &UnkStruct_020ce6c4::func_ov009_020d11a4,
        &UnkStruct_020ce6c4::func_ov009_020d1120, &UnkStruct_020ce6c4::func_ov009_020d10a8,
        &UnkStruct_020ce6c4::func_ov009_020d0f38, &UnkStruct_020ce6c4::func_ov009_020d0e94,
        &UnkStruct_020ce6c4::func_ov009_020d0dd8,
    };
    (this->*v1[mUnk_65])();
}

void UnkStruct_020ce6c4::func_ov009_020d21c0() {
    s32 i;
    s32 a;
    s32 b;

    mUnk_94 = 64;
    mUnk_80 = 64;
    mUnk_88 = 0;
    mUnk_84 = 0;
    mUnk_72 = 0;
    mUnk_7c = 0;
    mUnk_73 = 0;
    mUnk_77 = 12;
    mUnk_74 = 0;
    a = 1;
    mUnk_ab4.func_02017bc4(&a, 0, -mUnk_94);
    for (i = 0; i < 3; i++) {
        if ((mUnk_164[i].mUnk_00 & 2) != 0) {
            break;
        }
    }
    if (i == 3) {
        mUnk_69 = 0;
    } else {
        mUnk_69 = i;
    }
    for (b = 0; b < 3; b++) {
        mUnk_a8[b] = 0;
    }
    mUnk_65 = 1;
    mUnk_77 = 12;
}

void UnkStruct_020ce6c4::func_ov009_020d2160() {
    if (mUnk_77 == 0) {
        mUnk_65 = 2;
        mUnk_94 = 0;
    } else {
        mUnk_77--;
        mUnk_94 = (mUnk_77 << 6) / 12;
    }
    s32 a = -mUnk_94;
    mUnk_ab4.mUnk_98 = 0;
    mUnk_ab4.mUnk_9c = a;
}

void UnkStruct_020ce6c4::func_ov009_020d1f64() {
    u8 a = mUnk_65;
    u8 b = mUnk_69;
    s32 c;
    s32 d;
    u16 e;

    if (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0 ? 1 : 0) {
        if (func_ov009_020ce6f0() == 1) {
            func_ov009_020d1f0c();
        } else {
            c = func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0]);
            switch (c) {
                case 0:
                case 1:
                case 2:
                    if ((mUnk_164[c].mUnk_00 & 2) != 0) {
                        mUnk_69 = c;
                        func_ov009_020d1f3c();
                    }
                    break;
            }
        }
    } else if ((data_02087650[0].mUnk_02 & 1) != 0) {
        func_ov009_020d1f3c();
    } else if ((data_02087650[0].mUnk_02 & 2) != 0) {
        func_ov009_020d1f0c();
    } else {
        e = data_02087650[data_02087634].mUnk_02;
        if ((e & 0x80) != 0 && b < 2) {
            d = b + 1;
            if ((mUnk_164[d].mUnk_00 & 2) != 0) {
                mUnk_69++;
            } else if (d < 2) {
                if ((mUnk_164[b + 2].mUnk_00 & 2) != 0) {
                    mUnk_69 += 2;
                }
            }
        } else if ((e & 0x40) != 0 && b != 0) {
            d = b - 1;
            if ((mUnk_164[d].mUnk_00 & 2) != 0) {
                mUnk_69--;
            } else if (d > 0) {
                if ((mUnk_164[b - 2].mUnk_00 & 2) != 0) {
                    mUnk_69 -= 2;
                }
            }
        }
    }
    func_ov009_020ce7b4(a, mUnk_65, b, mUnk_69, 3);
}

void UnkStruct_020ce6c4::func_ov009_020d1f3c() {
    mUnk_65 = 13;
    mUnk_7b = mUnk_69;
    mUnk_67 = 3;
    mUnk_7c = 1;
    mUnk_6a = 3;
}

void UnkStruct_020ce6c4::func_ov009_020d1f0c() {
    mUnk_65 = 13;
    mUnk_7b = 6;
    mUnk_66 = 16;
    mUnk_67 = 3;
    mUnk_70 = 1;
    mUnk_71 = 1;
}

void UnkStruct_020ce6c4::func_ov009_020d1e6c() {
    if (mUnk_77 < 12) {
        mUnk_77++;
        mUnk_94 = (mUnk_77 << 6) / 12;
        s32 b = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = b;
    } else {
        mUnk_65 = 4;
        s32 a = 2;
        mUnk_ab4.func_02017bc4(&a, 0, -mUnk_94);
        mUnk_77 = 12;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d1dec() {
    if (mUnk_77 == 0) {
        mUnk_65 = 5;
        mUnk_94 = 0;
        for (s32 i = 0; i < 3; i++) {
            if (i != mUnk_69) {
                mUnk_6a = i;
                break;
            }
        }
    } else {
        mUnk_77--;
        mUnk_94 = (mUnk_77 << 6) / 12;
    }
    s32 a = -mUnk_94;
    mUnk_ab4.mUnk_98 = 0;
    mUnk_ab4.mUnk_9c = a;
}

void UnkStruct_020ce6c4::func_ov009_020d1c50() {
    u8 a = mUnk_65;
    u8 b = mUnk_6a;
    s32 c;
    u16 d;

    if (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0 ? 1 : 0) {
        if (func_ov009_020ce6f0() == 1) {
            func_ov009_020d1afc();
        } else {
            c = func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0]);
            switch (c) {
                case 1:
                case 2:
                    mUnk_6a = data_ov009_020d9620[mUnk_69][c - 1];
                    func_ov009_020d1b2c();
                    break;
            }
        }
    } else if ((data_02087650[0].mUnk_02 & 1) != 0) {
        func_ov009_020d1b2c();
    } else if ((data_02087650[0].mUnk_02 & 2) != 0) {
        func_ov009_020d1afc();
    } else {
        d = data_02087650[data_02087634].mUnk_02;
        if ((d & 0x80) != 0 && b == data_ov009_020d9620[mUnk_69][0]) {
            mUnk_6a = data_ov009_020d9620[mUnk_69][1];
        } else if ((d & 0x40) != 0 && b == data_ov009_020d9620[mUnk_69][1]) {
            mUnk_6a = data_ov009_020d9620[mUnk_69][0];
        }
    }
    func_ov009_020ce7b4(a, mUnk_65, b, mUnk_6a, 3);
}

void UnkStruct_020ce6c4::func_ov009_020d1bb0() {
    if (mUnk_77 == 0) {
        mUnk_65 = 5;
        mUnk_94 = 0;
    } else {
        mUnk_77--;
        mUnk_94 = (mUnk_77 << 6) / 12;
    }
    s32 a = -mUnk_94;
    mUnk_ab4.mUnk_98 = 0;
    mUnk_ab4.mUnk_9c = a;
    mUnk_f4[mUnk_6b].mUnk_00 = mUnk_77 * 320 / 12;
    mUnk_98 = mUnk_94;
}

void UnkStruct_020ce6c4::func_ov009_020d1b2c() {
    for (s32 i = 0; i < 3; i++) {
        if (i != mUnk_69 && i != mUnk_6a) {
            mUnk_6b = i;
        }
    }
    if ((mUnk_164[mUnk_6a].mUnk_00 & 2) == 0) {
        data_02088f30 = 0;
        data_02085974 |= 0x10;
    }
    mUnk_7b = mUnk_6a + 3;
    mUnk_67 = 3;
    mUnk_65 = 13;
}

void UnkStruct_020ce6c4::func_ov009_020d1afc() {
    mUnk_65 = 13;
    mUnk_7b = 6;
    mUnk_66 = 17;
    mUnk_67 = 3;
    mUnk_70 = 1;
    mUnk_71 = 1;
}

void UnkStruct_020ce6c4::func_ov009_020d1a94() {
    if (mUnk_77 == 0) {
        mUnk_65 = 8;
        mUnk_94 = 0;
    } else {
        mUnk_77--;
        mUnk_94 = (mUnk_77 << 6) / 12;
    }
    s32 a = -mUnk_94;
    mUnk_ab4.mUnk_98 = 0;
    mUnk_ab4.mUnk_9c = a;
    mUnk_80 = mUnk_94;
}

void UnkStruct_020ce6c4::func_ov009_020d18bc() {
    u8 a = mUnk_65;
    u8 b = mUnk_6f;
    u16 c;

    if (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0 ? 1 : 0) {
        switch (func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0])) {
            case 3:
                if (data_0208b4e8[0] >= 40) {
                    func_ov009_020d1864();
                }
                break;
            case 4:
                if (data_0208b4e8[0] <= 120) {
                    func_ov009_020d1864();
                } else if (data_0208b4e8[0] >= 136) {
                    func_ov009_020d1830();
                }
                break;
            case 5:
                func_ov009_020d1864();
                break;
            case 6:
                func_ov009_020d1830();
                break;
        }
    } else if ((data_02087650[0].mUnk_02 & 1) != 0) {
        if (b == 0) {
            func_ov009_020d1864();
        } else {
            func_ov009_020d1830();
        }
    } else if ((data_02087650[0].mUnk_02 & 2) != 0) {
        func_ov009_020d1830();
    } else {
        c = data_02087650[data_02087634].mUnk_02;
        if ((c & 0x10) != 0 && b == 0) {
            mUnk_6f++;
        } else if ((c & 0x20) != 0 && b == 1) {
            mUnk_6f--;
        }
    }
    mUnk_67 = 3;
    if (a != mUnk_65) {
        return;
    }
    func_ov009_020ce7b4(a, a, b, mUnk_6f, 3);
}

void UnkStruct_020ce6c4::func_ov009_020d1864() {
    data_02088f30 = 0;
    data_02085974 |= 0x10;
    mUnk_6f = 0;
    mUnk_65 = 13;
    mUnk_7b = 7;
    mUnk_67 = 3;
    func_02012398(233, 0);
}

void UnkStruct_020ce6c4::func_ov009_020d1830() {
    mUnk_6f = 1;
    mUnk_65 = 13;
    mUnk_7b = 8;
    mUnk_67 = 3;
    func_02012398(234, 0);
}

void UnkStruct_020ce6c4::func_ov009_020d17b8() {
    if (mUnk_77 == 0) {
        mUnk_65 = 10;
        mUnk_94 = 0;
        mUnk_67 = 120;
        mUnk_74 = 1;
        mUnk_75 = 0;
    } else {
        mUnk_77--;
        mUnk_94 = (mUnk_77 << 6) / 12;
    }
    s32 a = mUnk_94;
    mUnk_ab4.mUnk_98 = 0;
    mUnk_ab4.mUnk_9c = -a;
}

void UnkStruct_020ce6c4::func_ov009_020d16b0() {
    if (mUnk_67 == 0) {
        if (func_02012e08(mUnk_69, 0, &data_02088bdc) == 0) {
            func_020131d8(17);
            mUnk_7d = 1;
        }
        if (func_02012d98(mUnk_6a, &data_02088bdc) != 1) {
            func_020131d8(17);
            mUnk_7d = 1;
        }
        if (data_0203bd30 != 11) {
            mUnk_65 = 11;
            func_ov009_020ce7a4();
            if (data_0203bd30 == 11) {
                func_020131d8(17);
                mUnk_7d = 1;
            }
        }
        mUnk_7a = 24;
        data_02085974 &= ~0x10;
        data_02088f30 = 1;
        func_02012398(0x113, 0);
    } else {
        func_02012314(0x112, 0);
        mUnk_67 = mUnk_67 - 1;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d1568() {
    if (mUnk_7a != 0) {
        mUnk_7a--;
        if (mUnk_7a > 12) {
            mUnk_94 = ((24 - mUnk_7a) << 6) / 12;
        } else {
            mUnk_94 = (mUnk_7a << 6) / 12;
        }
        if (mUnk_7a == 12) {
            s32 a = 5;
            mUnk_ab4.func_02017bc4(&a, 0, 0);
            mUnk_75 = 1;
        }
        s32 b = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = b;
        return;
    }
    if ((data_02087650[data_02087634].mUnk_02 & 1) != 0 || (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0 ? 1 : 0)) {
        mUnk_65 = 12;
        mUnk_74 = 0;
        mUnk_77 = 0;
        func_02012398(233, 0);
    }
}

void UnkStruct_020ce6c4::func_ov009_020d1490() {
    if (mUnk_77 < 14) {
        mUnk_77++;
        mUnk_f4[mUnk_69].mUnk_00 = mUnk_77 * 320 / 12;
        if (mUnk_77 > 2) {
            mUnk_f4[mUnk_6a].mUnk_00 = (mUnk_77 - 2) * 320 / 12;
        }
        mUnk_94 = (mUnk_77 << 6) / 12;
        mUnk_80 = mUnk_94;
        s32 a = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = a;
    } else {
        mUnk_73 = 0;
        mUnk_64 = 1;
        mUnk_65 = 0;
        mUnk_68 = 0;
        func_ov009_020d2cd8();
    }
}

void UnkStruct_020ce6c4::func_ov009_020d1408(s32 a) {
    s32 b = mUnk_7b;
    switch (b) {
        case 0:
        case 1:
        case 2:
            mUnk_f4[b].mUnk_00 = a;
            mUnk_f4[b].mUnk_04 = a + mUnk_a8[b];
            break;
        case 3:
        case 4:
        case 5:
            b -= 3;
            mUnk_f4[b].mUnk_00 = a;
            mUnk_f4[b].mUnk_04 = a + mUnk_a8[b];
            break;
        case 6:
            mUnk_9c = a;
            break;
        case 7:
            mUnk_84 = a;
            break;
        case 8:
            mUnk_88 = a;
            break;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d13c4() {
    if (mUnk_67 == 0) {
        mUnk_65 = 14;
        mUnk_67 = 3;
        return;
    }
    mUnk_67--;
    func_ov009_020d1408(3 - mUnk_67);
}

void UnkStruct_020ce6c4::func_ov009_020d1378() {
    if (mUnk_67 == 0) {
        mUnk_65 = 15;
        mUnk_67 = 10;
        mUnk_71 = 0;
        return;
    }
    mUnk_67--;
    func_ov009_020d1408(mUnk_67);
}

void UnkStruct_020ce6c4::func_ov009_020d11a4() {
    s32 i;

    if (mUnk_67 == 0) {
        switch (mUnk_7b) {
            case 6:
                mUnk_70 = 0;
                mUnk_71 = 0;
                mUnk_65 = mUnk_66;
                mUnk_77 = 0;
                if (mUnk_65 == 17) {
                    mUnk_7c = 0;
                    for (i = 0; i < 3; i++) {
                        if (mUnk_a8[i] != 0) {
                            mUnk_f4[i].mUnk_0c = mUnk_a8[i] / 12;
                            mUnk_a8[i] = 0;
                            if (mUnk_f4[i].mUnk_0c < 0) {
                                mUnk_f4[i].mUnk_0c = -mUnk_f4[i].mUnk_0c;
                            }
                        }
                    }
                }
                break;
            case 0:
            case 1:
            case 2:
                mUnk_65 = 3;
                mUnk_77 = 0;
                switch (mUnk_7b) {
                    case 1:
                        mUnk_a8[0] = 40;
                        mUnk_f4[0].mUnk_0c = 3;
                        mUnk_a8[1] = -40;
                        mUnk_f4[1].mUnk_0c = 3;
                        break;
                    case 2:
                        mUnk_a8[0] = 40;
                        mUnk_f4[0].mUnk_0c = 3;
                        mUnk_a8[1] = 40;
                        mUnk_f4[1].mUnk_0c = 3;
                        mUnk_a8[2] = -80;
                        mUnk_f4[2].mUnk_0c = 6;
                        break;
                }
                break;
            case 3:
            case 4:
            case 5:
                mUnk_65 = 18;
                mUnk_77 = 0;
                break;
            case 7:
                mUnk_65 = 19;
                mUnk_77 = 0;
                break;
            case 8:
                mUnk_65 = 20;
                mUnk_77 = 0;
                if (mUnk_6b > mUnk_6a) {
                    mUnk_a8[mUnk_6a] -= 40;
                    mUnk_f4[mUnk_6a].mUnk_0c = 3;
                }
                break;
        }
    } else {
        mUnk_67--;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d1120() {
    if (mUnk_77 < 12) {
        mUnk_77++;
        mUnk_94 = (mUnk_77 << 6) / 12;
        mUnk_80 = mUnk_94;
        s32 a = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = a;
    } else {
        mUnk_64 = 1;
        mUnk_65 = 0;
        mUnk_78 = 1;
        func_ov009_020d2cd8();
    }
}

void UnkStruct_020ce6c4::func_ov009_020d10a8() {
    if (mUnk_77 < 12) {
        mUnk_77++;
        mUnk_94 = (mUnk_77 << 6) / 12;
        mUnk_80 = mUnk_94;
        s32 a = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = a;
    } else {
        mUnk_65 = 0;
        func_ov009_020d21c0();
    }
}

void UnkStruct_020ce6c4::func_ov009_020d0f38() {
    if (mUnk_77 < 12) {
        mUnk_77++;
        mUnk_94 = (mUnk_77 << 6) / 12;
        mUnk_98 = mUnk_94;
        s32 a = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = a;
        mUnk_f4[mUnk_6b].mUnk_00 = mUnk_77 * 320 / 12;
    } else {
        mUnk_72 = 1;
        mUnk_77 = 12;
        mUnk_94 = 64;
        if (mUnk_6b > mUnk_6a) {
            mUnk_a8[mUnk_6a] += 40;
            mUnk_f4[mUnk_6a].mUnk_0c = 3;
        }
        if ((mUnk_164[mUnk_6a].mUnk_00 & 2) != 0) {
            s32 b = 3;
            mUnk_ab4.func_02017bc4(&b, 0, -mUnk_94);
            mUnk_65 = 7;
            mUnk_6f = 1;
            mUnk_73 = 1;
            mUnk_80 = mUnk_94;
        } else {
            s32 c = 4;
            mUnk_ab4.func_02017bc4(&c, 0, -mUnk_94);
            mUnk_65 = 9;
        }
    }
}

void UnkStruct_020ce6c4::func_ov009_020d0e94() {
    s32 a;

    if (mUnk_77 < 12) {
        mUnk_77++;
        mUnk_94 = (mUnk_77 << 6) / 12;
        mUnk_80 = mUnk_94;
        s32 b = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = b;
    } else {
        mUnk_73 = 0;
        a = 4;
        mUnk_ab4.func_02017bc4(&a, 0, -mUnk_94);
        mUnk_65 = 9;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d0dd8() {
    s32 a;

    if (mUnk_77 < 12) {
        mUnk_77++;
        mUnk_94 = (mUnk_77 << 6) / 12;
        mUnk_80 = mUnk_94;
        s32 b = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = b;
    } else {
        mUnk_73 = 0;
        mUnk_94 = 64;
        a = 2;
        mUnk_ab4.func_02017bc4(&a, 0, -mUnk_94);
        mUnk_65 = 6;
        mUnk_72 = 0;
        mUnk_98 = mUnk_94;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d0c20() {
    static Unk020ce6c4Fn v1[14] = {
        &UnkStruct_020ce6c4::func_ov009_020d0b80, &UnkStruct_020ce6c4::func_ov009_020d0b20,
        &UnkStruct_020ce6c4::func_ov009_020d0924, &UnkStruct_020ce6c4::func_ov009_020d02f4,
        &UnkStruct_020ce6c4::func_ov009_020d02a8, &UnkStruct_020ce6c4::func_ov009_020d0210,
        &UnkStruct_020ce6c4::func_ov009_020d018c, &UnkStruct_020ce6c4::func_ov009_020d00cc,
        &UnkStruct_020ce6c4::func_ov009_020d0064, &UnkStruct_020ce6c4::func_ov009_020cffb4,
        &UnkStruct_020ce6c4::func_ov009_020cff4c, &UnkStruct_020ce6c4::func_ov009_020d0700,
        &UnkStruct_020ce6c4::func_ov009_020d0478, &UnkStruct_020ce6c4::func_ov009_020d0338,
    };
    (this->*v1[mUnk_65])();
}

void UnkStruct_020ce6c4::func_ov009_020d0b80() {
    s32 i;
    s32 a;

    mUnk_94 = 64;
    mUnk_80 = 64;
    mUnk_88 = 0;
    mUnk_84 = 0;
    mUnk_72 = 0;
    mUnk_79 = 0;
    mUnk_73 = 0;
    a = 6;
    mUnk_ab4.func_02017bc4(&a, 0, -mUnk_94);
    for (i = 0; i < 3; i++) {
        if ((mUnk_164[i].mUnk_00 & 2) != 0) {
            break;
        }
    }
    if (i == 3) {
        mUnk_6c = 0;
    } else {
        mUnk_6c = i;
    }
    mUnk_65 = 1;
    mUnk_77 = 12;
}

void UnkStruct_020ce6c4::func_ov009_020d0b20() {
    if (mUnk_77 == 0) {
        mUnk_65 = 2;
        mUnk_94 = 0;
    } else {
        mUnk_77--;
        mUnk_94 = (mUnk_77 << 6) / 12;
    }
    s32 a = -mUnk_94;
    mUnk_ab4.mUnk_98 = 0;
    mUnk_ab4.mUnk_9c = a;
}

void UnkStruct_020ce6c4::func_ov009_020d0924() {
    u8 a = mUnk_65;
    u8 b = mUnk_6c;
    s32 c;
    s32 d;
    u16 e;

    if (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0 ? 1 : 0) {
        if (func_ov009_020ce6f0() == 1) {
            func_ov009_020d08e0();
        } else {
            c = func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0]);
            switch (c) {
                case 0:
                case 1:
                case 2:
                    if ((mUnk_164[c].mUnk_00 & 2) != 0) {
                        mUnk_6c = c;
                        func_ov009_020d0900();
                    }
                    break;
            }
        }
    } else if ((data_02087650[0].mUnk_02 & 1) != 0) {
        func_ov009_020d0900();
    } else if ((data_02087650[0].mUnk_02 & 2) != 0) {
        func_ov009_020d08e0();
    } else {
        e = data_02087650[data_02087634].mUnk_02;
        if ((e & 0x80) != 0 && b < 2) {
            d = b + 1;
            if ((mUnk_164[d].mUnk_00 & 2) != 0) {
                mUnk_6c++;
            } else if (d < 2) {
                if ((mUnk_164[b + 2].mUnk_00 & 2) != 0) {
                    mUnk_6c += 2;
                }
            }
        } else if ((e & 0x40) != 0 && b != 0) {
            d = b - 1;
            if ((mUnk_164[d].mUnk_00 & 2) != 0) {
                mUnk_6c--;
            } else if (d > 0) {
                if ((mUnk_164[b - 2].mUnk_00 & 2) != 0) {
                    mUnk_6c -= 2;
                }
            }
        }
    }
    func_ov009_020ce7b4(a, mUnk_65, b, mUnk_6c, 3);
}

void UnkStruct_020ce6c4::func_ov009_020d0900() {
    mUnk_79 = 1;
    mUnk_65 = 3;
    mUnk_67 = 3;
    mUnk_6d = mUnk_6c;
    mUnk_6f = 1;
}

void UnkStruct_020ce6c4::func_ov009_020d08e0() {
    mUnk_65 = 3;
    mUnk_6d = 3;
    mUnk_67 = 3;
    mUnk_70 = 1;
    mUnk_71 = 1;
}

void UnkStruct_020ce6c4::func_ov009_020d0700() {
    u8 a = mUnk_65;
    u8 b = mUnk_6f;
    u16 c;

    if (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0 ? 1 : 0) {
        switch (func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0])) {
            case 3:
                if (data_0208b4e8[0] >= 40) {
                    func_ov009_020d06a4();
                }
                break;
            case 4:
                if (data_0208b4e8[0] <= 120) {
                    func_ov009_020d06a4();
                } else if (data_0208b4e8[0] >= 136) {
                    func_ov009_020d0674();
                }
                break;
            case 5:
                func_ov009_020d06a4();
                break;
            case 6:
                func_ov009_020d0674();
                break;
        }
    } else if ((data_02087650[0].mUnk_02 & 1) != 0) {
        if (b == 0) {
            func_ov009_020d06a4();
        } else {
            func_ov009_020d0674();
        }
    } else if ((data_02087650[0].mUnk_02 & 2) != 0) {
        mUnk_6f = 1;
        func_ov009_020d0674();
        return;
    } else {
        c = data_02087650[data_02087634].mUnk_02;
        if ((c & 0x10) != 0 && b == 0) {
            mUnk_6f++;
        } else if ((c & 0x20) != 0 && b == 1) {
            mUnk_6f--;
        }
    }
    if (a != mUnk_65) {
        return;
    }
    func_ov009_020ce7b4(a, a, b, mUnk_6f, 120);
}

void UnkStruct_020ce6c4::func_ov009_020d06a4() {
    mUnk_6f = 0;
    data_02088f30 = 0;
    data_02085974 |= 0x10;
    mUnk_65 = 3;
    mUnk_67 = 3;
    mUnk_6d = 4;
    mUnk_7a = 24;
    func_02012398(233, 0);
}

void UnkStruct_020ce6c4::func_ov009_020d0674() {
    mUnk_6f = 1;
    mUnk_65 = 3;
    mUnk_67 = 3;
    mUnk_6d = 5;
    func_02012398(234, 0);
}

void UnkStruct_020ce6c4::func_ov009_020d0624(s32 a) {
    u8 b = mUnk_6d;
    switch (b) {
        case 0:
        case 1:
        case 2:
            mUnk_f4[b].mUnk_00 = a;
            mUnk_f4[b].mUnk_04 = a;
            break;
        case 3:
            mUnk_9c = a;
            break;
        case 4:
            mUnk_84 = a;
            break;
        case 5:
            mUnk_88 = a;
            break;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d054c() {
    if (mUnk_7a != 0) {
        mUnk_7a--;
        if (mUnk_7a > 12) {
            mUnk_94 = ((24 - mUnk_7a) << 6) / 12;
            mUnk_80 = mUnk_94;
        } else {
            mUnk_94 = (mUnk_7a << 6) / 12;
        }
        if (mUnk_7a == 12) {
            s32 a = 8;
            mUnk_ab4.func_02017bc4(&a, 0, 0);
            mUnk_73 = 0;
        }
        s32 b = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = b;
    }
    func_02012314(0x114, 0);
}

void UnkStruct_020ce6c4::func_ov009_020d0478() {
    if (mUnk_67 == 0) {
        if (func_02012ee0(mUnk_6c, &data_02088bdc) == 0) {
            func_020131d8(16);
            mUnk_7d = 1;
        }
        if (data_0203bd30 != 11) {
            mUnk_65 = 13;
            func_ov009_020ce7a4();
            if (data_0203bd30 == 11) {
                func_020131d8(16);
                mUnk_7d = 1;
            }
        }
        mUnk_7a = 24;
        data_02085974 &= ~0x10;
        data_02088f30 = 1;
        func_02012398(0x115, 0);
    } else {
        func_ov009_020d054c();
        mUnk_67 = mUnk_67 - 1;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d0338() {
    if (mUnk_7a != 0) {
        mUnk_7a--;
        if (mUnk_7a > 12) {
            mUnk_94 = ((24 - mUnk_7a) << 6) / 12;
        } else {
            mUnk_94 = (mUnk_7a << 6) / 12;
        }
        if (mUnk_7a == 12) {
            s32 a = 9;
            mUnk_ab4.func_02017bc4(&a, 0, 0);
        }
        s32 b = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = b;
        return;
    }
    if ((data_02087650[data_02087634].mUnk_02 & 1) != 0 || (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0 ? 1 : 0)) {
        mUnk_65 = 6;
        mUnk_77 = 0;
        mUnk_68 = 0;
        func_02012398(233, 0);
    }
}

void UnkStruct_020ce6c4::func_ov009_020d02f4() {
    if (mUnk_67 == 0) {
        mUnk_65 = 4;
        mUnk_67 = 3;
        return;
    }
    mUnk_67--;
    func_ov009_020d0624(3 - mUnk_67);
}

void UnkStruct_020ce6c4::func_ov009_020d02a8() {
    if (mUnk_67 == 0) {
        mUnk_65 = 5;
        mUnk_67 = 10;
        mUnk_71 = 0;
        return;
    }
    mUnk_67--;
    func_ov009_020d0624(mUnk_67);
}

void UnkStruct_020ce6c4::func_ov009_020d0210() {
    if (mUnk_67 == 0) {
        switch (mUnk_6d) {
            case 3:
                mUnk_70 = 0;
                mUnk_71 = 0;
                mUnk_65 = 6;
                mUnk_77 = 0;
                break;
            case 0:
            case 1:
            case 2:
                mUnk_65 = 7;
                mUnk_77 = 0;
                break;
            case 4:
                mUnk_65 = 12;
                mUnk_67 = 120;
                break;
            case 5:
                mUnk_65 = 9;
                mUnk_77 = 0;
                break;
        }
    } else {
        mUnk_67--;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d018c() {
    if (mUnk_77 < 12) {
        mUnk_77++;
        mUnk_94 = (mUnk_77 << 6) / 12;
        mUnk_80 = mUnk_94;
        s32 a = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = a;
    } else {
        mUnk_64 = 1;
        mUnk_65 = 0;
        mUnk_78 = 1;
        func_ov009_020d2cd8();
    }
}

void UnkStruct_020ce6c4::func_ov009_020d00cc() {
    if (mUnk_77 < 12) {
        mUnk_77++;
        mUnk_94 = (mUnk_77 << 6) / 12;
        mUnk_98 = mUnk_94;
        mUnk_80 = mUnk_94;
        s32 a = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = a;
    } else {
        mUnk_72 = 1;
        mUnk_65 = 8;
        s32 a = 7;
        mUnk_ab4.func_02017bc4(&a, 0, -mUnk_94);
        mUnk_77 = 12;
        mUnk_73 = 1;
    }
}

void UnkStruct_020ce6c4::func_ov009_020d0064() {
    if (mUnk_77 == 0) {
        mUnk_65 = 11;
        mUnk_94 = 0;
    } else {
        mUnk_77--;
        mUnk_94 = (mUnk_77 << 6) / 12;
    }
    mUnk_80 = mUnk_94;
    s32 a = -mUnk_94;
    mUnk_ab4.mUnk_98 = 0;
    mUnk_ab4.mUnk_9c = a;
}

void UnkStruct_020ce6c4::func_ov009_020cffb4() {
    if (mUnk_77 < 12) {
        mUnk_77++;
        mUnk_94 = (mUnk_77 << 6) / 12;
        mUnk_80 = mUnk_94;
        s32 a = -mUnk_94;
        mUnk_ab4.mUnk_98 = 0;
        mUnk_ab4.mUnk_9c = a;
    } else {
        mUnk_72 = 0;
        mUnk_65 = 10;
        mUnk_79 = 0;
        mUnk_73 = 0;
        mUnk_80 = mUnk_94;
        s32 a = 6;
        mUnk_ab4.func_02017bc4(&a, 0, -mUnk_94);
    }
}

void UnkStruct_020ce6c4::func_ov009_020cff4c() {
    if (mUnk_77 == 0) {
        mUnk_65 = 2;
        mUnk_94 = 0;
    } else {
        mUnk_77--;
        mUnk_94 = (mUnk_77 << 6) / 12;
    }
    mUnk_98 = mUnk_94;
    s32 a = -mUnk_94;
    mUnk_ab4.mUnk_98 = 0;
    mUnk_ab4.mUnk_9c = a;
}

void UnkStruct_020ce6c4::func_ov009_020cfe44() {
    static Unk020ce6c4Fn v1[7] = {
        &UnkStruct_020ce6c4::func_ov009_020cfd88, &UnkStruct_020ce6c4::func_ov009_020cfcf0,
        &UnkStruct_020ce6c4::func_ov009_020cf9e0, &UnkStruct_020ce6c4::func_ov009_020cf9b0,
        &UnkStruct_020ce6c4::func_ov009_020cf984, &UnkStruct_020ce6c4::func_ov009_020cf950,
        &UnkStruct_020ce6c4::func_ov009_020cf8a4,
    };
    (this->*v1[mUnk_65])();
}

void UnkStruct_020ce6c4::func_ov009_020cfd88() {
    void *a = func_02009c64(0x79a, 0);
    func_02004564(0, (Unk02003bf8E *) func_02009c64(0x79b, 0), a);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
    func_02008784(0x79c, (void *) HW_DB_OBJ_VRAM);
    func_02008784(0x775, (void *) HW_DB_OBJ_PLTT);
    mUnk_65 = 1;
    mUnk_6e = 0;
    mUnk_77 = 15;
    mUnk_88 = 80;
    mUnk_84 = 320;
    mUnk_8c = 80;
    mUnk_90 = 0;
}

void UnkStruct_020ce6c4::func_ov009_020cfcf0() {
    if (mUnk_77 != 0) {
        mUnk_77--;
    } else {
        mUnk_65 = 2;
        mUnk_88 = 0;
    }
    if (mUnk_77 < 3) {
        mUnk_84 = 0;
        mUnk_88 = mUnk_77 * 80 / 3;
    } else {
        mUnk_84 = (mUnk_77 - 3) * 320 / 12;
    }
    mUnk_8c = (mUnk_84 + mUnk_88) >> 2;
}

void UnkStruct_020ce6c4::func_ov009_020cf9e0() {
    s32 b;
    s32 a = mUnk_a0;
    u16 c;

    b = mUnk_a4;

    if (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0 ? 1 : 0) {
        switch (func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0])) {
            case 0:
            case 3:
                mUnk_6e = 0;
                if (mUnk_a0 == 2) {
                    mUnk_a0 = 0;
                } else {
                    mUnk_a0++;
                }
                func_02012398(229, 0);
                break;
            case 2:
                mUnk_6e = 0;
                if (mUnk_a0 == 0) {
                    mUnk_a0 = 2;
                } else {
                    mUnk_a0--;
                }
                func_02012398(229, 0);
                break;
            case 1:
            case 4:
            case 5:
                mUnk_6e = 1;
                mUnk_a4 ^= 1;
                func_02012398(229, 0);
                break;
            case 6:
                mUnk_6e = 2;
                mUnk_65 = 3;
                mUnk_67 = 3;
                func_02012398(233, 0);
                break;
        }
    } else if (((data_02087650[0].mUnk_02 & 1) != 0 && mUnk_6e == 2) || (data_02087650[0].mUnk_02 & 2) != 0) {
        mUnk_6e = 2;
        mUnk_65 = 3;
        mUnk_67 = 3;
        if ((*(vu16 *) &data_02087650[0].mUnk_02 & 2) != 0) {
            func_02012398(234, 0);
        } else {
            func_02012398(233, 0);
        }
    } else {
        c = data_02087652[data_02087634].mUnk_00;
        if ((c & 0x80) != 0 || (c & 1) != 0) {
            if (mUnk_6e < 2) {
                mUnk_6e++;
                func_02012398(229, 0);
            }
        } else if ((c & 0x40) != 0) {
            if (mUnk_6e != 0) {
                mUnk_6e--;
                func_02012398(229, 0);
            }
        } else if ((c & 0x20) != 0) {
            if (mUnk_6e == 0) {
                if (a == 0) {
                    mUnk_a0 = 2;
                } else {
                    mUnk_a0--;
                }
            } else if (mUnk_6e == 1) {
                mUnk_a4 ^= 1;
            }
            if (mUnk_6e != 2) {
                func_02012398(229, 0);
            }
        } else if ((c & 0x10) != 0) {
            if (mUnk_6e == 0) {
                if (a == 2) {
                    mUnk_a0 = 0;
                } else {
                    mUnk_a0++;
                }
            } else if (mUnk_6e == 1) {
                mUnk_a4 ^= 1;
            }
            if (mUnk_6e != 2) {
                func_02012398(229, 0);
            }
        }
    }
    if (mUnk_a0 != a) {
        func_02006444(mUnk_a0);
    }
    if (mUnk_a4 != b) {
        data_02085ad4[0] = mUnk_a4;
        data_02088bdc.mUnk_348 = mUnk_a4;
    }
}

void UnkStruct_020ce6c4::func_ov009_020cf9b0() {
    if (mUnk_67 == 0) {
        mUnk_65 = 4;
        mUnk_67 = 3;
    } else {
        mUnk_67--;
        mUnk_90 = 3 - mUnk_67;
    }
}

void UnkStruct_020ce6c4::func_ov009_020cf984() {
    if (mUnk_67 == 0) {
        mUnk_65 = 5;
        mUnk_67 = 10;
    } else {
        mUnk_67--;
        mUnk_90 = mUnk_67;
    }
}

void UnkStruct_020ce6c4::func_ov009_020cf950() {
    if (mUnk_67 != 0) {
        mUnk_67--;
        return;
    }
    mUnk_65 = 6;
    mUnk_77 = 0;
    mUnk_88 = 0;
    mUnk_84 = 0;
    mUnk_8c = 0;
}

void UnkStruct_020ce6c4::func_ov009_020cf8a4() {
    if (mUnk_77 < 15) {
        mUnk_77++;
        mUnk_84 = mUnk_77 * 320 / 12;
        if (mUnk_77 < 3) {
            mUnk_88 = -mUnk_84;
        } else {
            mUnk_88 = -80;
        }
        mUnk_8c = (mUnk_84 + mUnk_88) >> 2;
    } else {
        mUnk_64 = 0;
        mUnk_65 = 0;
        if (func_0201301c(&data_02088f18) == 0) {
            func_020131d8(15);
            mUnk_7d = 1;
        }
    }
}

s32 UnkStruct_020ce6c4::func_v9() {
    static Unk020ce6c4Fn v1[5] = {
        &UnkStruct_020ce6c4::func_ov009_020cf668, &UnkStruct_020ce6c4::func_ov009_020cf564,
        &UnkStruct_020ce6c4::func_ov009_020cf314, &UnkStruct_020ce6c4::func_ov009_020cf1b4,
        &UnkStruct_020ce6c4::func_ov009_020cecec,
    };
    (this->*v1[mUnk_64])();
    mUnk_1ac.func_ov009_020cd994();
    return 1;
}

void UnkStruct_020ce6c4::func_ov009_020cf668() {
    s32 a;
    s32 i;
    s32 b;
    u8 c;
    if (mUnk_65 == 0) {
        return;
    }
    func_0200419c(0, data_ov009_020db304, 0, 0, 0, 0, 0, 0, 0, 0, -(mUnk_77 << 6) / 12);
    a = mUnk_77 * 250 / 12;
    i = 0;
    if (i < 4) {
        do {
            if (i == data_ov009_020dbb84) {
                b = a + mUnk_b4[i].mUnk_00 - (mUnk_80 << 1);
                if ((u8) (mUnk_65 + 253) <= 1) {
                    c = 1;
                } else {
                    c = 0;
                }
            } else {
                b = a + (mUnk_b4[i].mUnk_00 + 24);
                c = 2;
            }
            func_0200419c(data_ov009_020daa24[i], data_ov009_020daa34[i], 0, c, 0, 0, 0, 0, 0, b, -4);
            i++;
        } while (i < 4);
    }
}

void UnkStruct_020ce6c4::func_ov009_020cf564() {
    s32 i;

    if (mUnk_65 == 0) {
        return;
    }
    mUnk_ab4.func_02018060();
    for (i = 0; i <= 2; i++) {
        func_ov009_020ceaec(i, func_ov009_020ce944(i));
    }
    u8 a = func_ov009_020ce8d8();
    func_0200419c(21, data_ov009_020db914, 0, a, 0, 0, 0, 0, 0, mUnk_84, mUnk_80 + mUnk_84);
    a = func_ov009_020ce86c();
    func_0200419c(22, data_ov009_020db854, 0, a, 0, 0, 0, 0, 0, mUnk_88, mUnk_80 + mUnk_88);
    func_ov009_020cea8c();
    func_ov009_020cea44(0);
}

void UnkStruct_020ce6c4::func_ov009_020cf314() {
    s32 i;

    mUnk_ab4.func_02018060();
    for (i = 2; i >= 0; i--) {
        if (mUnk_a8[i] > mUnk_f4[i].mUnk_04) {
            mUnk_f4[i].mUnk_04 += mUnk_f4[i].mUnk_0c;
            if (mUnk_a8[i] < mUnk_f4[i].mUnk_04) {
                mUnk_f4[i].mUnk_04 = mUnk_a8[i];
                mUnk_f4[i].mUnk_0c = 0;
            }
        } else if (mUnk_a8[i] < mUnk_f4[i].mUnk_04) {
            mUnk_f4[i].mUnk_04 -= mUnk_f4[i].mUnk_0c;
            if (mUnk_a8[i] > mUnk_f4[i].mUnk_04) {
                mUnk_f4[i].mUnk_04 = mUnk_a8[i];
                mUnk_f4[i].mUnk_0c = 0;
            }
        }
        func_ov009_020ceaec(i, func_ov009_020ce944(i));
    }
    if (mUnk_73 != 0) {
        u8 a = func_ov009_020ce824(0);
        func_0200419c(23, data_ov009_020db7f4, 0, a, 0, 0, 0, 0, 0, mUnk_84, mUnk_80 + mUnk_84);
        a = func_ov009_020ce824(1);
        func_0200419c(24, data_ov009_020db8b4, 0, a, 0, 0, 0, 0, 0, mUnk_88, mUnk_80 + mUnk_88);
    }
    if (mUnk_74 != 0) {
        if (mUnk_75 != 0 && mUnk_76 == 0) {
            mUnk_76 = 0;
        } else if ((data_0208b668 & 3) == 0) {
            if (mUnk_76 >= 5) {
                mUnk_76 = 0;
            } else {
                mUnk_76++;
            }
        }
        func_0200419c(20, data_ov009_020db64c, 0, mUnk_76, 0, 0, 0, 0, 0, 0, 0);
    }
    if (mUnk_65 == 11 && mUnk_7a == 0) {
        func_0200419c(1, data_ov009_020db644, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    }
    if (mUnk_72 == 0) {
        func_ov009_020cea8c();
    }
    func_ov009_020cea44(8);
}

void UnkStruct_020ce6c4::func_ov009_020cf1b4() {
    s32 i;

    mUnk_ab4.func_02018060();
    for (i = 0; i <= 2; i++) {
        func_ov009_020ceaec(i, func_ov009_020ce944(i));
    }
    if (mUnk_73 != 0) {
        u8 a = func_ov009_020ce824(0);
        func_0200419c(23, data_ov009_020db7f4, 0, a, 0, 0, 0, 0, 0, mUnk_84, mUnk_80 + mUnk_84);
        a = func_ov009_020ce824(1);
        func_0200419c(24, data_ov009_020db8b4, 0, a, 0, 0, 0, 0, 0, mUnk_88, mUnk_80 + mUnk_88);
    }
    if (mUnk_65 == 13 && mUnk_7a == 0) {
        func_0200419c(1, data_ov009_020db644, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    }
    if (mUnk_72 == 0) {
        func_ov009_020cea8c();
    }
    func_ov009_020cea44(4);
}

void UnkStruct_020ce6c4::func_ov009_020cecec() {
    s32 i;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    u8 e;
    u8 f;

    if (mUnk_65 == 0) {
        return;
    }
    a = func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0]);
    f = mUnk_6e != 0;
    c = mUnk_84;
    func_0200419c(2, data_0216e3cc, 0, f, 0, 0, 0, 0, 0, c, 0);
    func_0200419c(data_ov009_020da9fc[mUnk_a0], data_ov009_020daa08[mUnk_a0], 0, f, 0, 0, 0, 0, 0, c, 0);
    func_0200419c(0, data_0216e5c4, 0, f, 0, 0, 0, 0, 0, c, 0);
    for (i = 0; i < 2; i++) {
        if ((i == 0 && a == 2) || (i == 1 && a == 3) ||
            (mUnk_6e == 0 && ((i == 0 && (data_02087650[data_02087634].mUnk_00 & 0x20) != 0) ||
                              (i == 1 && (data_02087650[data_02087634].mUnk_00 & 0x10) != 0)))) {
            e = 1;
        } else if (mUnk_6e == 0) {
            e = 0;
        } else {
            e = 2;
        }
        func_0200419c(data_ov009_020da80c[i], data_ov009_020da81c[i], 0, e, 0, 0, 0, 0, 0, c, 0);
    }
    b = mUnk_84 + mUnk_88;
    if (mUnk_a4 == 1) {
        if (mUnk_6e == 1) {
            e = 0xfd;
        } else {
            e = 0xff;
        }
    } else {
        if (mUnk_6e == 1) {
            e = 0xfe;
        } else {
            e = 0;
        }
    }
    func_0200419c(9, data_0216e40c, 0, e, 0, 0, 0, 0, 0, b, 0);
    f = mUnk_6e != 1;
    func_0200419c(6, data_0216e49c, 0, f, 0, 0, 0, 0, 0, b, 0);
    for (i = 0; i < 2; i++) {
        func_0200419c(data_ov009_020daa44[mUnk_a4][i], data_ov009_020da8fc[i], 0, f, 0, 0, 0, 0, 0, b, 0);
    }
    func_0200419c(data_ov009_020da9ac[mUnk_a4], data_ov009_020da92c[mUnk_a4], 0, f, 0, 0, 0, 0, 0, b, 0);
    func_0200419c(1, data_0216e674, 0, f, 0, 0, 0, 0, 0, b, 0);
    for (i = 0; i < 2; i++) {
        if ((i == 0 && a == 4) || (i == 1 && a == 5) ||
            (mUnk_6e == 1 && ((i == 0 && (data_02087650[data_02087634].mUnk_00 & 0x20) != 0) ||
                              (i == 1 && (data_02087650[data_02087634].mUnk_00 & 0x10) != 0)))) {
            e = 1;
        } else if (mUnk_6e == 1) {
            e = 0;
        } else {
            e = 2;
        }
        func_0200419c(data_ov009_020da954[i], data_ov009_020da81c[i], 0, e, 0, 0, 0, 0, 0, b, 0);
    }
    d = mUnk_90;
    if (mUnk_6e == 2) {
        if ((u8) (mUnk_65 + 253) <= 1) {
            e = 2;
        } else {
            e = 0;
        }
    } else {
        e = 1;
    }
    func_0200419c(0x12, data_0216e4cc, 0, e, 0, 0, 0, 0, 0, d, mUnk_8c + d);
}

void UnkStruct_020ce6c4::func_ov009_020ceaec(s32 a, u8 b) {
    func_0200419c(a + 5, data_ov009_020da9e4[a], 0, b, 0, 0, 0, 0, 0, mUnk_f4[a].mUnk_00, mUnk_f4[a].mUnk_04);
    Unk02012abc *p = &mUnk_164[a];
    if ((mUnk_164[a].mUnk_00 & 2) == 0) {
        func_0200419c(a + 8, data_ov009_020db744, 0, b, 0, 0, 0, 0, 0, mUnk_f4[a].mUnk_00, mUnk_f4[a].mUnk_04);
    } else {
        func_0200419c(a + 11, data_ov009_020db704, 0, b, 0, 0, 0, 0, 0, mUnk_f4[a].mUnk_00, mUnk_f4[a].mUnk_04);
        func_0200419c(a + 14, data_ov009_020daa6c[mUnk_164[a].mUnk_14], 0, b, 0, 0, 0, 0, 0, mUnk_f4[a].mUnk_00,
                      mUnk_f4[a].mUnk_04);
    }
    func_0200419c(a + 2, data_ov009_020db974, 0, b, 0, 0, 0, 0, 0, mUnk_f4[a].mUnk_00, mUnk_f4[a].mUnk_04);
    s32 c = p->mUnk_00;
    s32 d = 0;
    if (c & 4) {
        d = 1;
    }
    if (c & 8) {
        d = 2;
    }
    if (c & 16) {
        d = 3;
    }
    if (d == 0) {
        return;
    }
    func_0200419c(a + 17, data_ov009_020da9f0[d - 1], 0, 0, 0, 0, 0, 0, 0, mUnk_f4[a].mUnk_00, mUnk_f4[a].mUnk_04);
}

void UnkStruct_020ce6c4::func_ov009_020cea8c() {
    u8 a;
    if (mUnk_71 == 1) {
        a = 1;
    } else {
        a = 0;
    }
    func_0200c600(data_ov009_020daa54, mUnk_9c + 0xef, mUnk_98 + 0xaf + mUnk_9c, 16, a, 0, 0, 0, 0, 0);
}

void UnkStruct_020ce6c4::func_ov009_020cea44(u8 a) {
    func_0200c600(data_ov009_020db724, 128, 16 - mUnk_94, 16, a, 0, 0, 0, 0, 0);
}

u8 UnkStruct_020ce6c4::func_ov009_020ce944(s32 a) {
    switch (mUnk_64) {
        case 1:
            if (a == mUnk_68) {
                if (mUnk_65 == 6 && mUnk_70 == 0) {
                    return 1;
                }
                return 0;
            }
            return 2;
        case 2:
            if (mUnk_7c != 0) {
                if (a == mUnk_69) {
                    return 11;
                }
                if (a == mUnk_6a) {
                    return 0;
                }
                return 2;
            }
            if (a == mUnk_69) {
                return 0;
            }
            if ((mUnk_164[a].mUnk_00 & 2) == 0) {
                return 12;
            }
            return 2;
        case 3:
            if (mUnk_79 != 0) {
                if (a == mUnk_6c) {
                    return 7;
                }
                return 12;
            }
            if (a == mUnk_6c) {
                return 0;
            }
            if ((mUnk_164[a].mUnk_00 & 2) == 0) {
                return 12;
            }
            return 2;
    }
}

u8 UnkStruct_020ce6c4::func_ov009_020ce8d8() {
    switch (mUnk_64) {
        case 1:
            if (func_ov009_020ce6c4() == 0) {
                return 4;
            }
            if (mUnk_68 == 3) {
                if (mUnk_65 == 6 && mUnk_70 == 0) {
                    return 1;
                }
                return 0;
            }
            return 2;
        case 2:
            break;
        case 3:
            break;
    }
}

u8 UnkStruct_020ce6c4::func_ov009_020ce86c() {
    switch (mUnk_64) {
        case 1:
            if (func_ov009_020ce6c4() == 0) {
                return 8;
            }
            if (mUnk_68 == 4) {
                if (mUnk_65 == 6 && mUnk_70 == 0) {
                    return 1;
                }
                return 0;
            }
            return 2;
        case 2:
            break;
        case 3:
            break;
    }
}

u8 UnkStruct_020ce6c4::func_ov009_020ce824(s32 a) {
    switch (mUnk_64) {
        case 1:
            break;
        case 2:
            if (a == mUnk_6f) {
                return 4;
            }
            return 6;
        case 3:
            if (a == mUnk_6f) {
                return 0;
            }
            return 2;
    }
}

void UnkStruct_020ce6c4::func_ov009_020ce7b4(s32 a, s32 b, s32 c, u8 d, s8 e) {
    if (b != a) {
        mUnk_67 = e;
        if (mUnk_70 != 0) {
            func_02012398(234, 0);
        } else {
            func_02012398(233, 0);
        }
    } else if (d != c) {
        func_02012398(229, 0);
    }
}

void UnkStruct_020ce6c4::func_ov009_020ce7a4() {
    func_02012abc(mUnk_164);
}

void UnkStruct_020ce6c4::func_ov009_020ce744() {
    for (s32 i = 0; i < 3; i++) {
        mUnk_f4[i].mUnk_00 = 0;
        mUnk_f4[i].mUnk_04 = 0;
        mUnk_f4[i].mUnk_08 = 0;
        mUnk_f4[i].mUnk_0c = 0;
    }
    for (s32 j = 0; j < 2; j++) {
        mUnk_124[j].mUnk_00 = 0;
        mUnk_124[j].mUnk_04 = 0;
        mUnk_124[j].mUnk_08 = 0;
        mUnk_124[j].mUnk_0c = 0;
        mUnk_144[j].mUnk_00 = 0;
        mUnk_144[j].mUnk_04 = 0;
        mUnk_144[j].mUnk_08 = 0;
        mUnk_144[j].mUnk_0c = 0;
    }
}

BOOL UnkStruct_020ce6c4::func_ov009_020ce6f0() {
    Unk020d963c v1 = data_ov009_020d963c;
    return func_020217a0(v1.mUnk_00, data_0208b4e8[0], data_0208b4f4[0]) != -1;
}

BOOL UnkStruct_020ce6c4::func_ov009_020ce6c4() {
    for (s32 i = 0; i < 3; i++) {
        if ((mUnk_164[i].mUnk_00 & 2) != 0) {
            return 1;
        }
    }
    return 0;
}

Unk020dbbb0::Unk020dbbb0() {}

Unk020dbbb0::~Unk020dbbb0() {
    data_02085bc0 = 0;
    data_02085bd4[2] = 0;
    data_02085bd4[3] = 0;
}

void Unk020dbbb0::func_ov009_020ce35c(Unk020dbba8 *a) {
    mUnk_0e8.func_ov009_020cc6b4();
    data_ov009_020dbba8 = a;
    data_ov009_020dbbb0 = this;
    data_ov009_020dbbac = (Unk020dbbac *) this;
    data_ov000_020cadb4[0] = 0x1000;
    data_ov000_020cae1c[0] = 0;
    data_ov000_020cad94[0] = 0;
    *((vu16 *) 0x04000304) = *((vu16 *) 0x04000304) & ~0x20e | 0x20e;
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
    func_02061588(6);
    func_02061ac4(8);
    func_02061494(16);
    func_02061958(1);
    func_02061844(64);
    func_0206178c(32);
    *((vu16 *) 0x04000008) &= ~0x40;
    *((vu16 *) 0x0400000a) &= ~0x40;
    *((vu16 *) 0x0400000c) &= ~0x40;
    *((vu16 *) 0x0400000e) &= ~0x40;
    *((vu32 *) 0x04000000) = *((vu32 *) 0x04000000) & ~0x300010 | 0x200010;
    *((vu32 *) 0x04000000) = *((vu32 *) 0x04000000) & ~0x400060 | 0x20;
    func_02056f40(2, 1);
    func_020571c4(0x10000, 1);
    func_02060d78(1, 5, 1);
    *((vu16 *) 0x04000304) |= 0x8000;
    GX_LoadBGPltt(data_ov009_020dbb88, 0, 2);
    data_02085a88 = 31;
    mUnk_904 = 0;
    if (data_ov009_020dbba8->mUnk_08 != 0) {
        mUnk_904 = data_02085a50;
    }
    mUnk_0ec.func_ov009_020cc560();
    func_ov009_020cdd50();
    func_ov009_020cddb0();
    func_ov009_020cdd0c();
    mUnk_048.func_ov009_020cd1f8();
    func_ov000_020a3b24(0);
    data_ov000_020caa38 = (UnkStruct_020a0edc *) func_02013188(0x143, data_ov009_020dbba8, 0, 0);
    func_ov009_020cdb24();
    mUnk_0f0.func_ov009_020ce2f8();
    mUnk_905 = 0;
    if (data_ov009_020dbba8->mUnk_08 == 0) {
        func_ov009_020cdaac();
    } else {
        func_ov009_020cd9ec();
    }
    func_ov009_020cd334();
}

void UnkStruct_020ce048::func_ov009_020ce2f8() {
    if (mUnk_04 == 0) {
        mUnk_04 = func_0204c0c4(0x180);
    }
    if (mUnk_08 == 0) {
        mUnk_08 = func_0204c0c4(0x180);
    }
    if (mUnk_0c == 0) {
        mUnk_0c = func_0204c0c4(0x2000);
        func_02008784(0xcf, mUnk_0c);
    }
    func_02005a38();
}

void UnkStruct_020ce048::func_ov009_020ce294() {
    mUnk_10 += 0x400;
    mUnk_14 += 0x200;
    func_ov009_020ce0f0();
    mUnk_18++;
    if (mUnk_18 >= 6) {
        mUnk_1c++;
        if (mUnk_1c >= 4) {
            mUnk_1c = 0;
        }
        mUnk_18 = 0;
    }
}

void UnkStruct_020ce048::func_ov009_020ce264() {
    mUnk_00 = 0;
    mUnk_10 = 0;
    mUnk_14 = 0;
    mUnk_18 = 0;
    mUnk_1c = 0;
    func_ov009_020ce0f0();
    func_ov009_020ce0f0();
}

void UnkStruct_020ce048::func_ov009_020ce1e0() {
    if (mUnk_00 != 0) {
        if (func_01ff83fc(1) == 1) {
            MI_StopDma(1);
        }
        func_02005a88();
        mUnk_00 = 0;
    }
    if (mUnk_04 != 0) {
        func_0204c0ac(mUnk_04);
        mUnk_04 = 0;
    }
    if (mUnk_08 != 0) {
        func_0204c0ac(mUnk_08);
        mUnk_08 = 0;
    }
    if (mUnk_0c != 0) {
        func_0204c0ac(mUnk_0c);
        mUnk_0c = 0;
    }
}

void UnkStruct_020ce048::func_ov009_020ce0f0() {
    s32 i;
    u16 *p = (u16 *) (mUnk_00 == 1 ? mUnk_04 : mUnk_08);
    s32 m = data_ov009_020dbbb0->mUnk_044 * 0x333;
    s32 a = mUnk_10 + (m >> 12);
    s32 b = mUnk_14 + (m >> 12);
    u16 x = (a >> 12) & 0xff;
    u16 y = (b >> 12) & 0xff;
    u16 z = (m >> 24) & 0xff;
    data_02085bf4[1] = a;
    data_02085be4[1] = 0x120000;
    for (i = 0; i < 63; i++) {
        *p++ = x;
    }
    for (; i < 95; i++) {
        *p++ = y;
    }
    for (; i < 192; i++) {
        *p++ = z;
    }
    mUnk_00++;
    if (mUnk_00 >= 3) {
        mUnk_00 = 1;
    }
}

void UnkStruct_020ce048::func_ov009_020ce048() {
    if (mUnk_00 == 0) {
        if (func_01ff83fc(1) == 1) {
            MI_StopDma(1);
        }
    } else {
        MI_StopDma(1);
        func_01ff8420(1, mUnk_00 == 1 ? mUnk_08 : mUnk_04, (void *) &reg_G2_BG1OFS, 2);
    }
    u8 *a = (u8 *) G2_GetBG3CharPtr();
    u8 *b = (u8 *) mUnk_0c + data_ov009_020d964c[mUnk_1c];
    MIi_CpuCopy16(b, a + 0x4000, 0x800);
    MIi_CpuCopy16(b + 0x400, a + 0x4800, 0x800);
}

void Unk020dbbb0::func_ov009_020cddb0() {
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x38000000) | 0x8000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0xf888;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0xb000;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0xb408;
    func_02008784(0x6d, (u8 *) G2_GetBG1CharPtr() + 0x9000);
    func_02008784(0xb3, (u8 *) G2_GetBG2CharPtr() + 0x3000);
    func_02008784(0x90, (u8 *) G2_GetBG3CharPtr() + 0x4000);
    u8 *a = (u8 *) G2_GetBG2ScrPtr();
    func_02008784(0x121, a + 0x1400);
    func_02008784(0x167, a + 0x400);
    func_02008784(0x144, a + 0x1000);
    func_02007684((void *) a, 0x2000);
    func_02063450();
    func_020633d0(a + 0x400, 0x4400, 0x1c00);
    func_0206336c();
    func_02007684((void *) a, 0x2000);
    func_02063450();
    func_020633d0(a + 0x400, 0x6400, 0x1c00);
    func_0206336c();
    u16 *b = (u16 *) func_02045040(data_0208b730, 0x2000, -4);
    func_02008784(0x1bf, b);
    u8 *c = (u8 *) G2_GetBG1ScrPtr();
    for (s32 i = 0; i < 32; i++) {
        MIi_CpuCopy16(&b[i * 64], c, 0x40);
        MIi_CpuCopy16(&b[i * 64 + 32], c + 0x800, 0x40);
        MIi_CpuCopy16(&b[i * 64 + 0x800], c + 0x1000, 0x40);
        MIi_CpuCopy16(&b[i * 64 + 0x820], c + 0x1800, 0x40);
        c += 0x40;
    }
    func_02008784(0x201, G2_GetBG2ScrPtr());
    func_02008784(0x1e2, G2_GetBG3ScrPtr());
    func_02044b20(data_0208b730, b);
    data_02085bc0 = 0xa4;
    data_02085bf4[1] = 0;
    data_02085be4[1] = 0x120000;
    data_02085bd4[2] = data_ov009_020d965c;
    data_02085bd4[3] = data_ov009_020d965c;
    data_02085bcc[2] = 0x80;
    data_02085bcc[3] = 0x80;
    data_02085bc4[2] = 0x60;
    data_02085bc4[3] = 0x60;
    data_02085bf4[2] = 0;
    data_02085be4[2] = 0x120000;
    data_02085bf4[3] = 0;
    data_02085be4[3] = 0x120000;
}

void Unk020dbbb0::func_ov009_020cdd50() {
    data_02085e0c = 0;
    func_0200b87c();
    data_02087700 = (u32) data_02087710;
    func_0200b83c(4);
    func_0200b83c(5);
    func_02009a30(0x778, 0, 1);
}

void Unk020dbbb0::func_ov009_020cdd0c() {
    mUnk_0dc.func_ov009_020cc810();
    func_ov009_020d5330();
    func_ov009_020d59ec();
    func_ov009_020d8978();
    func_ov009_020d7740();
    func_ov009_020d49dc();
    func_ov009_020d7340();
    func_ov009_020d84e4();
    func_ov009_020d8cb0();
    func_ov009_020d929c();
    mUnk_110.func_02022dd0(2);
}

void Unk020dbbb0::func_ov009_020cdb24() {
    u32 a = mUnk_904;
    if (data_ov009_020dbba8->mUnk_08 != 0) {
        a |= 4;
    }
    UnkStruct_020d5d8c *v1 = (UnkStruct_020d5d8c *) func_ov000_020a0b64(0x134, a, 0, 0, 0, 0);
    v1->mUnk_504 = this;
    mUnk_010 = v1;
    if (mUnk_904 == 0) {
        UnkStruct_020d5d8c *v2 = (UnkStruct_020d5d8c *) func_ov000_020a0b64(0x134, 3, 0, 0, 0, 0);
        v2->mUnk_504 = this;
        mUnk_014 = v2;
    }
    UnkStruct_020d52d0 *v3 =
        (UnkStruct_020d52d0 *) func_ov000_020a0b64(0x132, data_ov009_020dbba8->mUnk_08, 0, 0, 0, 0);
    v3->mUnk_1d4 = this;
    mUnk_018 = v3;
    UnkStruct_020d5238 *v4 = (UnkStruct_020d5238 *) func_ov000_020a0b64(0x131, 0, 0, 0, 0, 0);
    v4->mUnk_130 = this;
    mUnk_024 = v4;
    UnkStruct_020d598c *v5 = (UnkStruct_020d598c *) func_ov000_020a0b64(0x133, 0, 0, 0, 0, 0);
    v5->mUnk_1bc = this;
    mUnk_020 = v5;
    UnkStruct_020d76e0 *v6 = (UnkStruct_020d76e0 *) func_ov000_020a0b64(0x135, 0, 0, 0, 0, 0);
    v6->mUnk_1d4 = this;
    mUnk_01c = v6;
    UnkStruct_020d875c *v7 = (UnkStruct_020d875c *) func_ov000_020a0b64(0x136, 0, 0, 0, 0, 0);
    v7->mUnk_1c8 = this;
    mUnk_028 = v7;
    UnkStruct_020d8918 *v8 = (UnkStruct_020d8918 *) func_ov000_020a0b64(0x137, 0, 0, 0, 0, 0);
    v8->mUnk_1bc = this;
    mUnk_02c = v8;
    UnkStruct_020d8c50 *v9 = (UnkStruct_020d8c50 *) func_ov000_020a0b64(0x138, 0, 0, 0, 0, 0);
    v9->mUnk_1c8 = this;
    mUnk_030 = v9;
    UnkStruct_020d8c50 *v10 = (UnkStruct_020d8c50 *) func_ov000_020a0b64(0x138, 1, 0, 0, 0, 0);
    v10->mUnk_1c8 = this;
    mUnk_034 = v10;
    UnkStruct_020d8c50 *v11 = (UnkStruct_020d8c50 *) func_ov000_020a0b64(0x139, 0, 0, 0, 0, 0);
    v11->mUnk_1c8 = this;
    mUnk_038 = v11;
}

void Unk020dbbb0::func_ov009_020cdaac() {
    func_ov009_020d8f1c(mUnk_030);
    func_ov009_020d8f1c(mUnk_034);
    mUnk_0f0.func_ov009_020ce264();
    mUnk_0c4.func_ov009_020cc4d0();
    mUnk_906 = 1;
    mUnk_907 = 1;
    mUnk_048.func_ov009_020cd138();
    mUnk_0dc.func_ov009_020cc6d4(3, 0);
    mUnk_044 = 0x58d9c;
    mUnk_040 = 0;
    mUnk_0ec.func_ov009_020cc560();
    func_ov009_020cd41c(27);
}

void Unk020dbbb0::func_ov009_020cd9ec() {
    func_ov009_020d75ac(mUnk_010);
    if (mUnk_014 != 0) {
        func_ov009_020d75ac(mUnk_014);
    }
    func_ov009_020d58ac(mUnk_018);
    func_ov009_020d7c3c(mUnk_01c);
    func_ov009_020d5cd8(mUnk_020);
    func_ov009_020d4bd8(mUnk_024);
    func_ov009_020d8514(mUnk_028);
    func_ov009_020d8bb8(mUnk_02c);
    func_ov009_020d8f1c(mUnk_030);
    func_ov009_020d8f1c(mUnk_034);
    func_ov009_020d92d0(mUnk_038);
    mUnk_0f0.func_ov009_020ce264();
    mUnk_0c4.func_ov009_020cc4d0();
    mUnk_048.func_ov009_020cd1c0();
    mUnk_906 = 1;
    mUnk_907 = 1;
    mUnk_0dc.func_ov009_020cc6d4(1, 0);
    mUnk_040 = 0x800;
    mUnk_044 = 0;
    mUnk_0ec.func_ov009_020cc560();
    func_ov009_020cd41c(0);
}

void Unk020dbbb0::func_ov009_020cd9bc() {
    mUnk_0e8.func_ov009_020cc5e8(0);
    func_02009b64();
    func_02011d40();
    mUnk_0e8.func_ov009_020cc5d4();
    mUnk_0f0.func_ov009_020ce1e0();
}

void Unk020dbbb0::func_ov009_020cd9ac() {
    mUnk_0dc.func_ov009_020cc6e8();
}

void Unk020dbbb0::func_ov009_020cd994() {
    func_02022be4();
    mUnk_048.func_ov009_020cd014();
}

void Unk020dbbb0::func_ov009_020cd884() {
    mUnk_110.func_02022c3c();
    if (data_02088f48.func_02007cb0() != 0 && data_02088f48.func_02007c68() != 0) {
        func_ov009_020cd3dc();
        mUnk_0c4.func_ov009_020cc310();
        func_ov009_020cd334();
        mUnk_048.func_ov009_020cd170();
        if (data_ov009_020dbba8->mUnk_08 == 0 && mUnk_906 == 0) {
            func_02021808();
            if (func_0200a4c8(0, 0xffff) || (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0 ? 1 : 0) ||
                data_ov009_020dbb80 != 0) {
                func_ov009_020cd2d0();
            }
        }
    }
    if (data_ov009_020dbba8->mUnk_08 == 0) {
        mUnk_0dc.func_ov009_020cc70c();
    }
    mUnk_0f0.func_ov009_020ce294();
}

void Unk020dbbb0::func_ov009_020cd84c() {
    if (data_02088f48.func_02007cb0() == 0) {
        return;
    }
    mUnk_906 = 0;
    mUnk_907 = 0;
    func_ov009_020cd41c(1);
}

void Unk020dbbb0::func_ov009_020cd818() {
    if (mUnk_03c < 128) {
        return;
    }
    func_02012398(0x101, 0);
    func_ov009_020cd41c(2);
}

void Unk020dbbb0::func_ov009_020cd7f0() {
    if (mUnk_03c < 200) {
        return;
    }
    func_ov009_020cd41c(3);
}

void Unk020dbbb0::func_ov009_020cd7c8() {
    if (mUnk_03c < 4) {
        return;
    }
    func_ov009_020cd41c(4);
}

void Unk020dbbb0::func_ov009_020cd798() {
    if (mUnk_03c < 160) {
        return;
    }
    mUnk_0e8.func_ov009_020cc5e8(1);
    func_ov009_020cd41c(5);
}

void Unk020dbbb0::func_ov009_020cd770() {
    if (mUnk_03c < 192) {
        return;
    }
    func_ov009_020cd41c(6);
}

void Unk020dbbb0::func_ov009_020cd740() {
    if (mUnk_03c < 80) {
        return;
    }
    mUnk_0e8.func_ov009_020cc5e8(0);
    func_ov009_020cd41c(9);
}

void Unk020dbbb0::func_ov009_020cd6d8() {
    if (data_ov009_020dbba8->mUnk_08 != 0) {
        if (mUnk_03c < 60) {
            return;
        }
        func_020131fc(9, 0);
        mUnk_906 = 1;
        func_ov009_020cd41c(29);
        return;
    }
    if (mUnk_03c < 80) {
        return;
    }
    func_ov009_020cd41c(13);
}

void Unk020dbbb0::func_ov009_020cd6b0() {
    if (mUnk_03c < 30) {
        return;
    }
    func_ov009_020cd41c(12);
}

void Unk020dbbb0::func_ov009_020cd688() {
    if (mUnk_03c < 48) {
        return;
    }
    func_ov009_020cd41c(16);
}

void Unk020dbbb0::func_ov009_020cd660() {
    if (mUnk_03c < 360) {
        return;
    }
    func_ov009_020cd41c(21);
}

void Unk020dbbb0::func_ov009_020cd634() {
    if (mUnk_03c < 220) {
        return;
    }
    mUnk_0ec.func_ov009_020cc4ec();
    func_ov009_020cd41c(23);
}

void Unk020dbbb0::func_ov009_020cd5f0() {
    if (mUnk_03c < 600) {
        return;
    }
    mUnk_906 = 1;
    mUnk_0ec.func_ov009_020cc560();
    mUnk_0dc.func_ov009_020cc6d4(2, 0);
    func_ov009_020cd41c(25);
}

void Unk020dbbb0::func_ov009_020cd580() {
    if (data_02088f48.func_02007c68() == 0) {
        return;
    }
    if (mUnk_03c < 20) {
        return;
    }
    u32 v = ((func_0200e6f4() & 0x7fff) << 2) >> 15;
    func_ov009_020cd9ec();
    if (v == 0) {
        mUnk_905 = 1;
    } else {
        mUnk_905 = 0;
    }
}

void Unk020dbbb0::func_ov009_020cd54c() {
    if (data_02088f48.func_02007c68() == 0) {
        return;
    }
    if (mUnk_03c < 20) {
        return;
    }
    func_ov009_020cdaac();
}

void Unk020dbbb0::func_ov009_020cd464() {
    if (data_02088f48.func_02007cb0() == 0) {
        return;
    }
    s32 v = data_ov009_020da620 == 0 ? 600 : 300;
    func_02021808();
    if (func_0200a4c8(0, 0xffff) || (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0 ? 1 : 0) ||
        data_ov009_020dbb80 != 0) {
        mUnk_03c = 0;
    }
    if (mUnk_03c < v) {
        return;
    }
    data_ov009_020da620 = 0;
    mUnk_0dc.func_ov009_020cc6d4(4, 0);
    func_ov009_020cd41c(28);
}

void Unk020dbbb0::func_ov009_020cd460() {}

void Unk020dbbb0::func_ov009_020cd41c(s32 a) {
    if (mUnk_004 == 26 && mUnk_906 == 0) {
        return;
    }
    mUnk_004 = a;
    mUnk_03c = 0;
    mUnk_008 = data_ov009_020dbe4c[a];
}

void Unk020dbbb0::func_ov009_020cd3dc() {
    mUnk_03c++;
    (this->*mUnk_008)();
}

void Unk020dbbb0::func_ov009_020cd334() {
    u32 e;
    if (mUnk_004 > 1) {
        mUnk_040 -= 20;
    }
    if (mUnk_040 < 0) {
        mUnk_040 = 0;
    }
    mUnk_044 += mUnk_040;
    s32 a = mUnk_044 + -0x58d9c;
    s32 b = mUnk_0c4.mUnk_04 + 0x120000;
    data_02085bf4[2] = a;
    data_02085be4[2] = b;
    s32 c = mUnk_0c4.mUnk_04 * 0x666;
    s32 d = mUnk_044 * 0x666;
    e = c >> 12;
    data_02085bf4[3] = -0x23881 + (d >> 12);
    data_02085be4[3] = e + 0x120000;
}

void Unk020dbbb0::func_ov009_020cd2d0() {
    s32 a = 4;
    s32 b = 26;
    if (mUnk_0dc.mUnk_08 == 2) {
        a = 3;
        b = 27;
    }
    mUnk_0dc.func_ov009_020cc6d4(a, 0);
    mUnk_040 = 0;
    func_ov009_020cd41c(b);
    func_ov009_020d4bd8(mUnk_024);
    mUnk_0c4.func_ov009_020cc4d0();
    mUnk_906 = 1;
}

void Unk020dbbb0::func_ov009_020cd224(Unk020cd224 *a) {
    s32 d = a->mUnk_d0;
    if ((d < 0 ? -d : d) <= 0x800) {
        return;
    }
    s32 x = a->mUnk_60;
    if ((x - 0x59000 < 0 ? -(x - 0x59000) : x - 0x59000) < 0x4000) {
        if (d > 0) {
            func_ov009_020d8cf4(mUnk_030, a, 1);
        } else {
            func_ov009_020d8cf4(mUnk_030, a, 2);
        }
        return;
    }
    if ((x - 0xd8000 < 0 ? -(x - 0xd8000) : x - 0xd8000) >= 0x4000) {
        return;
    }
    if (d > 0) {
        func_ov009_020d8cf4(mUnk_034, a, 1);
    } else {
        func_ov009_020d8cf4(mUnk_034, a, 2);
    }
}

void UnkStruct_020cd014::func_ov009_020cd1f8() {
    data_0208588c[0] = (Unk02003bf8E *) func_02009c64(0x7a3, 0);
}

void UnkStruct_020cd014::func_ov009_020cd1c0() {
    for (s32 i = 0; i < 3; i++) {
        mUnk_00[i].func_ov009_020ccfc8(i);
    }
    mUnk_78 = 0;
}

void UnkStruct_020cd014::func_ov009_020cd170() {
    if (data_ov009_020dbbb0->mUnk_906 != 0) {
        return;
    }
    for (s32 i = 0; i < 3; i++) {
        mUnk_00[i].func_ov009_020cce98(i);
    }
}

void UnkStruct_020cd014::func_ov009_020cd138() {
    for (s32 i = 0; i < 3; i++) {
        mUnk_00[i].func_ov009_020cc85c(i);
    }
    mUnk_78 = 1;
}

void UnkStruct_020cd014::func_ov009_020cd014() {
    if (mUnk_78 != 0) {
        func_0200421c(3, data_ov009_020db9f4, 0, 0, 0, 0, 0, 0, 0, 1, -data_ov009_020dbbb0->mUnk_0c4.mUnk_04 >> 12);
        func_0200421c(4, data_ov009_020dba70, 0, 0, 0, 0, 0, 0, 0, 0, -data_ov009_020dbbb0->mUnk_0c4.mUnk_04 >> 12);
        func_0200421c(5, data_ov009_020dba98, 0, 0, 0, 0, 0, 0, 0, 3, -data_ov009_020dbbb0->mUnk_0c4.mUnk_04 >> 12);
    }
    for (s32 i = 0; i < 3; i++) {
        mUnk_00[i].func_ov009_020ccf38(i);
    }
}

void UnkStruct_020cc85c::func_ov009_020ccfc8(s32 a) {
    mUnk_10 = data_ov009_020d966c[a][0];
    mUnk_14 = 0;
    mUnk_18 = 0;
    mUnk_1c = 0;
    mUnk_1e = 0;
    mUnk_20 = 0;
    mUnk_24 = 0;
    func_ov009_020cc87c(data_ov009_020d9670[a][0]);
}

void UnkStruct_020cc85c::func_ov009_020ccf38(s32 a) {
    const Unk020d9684 *t = &data_ov009_020d9684[a][mUnk_24];
    u16 h;
    if (mUnk_24 == 0) {
        h = mUnk_1c;
    } else {
        h = 0;
    }
    func_0200421c(t->mUnk_00, t->mUnk_04, 16, t->mUnk_08, 0, 0, h, 0, 0, t->mUnk_09,
                  t->mUnk_0a + ((mUnk_10 - data_ov009_020dbbb0->mUnk_0c4.mUnk_04) >> 12));
}

void UnkStruct_020cc85c::func_ov009_020cce98(s32 a) {
    mUnk_14 += mUnk_18;
    if (mUnk_14 > 0x8000) {
        mUnk_14 = 0x8000;
    }
    mUnk_10 += mUnk_14;
    if (mUnk_10 > 0) {
        mUnk_10 = 0;
    }
    mUnk_1e += mUnk_20;
    mUnk_1c = (s16) mUnk_1c + mUnk_1e;
    mUnk_0c++;
    (this->*mUnk_04)(a);
}

void UnkStruct_020cc85c::func_ov009_020cce14(s32 a) {
    if (data_ov009_020dbbb0->mUnk_004 != 17) {
        return;
    }
    UnkStruct_02039208 v(0x42000, -0x64000, 0);
    func_02012398(0x10d, &v);
    mUnk_14 = 0x4000;
    func_ov009_020cc87c(1);
}

void UnkStruct_020cc85c::func_ov009_020ccd84(s32 a) {
    if (mUnk_10 < 0) {
        return;
    }
    UnkStruct_02039208 v(0x42000, 0x22000, 0);
    func_02012398(0x10e, &v);
    data_ov009_020dbbb0->mUnk_0c4.func_ov009_020cc2f8();
    data_ov009_020dbbb0->func_ov009_020cd41c(19);
    func_ov009_020cc87c(15);
}

void UnkStruct_020cc85c::func_ov009_020ccd4c(s32 a) {
    if (mUnk_0c <= 180) {
        return;
    }
    data_ov009_020dbbb0->func_ov009_020cd41c(19);
    func_ov009_020cc87c(15);
}

void UnkStruct_020cc85c::func_ov009_020cccb8(s32 a) {
    if (data_ov009_020dbbb0->mUnk_004 != 15) {
        return;
    }
    UnkStruct_02039208 v(0x90000, -0x190000, 0);
    func_02012398(0x110, &v);
    mUnk_14 = 0x8000;
    mUnk_18 = 0x800;
    mUnk_22 = 0;
    mUnk_1c = 0;
    func_ov009_020cc87c(4);
}

void UnkStruct_020cc85c::func_ov009_020ccc50(s32 a) {
    if (mUnk_10 < -0xd000) {
        return;
    }
    mUnk_10 = -0xd000;
    mUnk_14 = -0x4000;
    mUnk_1e = -0x300;
    mUnk_20 = 0xc0;
    func_ov009_020cc87c(5);
    data_ov009_020dbbb0->mUnk_0c4.func_ov009_020cc2ec();
}

void UnkStruct_020cc85c::func_ov009_020ccbec(s32 a) {
    if (mUnk_1e >= 0) {
        mUnk_1e = 0;
        mUnk_20 = 0;
    }
    if (mUnk_10 < 0) {
        return;
    }
    mUnk_14 = 0;
    mUnk_18 = 0;
    mUnk_1c = 0xfbda;
    mUnk_1e = 0;
    mUnk_20 = 0;
    mUnk_24 = 1;
    func_ov009_020cc87c(6);
}

void UnkStruct_020cc85c::func_ov009_020ccb8c(s32 a) {
    if (data_ov009_020dbbb0->mUnk_004 != 17) {
        return;
    }
    mUnk_14 = -0x4000;
    mUnk_18 = 0x800;
    mUnk_1e = 0x300;
    mUnk_20 = -0x100;
    mUnk_24 = 0;
    func_ov009_020cc87c(7);
}

void UnkStruct_020cc85c::func_ov009_020ccb24(s32 a) {
    if (mUnk_1e >= 0) {
        if (mUnk_14 > 0) {
            mUnk_20 = 26;
        } else {
            mUnk_1e = 0;
            mUnk_20 = 0;
        }
    }
    if (mUnk_10 < 0) {
        return;
    }
    mUnk_14 = 0;
    mUnk_18 = 0;
    mUnk_1c = 0;
    mUnk_1e = 0;
    mUnk_20 = 0;
    func_ov009_020cc87c(15);
}

void UnkStruct_020cc85c::func_ov009_020cca8c(s32 a) {
    if (data_ov009_020dbbb0->mUnk_004 != 15) {
        return;
    }
    UnkStruct_02039208 v(0x78000, -0x20000, 0);
    func_02012398(0x10f, &v);
    mUnk_14 = 0x8000;
    mUnk_18 = 0x800;
    mUnk_22 = 0;
    mUnk_1c = 0;
    func_ov009_020cc87c(9);
}

void UnkStruct_020cc85c::func_ov009_020cca4c(s32 a) {
    if (mUnk_10 < -0x14000) {
        return;
    }
    mUnk_10 = -0x14000;
    mUnk_14 = -0x3000;
    func_ov009_020cc87c(10);
}

void UnkStruct_020cc85c::func_ov009_020cca0c(s32 a) {
    if (mUnk_10 < -0x14000) {
        return;
    }
    mUnk_10 = -0x14000;
    mUnk_14 = 0;
    mUnk_18 = 0;
    func_ov009_020cc87c(11);
}

void UnkStruct_020cc85c::func_ov009_020cc9c4(s32 a) {
    if (mUnk_0c < 28) {
        return;
    }
    data_ov009_020dbbb0->mUnk_0c4.func_ov009_020cc2e0();
    mUnk_18 = 0x680;
    mUnk_20 = 8;
    func_ov009_020cc87c(12);
}

void UnkStruct_020cc85c::func_ov009_020cc978(s32 a) {
    if (mUnk_10 != 0) {
        return;
    }
    mUnk_14 = 0;
    mUnk_18 = 0;
    mUnk_1c = 0x1a0;
    mUnk_1e = 0;
    mUnk_20 = 0;
    mUnk_24 = 1;
    func_ov009_020cc87c(13);
}

void UnkStruct_020cc85c::func_ov009_020cc914(s32 a) {
    if (data_ov009_020dbbb0->mUnk_004 != 17) {
        return;
    }
    mUnk_14 = -0x4000;
    mUnk_18 = 0x800;
    mUnk_1e = -0x300;
    mUnk_20 = 0x100;
    mUnk_24 = 0;
    func_ov009_020cc87c(14);
}

void UnkStruct_020cc85c::func_ov009_020cc8ac(s32 a) {
    if (mUnk_1e >= 0) {
        if (mUnk_14 > 0) {
            mUnk_20 = 17;
        } else {
            mUnk_1e = 0;
            mUnk_20 = 0;
        }
    }
    if (mUnk_10 < 0) {
        return;
    }
    mUnk_14 = 0;
    mUnk_18 = 0;
    mUnk_1c = 0;
    mUnk_1e = 0;
    mUnk_20 = 0;
    func_ov009_020cc87c(15);
}

void UnkStruct_020cc85c::func_ov009_020cc8a8(s32 a) {}

void UnkStruct_020cc85c::func_ov009_020cc87c(s32 a) {
    mUnk_00 = a;
    mUnk_04 = data_ov009_020dbd24[a];
    mUnk_0c = 0;
}

void UnkStruct_020cc85c::func_ov009_020cc85c(s32 a) {
    mUnk_10 = 0;
    mUnk_1c = 0;
    mUnk_24 = 0;
    func_ov009_020cc87c(15);
}

UnkStruct_020cc70c::UnkStruct_020cc70c() {}

UnkStruct_020cc70c::~UnkStruct_020cc70c() {}

void UnkStruct_020cc70c::func_ov009_020cc810() {
    func_02013bdc();
    data_ov000_020cada4[0] = 0x100000;
    data_ov000_020cad8c[0] = 0xc0000;
    mUnk_00 = 0;
    mUnk_04 = 0;
    mUnk_08 = 1;
}

void UnkStruct_020cc70c::func_ov009_020cc70c() {
    if (data_02088f48.func_02007cb0() == 0) {
        return;
    }
    if (data_02088f48.func_02007c68() == 0) {
        return;
    }
    if (mUnk_00 == 0) {
        return;
    }
    if (mUnk_04 == 0) {
        data_02088f48.mUnk_5bc[0] &= ~2;
    } else {
        data_02088f48.mUnk_5bc[0] |= 2;
    }
    switch (mUnk_00) {
        case 1:
            data_02088f48.mUnk_5c2 = 0;
            data_02088f48.mUnk_5c0[0] = 0;
            data_02088f48.mUnk_5c0[1] = 0;
            data_02088f48.func_02007bb4();
            break;
        case 2:
            data_02088f48.mUnk_5c2 = 0;
            data_02088f48.mUnk_5c0[0] = 0;
            data_02088f48.mUnk_5c0[1] = 0;
            data_02088f48.func_02007b90();
            break;
        case 3:
            data_02088f48.mUnk_5c2 = 0;
            data_02088f48.mUnk_5c0[0] = 0;
            data_02088f48.mUnk_5c0[1] = 0;
            data_02088f48.func_02007bb4();
            break;
        case 4:
            data_02088f48.mUnk_5c2 = 0;
            data_02088f48.mUnk_5c0[0] = 0;
            data_02088f48.mUnk_5c0[1] = 0;
            data_02088f48.func_02007b90();
            break;
    }
    mUnk_08 = mUnk_00;
    mUnk_00 = 0;
}

void UnkStruct_020cc70c::func_ov009_020cc6e8() {
    data_02088f48.func_02007c44();
    data_02088f48.func_02007bfc();
}

void UnkStruct_020cc70c::func_ov009_020cc6d4(s32 a, s32 b) {
    if (a > mUnk_00) {
        mUnk_00 = a;
        mUnk_04 = b;
    }
}

void UnkStruct_020cc5e8::func_ov009_020cc6b4() {
    data_02085b10 = (s32) this;
    mUnk_00 = 0;
    mUnk_01 = 0;
    mUnk_02 = 0;
}

void UnkStruct_020cc5e8::func_ov009_020cc5f8() {
    if (mUnk_00 != 0) {
        mUnk_00 = 0;
        u8 b = mUnk_01;
        if (mUnk_02 != b) {
            mUnk_02 = b;
            if (mUnk_02 == 1) {
                reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | 0x2000;
                reg_G2_WININ = (u32) ((reg_G2_WININ & ~0x3f) | 0x1e) | 0x20;
                reg_G2_WINOUT = (u32) ((reg_G2_WINOUT & ~0x3f) | 0x1f) | 0x20;
                reg_G2_WIN0H = 0xff;
                reg_G2_WIN0V = 0xa0c0;
                return;
            }
            reg_GX_DISPCNT &= ~0xe000;
        }
        return;
    }
}

void UnkStruct_020cc5e8::func_ov009_020cc5e8(u8 a) {
    mUnk_00 = 1;
    mUnk_01 = a;
}

void UnkStruct_020cc5e8::func_ov009_020cc5d4() {
    data_02085b10 = 0;
}

void UnkStruct_020cc4ec::func_ov009_020cc560() {
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    mUnk_00 = 0;
}

void UnkStruct_020cc4ec::func_ov009_020cc4ec() {
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    mUnk_00 = 1;
}

void UnkStruct_020cc2e0::func_ov009_020cc4d0() {
    mUnk_00 = 0;
    mUnk_08 = 0;
    mUnk_0c = 0;
    mUnk_10 = 0;
    mUnk_14 = 0;
}

void UnkStruct_020cc2e0::func_ov009_020cc310() {
    if (mUnk_08 == 0) {
        switch (mUnk_00) {
            case 1:
                mUnk_08 = 0x6000;
                mUnk_0c = -0x200;
                mUnk_10 = 0;
                mUnk_14 = 0x3000;
                break;
            case 2:
                mUnk_08 = 0x3000;
                mUnk_0c = -0x200;
                mUnk_10 = 0;
                mUnk_14 = 0x3000;
                break;
            case 3:
                mUnk_08 = 0x2000;
                mUnk_0c = -0x180;
                mUnk_10 = 0;
                mUnk_14 = 0x3000;
                break;
            case 4:
                mUnk_08 = 0x1000;
                mUnk_0c = -0x100;
                mUnk_10 = 0;
                mUnk_14 = 0x3000;
                break;
            default:
                return;
        }
        mUnk_00 = 0;
    }
    UnkStruct_020a0edc *p = data_ov000_020caa38;
    mUnk_10 += mUnk_14;
    mUnk_08 += mUnk_0c;
    if (mUnk_08 < 0) {
        mUnk_08 = 0;
        mUnk_0c = 0;
        mUnk_14 = 0;
    }
    s16 a = mUnk_10;
    u16 b = a;
    mUnk_04 = (mUnk_08 * data_02080304[(b >> 4) * 2 + 1]) >> 12;
    p->mUnk_cc = UnkStruct_02039208(data_ov000_020cae1c[0] & -0x1000,
                                    -((data_ov000_020cad94[0] & -0x1000) + data_ov000_020cad8c[0] + mUnk_04), 0);
}

void UnkStruct_020cc2e0::func_ov009_020cc304() {
    mUnk_00 = 1;
}

void UnkStruct_020cc2e0::func_ov009_020cc2f8() {
    mUnk_00 = 2;
}

void UnkStruct_020cc2e0::func_ov009_020cc2ec() {
    mUnk_00 = 3;
}

void UnkStruct_020cc2e0::func_ov009_020cc2e0() {
    mUnk_00 = 4;
}
