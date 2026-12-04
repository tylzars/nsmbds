#include "ov129/code_0210fc14_ov129.h"
#include "autoload_2/code_02045760.h"
#include "ov129/code_02111158_ov129.h"
#include "ov129/data_ov129.h"
#include "ov129/code_02112668_ov129.h"
#include "autoload_2/code_02043380.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_0206320c.h"
#include "code_02066e64.h"
#include "code_02066e98.h"
#include "code_02067258.h"
#include "autoload_3/data_0208b4c4.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"

static inline const s16 *func_ov129_02112668_inline(s32 i) {
    return &data_02080304[i];
}

const s32 data_ov129_021161cc[5] = {1, 3, 7, 1, 7};
const s32 data_ov129_021161e0[5] = {0, 0, 0, 0, 0};
const s32 data_ov129_0211623c[15] = {6, 0xa, 3, 0xc, 4, 0xa, 0x10, 4, 0x14, 5, 0xc, 0x14, 5, 0x18, 6};
s32 data_ov129_0211b97c[3] = {0x19, 0x2c, 0x2f};
Unk02118e0c data_ov129_0211b988 = {(void *) func_ov129_02113768, 0x1730173, 1, 0xb, data_ov129_0211b97c};
s32 data_ov129_0211b99c[8] = {0x111100, 0x1111110, 0x11111111, 0x11111111, 0x11111111, 0x11111111, 0x1111110, 0x111100};

void UnkStruct_0211ba94::func_v3(UnkStruct_020391e8 *a, s16 b) {
    mUnk_04.mUnk_04 = a->mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
    s32 v1 = mUnk_04.mUnk_04;
    if (v1 < 0x20000) {
        v1 = 0x20000;
    } else if (v1 > 0xe0000) {
        v1 = 0xe0000;
    }
    mUnk_04.mUnk_04 = v1;
    if (mUnk_04.mUnk_08 > 0) {
        mUnk_30.mUnk_04 = 0;
        mUnk_30.mUnk_08 = -0x400;
    } else {
        mUnk_30.mUnk_04 = 0;
        mUnk_30.mUnk_08 = 0x400;
    }
    mUnk_44 = 0;
    mUnk_3c = 0x1000;
    mUnk_40 = 0x30000;
    mUnk_46 = b;
    mUnk_14 = 1;
    mUnk_10 = 0x5a;
}

void UnkStruct_0211ba94::func_v1() {
    if (func_0204354c(&mUnk_10, 0, 1)) {
        if (mUnk_46 == 2) {
            return;
        }
        ((UnkStruct_020bbea0 *) this)->func_ov129_020bfa8c();
        mUnk_14 = 0;
        return;
    }
    mUnk_44 += 0x200;
    mUnk_40 = (s32) (((s64) mUnk_40 * mUnk_3c + 0x800) >> 12);
    if (mUnk_04.mUnk_08 > 0) {
        mUnk_30.mUnk_08 -= 0x40;
    } else {
        mUnk_30.mUnk_08 += 0x40;
    }
    func_02043464(&mUnk_3c, 0x800, 16);
    mUnk_04.mUnk_04 += mUnk_30.mUnk_04;
    mUnk_04.mUnk_08 += mUnk_30.mUnk_08;
}

void UnkStruct_0211ba94::func_v2() {
    s32 v1 = mUnk_04.mUnk_04 + (s32) (((s64) mUnk_40 * data_02080304[((u16) mUnk_44 >> 4) * 2] + 0x800) >> 12);
    func_ov127_0209a024(data_ov127_020b387c[mUnk_46], (v1 >> 12) + 23, mUnk_04.mUnk_08 >> 12, -1, -1);
}

void UnkStruct_020391e8::func_ov129_02113994(s16 b) {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = mUnk_04;
    v1.mUnk_08 = mUnk_08;
    ((UnkStruct_020bba38 *) ((UnkStruct_0211baac *) data_ov129_021214c0)->mUnk_28d4)->func_ov129_020bf864(&v1, b);
}

UnkStruct_0211ba94::~UnkStruct_0211ba94() {}

UnkStruct_02113934::~UnkStruct_02113934() {}

UnkStruct_0211baac::~UnkStruct_0211baac() {}

UnkStruct_02110428 *func_ov129_02113768() {
    return new UnkStruct_02110428();
}

s32 UnkStruct_02110428::func_v0() {
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x1210;
    MIi_CpuClear16(0x5300, G2_GetBG2ScrPtr(), 0x800);
    data_0208b594 = data_0208b594 | 8;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x9310;
    void *v1 = func_020087f0(0xd900);
    func_02067258(v1, (u16 *) G2_GetBG2CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xd901);
    GX_LoadBGPltt(v1, 0x60, 0x1a0);
    func_020087c0(v1);
    v1 = func_020087f0(0xd903);
    func_0206368c(v1, 0, 0x800);
    func_020087c0(v1);
    v1 = func_020087f0(0xd902);
    func_0206368c(v1, 0x800, 0x800);
    func_020087c0(v1);
    void *v2 = func_020087f0(0xec00);
    void *v3 = func_020087f0(0xec01);
    func_02067258(v2, (u16 *) 0x6400000);
    GX_LoadOBJPltt(v3, 0, 0x100);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x218;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~3;
    MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
    func_ov127_020992bc(0, 0, 0);
    MIi_CpuClear16(0x1111, G2S_GetBG0CharPtr(), 0x6000);
    data_0208b590 = data_0208b590 | 4;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x408;
    v1 = func_020087f0(0xd904);
    func_02067258(v1, (u16 *) G2S_GetBG2CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xd905);
    GXS_LoadBGPltt(v1, 0x60, 0x1a0);
    func_020087c0(v1);
    v1 = func_020087f0(0xd906);
    func_020636f4(v1, 0, 0x800);
    func_020087c0(v1);
    func_02067258(v2, (u16 *) 0x6600000);
    GXS_LoadOBJPltt(v3, 0, 0x100);
    func_020087c0(v2);
    func_020087c0(v3);
    func_ov127_02099af0(0x20);
    mUnk_c0.func_ov129_020c0b54();
    mUnk_c0.func_ov129_020c0108();
    mUnk_1bc.func_ov129_020bd4a4();
    mUnk_1bc.func_ov129_020bd14c(-1);
    mUnk_1fc.func_ov129_020c17a0();
    func_ov129_02112d08();
    mUnk_64 = 0;
    if ((u32) mUnk_64 > 0x270e) {
        mUnk_64 = 0x270e;
    }
    mUnk_ad7 = 0xff;
    func_ov129_02110da4();
    func_ov129_02111324();
    func_ov129_0211291c();
    func_ov129_02110c74();
    mUnk_ab0 = 1;
    return 1;
}

s32 UnkStruct_02110428::func_v6() {
    (this->*data_ov129_02122640[mUnk_ab0])();
    mUnk_c0.func_ov129_020c0afc();
    mUnk_1bc.func_ov129_020bd48c();
    mUnk_1fc.func_ov129_020c16fc();
    func_ov129_021117f0();
    return 1;
}

s32 UnkStruct_02110428::func_v9() {
    func_ov129_021107f8();
    func_ov129_0211137c();
    func_ov129_02110b48();
    mUnk_c0.func_ov129_020c06dc();
    mUnk_1bc.func_ov129_020bd2a8();
    func_ov129_021104a8();
    func_ov129_02111778();
    func_ov129_02111644();
    func_ov129_02111a90();
    func_ov129_02110dd4();
    func_ov129_02110d58();
    return 1;
}

void UnkStruct_02110428::func_v19(s32 a) {
    func_ov129_02112d08();
    func_ov129_02111324();
    func_ov129_02110da4();
    func_ov129_0211291c();
    MIi_CpuClear16(0x1111, G2S_GetBG0CharPtr(), 0x6000);
    mUnk_ab0 = 0;
    func_ov127_020996ac(0x2f);
}

void UnkStruct_02110428::func_v32() {
    func_ov127_020996ac(8);
}

void UnkStruct_02110428::func_v18(s32 a, s32 b, s32 c, s32 d) {
    s32 v4;
    u8 *v8;
    s32 y;
    u32 v5;
    u32 *v6;
    s32 j;
    s32 v7;
    s32 i;
    s32 v1;
    v1 = d / 2;
    i = 0;
    for (; i < d; i++) {
        for (j = 0; j < d; j++) {
            if ((data_ov129_0211b99c[i] & (1 << (j * 4))) != 0) {
                v4 = a - v1 + j;
                y = b - v1 + i;
                if (v4 >= 0 && v4 < 256 && y >= -0xc0 - data_ov127_020b6f54 && y >= 0 && y < 0xc0) {
                    v8 = (u8 *) G2S_GetBG0CharPtr();
                    v6 = (u32 *) (v8 + (v4 / 8 + (y / 8) * 32) * 32);
                    v6 += y & 7;
                    MIi_CpuCopy32(v6, &v5, 4);
                    v7 = (v4 & 7) * 4;
                    v5 = (v5 & (0xffffffff ^ (15 << v7))) | (c << v7);
                    MIi_CpuCopy32(&v5, v6, 4);
                }
            }
        }
    }
}

void UnkStruct_02110428::func_ov129_0211314c() {
    mUnk_ab0 = 1;
}

void UnkStruct_02110428::func_ov129_0211312c() {
    func_ov129_021112d0();
    func_ov129_02110da0();
    func_ov129_021128a4();
}

void UnkStruct_02110428::func_ov129_021130ec() {
    func_ov129_02110bb4();
    func_ov129_02112b6c();
    func_ov129_021128a4();
    func_ov129_021118ac();
    func_ov129_021104f4();
    func_ov129_02110840();
    func_ov129_02111920();
}

void UnkStruct_02110428::func_ov129_02112f88() {
    func_ov129_02110840();
    func_ov129_02112b6c();
    if (mUnk_ac8 != 0) {
        mUnk_ac8--;
        if ((s16) mUnk_ac8 > 0) {
            return;
        }
        if (mUnk_ad3 != 0) {
            func_ov129_021115fc();
            mUnk_aca = 0x60;
            return;
        }
        func_ov129_021115fc();
        func_ov129_02111b78();
        mUnk_aca = 0x60;
        return;
    }
    func_ov129_02111454();
    func_ov129_021128a4();
    if (func_ov129_02111414() != 0) {
        return;
    }
    if (mUnk_aca != 0) {
        func_ov129_02110cc8();
        mUnk_aca--;
        if ((s16) mUnk_aca > 0) {
            return;
        }
        mUnk_aca = 0;
        func_0200e7c4(0);
        return;
    }
    if (func_0200e7ac(0) == 0) {
        return;
    }
    func_0200e7b8(0);
    func_ov129_021113f0();
    mUnk_ab0 = 4;
    mUnk_ac8 = 0x60;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0xe000;
    data_0208b590 = data_0208b590 & ~1;
    func_ov130_021232a8(0x17a);
    if (mUnk_ad3 != 0) {
        func_ov130_021232a8(0x175);
    }
}

void UnkStruct_02110428::func_ov129_02112e48() {
    func_ov129_02110840();
    func_ov129_021128a4();
    func_ov129_021116a8();
    if (mUnk_ac8 != 0) {
        mUnk_ac8--;
        if ((s16) mUnk_ac8 > 0) {
            return;
        }
        mUnk_ac8 = 0;
        if (mUnk_ace != 0) {
            mUnk_64++;
            if ((u32) mUnk_64 > 0x270e) {
                mUnk_64 = 0x270e;
            }
            func_ov129_020b91cc(4);
            return;
        }
        mUnk_1fc.func_ov129_020c13b4();
        mUnk_c0.func_ov129_020c0160(0x28000);
        func_ov129_02110b28();
        mUnk_aca = 0;
        return;
    }
    mUnk_aca++;
    if (mUnk_aca <= 32) {
        return;
    }
    if (mUnk_aca >= 128) {
        mUnk_aca = 128;
    }
    if (mUnk_ade != 0) {
        return;
    }
    u8 v1 = data_020887f0;
    if (mUnk_c0.func_ov129_020bfab8()) {
        func_ov129_020b91cc(12);
    } else {
        func_ov129_020b91cc(func_ov129_020c033c(v1) + 13);
    }
    mUnk_ade++;
}

void UnkStruct_02110428::func_ov129_02112d08() {
    for (s32 i = 0; i < 24; i++) {
        mUnk_2a0[i].mUnk_00 = 0;
        mUnk_2a0[i].mUnk_04 = 0;
        mUnk_2a0[i].mUnk_0e = 0;
        mUnk_2a0[i].mUnk_10 = 0;
        mUnk_2a0[i].mUnk_12 = 0;
        mUnk_2a0[i].mUnk_17 = 0;
        mUnk_2a0[i].mUnk_18 = 0;
        mUnk_2a0[i].mUnk_19 = 0;
        mUnk_2a0[i].mUnk_1a = 0;
        mUnk_2a0[i].mUnk_1b = 0;
        mUnk_2a0[i].mUnk_1c = 0;
        mUnk_2a0[i].mUnk_1d = 0;
        mUnk_2a0[i].mUnk_1e = 0;
        mUnk_2a0[i].mUnk_16 = 0;
    }
    for (s32 i = 0; i < 24; i++) {
        mUnk_600[i].mUnk_00 = 0;
        mUnk_600[i].mUnk_04 = 0;
        mUnk_600[i].mUnk_08 = 0;
        mUnk_600[i].mUnk_09 = 0;
        mUnk_600[i].mUnk_0a = 0;
    }
    for (s32 i = 0; i < 16; i++) {
        mUnk_720[i].mUnk_0d = 0;
        mUnk_720[i].mUnk_0e = 0;
    }
    mUnk_ab4 = 0;
    mUnk_ab8 = 0;
    mUnk_abc = 0;
    mUnk_ac0 = 0;
    mUnk_ac8 = 0;
    mUnk_aca = 0;
    mUnk_ad2 = 0;
    mUnk_ad3 = 0;
    mUnk_ad4 = 0;
    mUnk_ad5 = 0;
    func_ov129_0211136c();
    func_ov129_02110dc4();
    mUnk_acc = 0;
    mUnk_ad8 = 0;
    mUnk_ac4 = 0;
    mUnk_ada = 0xff;
    mUnk_adb = 0;
    mUnk_ade = 0;
    func_02010fd4(mUnk_290.mUnk_04, 0);
    func_02010fa0((u32) mUnk_298.mUnk_04, 0);
    func_ov129_02110b28();
    mUnk_1bc.func_ov129_020bd498();
    func_ov129_02110b14();
    func_ov129_021105bc();
}

void UnkStruct_02110428::func_ov129_02112c50() {
    u8 v1 = data_020887f0;
    if (data_0208b4c8[v1].mUnk_00 != 0) {
        if (mUnk_ad2 == 0) {
            mUnk_ab4 = data_0208b4c8[data_0208b4c4].mUnk_02;
            mUnk_ab8 = data_0208b4c8[data_0208b4c4].mUnk_03;
            mUnk_abc = mUnk_ab4;
            mUnk_ac0 = mUnk_ab8;
            mUnk_ad2++;
        }
    }
    if (data_0208b4c8[v1].mUnk_00 == 0) {
        mUnk_ad2 = 0;
    }
    if (mUnk_ad2 == 0) {
        return;
    }
    mUnk_ab4 = data_0208b4c8[data_0208b4c4].mUnk_02;
    mUnk_ab8 = data_0208b4c8[data_0208b4c4].mUnk_03;
}

inline UnkStruct_02110428::UnkStruct_02110428() {}

void UnkStruct_02110428::func_ov129_02112b6c() {
    if (mUnk_ad4 == 0) {
        return;
    }
    if (mUnk_adb != 0) {
        return;
    }
    s32 v1 = 0;
    func_ov129_02112c50();
    if (mUnk_ad2 != 0) {
        if ((mUnk_ab4 - mUnk_abc) * (mUnk_ab4 - mUnk_abc) + (mUnk_ab8 - mUnk_ac0) * (mUnk_ab8 - mUnk_ac0) <= 9) {
            v1 = 1;
        }
        if (v1 == 0) {
            func_ov127_02099044(mUnk_abc, mUnk_ac0, mUnk_ab4, mUnk_ab8, 0, 8);
            mUnk_ac4 = func_ov130_02123120(mUnk_ac4, 1, 0x17b, 4, 0, 0, func_ov130_02123200(mUnk_ab4 << 12), 0);
        }
    }
    if (v1 == 0) {
        mUnk_abc = mUnk_ab4;
        mUnk_ac0 = mUnk_ab8;
    }
}

void UnkStruct_02110428::func_ov129_0211291c() {
    s32 v1 = mUnk_64;
    if (v1 >= 5) {
        v1 = (func_0200e6f4() >> 16 & 0x7fff) * 5 >> 15;
        if (v1 == mUnk_ad7) {
            v1 += ((func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15) + 1;
            if (v1 >= 5) {
                v1 -= 5;
            }
        }
    }
    mUnk_ad7 = v1;
    s32 v2 = 0;
    if (data_02088804 == 3) {
        v2 = 5;
    } else if (data_02088804 == 4) {
        v2 = 10;
    }
    s32 v3 = data_ov129_0211623c[v1 + v2];
    mUnk_ad9 = v3;
    u32 v4 = (u32) ((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15 << 28) >> 16;
    s32 v5 = ((func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15 << 3) + 0x60 << 12;
    u32 v6 = ((func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15 << 3) + 0x60 << 12;
    s32 i = 0;
    if (v3 <= 0) {
        return;
    }
    s32 v7 = data_ov129_021161e0[v1];
    s32 v8 = data_ov129_021161cc[v1];
    do {
        if (v7 == 0) {
            mUnk_2a0[i].mUnk_00 = ((func_0200e6f4() >> 16 & 0x7fff) * 15 >> 15 << 4) + 16 << 12;
            mUnk_2a0[i].mUnk_04 = ((func_0200e6f4() >> 16 & 0x7fff) * 11 >> 15 << 4) + 16 << 12;
            mUnk_2a0[i].mUnk_0c = (func_0200e6f4() >> 16 & 0x7fff) * 32 >> 15 << 11;
        } else {
            mUnk_2a0[i].mUnk_00 = v5;
            mUnk_2a0[i].mUnk_04 = v6;
            mUnk_2a0[i].mUnk_0c = 0x10000 / v3 * i + v4;
        }
        mUnk_2a0[i].mUnk_1f = (s32) v8;
        mUnk_2a0[i].mUnk_0e = 0;
        mUnk_2a0[i].mUnk_10 = 0;
        mUnk_2a0[i].mUnk_12 = 0;
        mUnk_2a0[i].mUnk_14 = 0;
        mUnk_2a0[i].mUnk_17 = 1;
        mUnk_2a0[i].mUnk_18 = 0;
        mUnk_2a0[i].mUnk_19 = 0;
        mUnk_2a0[i].mUnk_1b = 0;
        mUnk_2a0[i].mUnk_1c = 0;
        mUnk_2a0[i].mUnk_1d = 0;
        if (data_02080304[(mUnk_2a0[i].mUnk_0c >> 4) * 2 + 1] >= 0) {
            mUnk_2a0[i].mUnk_1e = 1;
        } else {
            mUnk_2a0[i].mUnk_1e = 0;
        }
        i++;
    } while (i < v3);
}

void UnkStruct_02110428::func_ov129_021128a4() {
    for (s32 i = 0; i < 24; i++) {
        if (mUnk_2a0[i].mUnk_17 != 0) {
            (this->*data_ov129_02122690[mUnk_2a0[i].mUnk_18])(i);
            func_ov129_02112824(i);
        }
    }
}

void UnkStruct_02110428::func_ov129_02112824(s32 a) {
    if (mUnk_2a0[a].mUnk_18 >= 6) {
        return;
    }
    mUnk_2a0[a].mUnk_10++;
    if (mUnk_2a0[a].mUnk_10 < 15) {
        return;
    }
    mUnk_2a0[a].mUnk_10 = 0;
    mUnk_2a0[a].mUnk_1d++;
    if (mUnk_2a0[a].mUnk_1d >= 3) {
        mUnk_2a0[a].mUnk_1d = 0;
    }
}

void UnkStruct_02110428::func_ov129_021127b4(s32 a) {
    mUnk_2a0[a].mUnk_1a = 1;
    mUnk_2a0[a].mUnk_0e = 0x60;
    mUnk_2a0[a].mUnk_19 = 0;
    mUnk_2a0[a].mUnk_18 = 1;
    mUnk_2a0[a].mUnk_08 = 0xc00;
    if (mUnk_2a0[a].mUnk_1f == 0) {
        return;
    }
    if (mUnk_2a0[a].mUnk_1f == 8) {
        mUnk_2a0[a].mUnk_08 -= 0x200;
    } else {
        mUnk_2a0[a].mUnk_08 += (mUnk_2a0[a].mUnk_1f - 1) << 9;
    }
}

void UnkStruct_02110428::func_ov129_02112740(s32 a) {
    mUnk_2a0[a].mUnk_0e = 0;
    func_ov129_02112668(a);
    func_ov129_02112590(a);
    if (data_02080304[(mUnk_2a0[a].mUnk_0c >> 4) * 2 + 1] >= 0) {
        mUnk_2a0[a].mUnk_1e = 1;
    } else {
        mUnk_2a0[a].mUnk_1e = 0;
    }
}

void UnkStruct_02110428::func_ov129_0211270c() {
    for (s32 i = 0; i < 24; i++) {
        if (mUnk_2a0[i].mUnk_17 != 0 && mUnk_2a0[i].mUnk_18 == 1) {
            mUnk_2a0[i].mUnk_18 = 2;
        }
    }
}

void UnkStruct_02110428::func_ov129_02112668(s32 a) {
    s16 v1 = *func_ov129_02112668_inline((mUnk_2a0[a].mUnk_0c >> 4) * 2 + 1);
    mUnk_2a0[a].mUnk_00 += (s32) ((s64) v1 * mUnk_2a0[a].mUnk_08 + 0x800 >> 12);
    s16 v2 = data_02080304[(mUnk_2a0[a].mUnk_0c >> 4) * 2];
    mUnk_2a0[a].mUnk_04 += (s32) ((s64) v2 * mUnk_2a0[a].mUnk_08 + 0x800 >> 12);
}

const u8 data_ov129_021161b4[8] = {0, 1, 2, 3, 4, 3, 2, 1};
const s32 data_ov129_02116214[10] = {0, 0, -6, -6, -6, 6, 6, -6, 6, 6};

void UnkStruct_02110428::func_ov129_02112590(s32 a) {
    s32 v1 = mUnk_2a0[a].mUnk_00 >> 12;
    s32 v2 = mUnk_2a0[a].mUnk_04 >> 12;
    if (v1 + 8 > 254) {
        mUnk_2a0[a].mUnk_0c = 0x8000 - mUnk_2a0[a].mUnk_0c;
        mUnk_2a0[a].mUnk_00 = 0xf6000;
    } else if (v1 - 8 < 2) {
        mUnk_2a0[a].mUnk_0c = 0x8000 - mUnk_2a0[a].mUnk_0c;
        mUnk_2a0[a].mUnk_00 = 0xa000;
    }
    if (v2 + 8 > 190) {
        mUnk_2a0[a].mUnk_0c = -mUnk_2a0[a].mUnk_0c;
        mUnk_2a0[a].mUnk_04 = 0xb6000;
    } else if (v2 - 8 < 2) {
        mUnk_2a0[a].mUnk_0c = -mUnk_2a0[a].mUnk_0c;
        mUnk_2a0[a].mUnk_04 = 0xa000;
    }
}

void UnkStruct_02110428::func_ov129_02112480(s32 a) {
    func_ov129_02112668(a);
    func_ov129_02112590(a);
    if (data_02080304[((mUnk_2a0[a].mUnk_0c >> 4) << 1) + 1] >= 0) {
        mUnk_2a0[a].mUnk_1e = 1;
    } else {
        mUnk_2a0[a].mUnk_1e = 0;
    }
    mUnk_2a0[a].mUnk_0e++;
    if (mUnk_2a0[a].mUnk_0e < 4) {
        return;
    }
    mUnk_2a0[a].mUnk_16++;
    mUnk_2a0[a].mUnk_0e = 0;
    if (a == 0) {
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0, 1, 16 - mUnk_2a0[a].mUnk_16, 16);
    }
    if (mUnk_2a0[a].mUnk_16 < 16) {
        return;
    }
    mUnk_2a0[a].mUnk_16 = 0;
    mUnk_2a0[a].mUnk_18 = 3;
    mUnk_2a0[a].mUnk_1b = 1;
}

void UnkStruct_02110428::func_ov129_0211240c(s32 a) {
    func_ov129_02111eb0(a);
    func_ov129_02111df4(a);
    func_ov129_02111c24(a);
    if (data_02080304[((mUnk_2a0[a].mUnk_0c >> 4) << 1) + 1] >= 0) {
        mUnk_2a0[a].mUnk_1e = 1;
    } else {
        mUnk_2a0[a].mUnk_1e = 0;
    }
}

void UnkStruct_02110428::func_ov129_0211234c(s32 a) {
    if (mUnk_2a0[a].mUnk_0e != 0) {
        mUnk_2a0[a].mUnk_0e--;
        if ((s16) mUnk_2a0[a].mUnk_0e <= 0) {
            mUnk_2a0[a].mUnk_0e = 0;
            mUnk_2a0[a].mUnk_18 = 3;
            return;
        }
    }
    func_ov129_02112668(a);
    func_ov129_02112590(a);
    if (data_02080304[((mUnk_2a0[a].mUnk_0c >> 4) << 1) + 1] >= 0) {
        mUnk_2a0[a].mUnk_1e = 1;
    } else {
        mUnk_2a0[a].mUnk_1e = 0;
    }
    func_ov129_02111c24(a);
}

void UnkStruct_02110428::func_ov129_021122d8(s32 a) {
    if (mUnk_ab0 != 4) {
        return;
    }
    if (mUnk_2a0[a].mUnk_0e != 0) {
        mUnk_2a0[a].mUnk_0e--;
        return;
    }
    func_ov129_0211171c(a);
    mUnk_2a0[a].mUnk_1a = 0;
    mUnk_2a0[a].mUnk_17 = 0;
    if (mUnk_ada == a) {
        func_ov130_021232a8(0x153);
    }
}

void UnkStruct_02110428::func_ov129_02112108(s32 a) {
    if (mUnk_2a0[a].mUnk_14 != 0) {
        mUnk_2a0[a].mUnk_14--;
        if (mUnk_2a0[a].mUnk_14 == 0 && mUnk_2a0[a].mUnk_21 != 0) {
            func_ov130_021232a8(0x174);
        }
    }
    mUnk_2a0[a].mUnk_10++;
    if (mUnk_2a0[a].mUnk_10 >= 15) {
        mUnk_2a0[a].mUnk_10 = 0;
        mUnk_2a0[a].mUnk_1d++;
        if (mUnk_2a0[a].mUnk_1d >= 6) {
            mUnk_2a0[a].mUnk_1d = 3;
        }
    }
    func_ov129_02112668(a);
    func_ov129_02112590(a);
    if (data_02080304[((mUnk_2a0[a].mUnk_0c >> 4) << 1) + 1] >= 0) {
        mUnk_2a0[a].mUnk_1e = 1;
    } else {
        mUnk_2a0[a].mUnk_1e = 0;
    }
    if (mUnk_2a0[a].mUnk_16 >= 16) {
        return;
    }
    mUnk_2a0[a].mUnk_0e++;
    if (mUnk_2a0[a].mUnk_0e < 4) {
        return;
    }
    mUnk_2a0[a].mUnk_16++;
    mUnk_2a0[a].mUnk_1b = 0;
    mUnk_2a0[a].mUnk_0e = 0;
    if (a == mUnk_ad6) {
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0, 1, mUnk_2a0[a].mUnk_16, 16);
    }
    if (mUnk_2a0[a].mUnk_16 < 16) {
        return;
    }
    mUnk_2a0[a].mUnk_12 = 0x80;
    mUnk_2a0[a].mUnk_0e = 0;
    mUnk_2a0[a].mUnk_16 = 0;
    mUnk_2a0[a].mUnk_18 = 7;
}

void UnkStruct_02110428::func_ov129_02111ef0(s32 a) {
    if (mUnk_2a0[a].mUnk_14 != 0) {
        mUnk_2a0[a].mUnk_14--;
        if (mUnk_2a0[a].mUnk_14 == 0) {
            func_ov130_021232a8(0x174);
        }
    }
    if (mUnk_2a0[a].mUnk_1d != 6) {
        mUnk_2a0[a].mUnk_10++;
        if (mUnk_2a0[a].mUnk_10 >= 15) {
            mUnk_2a0[a].mUnk_10 = 0;
            mUnk_2a0[a].mUnk_1d++;
            if (mUnk_2a0[a].mUnk_1d >= 6) {
                mUnk_2a0[a].mUnk_1d = 3;
            }
        }
    }
    func_ov129_02112668(a);
    func_ov129_02112590(a);
    if (data_02080304[((mUnk_2a0[a].mUnk_0c >> 4) << 1) + 1] >= 0) {
        mUnk_2a0[a].mUnk_1e = 1;
    } else {
        mUnk_2a0[a].mUnk_1e = 0;
    }
    if (mUnk_2a0[a].mUnk_12 != 0) {
        mUnk_2a0[a].mUnk_12--;
        if (mUnk_2a0[a].mUnk_12 != 0) {
            return;
        }
        mUnk_2a0[a].mUnk_0c = mUnk_2a0[a].mUnk_0c + 0x8000;
        mUnk_2a0[a].mUnk_1d = 6;
        if (mUnk_2a0[a].mUnk_21 != 0) {
            func_ov130_021232a8(0x177);
        }
        return;
    }
    mUnk_2a0[a].mUnk_0e++;
    if (mUnk_2a0[a].mUnk_0e < 4) {
        return;
    }
    mUnk_2a0[a].mUnk_16++;
    mUnk_2a0[a].mUnk_0e = 0;
    if (a == mUnk_ad6) {
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0, 4, 16 - mUnk_2a0[a].mUnk_16, 16);
    }
    if (mUnk_2a0[a].mUnk_16 >= 16) {
        mUnk_2a0[a].mUnk_17 = 0;
        mUnk_2a0[a].mUnk_1a = 0;
    }
}

void UnkStruct_02110428::func_ov129_02111eb0(s32 a) {
    if (mUnk_2a0[a].mUnk_1f == 0) {
        return;
    }
    func_ov129_02112668(a);
    func_ov129_02112590(a);
}

void UnkStruct_02110428::func_ov129_02111df4(s32 a) {
    s32 v4;
    s32 v5;
    s32 v1 = 0;
    s32 v2 = 0;
    s32 v3;
    for (; v2 < 8; v2++) {
        for (v3 = 0; v3 < 8; v3++) {
            v4 = v3 + ((mUnk_2a0[a].mUnk_00 >> 12) - 4);
            v5 = v2 + ((mUnk_2a0[a].mUnk_04 >> 12) - 4);
            s32 *v6 = (s32 *) ((u8 *) G2S_GetBG0CharPtr() + ((v4 >> 3) + (v5 >> 3 << 5) << 5));
            if ((v6[v5 & 7] >> ((v4 & 7) << 2) & 15) == 0) {
                v1++;
            }
        }
    }

    if (v1 == 0) {
        return;
    }
    if (mUnk_2a0[a].mUnk_1f != 0) {
        mUnk_2a0[a].mUnk_08 = 0;
    }
}

void UnkStruct_02110428::func_ov129_02111c24(s32 a) {
    s32 i;
    if (mUnk_2a0[a].mUnk_1c != 0) {
        return;
    }
    s32 v1 = 1 << a;
    for (i = 0; i < 4; i++) {
        s32 v3 = func_ov129_020b9200(i);
        u32 k0 = func_02010f00(v3, (u32) mUnk_298.mUnk_04);
        if ((k0 & v1) != 0) {
            mUnk_2a0[a].mUnk_1c = 1;
            mUnk_2a0[a].mUnk_1b = 0;
            mUnk_2a0[a].mUnk_18 = 5;
            mUnk_2a0[a].mUnk_20 = mUnk_ad5;
            mUnk_2a0[a].mUnk_0e = 0x40;
            mUnk_2a0[a].mUnk_22 = v3;
            mUnk_ad5++;
            if (data_020887f0 == v3) {
                func_ov129_02111848(a);
            }
            func_ov130_02123270(0x173, mUnk_2a0[a].mUnk_00);
            if (mUnk_ada == 0xff) {
                mUnk_ada = a;
            }
            return;
        }
    }
    s32 v7;
    s32 v8;
    s32 v4 = 0;
    s32 v5 = 0;
    for (s32 v6 = 0; v6 < 5; v6++) {
        v7 = (mUnk_2a0[a].mUnk_00 >> 12) - data_ov129_02116214[v6 * 2];
        v8 = (mUnk_2a0[a].mUnk_04 >> 12) - data_ov129_02116214[v6 * 2 + 1];
        s32 *v9 = (s32 *) ((u8 *) G2S_GetBG0CharPtr() + (((v7 >> 3) + ((v8 >> 3) << 5)) << 5));
        if (((v9[v8 & 7] >> ((v7 & 7) << 2)) & 15) == 0) {
            v4++;
            if (v6 == 0) {
                v5++;
            }
        }
    }
    if (v4 < 2) {
        return;
    }
    if (v5 == 0) {
        return;
    }
    u32 k = func_02010f00(data_020887f0, (u32) mUnk_298.mUnk_04);
    k = v1 | k;
    func_02010fa0((u32) mUnk_298.mUnk_04, k);
}

void UnkStruct_02110428::func_ov129_02111b78() {
    s32 v1 = 0;
    for (s32 v2 = 0; v2 < 24; v2++) {
        if (mUnk_2a0[v2].mUnk_17 != 0 && (mUnk_2a0[v2].mUnk_18 == 3 || mUnk_2a0[v2].mUnk_18 == 4)) {
            mUnk_2a0[v2].mUnk_18 = 6;
            mUnk_2a0[v2].mUnk_0e = 0;
            mUnk_2a0[v2].mUnk_16 = 0;
            mUnk_2a0[v2].mUnk_19 = 1;
            mUnk_2a0[v2].mUnk_1d = 3;
            mUnk_2a0[v2].mUnk_21 = 0;
            mUnk_ad6 = v2;
            mUnk_2a0[v2].mUnk_14 = 1;
            v1++;
        }
    }
    if (v1 != 0) {
        mUnk_2a0[mUnk_ad6].mUnk_21 = 1;
        return;
    }
    mUnk_2a0[mUnk_ad6].mUnk_21 = 0;
}

void UnkStruct_02110428::func_ov129_02111a90() {
    for (s32 v1 = 0; v1 < 24; v1++) {
        if (mUnk_2a0[v1].mUnk_1a != 0) {
            u32 z;
            s32 y;
            void *v4;
            s32 v3;
            u32 b;
            s32 c;
            s32 v2;
            u32 o;
            s32 x;
            v2 = mUnk_2a0[v1].mUnk_1e * 7 + mUnk_2a0[v1].mUnk_1d;
            v4 = data_ov127_020b491c[v2];
            o = v2 * 4;
            x = mUnk_2a0[v1].mUnk_00 >> 12;
            y = mUnk_2a0[v1].mUnk_04 >> 12;
            v3 = -1;
            if (mUnk_2a0[v1].mUnk_16 != 0) {
                v3 = 1;
            }
            c = mUnk_2a0[v1].mUnk_22;
            b = data_020887f0;
            z = mUnk_2a0[v1].mUnk_1b;
            if (c != b && mUnk_ab0 == 2) {
                if (mUnk_2a0[v1].mUnk_18 == 5) {
                    v4 = *(void **) ((u32) data_ov129_02120b94 + o);
                }
            }
            func_ov130_02125c28(1, v4, x, y, -1, z, 0x1000, 0x1000, 0, v3);
        }
    }
}

void UnkStruct_02110428::func_ov129_02111920() {
    if (mUnk_ace == 0 && mUnk_ad4 != 0) {
        mUnk_ad3 = 0;
        mUnk_ab0 = 3;
        mUnk_ac8 = 0x60;
        mUnk_adb = 1;
        func_ov129_021105d8();
        data_0208b594 &= ~4;
        func_02023b80(0, 0x100);
        func_ov130_02122d50();
        return;
    }
    s32 v2 = 0;
    s32 v3 = 0;
    u8 v8;
    s32 v1[4];
    v1[3] = 0;
    v1[2] = 0;
    v1[1] = 0;
    v1[0] = 0;
    for (; v3 < 24; v3++) {
        v8 = mUnk_2a0[v3].mUnk_17;
        v8 = (u8) v8;
        if (v8 != 0) {
            v1[mUnk_2a0[v3].mUnk_22]++;
        }
        if (v8 != 0 && mUnk_2a0[v3].mUnk_1c == 0) {
            v2++;
            break;
        }
    }

    if (v2 != 0) {
        return;
    }
    s32 v4 = v1[0];
    for (s32 v5 = 1; v5 < 4; v5++) {
        if (v1[v5] > v4) {
            v4 = v1[v5];
        }
    }

    if (v1[data_020887f0] >= v4) {
        mUnk_ad3 = 1;
    } else {
        mUnk_ad3 = 0;
        mUnk_adb = 1;
    }
    mUnk_ab0 = 3;
    mUnk_ac8 = 0x60;
    func_ov129_021105d8();
    data_0208b594 &= ~4;
    func_02023b80(0, 0x100);
}

void UnkStruct_02110428::func_ov129_021118ac() {
    if (mUnk_ad4 != 0) {
        return;
    }
    s32 v1 = 0;
    for (s32 v2 = 0; v2 < 24; v2++) {
        if (mUnk_2a0[v2].mUnk_17 != 0 && mUnk_2a0[v2].mUnk_18 <= 2) {
            v1++;
            break;
        }
    }
    if (v1 != 0) {
        return;
    }
    func_ov127_020996ac(13);
    func_ov129_02110b38();
    mUnk_ad4++;
}

void UnkStruct_02110428::func_ov129_02111848(s32 a) {
    for (s32 v1 = 0; v1 < 24; v1++) {
        if (mUnk_600[v1].mUnk_09 == 0) {
            mUnk_600[v1].mUnk_09 = 1;
            mUnk_600[v1].mUnk_0a = 1;
            mUnk_600[v1].mUnk_00 = mUnk_2a0[a].mUnk_00;
            mUnk_600[v1].mUnk_04 = mUnk_2a0[a].mUnk_04 - 0x18000;
            mUnk_600[v1].mUnk_08 = 0x60;
            return;
        }
    }
}

void UnkStruct_02110428::func_ov129_021117f0() {
    for (s32 v1 = 0; v1 < 24; v1++) {
        if (mUnk_600[v1].mUnk_09 != 0) {
            if (mUnk_600[v1].mUnk_08 != 0) {
                mUnk_600[v1].mUnk_08--;
                if ((s32) mUnk_600[v1].mUnk_08 < 0) {
                    mUnk_600[v1].mUnk_08 = 0;
                }
            } else {
                mUnk_600[v1].mUnk_09 = 0;
                mUnk_600[v1].mUnk_0a = 0;
            }
        }
    }
}

void UnkStruct_02110428::func_ov129_02111778() {
    s32 a;
    for (s32 v1 = 0; v1 < 24; v1++) {
        if (mUnk_600[v1].mUnk_0a != 0) {
            s32 v2 = mUnk_600[v1].mUnk_04;
            s32 v3 = mUnk_600[v1].mUnk_00;
            v2 >>= 12;
            if (v2 <= 8) {
                v2 = 8;
            }
            a = v3 >> 12;
            if (v2 >= 184) {
                v2 = 184;
            }
            func_ov127_02099dc8(data_ov127_020b2e34, a, v2, -1, -1);
        }
    }
}

void UnkStruct_02110428::func_ov129_0211171c(s32 a) {
    for (s32 v1 = 0; v1 < 16; v1++) {
        if (mUnk_720[v1].mUnk_0d == 0) {
            mUnk_720[v1].mUnk_00 = mUnk_2a0[a].mUnk_00;
            mUnk_720[v1].mUnk_04 = mUnk_2a0[a].mUnk_04;
            mUnk_720[v1].mUnk_08 = 0;
            mUnk_720[v1].mUnk_0c = 0;
            mUnk_720[v1].mUnk_0d = 1;
            mUnk_720[v1].mUnk_0e = 1;
            return;
        }
    }
}

void UnkStruct_02110428::func_ov129_021116a8() {
    for (s32 v1 = 0; v1 < 16; v1++) {
        if (mUnk_720[v1].mUnk_0d != 0) {
            mUnk_720[v1].mUnk_08++;
            if (mUnk_720[v1].mUnk_08 >= 4) {
                mUnk_720[v1].mUnk_08 = 0;
                mUnk_720[v1].mUnk_0c++;
                if (mUnk_720[v1].mUnk_0c >= 5) {
                    mUnk_720[v1].mUnk_0c = 0;
                    mUnk_720[v1].mUnk_0e = 0;
                    mUnk_720[v1].mUnk_0d = 0;
                }
            }
        }
    }
}

void UnkStruct_02110428::func_ov129_02111644() {
    for (s32 v1 = 0; v1 < 16; v1++) {
        if (mUnk_720[v1].mUnk_0e != 0) {
            func_ov127_02099dc8(data_ov127_020b35a8[mUnk_720[v1].mUnk_0c], mUnk_720[v1].mUnk_00 >> 12,
                                mUnk_720[v1].mUnk_04 >> 12, -1, -1);
        }
    }
}

void UnkStruct_02110428::func_ov129_021115fc() {
    for (s32 v1 = 0; v1 < 24; v1++) {
        if (mUnk_2a0[v1].mUnk_17 != 0 && mUnk_2a0[v1].mUnk_18 == 5) {
            func_ov129_02111568(v1);
        }
    }
}

void UnkStruct_02110428::func_ov129_02111568(s32 a) {
    for (s32 v1 = 0; v1 < 24; v1++) {
        if (mUnk_820[v1].mUnk_10 == 0) {
            mUnk_820[v1].mUnk_10 = 1;
            mUnk_820[v1].mUnk_11 = 0;
            mUnk_820[v1].mUnk_00 = mUnk_2a0[a].mUnk_00;
            mUnk_820[v1].mUnk_04 = mUnk_2a0[a].mUnk_04 - 0x10000;
            mUnk_820[v1].mUnk_0c = mUnk_2a0[a].mUnk_20 * 30 + 16;
            mUnk_820[v1].mUnk_13 = 0;
            mUnk_820[v1].mUnk_12 = mUnk_2a0[a].mUnk_20;
            mUnk_820[v1].mUnk_14 = mUnk_2a0[a].mUnk_22;
            return;
        }
    }
}

void UnkStruct_02110428::func_ov129_02111454() {
    for (s32 v1 = 0; v1 < 24; v1++) {
        if (mUnk_820[v1].mUnk_10 != 0) {
            if (mUnk_820[v1].mUnk_13 == 0) {
                if (mUnk_820[v1].mUnk_0c != 0) {
                    mUnk_820[v1].mUnk_0c--;
                    if ((s16) mUnk_820[v1].mUnk_0c < 0) {
                        mUnk_820[v1].mUnk_0c = 0;
                    }
                } else {
                    func_ov130_021232a8(0x14b);
                    mUnk_820[v1].mUnk_08 = -0x400;
                    mUnk_820[v1].mUnk_0c = 16;
                    mUnk_820[v1].mUnk_13++;
                    mUnk_820[v1].mUnk_11 = 1;
                }
            } else if (mUnk_820[v1].mUnk_13 == 1) {
                mUnk_820[v1].mUnk_04 += mUnk_820[v1].mUnk_08;
                mUnk_820[v1].mUnk_08 -= 128;
                if (mUnk_820[v1].mUnk_0c != 0) {
                    mUnk_820[v1].mUnk_0c--;
                    if ((s16) mUnk_820[v1].mUnk_0c < 0) {
                        mUnk_820[v1].mUnk_0c = 0;
                    }
                } else {
                    mUnk_820[v1].mUnk_0c = 24;
                    mUnk_820[v1].mUnk_13++;
                    func_ov129_020c0428(mUnk_820[v1].mUnk_14, 1);
                }
            }
        }
    }
}

BOOL UnkStruct_02110428::func_ov129_02111414() {
    s32 v1 = 0;
    for (s32 v2 = 0; v2 < 24; v2++) {
        if (mUnk_820[v2].mUnk_10 != 0 && mUnk_820[v2].mUnk_13 != 2) {
            v1++;
        }
    }
    return v1 != 0;
}

void UnkStruct_02110428::func_ov129_021113f0() {
    for (s32 v1 = 0; v1 < 24; v1++) {
        mUnk_820[v1].mUnk_10 = 0;
        mUnk_820[v1].mUnk_11 = 0;
    }
}

void UnkStruct_02110428::func_ov129_0211137c() {
    u32 a;
    for (s32 v1 = 0; v1 < 24; v1++) {
        if (mUnk_820[v1].mUnk_11 != 0) {
            s32 v2 = mUnk_820[v1].mUnk_04;
            s32 v3 = mUnk_820[v1].mUnk_00;
            v2 >>= 12;
            if (v2 <= 8) {
                v2 = 8;
            }
            a = v3 >> 12;
            if (v2 >= 184) {
                v2 = 184;
            }
            func_ov129_020b90e4(mUnk_820[v1].mUnk_14, a, v2, 0, -1);
        }
    }
}

void UnkStruct_02110428::func_ov129_0211136c() {
    mUnk_a60[0].mUnk_19 = 0;
    mUnk_a60[0].mUnk_1c = 0;
}

void UnkStruct_02110428::func_ov129_02111324() {
    mUnk_a60[0].mUnk_00 = 0xa0000;
    mUnk_a60[0].mUnk_04 = 0x60000;
    mUnk_a60[0].mUnk_1c = 1;
    mUnk_a60[0].mUnk_19 = 1;
    mUnk_a60[0].mUnk_1a = 0;
    mUnk_a60[0].mUnk_18 = 0;
    mUnk_a60[0].mUnk_10 = 0;
    mUnk_a60[0].mUnk_12 = 0;
    mUnk_a60[0].mUnk_14 = 0;
    mUnk_a60[0].mUnk_1b = 0;
    mUnk_a60[0].mUnk_1d = 0;
    mUnk_a60[0].mUnk_1e = 0;
}

void UnkStruct_02110428::func_ov129_021112d0() {
    if (mUnk_a60[0].mUnk_1c == 0) {
        return;
    }
    (this->*data_ov129_02122668[mUnk_a60[0].mUnk_1a])(0);
}

void UnkStruct_02110428::func_ov129_021112a8(s32 a) {
    mUnk_a60[a].mUnk_1a = 1;
    mUnk_a60[a].mUnk_14 = 64;
    mUnk_a60[a].mUnk_08 = -0xb00;
}

void UnkStruct_02110428::func_ov129_02111158(s32 a) {
    mUnk_a60[a].mUnk_12++;
    if (mUnk_a60[a].mUnk_12 >= 8) {
        mUnk_a60[a].mUnk_12 = 0;
        mUnk_a60[a].mUnk_1d++;
        if (mUnk_a60[a].mUnk_1d >= 8) {
            mUnk_a60[a].mUnk_1d = 0;
        }
        mUnk_a60[a].mUnk_18 = data_ov129_021161b4[mUnk_a60[a].mUnk_1d];
    }
    if ((mUnk_a60[a].mUnk_00 >> 12) <= 128) {
        mUnk_a60[a].mUnk_00 = 0x80000;
    } else {
        mUnk_a60[a].mUnk_00 += mUnk_a60[a].mUnk_08;
        if (mUnk_a60[a].mUnk_08 <= -0x600) {
            mUnk_a60[a].mUnk_08 += 32;
        }
    }
    if (mUnk_a60[a].mUnk_14 != 0) {
        mUnk_a60[a].mUnk_14--;
        return;
    }
    func_ov130_021232a8(0x176);
    mUnk_a60[a].mUnk_1a = 2;
    mUnk_a60[a].mUnk_1d = 0;
    mUnk_a60[a].mUnk_18 = 0;
    mUnk_a60[a].mUnk_12 = 0;
    mUnk_a60[a].mUnk_08 = 0;
}

const u8 data_ov129_021161ac[8] = {0, 1, 2, 3, 4, 3, 2, 1};
const u16 data_ov129_021161bc[8] = {0x18, 0x18, 8, 8, 4, 4, 4, 4};
const s32 data_ov129_021161f4[8] = {0, 1, 2, 3, 4, 3, 2, 1};
s32 data_ov129_0211b7f0[2] = {0x24, 0x2f};
Unk02118e0c data_ov129_0211b838 = {(void *) func_ov129_02110304, 0x17a017a, 1, 0x1e, data_ov129_0211b7f0};

Unk02110428FnB data_ov129_02122640[5] = {
    &UnkStruct_02110428::func_ov129_0211314c, &UnkStruct_02110428::func_ov129_0211312c,
    &UnkStruct_02110428::func_ov129_021130ec, &UnkStruct_02110428::func_ov129_02112f88,
    &UnkStruct_02110428::func_ov129_02112e48};

Unk02110428Fn data_ov129_02122690[8] = {
    &UnkStruct_02110428::func_ov129_021127b4, &UnkStruct_02110428::func_ov129_02112740,
    &UnkStruct_02110428::func_ov129_02112480, &UnkStruct_02110428::func_ov129_0211240c,
    &UnkStruct_02110428::func_ov129_0211234c, &UnkStruct_02110428::func_ov129_021122d8,
    &UnkStruct_02110428::func_ov129_02112108, &UnkStruct_02110428::func_ov129_02111ef0};

Unk02110428Fn data_ov129_02122668[5] = {
    &UnkStruct_02110428::func_ov129_021112a8, &UnkStruct_02110428::func_ov129_02111158,
    &UnkStruct_02110428::func_ov129_021110b0, &UnkStruct_02110428::func_ov129_02110f3c,
    &UnkStruct_02110428::func_ov129_02110e48};

Unk02110428Fn data_ov129_02122628[3] = {&UnkStruct_02110428::func_ov129_021107e0,
                                        &UnkStruct_02110428::func_ov129_02110630,
                                        &UnkStruct_02110428::func_ov129_02110608};

void UnkStruct_02110428::func_ov129_021110b0(s32 a) {
    mUnk_a60[a].mUnk_12++;
    if (mUnk_a60[a].mUnk_12 < 8) {
        return;
    }
    mUnk_a60[a].mUnk_12 = 0;
    mUnk_a60[a].mUnk_1d++;
    if (mUnk_a60[a].mUnk_1d < 8) {
        mUnk_a60[a].mUnk_18 = data_ov129_021161ac[mUnk_a60[a].mUnk_1d];
        return;
    }
    mUnk_a60[a].mUnk_1d = 0;
    mUnk_a60[a].mUnk_18 = 0;
    mUnk_a60[a].mUnk_1a = 3;
    mUnk_a60[a].mUnk_14 = 0;
    mUnk_a60[a].mUnk_0c = 0x1000;
    func_ov130_021232a8(0x17c);
}

void UnkStruct_02110428::func_ov129_02110f3c(s32 a) {
    if (mUnk_a60[a].mUnk_1e == 0) {
        mUnk_a60[a].mUnk_14++;
        mUnk_a60[a].mUnk_04 += mUnk_a60[a].mUnk_0c;
        mUnk_a84 += mUnk_a60[a].mUnk_0c;
        if (mUnk_a60[a].mUnk_0c >= 0x800) {
            mUnk_a60[a].mUnk_0c -= 32;
        }
        if (mUnk_a60[a].mUnk_14 < 16) {
            return;
        }
        mUnk_a60[a].mUnk_14 = 0;
        mUnk_a60[a].mUnk_1e++;
        mUnk_a60[a].mUnk_0c = 0;
    } else if (mUnk_a60[a].mUnk_1e == 1) {
        mUnk_a60[a].mUnk_14++;
        if (mUnk_a60[a].mUnk_14 == 16) {
            mUnk_a60[a].mUnk_0c = -0x1000;
        }
        mUnk_a60[a].mUnk_04 += mUnk_a60[a].mUnk_0c;
        mUnk_a84 += mUnk_a60[a].mUnk_0c;
        if (mUnk_a60[a].mUnk_0c <= -0x800) {
            mUnk_a60[a].mUnk_0c += 32;
        }
        if (mUnk_a60[a].mUnk_14 < 32) {
            return;
        }
        mUnk_a60[a].mUnk_14 = 32;
        mUnk_a60[a].mUnk_1e = 0;
        mUnk_a60[a].mUnk_1a = 4;
    }
}

void UnkStruct_02110428::func_ov129_02110e48(s32 a) {
    if (mUnk_a60[a].mUnk_14 != 0) {
        mUnk_a60[a].mUnk_14--;
        if (mUnk_a60[a].mUnk_14 == 0) {
            data_0208b594 |= 4;
        }
        return;
    }
    mUnk_a60[a].mUnk_19 = 0;
    mUnk_a60[a].mUnk_1c = 0;
    func_ov129_02110dc4();
    data_0208b590 |= 1;
    func_ov130_021232a8(0x179);
    mUnk_ab0 = 2;
    func_ov129_0211270c();
    func_ov127_0209987c(13, 128, 96, 1, -1, 16);
    func_ov130_021232a8(0x178);
    mUnk_1bc.func_ov129_020bd1cc(-1);
    func_02023b80(0, 0x100);
    func_ov129_02110894();
}

void UnkStruct_02110428::func_ov129_02110dd4() {
    if (mUnk_a60[0].mUnk_19 == 0) {
        return;
    }
    func_ov130_02125c28(0, data_ov127_020b45e0[mUnk_a60[0].mUnk_18], mUnk_a60[0].mUnk_00 >> 12,
                        mUnk_a60[0].mUnk_04 >> 12, -1, 0, 0x1000, 0x1000, mUnk_a60[0].mUnk_10, -1);
}

void UnkStruct_02110428::func_ov129_02110dc4() {
    mUnk_a88 = 0;
    mUnk_a89 = 0;
}

void UnkStruct_02110428::func_ov129_02110da4() {
    mUnk_a80 = 0x50000;
    mUnk_a84 = 0x40000;
    mUnk_a88 = 1;
    mUnk_a89 = 1;
}

void UnkStruct_02110428::func_ov129_02110da0() {}

void UnkStruct_02110428::func_ov129_02110d58() {
    if (mUnk_a89 == 0) {
        return;
    }
    func_ov127_02099ea8(data_ov127_020b45ac, mUnk_a80 >> 12, mUnk_a84 >> 12, -1, -1);
}

void UnkStruct_02110428::func_ov129_02110cc8() {
    if (mUnk_ad8 >= 8) {
        return;
    }
    mUnk_acc++;
    if (mUnk_acc >= data_ov129_021161bc[mUnk_ad8]) {
        mUnk_ad8++;
        mUnk_acc = 0;
        if (mUnk_ad8 & 1) {
            func_02023b80(0, 0);
        } else {
            func_02023b80(0, 0x100);
        }
    }
    if (mUnk_ad8 >= 8) {
        func_02023b80(0, 0);
    }
}

void UnkStruct_02110428::func_ov129_02110c74() {
    mUnk_add = 0;
    if (data_02088804 == 2) {
        mUnk_ace = 20;
    } else if (data_02088804 == 3) {
        mUnk_ace = 15;
    } else {
        mUnk_ace = 10;
    }
    mUnk_ad0 = 0;
}

void UnkStruct_02110428::func_ov129_02110bb4() {
    if (mUnk_add == 0) {
        return;
    }
    mUnk_ad0++;
    if (mUnk_ad0 < 60) {
        return;
    }
    mUnk_ad0 = 0;
    mUnk_ace--;
    if (mUnk_ace == 0) {
        mUnk_add = 0;
        func_ov130_021232a8(74);
        return;
    }
    s16 v1 = mUnk_ace;
    if (v1 >= 11) {
        return;
    }
    if (v1 >= 7) {
        func_ov130_021232a8(73);
    } else if (v1 >= 4) {
        func_ov130_021232a8(72);
    } else {
        func_ov130_021232a8(71);
    }
}

void UnkStruct_02110428::func_ov129_02110b48() {
    if (mUnk_adc == 0) {
        return;
    }
    func_ov129_020b8c9c(128, 96, mUnk_ace, 1, 0, 0x800, 0, 0);
    func_ov127_02099fd0(data_ov129_0211bc44[3], 128, 72, 0);
}

void UnkStruct_02110428::func_ov129_02110b38() {
    mUnk_add = 1;
    mUnk_adc = 1;
}

void UnkStruct_02110428::func_ov129_02110b28() {
    mUnk_add = 0;
    mUnk_adc = 0;
}

void UnkStruct_02110428::func_ov129_02110b14() {
    mUnk_a8c[0].mUnk_10 = 0;
    mUnk_a8c[0].mUnk_12 = 0;
    mUnk_a8c[0].mUnk_11 = 0;
}

void UnkStruct_02110428::func_ov129_02110894() {
    u32 a;

    mUnk_a8c[0].mUnk_10 = 1;
    mUnk_a8c[0].mUnk_12 = 0;
    mUnk_a8c[0].mUnk_11 = 0;
    mUnk_a8c[0].pad_13[0] = 0;
    if ((func_0200e6f4() >> 16 & 0x7fff) << 3 >> 15 & 1) {
        mUnk_a8c[0].mUnk_00 = ((func_0200e6f4() >> 16 & 0x7fff) << 4 >> 15) << 16;
        if ((func_0200e6f4() >> 16 & 0x7fff) << 3 >> 15 & 1) {
            mUnk_a8c[0].mUnk_04 = -0x40000;
            mUnk_a8c[0].mUnk_0c = ((func_0200e6f4() >> 16 & 0x7fff) * 7 >> 15) + 1 << 12;
        } else {
            mUnk_a8c[0].mUnk_04 = 0x100000;
            mUnk_a8c[0].mUnk_0c = ((func_0200e6f4() >> 16 & 0x7fff) * 7 >> 15) + 9 << 12;
        }
    } else {
        mUnk_a8c[0].mUnk_04 = ((func_0200e6f4() >> 16 & 0x7fff) * 12 >> 15) << 16;
        if ((func_0200e6f4() >> 16 & 0x7fff) << 3 >> 15 & 1) {
            mUnk_a8c[0].mUnk_00 = -0x40000;
            mUnk_a8c[0].mUnk_0c = ((func_0200e6f4() >> 16 & 0x7fff) * 7 >> 15) + 13 << 12;
        } else {
            mUnk_a8c[0].mUnk_00 = 0x140000;
            mUnk_a8c[0].mUnk_0c = ((func_0200e6f4() >> 16 & 0x7fff) * 7 >> 15) + 3 << 12;
        }
    }
    if ((mUnk_a8c[0].mUnk_0c & 0x3fff) == 0) {
        if ((func_0200e6f4() >> 16 & 0x7fff) << 3 >> 15 & 1) {
            mUnk_a8c[0].mUnk_0c += ((func_0200e6f4() >> 16 & 0x7fff) << 1 >> 15) + 1 << 28 >> 16;
        } else {
            mUnk_a8c[0].mUnk_0c -= ((func_0200e6f4() >> 16 & 0x7fff) << 1 >> 15) + 1 << 28 >> 16;
        }
    }
    mUnk_a8c[0].mUnk_08 = 0x4000;
    mUnk_a8c[0].mUnk_0e = 16;
    a = (reg_G2_WINOUT & ~0x3f00) | 0x1800;
    reg_G2_WINOUT = a | 0x2000;
    reg_G2_WINOUT = (reg_G2_WINOUT & ~0x3f) | 0x14;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | 0x8000;
    data_0208b588 = 4;
}

void UnkStruct_02110428::func_ov129_02110840() {
    if (mUnk_a8c[0].mUnk_10 == 0) {
        return;
    }
    (this->*data_ov129_02122628[mUnk_a8c[0].mUnk_11])(0);
}

void UnkStruct_02110428::func_ov129_021107f8() {
    if (mUnk_a8c[0].mUnk_12 == 0) {
        return;
    }
    func_ov127_02099ea8(data_ov129_02120bcc, mUnk_a8c[0].mUnk_00 >> 12, mUnk_a8c[0].mUnk_04 >> 12, -1, -1);
}

void UnkStruct_02110428::func_ov129_021107e0(s32 a) {
    mUnk_a8c[a].mUnk_12 = 1;
    mUnk_a8c[a].mUnk_11 = 1;
}

void UnkStruct_02110428::func_ov129_02110630(s32 a) {
    s16 b;
    s16 c;
    c = data_02080304[(mUnk_a8c[a].mUnk_0c >> 4) * 2 + 1];
    mUnk_a8c[a].mUnk_00 += (s32) ((s64) mUnk_a8c[a].mUnk_08 * c + 0x800 >> 12);
    b = data_02080304[(mUnk_a8c[a].mUnk_0c >> 4) * 2];
    mUnk_a8c[a].mUnk_04 += (s32) ((s64) mUnk_a8c[a].mUnk_08 * b + 0x800 >> 12);
    s32 v1 = mUnk_a8c[a].mUnk_00 >> 12;
    s32 v2 = mUnk_a8c[a].mUnk_04 >> 12;
    s32 v3 = 0;
    u16 v4 = mUnk_a8c[a].mUnk_0c;
    if (v1 - 0x40 > 0x100) {
        mUnk_a8c[a].mUnk_00 = 0x140000;
        v3++;
        v4 = 0x8000 - v4;
    } else if (v1 + 0x40 < 0) {
        mUnk_a8c[a].mUnk_00 = -0x40000;
        v3++;
        v4 = 0x8000 - v4;
    }
    if (v2 - 0x40 > 0xc0) {
        mUnk_a8c[a].mUnk_04 = 0x100000;
        v3++;
        v4 = -v4;
    } else if (v2 + 0x40 < 0) {
        mUnk_a8c[a].mUnk_04 = -0x40000;
        v3++;
        v4 = -v4;
    }
    mUnk_a8c[a].mUnk_0c = v4;
    if (v3 == 0) {
        return;
    }
    func_ov129_021105bc();
    if ((func_0200e6f4() >> 16 & 0x7fff) << 3 >> 15 & 1) {
        func_ov129_02110550();
    }
}

void UnkStruct_02110428::func_ov129_02110608(s32 a) {
    mUnk_a8c[a].mUnk_12 = 0;
    mUnk_a8c[a].mUnk_10 = 0;
    reg_GX_DISPCNT &= ~0xe000;
}

void UnkStruct_02110428::func_ov129_021105d8() {
    mUnk_a8c[0].mUnk_12 = 0;
    mUnk_a8c[0].mUnk_10 = 0;
    func_ov129_021105bc();
    reg_GX_DISPCNT &= ~0xe000;
}

void UnkStruct_02110428::func_ov129_021105bc() {
    mUnk_aa8 = 0;
    mUnk_aa9 = 0;
    mUnk_aab = 0;
    mUnk_aac = 0;
    mUnk_aaa = 0;
}

void UnkStruct_02110428::func_ov129_02110550() {
    mUnk_aa8 = 1;
    mUnk_aa9 = 1;
    mUnk_aa0 = (((func_0200e6f4() >> 16 & 0x7fff) * 9 >> 15 << 4) + 64) << 12;
    mUnk_aa4 = (((func_0200e6f4() >> 16 & 0x7fff) * 7 >> 15 << 4) + 48) << 12;
}

void UnkStruct_02110428::func_ov129_021104f4() {
    if (mUnk_aa8 == 0) {
        return;
    }
    mUnk_aab++;
    if (mUnk_aab < 6) {
        return;
    }
    mUnk_aab = 0;
    mUnk_aac++;
    if (mUnk_aac >= 8) {
        mUnk_aac = 0;
    }
    mUnk_aaa = data_ov129_021161f4[mUnk_aac];
}

void UnkStruct_02110428::func_ov129_021104a8() {
    if (mUnk_aa9 == 0) {
        return;
    }
    func_ov127_02099ea8(data_ov129_02120bf0[mUnk_aaa], mUnk_aa0 >> 12, mUnk_aa4 >> 12, -1, -1);
}

UnkStruct_02110428::~UnkStruct_02110428() {}

UnkStruct_0210d70c::UnkStruct_0210d70c() {}

UnkStruct_0210d734::UnkStruct_0210d734() {}

UnkStruct_0210d748::UnkStruct_0210d748() {}

UnkStruct_0210d5cc *func_ov129_02110304() {
    return new UnkStruct_0210d5cc();
}

void UnkStruct_0210d734::func_ov129_021102e8() {
    mUnk_00.mUnk_04 = 0;
    mUnk_00.mUnk_08 = 0;
    mUnk_0c.mUnk_04 = 0;
    mUnk_0c.mUnk_08 = 0;
    mUnk_18 = 0;
}

void UnkStruct_0210d734::func_ov129_021102bc(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b) {
    mUnk_00.mUnk_04 = a->mUnk_04;
    mUnk_00.mUnk_08 = a->mUnk_08;
    mUnk_0c.mUnk_04 = b->mUnk_04;
    mUnk_0c.mUnk_08 = b->mUnk_08;
    mUnk_18 = 1;
}

void UnkStruct_0210d734::func_ov129_0211024c() {
    if (mUnk_18 == 0) {
        return;
    }
    mUnk_00.mUnk_04 += mUnk_0c.mUnk_04;
    mUnk_00.mUnk_08 += mUnk_0c.mUnk_08;
    if (mUnk_00.mUnk_04 < -0x10000 || mUnk_00.mUnk_04 >= 0x120000 || mUnk_00.mUnk_08 < -0x20000 ||
        mUnk_00.mUnk_08 > 0xe0000) {
        mUnk_18 = 0;
    }
}

void UnkStruct_0210d734::func_ov129_021101f4() {
    if (mUnk_18 == 0) {
        return;
    }
    func_ov127_02099dc8(data_ov127_020b53c8, mUnk_00.mUnk_04 / 4096, mUnk_00.mUnk_08 / 4096, -1, -1);
}

BOOL UnkStruct_0210d734::func_ov129_0211017c(UnkStruct_020391e8 *a) {
    UnkStruct_020391e8 v1 = func_02045fb8(&mUnk_00, &a->mUnk_04);
    s32 v2 = v1.mUnk_08;
    s32 v3 = v1.mUnk_04;
    s32 v4 = (s32) (((s64) v2 * v2 + 0x800) >> 12);
    s32 v5 = (s32) (((s64) v3 * v3 + 0x800) >> 12);
    return v5 + v4 <= 0x24000;
}

void UnkStruct_0210d70c::func_ov129_021100f0(s32 a, UnkStruct_020391e8 *b) {
    mUnk_00 = a;
    UnkStruct_020391e8 *v1 = &mUnk_04;
    UnkStruct_020391e8 *v2 = &mUnk_10;
    mUnk_04.mUnk_04 = b->mUnk_04;
    mUnk_04.mUnk_08 = b->mUnk_08;
    mUnk_10.mUnk_04 = v1->mUnk_04;
    mUnk_10.mUnk_08 = v1->mUnk_08;
    mUnk_1c.mUnk_04 = v2->mUnk_04;
    mUnk_1c.mUnk_08 = v2->mUnk_08;
    mUnk_58 = 1;
    mUnk_50 = 0;
    mUnk_54 = 0;
    mUnk_4c = 0;
    mUnk_60.mUnk_04 = 0;
    mUnk_60.mUnk_08 = 0;
    mUnk_4d = 0;
    mUnk_6c = 0;
    mUnk_4e = 0;
    mUnk_5c = 3;
    mUnk_40.mUnk_04 = 0;
    mUnk_40.mUnk_08 = 14;
}

void UnkStruct_0210d70c::func_ov129_0210fc14() {
    mUnk_4e = 0;
    mUnk_4d = 0;
    mUnk_10.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_10.mUnk_08 = mUnk_04.mUnk_08;
    if (mUnk_6c > 0) {
        mUnk_6c--;
    }
    func_ov129_0210fb08();
    if (mUnk_58 == 1) {
        if (*(volatile s32 *) &mUnk_60.mUnk_04 != 0 || mUnk_60.mUnk_08 != 0) {
            mUnk_04.mUnk_04 += mUnk_60.mUnk_04;
            mUnk_04.mUnk_08 += mUnk_60.mUnk_08;
            s32 v1 = mUnk_60.func_02045e10();
            if (v1 - 0x200 < 0) {
                mUnk_60.mUnk_04 = 0;
                mUnk_60.mUnk_08 = 0;
            } else if (mUnk_60.func_02045cd0() == 0) {
                mUnk_60.mUnk_04 = 0;
                mUnk_60.mUnk_08 = 0;
            } else {
                mUnk_60.func_02045f14(v1 - 0x200);
            }
        } else if (data_0208b4c8[mUnk_00].mUnk_00 != 0) {
            UnkStruct_020391e8 v2;
            mUnk_04.mUnk_04 = (data_0208b4c8[mUnk_00].mUnk_02 - mUnk_40.mUnk_04) << 12;
            mUnk_04.mUnk_08 = (data_0208b4c8[mUnk_00].mUnk_03 - mUnk_40.mUnk_08) << 12;
            v2.func_ov000_020a8de8_inline(mUnk_04.mUnk_04 - mUnk_10.mUnk_04, mUnk_04.mUnk_08 - mUnk_10.mUnk_08);
            s32 v3 = v2.func_02045e10();
            if (mUnk_4c == 1 && v3 >= 0x10000) {
                if (v2.func_02045cd0() != 0) {
                    mUnk_04.mUnk_04 = mUnk_10.mUnk_04;
                    mUnk_04.mUnk_08 = mUnk_10.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                }
            } else if (v3 >= 0x4000) {
                if (v2.func_02045cd0() != 0) {
                    mUnk_04.mUnk_04 = mUnk_10.mUnk_04;
                    mUnk_04.mUnk_08 = mUnk_10.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                    mUnk_04.mUnk_04 += v2.mUnk_04;
                    mUnk_04.mUnk_08 += v2.mUnk_08;
                }
            } else {
                s32 v6 = (data_0208b4c8[mUnk_00].mUnk_02 - mUnk_40.mUnk_04) << 12;
                s32 v7 = (data_0208b4c8[mUnk_00].mUnk_03 - mUnk_40.mUnk_08) << 12;
                mUnk_04.mUnk_04 = v6;
                mUnk_04.mUnk_08 = v7;
                mUnk_4c = 1;
            }
            mUnk_4e = 1;
        }
    }
    if (mUnk_04.mUnk_04 < 0x10000) {
        mUnk_04.mUnk_04 = 0x10000;
    } else if (mUnk_04.mUnk_04 > 0xf0000) {
        mUnk_04.mUnk_04 = 0xf0000;
    }
    if (mUnk_04.mUnk_08 < 0x8000) {
        mUnk_04.mUnk_08 = 0x8000;
    } else if (mUnk_04.mUnk_08 > 0xa8000) {
        mUnk_04.mUnk_08 = 0xa8000;
    }
    func_ov129_0210f834();
}
