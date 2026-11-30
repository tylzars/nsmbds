#include "ov129/code_02112668_ov129.h"
#include "code_02043380.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_0206320c.h"
#include "code_02066e64.h"
#include "code_02066e98.h"
#include "code_02067258.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

// non-matching: regs: add r2, r0, #684 and add r3, r0, #680 vs add r3, r0, #684 and add r2, r0, #680, with the loads
// through them swapped likewise; 7 words differ (first +0x10)
void UnkStruct_02110428::func_ov129_02112668(s32 a) {
    s16 v1 = data_02080304[(mUnk_2a0[a].mUnk_0c >> 4) * 2 + 1];
    mUnk_2a0[a].mUnk_00 += (s32) (((s64) v1 * mUnk_2a0[a].mUnk_08 + 0x800) >> 12);
    s16 v2 = data_02080304[(mUnk_2a0[a].mUnk_0c >> 4) * 2];
    mUnk_2a0[a].mUnk_04 += (s32) (((s64) v2 * mUnk_2a0[a].mUnk_08 + 0x800) >> 12);
}

void func_ov129_0211270c(UnkStruct_02110428 *a) {
    for (s32 i = 0; i < 24; i++) {
        if (a->mUnk_2a0[i].mUnk_17 != 0 && a->mUnk_2a0[i].mUnk_18 == 1) {
            a->mUnk_2a0[i].mUnk_18 = 2;
        }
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

void UnkStruct_02110428::func_ov129_021128a4() {
    for (s32 i = 0; i < 24; i++) {
        if (mUnk_2a0[i].mUnk_17 != 0) {
            (this->*data_ov129_02122690[mUnk_2a0[i].mUnk_18])(i);
            func_ov129_02112824(i);
        }
    }
}

// non-matching: sched: str r0, [sp] and ldr r1, [sp] vs str r0, [sp, #4] and ldr r1, [sp, #4]; str r0, [sp, #4] and ldr
// r0, [sp, #4] vs str r0, [sp] and ldr r0, [sp]; 4 words differ (first +0xf4)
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
    u32 v4 = (u32) (((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15) << 28) >> 16;
    s32 v5 = ((((func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15) << 3) + 0x60) << 12;
    s32 v6 = ((((func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15) << 3) + 0x60) << 12;
    s32 i = 0;
    if (v3 <= 0) {
        return;
    }
    s32 v7 = data_ov129_021161e0[v1];
    s32 v8 = data_ov129_021161cc[v1];
    do {
        if (v7 == 0) {
            mUnk_2a0[i].mUnk_00 = ((((func_0200e6f4() >> 16 & 0x7fff) * 15 >> 15) << 4) + 16) << 12;
            mUnk_2a0[i].mUnk_04 = ((((func_0200e6f4() >> 16 & 0x7fff) * 11 >> 15) << 4) + 16) << 12;
            mUnk_2a0[i].mUnk_0c = (func_0200e6f4() >> 16 & 0x7fff) * 32 >> 15 << 11;
        } else {
            mUnk_2a0[i].mUnk_00 = v5;
            mUnk_2a0[i].mUnk_04 = v6;
            mUnk_2a0[i].mUnk_0c = 0x10000 / v3 * i + v4;
        }
        mUnk_2a0[i].mUnk_1f = v8;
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
            func_ov127_02099044(this, mUnk_abc, mUnk_ac0, mUnk_ab4, mUnk_ab8, 0, 8);
            mUnk_ac4 = func_ov130_02123120(mUnk_ac4, 1, 0x17b, 4, 0, 0, func_ov130_02123200(mUnk_ab4 << 12), 0);
        }
    }
    if (v1 == 0) {
        mUnk_abc = mUnk_ab4;
        mUnk_ac0 = mUnk_ab8;
    }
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

void UnkStruct_02110428::func_ov129_021130ec() {
    func_ov129_02110bb4();
    func_ov129_02112b6c();
    func_ov129_021128a4();
    func_ov129_021118ac();
    func_ov129_021104f4();
    func_ov129_02110840();
    func_ov129_02111920();
}

void UnkStruct_02110428::func_ov129_0211312c() {
    func_ov129_021112d0();
    func_ov129_02110da0();
    func_ov129_021128a4();
}

void UnkStruct_02110428::func_ov129_0211314c() {
    mUnk_ab0 = 1;
}

// non-matching: size, frame: sub sp, sp, #36 vs sub sp, sp, #28; asr r0, r9, #2 and and r0, r9, #7 before the inner
// loop into [sp, #8] and [sp, #12] vs after the bl inside it; mvn r2, r2, lsl r0 vs mvn r3, #0 and eor r2, r3, r2, lsl
// r0; y in r9 vs r6, x in r7 vs r9; size 0x170 vs 0x154
void UnkStruct_02110428::func_v18(s32 a, s32 b, s32 c, s32 d) {
    s32 v1 = d / 2;
    if (d <= 0) {
        return;
    }
    s32 v2 = b - v1;
    s32 v3 = a - v1;
    for (s32 i = 0; i < d; i++) {
        for (s32 j = 0; j < d; j++) {
            if ((data_ov129_0211b99c[i] & (1 << (j * 4))) != 0) {
                s32 v4 = j + v3;
                if (v4 >= 0 && v4 < 256 && v2 >= -0xc0 - data_ov127_020b6f54 && v2 >= 0 && v2 < 0xc0) {
                    u32 v5;
                    u32 v8 = G2S_GetBG0CharPtr();
                    s32 v9 = v4 / 8;
                    s32 v10 = v2 / 8;
                    u32 *v6 = (u32 *) (v8 + ((v9 + (v10 << 5)) << 5) + ((v2 & 7) << 2));
                    MIi_CpuCopy32(v6, &v5, 4);
                    s32 v7 = (v4 & 7) * 4;
                    v5 = (v5 & ~(15 << v7)) | (c << v7);
                    MIi_CpuCopy32(&v5, v6, 4);
                }
            }
        }
        v2++;
    }
}

void UnkStruct_02110428::func_v19(s32 a) {
    func_ov129_02112d08();
    func_ov129_02111324();
    func_ov129_02110da4();
    func_ov129_0211291c();
    MIi_CpuClear16(0x1111, (void *) G2S_GetBG0CharPtr(), 0x6000);
    mUnk_ab0 = 0;
    func_ov127_020996ac(0x2f);
}

void UnkStruct_02110428::func_v32() {
    func_ov127_020996ac(8);
}

s32 UnkStruct_02110428::func_vd9() {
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

s32 UnkStruct_02110428::func_vd6() {
    (this->*data_ov129_02122640[mUnk_ab0])();
    mUnk_c0.func_ov129_020c0afc();
    mUnk_1bc.func_ov129_020bd48c();
    mUnk_1fc.func_ov129_020c16fc();
    func_ov129_021117f0();
    return 1;
}

BOOL UnkStruct_02110428::func_ov129_021133d0() {
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x1210;
    MIi_CpuClear16(0x5300, (void *) G2_GetBG2ScrPtr(), 0x800);
    data_0208b594 = data_0208b594 | 8;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x9310;
    void *v1 = func_020087f0(0xd900);
    func_02067258((const u8 *) v1, (u16 *) G2_GetBG2CharPtr());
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
    func_02067258((const u8 *) v2, (u16 *) 0x6400000);
    GX_LoadOBJPltt(v3, 0, 0x100);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x218;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~3;
    MIi_CpuClear16(0, (void *) G2S_GetBG0ScrPtr(), 0x800);
    func_ov127_020992bc(0, 0, 0);
    MIi_CpuClear16(0x1111, (void *) G2S_GetBG0CharPtr(), 0x6000);
    data_0208b590 = data_0208b590 | 4;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x408;
    v1 = func_020087f0(0xd904);
    func_02067258((const u8 *) v1, (u16 *) G2S_GetBG2CharPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xd905);
    GXS_LoadBGPltt(v1, 0x60, 0x1a0);
    func_020087c0(v1);
    v1 = func_020087f0(0xd906);
    func_020636f4(v1, 0, 0x800);
    func_020087c0(v1);
    func_02067258((const u8 *) v2, (u16 *) 0x6600000);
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

inline UnkStruct_02110428::UnkStruct_02110428() {
    func_02010d38(&mUnk_298);
}

UnkStruct_02110428 *func_ov129_02113768() {
    return new UnkStruct_02110428();
}

UnkStruct_0211baac::~UnkStruct_0211baac() {}

UnkStruct_02113934::~UnkStruct_02113934() {}

UnkStruct_0211ba94::~UnkStruct_0211ba94() {}

void func_ov129_02113994(UnkStruct_020391e8 *a, s16 b) {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = a->mUnk_04;
    v1.mUnk_08 = a->mUnk_08;
    ((UnkStruct_020bba38 *) ((UnkStruct_0211baac *) data_ov129_021214c0)->mUnk_28d4)->func_ov129_020bf864(&v1, b);
}

void UnkStruct_0211ba94::func_v2() {
    s32 v1 = mUnk_04.mUnk_04 + (s32) (((s64) mUnk_40 * data_02080304[((u16) mUnk_44 >> 4) * 2] + 0x800) >> 12);
    func_ov127_0209a024(data_ov127_020b387c[mUnk_46], (v1 >> 12) + 23, mUnk_04.mUnk_08 >> 12, -1, -1);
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
