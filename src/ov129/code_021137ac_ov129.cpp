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
#include "autoload_2/data_02080304.h"
#include "ov129/code_02113bb4_ov129.h"
#include "main/code_02025f50.h"

u32 data_ov129_021226d0;

const u16 data_ov129_02116278[16] = {0, 0, 0x7fff, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

inline UnkStruct_02039208::UnkStruct_02039208() {}

s32 func_ov129_02113bb4(s32 a) {
    if ((data_020887f0 & 1) != 0) {
        return (a & 1) == 0;
    }
    return (a & 1) != 0;
}

s32 func_ov129_02113be8(s32 a) {
    return a & 1;
}

void UnkStruct_0211baac::func_v18(s32 a, s32 b, s32 c, s32 d) {
    u8 *v1;
    s32 v2 = d / 2;
    u8 *e;
    if (b < 0) {
        v1 = (u8 *) G2_GetBG1CharPtr();
        b += 192;
    } else {
        v1 = (u8 *) G2_GetBG3CharPtr();
    }
    s32 v3;
    s32 v4;
    u32 *v5;
    s32 j;
    s32 i;
    i = 0;
    v4 = b - v2;
    if (i < d) {
        v4 = b - v2;
        do {
            j = 0;
            if (d > 0) {
                if (j < d) {
                    do {
                        v3 = j;
                        v3 += a - v2;
                        if (v3 >= 0 && v3 < 256 && v4 >= 0 && v4 < 192) {
                            e = v1 + (v4 / 8 * 32 + v3 / 8) * 32;
                            e += (v4 & 7) * 4;
                            MIi_CpuCopy32(v5 = (u32 *) e, &data_ov129_021226d0, 4);
                            s32 v6 = (v3 & 7) * 4;
                            data_ov129_021226d0 = data_ov129_021226d0 & (-1 ^ 0xf << v6) | c << v6;
                            MIi_CpuCopy32(&data_ov129_021226d0, v5, 4);
                        }
                        j += 1;
                    } while (j < d);
                }
            }
            i++, v4++;
        } while (i < d);
    }
}

void UnkStruct_0211baac::func_ov129_02113d4c() {
    mUnk_6c = 1;
    mUnk_70 = 1;
    u16 v1 = 0x1000;
    u8 *v4;
    u8 *v5;
    s32 i;
    u16 *v2 = (u16 *) G2_GetBG3ScrPtr();
    u16 *v3 = (u16 *) G2_GetBG1ScrPtr();
    v4 = (u8 *) G2_GetBG3CharPtr();
    v5 = (u8 *) G2_GetBG1CharPtr();
    for (i = 0; i < 768; i++) {
        MIi_CpuClear16(v1, v2, 2);
        MIi_CpuClear16(v1, v3, 2);
        v1 = v1 + 1;
        v2++;
        v3++;
    }
    MIi_CpuClear16(0, v4, 0x6000);
    MIi_CpuClear16(0, v5, 0x6000);
    GX_LoadBGPltt(data_ov129_02116278, 32, 32);
}

static inline s16 func_ov129_0211baac_inline(volatile s16 *p) {
    return *p;
}

s32 UnkStruct_0211baac::func_v23() {
    if (UnkStruct_020b9698::func_v23() == 0) {
        return 0;
    }
    if (data_0208b614->func_v5() != 0) {
        data_ov129_0211ba48 = 0;
    } else if (data_0208b614->func_v7() != 0) {
        data_ov129_0211ba48 = 1;
    }
    if (data_ov129_0211ba48 != 0) {
        return 0;
    }
    s32 v1 = 0;
    s32 v2 = 0;
    s32 v3 = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && mUnk_2c20[i] != 0) {
            if (mUnk_2a08[i].mUnk_00 < 24 && mUnk_29f8[i].mUnk_00 < 24 ||
                mUnk_2a08[i].mUnk_00 > 232 && mUnk_29f8[i].mUnk_00 > 232) {
                func_ov130_021232bc(9);
            } else {
                Unk02044280 v4;
                Unk02044280 v5;
                v4.mUnk_00 = func_ov129_0211baac_inline(&mUnk_2a08[i].mUnk_00);
                v4.mUnk_02 = mUnk_2a08[i].mUnk_02;
                v5.mUnk_00 = mUnk_29f8[i].mUnk_00;
                v5.mUnk_02 = mUnk_29f8[i].mUnk_02;
                if (func_ov129_021140f4(&v4, &v5, i) != 0) {
                    s32 v6 = func_ov129_0211baac_inline(&mUnk_2a08[i].mUnk_00);
                    s32 v7 = mUnk_29f8[i].mUnk_00;
                    mUnk_29f4 += 128;
                    func_ov130_02123270(318, (v6 + v7) << 11);
                } else {
                    func_ov130_021232bc(9);
                }
            }
            if (func_ov129_02113bb4(i) != 0) {
                MIi_CpuClear16(v1, G2_GetBG1CharPtr(), 0x6000);
            } else {
                MIi_CpuClear16(v2, G2_GetBG3CharPtr(), 0x6000);
            }
            mUnk_2c1c[i] = v3;
            mUnk_2c20[i] = v3;
        }
    }
    return 1;
}

s32 UnkStruct_0211baac::func_v25() {
    return UnkStruct_020b9ce0::func_v25() != 0;
}

s32 UnkStruct_0211baac::func_v24() {
    if (UnkStruct_020b9ce0::func_v24() == 0) {
        return 0;
    }
    if (data_ov127_020b6f48 == 0) {
        data_0208b594 |= 2;
        data_0208b594 &= ~8;
        func_02023b94(0, 0);
        *(vu32 *) 0x04000018 = 0;
    } else {
        data_0208b594 &= ~2;
        data_0208b594 |= 8;
        func_02023b94(0, 192);
        *(vu32 *) 0x04000018 = 0xc00000;
    }
    return 1;
}

BOOL UnkStruct_0211baac::func_ov129_021140f4(Unk02044280 *a, Unk02044280 *b, s32 c) {
    a->mUnk_02 += 36;
    b->mUnk_02 += 36;
    s32 v1 = 0;
    if (func_ov129_02113be8(c) != 0) {
        v1 = 1;
        a->mUnk_00 = 256 - a->mUnk_00;
        a->mUnk_02 = -a->mUnk_02;
        b->mUnk_00 = 256 - b->mUnk_00;
        b->mUnk_02 = -b->mUnk_02;
    }
    Unk02044280 v2;
    Unk02044280 v3;
    v2.mUnk_00 = a->mUnk_00;
    v2.mUnk_02 = a->mUnk_02;
    v3.mUnk_00 = b->mUnk_00;
    v3.mUnk_02 = b->mUnk_02;
    return func_ov129_020c5a38(&v2, &v3, v1) != 0;
}

s32 UnkStruct_0211baac::func_v3() {
    return 1;
}

s32 UnkStruct_0211baac::func_v9() {
    OFFSET_PTR(UnkStruct_020bba38, this, 0x28d4)->func_ov129_020bf8f0();
    UnkStruct_02039208 v1;
    v1.x = 0;
    v1.y = 0;
    v1.z = -4088;
    v1.func_02045808(-0x4000);
    reg_G3_LIGHT_VECTOR = ((s16) v1.x >> 3 & 0x3ff) | (((s16) v1.y >> 3 & 0x3ff) << 10) |
                          (((s16) v1.z >> 3 & 0x3ff) << 20);
    reg_G3_LIGHT_COLOR = 0x7fff;
    reg_G3_LIGHT_COLOR = 0x40007fff;
    if (data_ov127_020b6f48 == 1) {
        s32 v3 = 110;
        s32 v2;
        if (func_ov129_02113be8(data_020887f0) != 0) {
            v2 = data_ov129_0211891c[0];
        } else {
            v2 = data_ov129_0211891c[1];
        }
        for (s32 i = 0; i < 3; i++) {
            if (i >= v2) {
                func_ov127_02099fd0(data_ov129_0211bc44[1], v3, 12, 0);
            } else {
                func_ov127_02099ea8(data_ov127_020b38d0, v3, 12, -1, -1);
            }
            v3 += 18;
        }
    } else {
        s32 v3 = 110;
        s32 v2;
        if (func_ov129_02113be8(data_020887f0) != 0) {
            v2 = data_ov129_0211891c[1];
        } else {
            v2 = data_ov129_0211891c[0];
        }
        for (s32 i = 0; i < 3; i++) {
            if (i >= v2) {
                func_ov127_02099e54(data_ov129_0211bc44[1], v3, 180, 0);
            } else {
                func_ov127_02099dc8(data_ov127_020b38d0, v3, 180, -1, -1);
            }
            v3 += 18;
        }
    }
    if (mUnk_2c1a == 0) {
        func_ov129_020c36b4();
        func_ov129_020c5748();
    }
    return 1;
}

s32 UnkStruct_0211baac::func_v6() {
    OFFSET_PTR(UnkStruct_020bba38, this, 0x28d4)->func_ov129_020bf920();
    (this->*mUnk_f04)();
    func_ov129_02114414();
    return 1;
}

static inline BOOL func_ov129_02114414_inline(u32 n) {
    if (data_0208b4c8[n].mUnk_00 != 0 && data_0208b4c8[n].mUnk_01 != 0) {
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_0211baac::func_ov129_02114414() {
    if (mUnk_2c18 == 0) {
        return;
    }
    s32 i;
    for (i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (mUnk_2c20[i] != 0) {
                mUnk_2c1c[i] = 0;
                continue;
            }
            BOOL v10 = func_ov129_02114414_inline(i);
            if (v10 != 0) {
                mUnk_29f8[i].mUnk_00 = data_0208b4c8[i].mUnk_02;
                mUnk_2a08[i].mUnk_00 = mUnk_29f8[i].mUnk_00;
                mUnk_29f8[i].mUnk_02 = data_0208b4c8[i].mUnk_03;
                mUnk_2a08[i].mUnk_02 = mUnk_29f8[i].mUnk_02;
                mUnk_2c1c[i] = 1;
                mUnk_29e4 = 0;
            }
            if (mUnk_2c1c[i] == 1) {
                if (data_0208b4c8[i].mUnk_00 != 0) {
                    s32 v6 = data_0208b4c8[i].mUnk_02;
                    s32 v7 = data_0208b4c8[i].mUnk_03;
                    s32 v8;
                    s32 v9;
                    s32 v12;
                    s32 v13;
                    if (func_ov129_02113bb4(i) != 0) {
                        v8 = (s16) (255 - mUnk_29f8[i].mUnk_00);
                        v9 = (s16) (-1 - mUnk_29f8[i].mUnk_02);
                        v12 = (s16) (255 - v6);
                        v13 = (s16) (-1 - v7);
                    } else {
                        v8 = mUnk_29f8[i].mUnk_00;
                        v9 = mUnk_29f8[i].mUnk_02;
                        v12 = v6;
                        v13 = v7;
                    }
                    func_ov127_02099044(v8, v9, v12, v13, 2, 4);
                    mUnk_29f8[i].mUnk_00 = v6;
                    mUnk_29f8[i].mUnk_02 = v7;
                    mUnk_29e4 = func_ov130_02123120(mUnk_29e4, 1, 319, 2, 0,
                                                    func_ov130_02123200(mUnk_29f8[i].mUnk_00 << 12), 0, 0);
                } else {
                    BOOL v14 = data_0208b4c8[i].mUnk_00 == 0 && data_0208b4c8[i].mUnk_01 != 0;
                    if (v14 != 0) {
                        mUnk_2c20[i] = 1;
                    }
                }
            }
        }
    }
}

void UnkStruct_0211baac::func_ov129_02114678() {}

void UnkStruct_0211baac::func_ov129_0211467c() {
    func_ov129_020c3820();
    if (func_02043464(&mUnk_29e0, 0, 1) == 0) {
        return;
    }
    if (func_ov129_020c3400() == 0) {
        return;
    }
    if (func_ov129_02113be8(data_020887f0) != 0) {
        if (data_ov129_0211891c[1] != 0) {
            func_ov129_020b91cc(9);
        } else {
            func_ov129_020b91cc(11);
        }
    } else {
        if (data_ov129_0211891c[0] != 0) {
            func_ov129_020b91cc(9);
        } else {
            func_ov129_020b91cc(11);
        }
    }
    mUnk_f04 = &UnkStruct_0211baac::func_ov129_02114678;
}

void UnkStruct_0211baac::func_ov129_02114738() {
    func_ov129_020c3488();
    func_ov130_02122d50();
    mUnk_29e0 = 90;
    mUnk_f04 = &UnkStruct_0211baac::func_ov129_0211467c;
}

void UnkStruct_0211baac::func_ov129_02114770() {
    func_ov129_020c58e4();
    func_ov129_020c3820();
    if (func_02043464(&mUnk_29e0, 0, 1) != 0 && data_ov129_02121b04 < 3) {
        func_ov129_020c34fc();
        mUnk_29e0 = 600;
    }
    if (data_ov129_0211891c[1] != 0 && data_ov129_0211891c[0] != 0) {
        return;
    }
    mUnk_2c18 = 0;
    func_ov129_02114738();
}

void UnkStruct_0211baac::func_ov129_021147fc() {
    mUnk_29e0 = 600;
    mUnk_2c18 = 1;
    func_ov129_020c35fc();
    mUnk_f04 = &UnkStruct_0211baac::func_ov129_02114770;
}

s32 data_ov129_0211ba48 = 1;
s32 data_ov129_0211ba6c[3] = {0x13, 0x1a, 0x2f};

void UnkStruct_0211baac::func_ov129_0211483c() {
    mUnk_29e0 -= 1;
    if (mUnk_29e0 != 0) {
        return;
    }
    func_ov129_021147fc();
}

void UnkStruct_0211baac::func_ov129_02114870() {
    mUnk_29e0 = 90;
    mUnk_29f4 = 0x1000;
    mUnk_f04 = &UnkStruct_0211baac::func_ov129_0211483c;
}

Unk02118e0c data_ov129_0211ba78 = {(void *) func_ov129_02114db0, 0x1780178, 1, 0xd, data_ov129_0211ba6c};

s32 UnkStruct_0211baac::func_v20(s32 a) {
    return 1;
}

void UnkStruct_0211baac::func_v19(s32 a) {
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 46, 16, 16);
    for (s32 i = 0; i < 4; i++) {
        mUnk_2a08[i].mUnk_00 = 0;
        mUnk_2a08[i].mUnk_02 = 0;
        mUnk_29f8[i].mUnk_00 = 0;
        mUnk_29f8[i].mUnk_02 = 0;
        mUnk_2c1c[i] = 0;
        mUnk_2c20[i] = 0;
    }
    mUnk_64 = 0;
    if ((u32) mUnk_64 > 9998) {
        mUnk_64 = 9998;
    }
    func_ov129_020c3878(mUnk_64);
    data_ov129_02121b04 = 1;
    func_ov129_020c5930(mUnk_64);
    OFFSET_PTR(UnkStruct_020bba38, this, 0x28d4)->func_ov129_020bf950();
    mUnk_2c18 = 0;
    mUnk_2c1a = 0;
    MIi_CpuClear16(0, G2_GetBG3CharPtr(), 0xc000);
    func_ov129_02114870();
}

s32 UnkStruct_0211baac::func_v0() {
    func_ov129_02114c1c();
    data_0208b594 = 29;
    G3X_SetFog(0, 0, 2, 0x1000);
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    s32 v4 = func_01ffc9c0(0xc0000, data_02080304[0x100]);
    s32 v5 = 0;
    s32 v6 = 0;
    s32 v7 = 0;
    s32 v8 = 0x1000;
    s32 v9 = -v8;
    s32 v10 = 0x400;
    s32 v11 = 0;
    s32 v14 = 0x86000;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            UnkStruct_0209ce28 *v12;
            UnkStruct_0209ce28 *v13;
            if ((u8) i == 255) {
                v12 = data_ov129_021214c4;
            } else {
                v12 = &((UnkStruct_020b9ce0 *) data_ov129_021214c0)->mUnk_c8[(u8) i * 2];
            }
            if ((u8) i == 255) {
                v13 = data_ov129_021214d4;
            } else {
                v13 = &((UnkStruct_020b9ce0 *) data_ov129_021214c0)->mUnk_c8[(u8) i * 2 + 1];
            }
            if (func_ov129_02113be8(i) == 0) {
                v12->mUnk_a0.x = v7;
                v12->mUnk_a0.y = -v14;
                v12->mUnk_a0.z = v7;
                v12->mUnk_ac.x = v7;
                v12->mUnk_ac.y = v7;
                v12->mUnk_ac.z = v4;
                v12->mUnk_c4 = v10;
                v12->func_ov127_0209d094();
                v13->mUnk_a0.x = v11;
                v13->mUnk_a0.y = v14;
                v13->mUnk_a0.z = v11;
                v13->mUnk_ac.x = v11;
                v13->mUnk_ac.y = v11;
                v13->mUnk_ac.z = v4;
                v13->mUnk_c4 = v10;
                v13->func_ov127_0209d094();
            } else {
                v12->mUnk_a0.x = v5;
                v12->mUnk_a0.y = v14;
                v12->mUnk_a0.z = v5;
                v12->mUnk_ac.x = v5;
                v12->mUnk_ac.y = v5;
                v12->mUnk_ac.z = v4;
                v12->mUnk_c4 = v10;
                v12->mUnk_b8.x = v5;
                v12->mUnk_b8.y = v9;
                v12->mUnk_b8.z = v5;
                v12->func_ov127_0209d094();
                v13->mUnk_a0.x = v6;
                v13->mUnk_a0.y = -v14;
                v13->mUnk_a0.z = v6;
                v13->mUnk_ac.x = v6;
                v13->mUnk_ac.y = v6;
                v13->mUnk_ac.z = v4;
                v13->mUnk_c4 = v10;
                v13->mUnk_b8.x = v6;
                v13->mUnk_b8.y = v9;
                v13->mUnk_b8.z = v6;
                v13->func_ov127_0209d094();
            }
        }
    }
    if (mUnk_f0c->func_ov129_020c3a2c(3) == 0) {
        return 0;
    }
    func_ov129_020c598c((UnkStruct_020c3ab0 *) mUnk_12e4, 6);
    OFFSET_PTR(UnkStruct_020bba38, this, 0x28d4)->func_ov129_020bfa50((u8 *) mUnk_2694, 72, 8);
    func_ov127_02099af0(16);
    func_v19(-1);
    return 1;
}

void UnkStruct_0211baac::func_ov129_02114c1c() {
    void *v1 = func_020087f0(0xda05);
    void *v2 = func_020087f0(0xda04);
    void *v3 = func_020087f0(0xda01);
    void *v4 = func_020087f0(0xda03);
    void *v5 = func_020087f0(0xda02);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x8008;
    reg_G2_BG2CNT &= ~0x40;
    MIi_CpuClear16(0, G2_GetBG2CharPtr(), 0x4c00);
    func_02067258((u8 *) v3, (u16 *) ((u8 *) G2_GetBG2CharPtr() + 0x4c00));
    func_02067258((u8 *) v4, (u16 *) G2_GetBG2ScrPtr());
    GX_LoadBGPltt(v5, 288, 224);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 1;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x410;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x618;
    reg_G2_BG3CNT &= ~0x40;
    func_02067258(v1, (u16 *) 0x06400000);
    GX_LoadOBJPltt(v2, 0, 96);
    func_020087c0(v3);
    func_020087c0(v4);
    func_020087c0(v5);
    func_020087c0(v1);
    func_020087c0(v2);
    func_ov129_02113d4c();
}

UnkStruct_0211baac *func_ov129_02114db0() {
    return new UnkStruct_0211baac();
}

Unk0211baacA::Unk0211baacA() {}

UnkStruct_0211ba94::UnkStruct_0211ba94() {}

UnkStruct_02113934::UnkStruct_02113934() {
    mUnk_344 = 0;
}

static inline const s16 *func_ov129_02112668_inline(s32 i) {
    return &data_02080304[i];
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

inline UnkStruct_02110428::UnkStruct_02110428() {}
