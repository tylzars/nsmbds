#include "ov129/code_020ccd94_ov129.h"
#include "ov129/data_ov129.h"
#include "ov129/code_020cdca4_ov129.h"
#include "ov129/code_020d0ae8_ov129.h"
#include "ov129/code_020cf1ec_ov129.h"

const s32 data_ov129_021150d0[2] = {-0x1c, -0x1c};
const s32 data_ov129_0211511c[10] = {0, 0, 0, 0, 0x50, 0x60, 0x30, 0x50, 0x20, 0x40};
s32 data_ov129_02119088 = 0x50403;
s32 data_ov129_02119094 = 0xf1c1b1a;
s32 data_ov129_02119098 = 0xa090706;
s32 data_ov129_021190a0 = 0x1020100;
s32 data_ov129_021190a4 = 0xf110f11;
s32 data_ov129_021190b0[2] = {0xe0d0c0b, 0xf100f};
s32 data_ov129_021190f8[2] = {0x15141312, 0x19181716};
s32 data_ov129_02119168[3] = {0x7080706, 0x7080708, 6};
u8 *data_ov129_021191b4[8] = {(u8 *) &data_ov129_021190a0, (u8 *) &data_ov129_02119088, (u8 *) data_ov129_02119168,
                              (u8 *) &data_ov129_02119098, (u8 *) &data_ov129_02119094, (u8 *) data_ov129_021190f8,
                              (u8 *) &data_ov129_021190a4, (u8 *) data_ov129_021190b0};

s32 UnkStruct_020ccd94::func_v6() {
    (this->*data_ov129_02121c40[mUnk_978])();
    func_ov129_020cdca4();
    func_ov129_020cd380();
    func_ov129_020cd004();
    mUnk_8c8.func_ov129_020c16fc();
    return 1;
}

s32 UnkStruct_020ccd94::func_v9() {
    mUnk_8c8.func_ov129_020c1400();
    func_ov129_020cde08();
    func_ov129_020cd120();
    func_ov129_020cdc18();
    func_ov129_020cf518();
    func_ov129_020cd7f4();
    func_ov129_020ccf60();
    return 1;
}

void UnkStruct_020ccd94::func_v19(s32 a) {
    func_ov129_020d0158();
    func_ov129_020cf70c();
    func_ov129_020cd8f8();
    func_ov129_020cd090();
    mUnk_978 = 0;
}

UnkStruct_020ccd94::UnkStruct_020ccd94() {}

UnkStruct_020ccd94::~UnkStruct_020ccd94() {
    func_ov127_020a521c();
    if (func_ov127_020a6c18() != 0) {
        func_ov127_020a6be0();
    }
    if (mUnk_98c != 0) {
        func_02044a50(mUnk_98c);
        mUnk_98c = 0;
    }
    if (mUnk_990 != 0) {
        func_02044a50(mUnk_990);
        mUnk_990 = 0;
    }
}

void UnkStruct_020ccd94::func_ov129_020d0158() {
    func_ov129_020cf7bc();
    func_ov129_020cfa7c();
    func_ov129_020cdf3c();
    func_ov129_020cdde4();
    func_ov129_020cdbf4();
    func_ov129_020cd404();
    func_ov129_020cd370();
    func_ov129_020cd0fc();
    func_ov129_020ccf4c();
    func_02010fd4(mUnk_8b0.mUnk_04, 0);
    func_02010fd4(mUnk_8b8.mUnk_04, 0);
    func_02010fd4(mUnk_8c0.mUnk_04, 0);
    for (s32 i = 0; i < 4; i++) {
        mUnk_986[i] = 255;
        mUnk_97e[i] = 0xffff;
    }
    mUnk_994 = 0;
    mUnk_995 = 0;
}

void UnkStruct_020ccd94::func_ov129_020d0138() {
    func_ov129_020cdf0c();
    func_ov129_020cdd5c();
    mUnk_978 = 1;
}

void UnkStruct_020ccd94::func_ov129_020d00c8() {
    func_ov129_020cde54();
    func_ov129_020cf670();
    func_ov129_020cd880();
    if (mUnk_3e8 != 0) {
        return;
    }
    mUnk_97c++;
    if (mUnk_97c < 60) {
        return;
    }
    func_ov127_020996ac(13);
    mUnk_978 = 2;
    func_ov129_020cea10();
    func_ov129_020cd330();
    func_ov129_020ccef0();
}

void UnkStruct_020ccd94::func_ov129_020cfff8() {
    func_ov129_020cd284();
    func_ov129_020ccd94();
    if (func_ov129_020cfb1c()) {
        for (s32 i = 0; i < 4; i++) {
            mUnk_8c8.func_ov129_020c1324(mUnk_986[i], i);
            mUnk_8c8.func_ov129_020c13a8(i, (s16) mUnk_97e[i]);
        }
        func_ov129_020cdde4();
        func_ov127_020996ac(47);
        mUnk_8c8.func_ov129_020c13b4();
        mUnk_978 = 3;
        mUnk_97c = 32;
        func_ov129_020ccf4c();
        func_ov127_020996ac(27);
        func_ov130_02122d50();
    } else {
        func_ov129_020cd880();
        func_ov129_020cf670();
        func_ov129_020cf814();
    }
}

void UnkStruct_020ccd94::func_ov129_020cff64() {
    func_ov129_020cd880();
    func_ov129_020cf670();
    func_ov129_020cf814();
    if (mUnk_8c8.mUnk_8f == 0) {
        return;
    }
    if (mUnk_97c == 0) {
        return;
    }
    mUnk_97c--;
    if (mUnk_97c != 0) {
        return;
    }
    func_ov129_020cd404();
    func_ov129_020ba4a8(1);
    if (mUnk_995 != 0) {
        func_ov129_020b91cc(12);
    } else {
        func_ov129_020b91cc(mUnk_986[data_020887f0] + 21);
    }
}

BOOL UnkStruct_020ccd94::func_ov129_020cfb1c() {
    s32 v5;
    s32 v1 = 0;
    if (mUnk_858 == 0) {
        s32 v2 = 0;
        s32 v3;
        s32 v4;
        for (;;) {
            v5 = 0;
            for (s32 i = 0; i < 4; i++) {
                if (mUnk_986[i] == 255 && (data_02088854[i] & 2) != 0) {
                    v3 = mUnk_c0[i].mUnk_04 >> 12;
                    func_ov129_020ce788(i);
                    v5++;
                }
            }
            if (v5 == 0) {
                break;
            }
            for (s32 i = 0; i < 4; i++) {
                if (mUnk_986[i] == 255 && (data_02088854[i] & 2) != 0) {
                    v4 = mUnk_c0[i].mUnk_04 >> 12;
                    if (v4 < v3) {
                        v3 = v4;
                    }
                }
            }
            v2 = 0;
            for (s32 i = 0; i < 4; i++) {
                if (mUnk_986[i] == 255 && (data_02088854[i] & 2) != 0 && v3 == (mUnk_c0[i].mUnk_04 >> 12)) {
                    mUnk_986[i] = mUnk_994;
                    v2++;
                    s32 v6 = ((0x3e0000 - mUnk_c0[i].mUnk_04) >> 16) * 220 >> 8;
                    if (mUnk_c0[i].mUnk_b8 != 5) {
                        mUnk_8c8.mUnk_08[i].mUnk_0c = v6;
                        mUnk_8c8.mUnk_08[i].mUnk_1c = 1;
                    } else {
                        v1++;
                    }
                }
            }
            mUnk_994 += v2;
        }
        if (v1 != 0) {
            s32 v7 = 0;
            for (s32 i = 0; i < 4; i++) {
                if ((mUnk_c0[i].mUnk_04 >> 12) == 992 && mUnk_c0[i].mUnk_b8 != 5) {
                    v7++;
                }
            }
            if (v7 != 0) {
                for (s32 i = 0; i < 4; i++) {
                    if ((mUnk_c0[i].mUnk_04 >> 12) == 992 && mUnk_c0[i].mUnk_b8 == 5) {
                        mUnk_986[i] += v7;
                    }
                }
            }
        }
        s32 i;
        s32 v8 = 0;
        for (i = 0; i < 4; i++) {
            if (i != 0 && mUnk_986[0] != mUnk_986[i] && (data_02088854[i] & 2) != 0) {
                v8++;
            }
            if (i == data_020887f0 && (data_02088854[i] & 2) != 0) {
                func_ov129_020cd3d8(mUnk_986[i]);
            }
        }
        if (v8 == 0) {
            mUnk_995 = 1;
        }
        return 1;
    }
    for (s32 i = 0; i < 4; i++) {
        if (func_02010f68(i, mUnk_8c0.mUnk_04) == 0 && (data_02088854[i] & 2) != 0) {
            v1++;
        }
        if (mUnk_c0[i].mUnk_b8 == 5) {
            v1--;
        }
    }
    s32 v9 = 0;
    for (s32 i = 0; i < 4; i++) {
        s32 v10 = func_ov129_020b9200(i);
        if (func_02010f68(v10, mUnk_8b8.mUnk_04) != 0 && mUnk_986[v10] == 255 && (data_02088854[v10] & 2) != 0) {
            mUnk_986[v10] = mUnk_994;
            mUnk_97e[v10] = (19 - mUnk_854) * 60 + mUnk_856;
            func_ov130_021232a8(188);
            for (s32 j = 0; j < 2; j++) {
                if (mUnk_c0[v10].mUnk_a3[j] != 0) {
                    mUnk_c0[v10].mUnk_a6[j] = 1;
                }
            }
            if (v10 == data_020887f0) {
                func_ov129_020cd3d8(mUnk_994);
            }
            v9++;
        }
    }
    mUnk_994 += v9;
    if (v1 != 0) {
        return 0;
    }
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_986[i] == 255 && (data_02088854[i] & 2) != 0) {
            mUnk_986[i] = mUnk_994;
        }
    }
    s32 i;
    s32 v11 = 0;
    for (i = 0; i < 4; i++) {
        if (mUnk_986[i] != 0 && mUnk_986[i] != 255) {
            v11++;
        }
    }
    if (v11 == 0) {
        mUnk_995 = 1;
    }
    return 1;
}

void UnkStruct_020ccd94::func_ov129_020cfa7c() {
    for (s32 i = 0; i < 3; i++) {
        mUnk_3c0[i].mUnk_00 = 0;
        mUnk_3c0[i].mUnk_04 = 0x260000;
        mUnk_3c0[i].mUnk_08 = 0x260000;
    }
    func_02023bbc(0, mUnk_3c0[0].mUnk_04 >> 12);
    func_02023b94(0, mUnk_3c0[1].mUnk_04 >> 12);
    func_02023b80(0, mUnk_3c0[2].mUnk_04 >> 12);
    func_02023b6c(0, (mUnk_3c0[0].mUnk_04 >> 12) + 224);
    func_02023b44(0, (mUnk_3c0[1].mUnk_04 >> 12) + 224);
    func_02023b30(0, (mUnk_3c0[2].mUnk_04 >> 12) + 224);
}

void UnkStruct_020ccd94::func_ov129_020cf914(s32 a) {
    s32 v1 = 27;
    if (mUnk_3c0[a].mUnk_04 < mUnk_3c0[a].mUnk_08) {
        v1 = -3;
    }
    s32 v2 = v1 + (mUnk_3c0[a].mUnk_04 >> 15);
    s32 v3 = (v2 & 32) << 5;
    v3 += (v2 & 31) << 5;
    u16 *v4;
    if (a == 0) {
        v4 = (u16 *) G2_GetBG0ScrPtr() + v3;
    } else if (a == 1) {
        v4 = (u16 *) G2_GetBG2ScrPtr() + v3;
    } else {
        v4 = (u16 *) G2_GetBG3ScrPtr() + v3;
    }
    s32 v5 = data_ov129_021150b8[a];
    for (s32 v6 = 0; v6 < 32; v6++) {
        u8 *v11 = (u8 *) G2_GetBG3CharPtr() + (v2 << 6) + v6 * 2;
        MIi_CpuClear16(*(u16 *) (v11 + (v5 << 1)), v4, 2);
        v4++;
    }
    s32 v7 = v1 + ((mUnk_3c0[a].mUnk_04 + 0xe0000) >> 15);
    s32 v8 = (v7 & 32) << 5;
    v8 += (v7 & 31) << 5;
    u16 *v9;
    if (a == 0) {
        v9 = (u16 *) G2S_GetBG0ScrPtr() + v8;
    } else if (a == 1) {
        v9 = (u16 *) G2S_GetBG2ScrPtr() + v8;
    } else {
        v9 = (u16 *) G2S_GetBG3ScrPtr() + v8;
    }
    for (s32 v10 = 0; v10 < 32; v10++) {
        u8 *v11 = (u8 *) G2_GetBG3CharPtr() + (v7 << 6) + v10 * 2;
        MIi_CpuClear16(*(u16 *) (v11 + (v5 << 1)), v9, 2);
        v9++;
    }
}

void UnkStruct_020ccd94::func_ov129_020cf814() {
    u8 v1 = data_020887f0;
    for (s32 i = 0; i < 3; i++) {
        if ((mUnk_c0[v1].mUnk_04 >> 12) >= 928) {
            mUnk_3c0[i].mUnk_04 = 0x260000;
        } else if ((mUnk_c0[v1].mUnk_04 >> 12) <= 320) {
            mUnk_3c0[i].mUnk_04 = 0;
        } else {
            mUnk_3c0[i].mUnk_04 = mUnk_c0[v1].mUnk_04 - 0x140000;
        }
        if ((mUnk_3c0[i].mUnk_04 >> 15) != (mUnk_3c0[i].mUnk_08 >> 15)) {
            func_ov129_020cf914(i);
            mUnk_3c0[i].mUnk_08 = mUnk_3c0[i].mUnk_04;
        }
    }
    func_02023bbc(0, mUnk_3c0[0].mUnk_04 >> 12);
    func_02023b94(0, mUnk_3c0[1].mUnk_04 >> 12);
    func_02023b80(0, mUnk_3c0[2].mUnk_04 >> 12);
    func_02023b6c(0, (mUnk_3c0[0].mUnk_04 >> 12) + 224);
    func_02023b44(0, (mUnk_3c0[1].mUnk_04 >> 12) + 224);
    func_02023b30(0, (mUnk_3c0[2].mUnk_04 >> 12) + 224);
}

void UnkStruct_020ccd94::func_ov129_020cf7bc() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_c0[i].mUnk_00 = 0;
        mUnk_c0[i].mUnk_04 = 0;
        mUnk_c0[i].mUnk_b9 = 0;
        mUnk_c0[i].mUnk_ba = 0;
        for (s32 j = 0; j < 3; j++) {
            mUnk_c0[i].mUnk_a0[j] = 0;
            mUnk_c0[i].mUnk_a3[j] = 0;
        }
    }
}

void UnkStruct_020ccd94::func_ov129_020cf70c() {
    s32 v1 = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            s32 v2 = data_02088804 * 2;
            mUnk_c0[i].mUnk_b9 = 1;
            mUnk_c0[i].mUnk_00 = data_ov129_0211511c[v2] + v1 * data_ov129_0211511c[v2 + 1];
            v1++;
            mUnk_c0[i].mUnk_00 = mUnk_c0[i].mUnk_00 << 12;
            mUnk_c0[i].mUnk_04 = 0x3e0000;
            mUnk_c0[i].mUnk_ba = 1;
            mUnk_c0[i].mUnk_bb = 0;
            mUnk_c0[i].mUnk_8c[0] = 0;
            mUnk_c0[i].mUnk_bc = 0;
            mUnk_c0[i].mUnk_8c[1] = 0;
            mUnk_c0[i].mUnk_9e = 0;
            mUnk_c0[i].mUnk_88 = 0;
        }
    }
}

void UnkStruct_020ccd94::func_ov129_020cf670() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_c0[i].mUnk_b9 != 0) {
            func_ov129_020cef74(i);
            (this->*data_ov129_02121c60[mUnk_c0[i].mUnk_b8])(i);
            func_ov129_020ce8b4(i);
            func_ov129_020ced64(i);
            func_ov129_020cec94(i);
        }
    }
}

void UnkStruct_020ccd94::func_ov129_020cf518() {
    s32 v3 = 0;
    s32 v4 = 0;
    for (s32 i = 0; i < 4; i++) {
        s32 v5 = 1;
        if (mUnk_c0[i].mUnk_8c[1] != 0 && (mUnk_c0[i].mUnk_8c[1] & 8) != 0) {
            v5 = v3;
        }
        if (v5 != 0) {
            for (s32 j = v4; j < 2; j++) {
                if (mUnk_c0[i].mUnk_a3[j] != 0) {
                    func_ov127_0209a024(data_ov127_020b55ec[mUnk_c0[i].mUnk_a6[j] + i * 4], mUnk_c0[i].mUnk_10[j] >> 12,
                                        ((mUnk_c0[i].mUnk_1c[j] - mUnk_3dc) >> 12) - 224, -1, -1);
                }
            }
            if (mUnk_c0[i].mUnk_ba != 0) {
                s32 v6 = mUnk_c0[i].mUnk_00 >> 12;
                s32 v7 = (mUnk_c0[i].mUnk_04 - mUnk_3dc) >> 12;
                u8 v1 = data_ov129_021191b4[mUnk_c0[i].mUnk_bb][mUnk_c0[i].mUnk_bc];
                void *v2;
                if (i == 0) {
                    v2 = data_ov127_020b5cac[v1];
                } else if (i == 1) {
                    v2 = data_ov127_020b6280[v1];
                } else if (i == 2) {
                    v2 = data_ov127_020b6854[v1];
                } else {
                    v2 = data_ov127_020b6e28[v1];
                }
                func_ov127_0209a024(v2, v6, v7 - 224, -1, -1);
            }
        }
    }
}

void UnkStruct_020ccd94::func_ov129_020cf4f0(s32 a) {
    if (mUnk_978 == 1) {
        return;
    }
    mUnk_c0[a].mUnk_b8 = 1;
    mUnk_c0[a].mUnk_bd = 0;
}

void UnkStruct_020ccd94::func_ov129_020cf3dc(s32 a) {
    if (a == data_020887f0 && func_0200513c() == 0) {
        func_ov127_020a4ff0();
        func_02010fd4(mUnk_8b0.mUnk_04, func_ov127_020a536c());
    }
    func_ov129_020cf044(a);
    if ((mUnk_c0[a].mUnk_04 >> 12) > 64) {
        return;
    }
    mUnk_c0[a].mUnk_04 = 0x40000;
    mUnk_c0[a].mUnk_b8 = 2;
    mUnk_c0[a].mUnk_08 = -3072;
    mUnk_c0[a].mUnk_9e = (mUnk_854 + 1) * 60 - mUnk_856;
    mUnk_c0[a].mUnk_8c[1] = 0;
    if (a != data_020887f0) {
        return;
    }
    func_ov127_020996ac(27);
    func_ov127_0209987c(4, 128, 96, 0, -1, 16);
    func_02010fd4(mUnk_8b8.mUnk_04, 1);
}

void UnkStruct_020ccd94::func_ov129_020cf300(s32 a) {
    if ((mUnk_c0[a].mUnk_04 >> 12) != 69) {
        mUnk_c0[a].mUnk_04 += mUnk_c0[a].mUnk_08;
        mUnk_c0[a].mUnk_08 += 256;
        return;
    }
    if (mUnk_c0[a].mUnk_bb == 4 && mUnk_c0[a].mUnk_bc == 0 && mUnk_c0[a].mUnk_8c[0] == 0) {
        mUnk_c0[a].mUnk_bb = 6;
    }
    if (mUnk_c0[a].mUnk_bb != 1) {
        return;
    }
    mUnk_c0[a].mUnk_04 = 0x45000;
    mUnk_c0[a].mUnk_08 = 0;
    if (mUnk_986[a] != 0) {
        mUnk_c0[a].mUnk_bb = 4;
    } else {
        mUnk_c0[a].mUnk_bb = 5;
    }
    mUnk_c0[a].mUnk_bc = 0;
    mUnk_c0[a].mUnk_8c[0] = 0;
}

void UnkStruct_020ccd94::func_ov129_020cf298(s32 a) {
    if (mUnk_c0[a].mUnk_bc != data_ov129_02119138[mUnk_c0[a].mUnk_bb] - 1) {
        return;
    }
    mUnk_c0[a].mUnk_b8 = 1;
    mUnk_c0[a].mUnk_bb = 1;
    mUnk_c0[a].mUnk_bc = 0;
    mUnk_c0[a].mUnk_8c[0] = 0;
}

void UnkStruct_020ccd94::func_ov129_020cf1ec(s32 a) {
    mUnk_c0[a].mUnk_04 += mUnk_c0[a].mUnk_08;
    if (mUnk_c0[a].mUnk_08 < 0x3000) {
        mUnk_c0[a].mUnk_08 += 192;
    }
    if ((mUnk_c0[a].mUnk_04 >> 12) < 992) {
        return;
    }
    mUnk_c0[a].mUnk_04 = 0x3e0000;
    mUnk_c0[a].mUnk_b8 = 5;
    mUnk_c0[a].mUnk_8c[1] = 0;
    mUnk_c0[a].mUnk_8c[2] = 96;
    func_ov130_021232a8(187);
    mUnk_c0[a].mUnk_bc = 0;
    mUnk_c0[a].mUnk_8c[0] = 0;
    mUnk_c0[a].mUnk_bb = 7;
}

const s32 data_ov129_021150b0 = 0;
const u8 data_ov129_021150b4[4] = {0, 0, 1, 1};
const s32 data_ov129_021150c8[2] = {-8, 8};
const u16 data_ov129_021150b8[4] = {0x7000, 0x5800, 0x4000, 0};
const s32 data_ov129_021150e4[3] = {-0x1c, -0x1e, -0x1c};
const s32 data_ov129_021150f0[3] = {0x30, 0x70, 0xb0};
s32 data_ov129_0211908c = 0x40478;
s32 data_ov129_02119090 = 0x78040609;
s32 data_ov129_0211909c = 0xc0c0c0c;
s32 data_ov129_021190a8 = 0x80a08c8;
s32 data_ov129_021190ac = 0x5050404;
s32 data_ov129_021190b8[2] = {0x6060402, 0x780404};
s32 data_ov129_021190d0[2] = {0x23, 0x2f};
s32 data_ov129_02119128[2] = {0x5020106, 0x804020d};
u8 data_ov129_02119138[8] = {4, 3, 9, 4, 4, 8, 4, 7};
s32 data_ov129_02119174[3] = {0x3030304, 0x3030303, 4};
s32 *data_ov129_02119180[4] = {(s32 *) &data_ov129_021150b0, (s32 *) &data_ov129_021150b0, (s32 *) data_ov129_021150c8,
                               (s32 *) data_ov129_021150d8};
s32 *data_ov129_02119190[4] = {(s32 *) &data_ov129_021150ac, (s32 *) &data_ov129_021150ac, (s32 *) data_ov129_021150d0,
                               (s32 *) data_ov129_021150e4};
Unk02118e0c data_ov129_021191a0 = {(void *) func_ov129_020d0ae8, 0x17d017d, 1, 0xc, data_ov129_021190d0};
u8 *data_ov129_021191d4[8] = {(u8 *) &data_ov129_0211909c, (u8 *) &data_ov129_0211908c, (u8 *) data_ov129_02119174,
                              (u8 *) &data_ov129_021190ac, (u8 *) &data_ov129_02119090, (u8 *) data_ov129_02119128,
                              (u8 *) &data_ov129_021190a8, (u8 *) data_ov129_021190b8};

void UnkStruct_020ccd94::func_ov129_020cf19c(s32 a) {
    if (mUnk_c0[a].mUnk_8c[2] == 0) {
        return;
    }
    mUnk_c0[a].mUnk_8c[2]--;
    if (mUnk_c0[a].mUnk_8c[2] != 0) {
        return;
    }
    mUnk_c0[a].mUnk_bb = 6;
    mUnk_c0[a].mUnk_8c[0] = 0;
    mUnk_c0[a].mUnk_bc = 0;
}

// non-matching: size: v4 loaded by ldr r2, [r5], not by add r0, r7, r4 then ldr r2, [r0, #200]; size 0x154 vs 0x158
void UnkStruct_020ccd94::func_ov129_020cf044(s32 a) {
    mUnk_c0[a].mUnk_04 += mUnk_c0[a].mUnk_08;
    s32 v1 = mUnk_c0[a].mUnk_04 >> 12;
    if (v1 >= 992) {
        mUnk_c0[a].mUnk_04 = 0x3e0000;
        v1 = 992;
    }
    s32 v2 = func_02010f68(a, mUnk_8b0.mUnk_04);
    if (v2 > 0) {
        if (mUnk_c0[a].mUnk_bd > v2) {
            mUnk_c0[a].mUnk_bd--;
        } else {
            mUnk_c0[a].mUnk_bd++;
        }
    } else if (mUnk_c0[a].mUnk_bd != 0) {
        mUnk_c0[a].mUnk_bd--;
    }
    if ((s8) mUnk_c0[a].mUnk_bd > 0) {
        mUnk_c0[a].mUnk_08 -= mUnk_c0[a].mUnk_bd * 44;
        if (mUnk_c0[a].mUnk_08 < -7680) {
            mUnk_c0[a].mUnk_08 = -7680;
        }
        return;
    }
    s32 v4 = ((const UnkStruct_020ccd94 *) this)->mUnk_c0[a].mUnk_08;
    s32 v3 = 4;
    if (v4 < 0) {
        v3 += 120;
    }
    mUnk_c0[a].mUnk_08 += v3;
    if (v4 < 0) {
        if (mUnk_c0[a].mUnk_08 > 0) {
            mUnk_c0[a].mUnk_08 = 0;
        }
    }
    if (mUnk_c0[a].mUnk_08 < 512) {
        return;
    }
    mUnk_c0[a].mUnk_08 = 512;
    if (v1 == 992) {
        mUnk_c0[a].mUnk_08 = mUnk_c0[a].mUnk_08 >> 1;
    }
}

void UnkStruct_020ccd94::func_ov129_020cef74(s32 a) {
    if (data_ov129_021191d4[mUnk_c0[a].mUnk_bb][mUnk_c0[a].mUnk_bc] == 255) {
        return;
    }
    mUnk_c0[a].mUnk_8c[0]++;
    if (mUnk_c0[a].mUnk_8c[0] < data_ov129_021191d4[mUnk_c0[a].mUnk_bb][mUnk_c0[a].mUnk_bc]) {
        return;
    }
    mUnk_c0[a].mUnk_8c[0] = 0;
    mUnk_c0[a].mUnk_bc++;
    if (mUnk_c0[a].mUnk_bc >= data_ov129_02119138[mUnk_c0[a].mUnk_bb]) {
        mUnk_c0[a].mUnk_bc = 0;
        if (mUnk_c0[a].mUnk_bb == 3) {
            mUnk_c0[a].mUnk_bc = 2;
        }
    }
}

void UnkStruct_020ccd94::func_ov129_020ced64(s32 a) {
    if (mUnk_c0[a].mUnk_b8 != 1) {
        return;
    }
    if (mUnk_c0[a].mUnk_8c[1] != 0) {
        mUnk_c0[a].mUnk_8c[1]--;
        s32 v1 = mUnk_c0[a].mUnk_04 - mUnk_c0[a].mUnk_0c;
        if (v1 < 0) {
            v1 = -v1;
        }
        if ((v1 >> 12) >= 40) {
            mUnk_c0[a].mUnk_8c[1] = 0;
        }
        return;
    }
    for (s32 i = 0; i < 24; i++) {
        if (mUnk_41c[i].mUnk_24 != 0) {
            s32 v2 = (mUnk_c0[a].mUnk_00 - mUnk_41c[i].mUnk_00) >> 12;
            s32 v3 = (mUnk_c0[a].mUnk_04 - mUnk_41c[i].mUnk_04) >> 12;
            if (v2 > 15 || v2 < -15 || v3 > 32 || v3 < -24) {
                continue;
            }
            mUnk_c0[a].mUnk_b8 = 3;
            mUnk_c0[a].mUnk_bb = 2;
            mUnk_c0[a].mUnk_bc = 0;
            mUnk_c0[a].mUnk_8c[0] = 0;
            mUnk_c0[a].mUnk_8c[1] = 192;
            mUnk_c0[a].mUnk_0c = mUnk_c0[a].mUnk_04;
            if (a == data_020887f0) {
                func_02010fd4(mUnk_8b0.mUnk_04, 0);
            }
            mUnk_c0[a].mUnk_08 = 0;
            mUnk_c0[a].mUnk_bd = 0;
            s32 v4 = 0;
            if (v2 >= 4) {
                for (s32 j = 0; j < 2; j++) {
                    if (mUnk_c0[a].mUnk_a0[j] != 0) {
                        v4 = j;
                        break;
                    }
                }
            } else if (v2 <= -4) {
                for (s32 j = 1; j >= 0; j--) {
                    if (mUnk_c0[a].mUnk_a0[j] != 0) {
                        v4 = j;
                        break;
                    }
                }
            } else if (mUnk_c0[a].mUnk_a0[2] != 0) {
                v4 = 1;
            } else {
                for (s32 j = 0; j < 2; j++) {
                    if (mUnk_c0[a].mUnk_a0[j] != 0) {
                        v4 = j;
                        break;
                    }
                }
            }
            mUnk_c0[a].mUnk_a6[v4] = 1;
            func_ov129_020cebf4(a);
            return;
        }
    }
}

void UnkStruct_020ccd94::func_ov129_020cec94(s32 a) {
    if (a != data_020887f0) {
        return;
    }
    s32 v1 = 0;
    s32 v2;
    for (s32 i = 0; i < 24; i++) {
        if (mUnk_41c[i].mUnk_24 != 0) {
            if (v1 == 0) {
                v1++;
                v2 = mUnk_c0[a].mUnk_04 - mUnk_41c[i].mUnk_04;
                if (v2 < 0) {
                    v2 = -v2;
                }
            } else {
                s32 v3 = mUnk_c0[a].mUnk_04 - mUnk_41c[i].mUnk_04;
                if (v3 < 0) {
                    v3 = -v3;
                }
                if (v3 < v2) {
                    v2 = v3;
                }
            }
        }
    }
    s32 v4 = 127 - (v2 >> 13);
    if (v4 < 0) {
        v4 = 0;
    }
    mUnk_c0[a].mUnk_88 = func_ov130_02123120(mUnk_c0[a].mUnk_88, 1, 186, 1, v4, 0, 0, 0);
}

void UnkStruct_020ccd94::func_ov129_020cebf4(s32 a) {
    s32 v1 = 0;
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_c0[a].mUnk_a0[i] != 0) {
            v1++;
        }
    }
    if (v1 != 1) {
        func_ov130_021232a8(184);
        return;
    }
    func_ov129_020ccf4c();
    func_ov127_020996ac(27);
    func_ov130_021232a8(185);
    mUnk_c0[a].mUnk_b8 = 4;
    mUnk_c0[a].mUnk_bb = 3;
    mUnk_c0[a].mUnk_08 = -0x1000;
    mUnk_c0[a].mUnk_8c[1] = 0;
}

s32 UnkStruct_020ccd94::func_ov129_020ceb70(s32 a, s32 b) {
    s32 v1 = 0;
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_c0[a].mUnk_a0[i] != 0) {
            v1++;
        }
    }
    s32 v2 = 0;
    for (s32 i = 0; i < v1; i++) {
        if (i == b) {
            break;
        }
        if (mUnk_c0[a].mUnk_a0[i] != 0) {
            v2++;
        }
    }
    return data_ov129_02119180[v1][v2];
}

s32 UnkStruct_020ccd94::func_ov129_020ceaec(s32 a, s32 b) {
    s32 v1 = 0;
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_c0[a].mUnk_a0[i] != 0) {
            v1++;
        }
    }
    s32 v2 = 0;
    for (s32 i = 0; i < v1; i++) {
        if (i == b) {
            break;
        }
        if (mUnk_c0[a].mUnk_a0[i] != 0) {
            v2++;
        }
    }
    return data_ov129_02119190[v1][v2];
}

void UnkStruct_020ccd94::func_ov129_020cea10() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mUnk_c0[i].mUnk_be = 0;
            for (s32 j = 0; j < 2; j++) {
                mUnk_c0[i].mUnk_b2[j] = 0;
                mUnk_c0[i].mUnk_a0[j] = 1;
                mUnk_c0[i].mUnk_a3[j] = 1;
            }
            for (s32 j = 0; j < 2; j++) {
                mUnk_c0[i].mUnk_28[j] = 0;
                mUnk_c0[i].mUnk_34[j] = -0x10000;
                mUnk_c0[i].mUnk_70[j] = 0;
                mUnk_c0[i].mUnk_7c[j] = 0;
                mUnk_c0[i].mUnk_10[j] = mUnk_c0[i].mUnk_00 + mUnk_c0[i].mUnk_28[j];
                mUnk_c0[i].mUnk_1c[j] = mUnk_c0[i].mUnk_04 + mUnk_c0[i].mUnk_34[j];
                mUnk_c0[i].mUnk_58[j] = 2816;
                mUnk_c0[i].mUnk_58[j] = 3072;
            }
            mUnk_c0[i].mUnk_bb = 1;
            mUnk_c0[i].mUnk_bc = 0;
            mUnk_c0[i].mUnk_8c[0] = 0;
        }
    }
}

void UnkStruct_020ccd94::func_ov129_020ce8b4(s32 a) {
    s32 v1 = 0;
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_c0[a].mUnk_a0[i] != 0 && mUnk_c0[a].mUnk_b2[i] != 1) {
            v1++;
        }
    }

    s32 v2 = func_02010f68(a, mUnk_8b0.mUnk_04);
    if (v2 != 0) {
        if (mUnk_c0[a].mUnk_be == 1) {
            mUnk_c0[a].mUnk_be++;
        }
    }
    if (v1 == 0 && v2 != 0) {
        if (mUnk_c0[a].mUnk_be == 0) {
            mUnk_c0[a].mUnk_be++;
        }
    }
    s32 v3 = 0;
    s32 i = 0;
    for (; i < 2; i++) {
        if (mUnk_c0[a].mUnk_a0[i] != 0) {
            (this->*data_ov129_02121c08[mUnk_c0[a].mUnk_b2[i]])(a, i);
            func_ov129_020ce818(a, i);
            if (mUnk_c0[a].mUnk_b2[i] != 1) {
                v3 = (s32) (v3 + 1);
                v3 = (s32) v3;
            }
        }
    }

    if (v3 != 0) {
        return;
    }
    if (mUnk_c0[a].mUnk_be == 0) {
        return;
    }
    if (mUnk_c0[a].mUnk_bd == 0) {
        mUnk_c0[a].mUnk_be = 0;
    }
}

void UnkStruct_020ccd94::func_ov129_020ce818(s32 a, s32 b) {
    if (mUnk_c0[a].mUnk_a6[b] == 0) {
        return;
    }
    mUnk_c0[a].mUnk_92[b]++;
    if (mUnk_c0[a].mUnk_92[b] < 3) {
        return;
    }
    mUnk_c0[a].mUnk_92[b] = 0;
    mUnk_c0[a].mUnk_a6[b]++;
    if (mUnk_c0[a].mUnk_a6[b] >= 4) {
        mUnk_c0[a].mUnk_a0[b] = 0;
        mUnk_c0[a].mUnk_a3[b] = 0;
        mUnk_c0[a].mUnk_a6[b] = 0;
    }
}

void UnkStruct_020ccd94::func_ov129_020ce788(s32 a) {
    s32 v1 = 0;
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_c0[a].mUnk_a0[i] != 0 && mUnk_c0[a].mUnk_a6[i] == 0) {
            mUnk_c0[a].mUnk_a6[i] = 1;
            mUnk_c0[a].mUnk_b8 = 4;
            mUnk_c0[a].mUnk_bb = 3;
            mUnk_c0[a].mUnk_8c[1] = 0;
            mUnk_c0[a].mUnk_08 = -0x1000;
            mUnk_c0[a].mUnk_bc = 0;
            mUnk_c0[a].mUnk_8c[0] = 0;
            v1++;
        }
    }
    if (v1 != 0) {
        func_ov130_021232a8(185);
    }
}

void UnkStruct_020ccd94::func_ov129_020ce74c(s32 a, s32 b) {
    mUnk_c0[a].mUnk_b2[b] = 1;
    mUnk_c0[a].mUnk_10[b] = mUnk_c0[a].mUnk_00 + mUnk_c0[a].mUnk_28[b];
    mUnk_c0[a].mUnk_1c[b] = mUnk_c0[a].mUnk_04 + mUnk_c0[a].mUnk_34[b];
}

void UnkStruct_020ccd94::func_ov129_020ce3f4(s32 a, s32 b) {
    if (mUnk_c0[a].mUnk_be == 1) {
        s32 v1 = func_02010f68(a, mUnk_8b0.mUnk_04);
        mUnk_c0[a].mUnk_b2[b] = 2;
        mUnk_c0[a].mUnk_98[b] = 0;
        mUnk_c0[a].mUnk_a9[b] = 0;
        mUnk_c0[a].mUnk_64[b] = v1 << 8;
        mUnk_c0[a].mUnk_58[b] = 1792;
        mUnk_c0[a].mUnk_4c[b] = mUnk_c0[a].mUnk_34[b] + (v1 << 12);
        if (mUnk_c0[a].mUnk_4c[b] >= 0) {
            mUnk_c0[a].mUnk_4c[b] = 0;
        }
        if (mUnk_c0[a].mUnk_64[b] < 1024) {
            mUnk_c0[a].mUnk_64[b] = 1024;
        }
        mUnk_c0[a].mUnk_40[b] = func_ov129_020ceb70(a, b) << 12;
        mUnk_c0[a].mUnk_40[b] = mUnk_c0[a].mUnk_40[b] >> 8;
        mUnk_c0[a].mUnk_b5[b] = v1;
        return;
    }
    s32 v2;
    if (mUnk_c0[a].mUnk_70[b] != 0) {
        v2 = mUnk_c0[a].mUnk_40[b] >> 12;
    } else {
        v2 = func_ov129_020ceb70(a, b);
    }
    if ((mUnk_c0[a].mUnk_28[b] >> 12) > v2) {
        mUnk_c0[a].mUnk_28[b] -= mUnk_c0[a].mUnk_58[b];
    } else if ((mUnk_c0[a].mUnk_28[b] >> 12) < v2) {
        mUnk_c0[a].mUnk_28[b] += mUnk_c0[a].mUnk_58[b];
    } else {
        mUnk_c0[a].mUnk_70[b] = (mUnk_c0[a].mUnk_70[b] >> 12) * 3 >> 2 << 12;
        mUnk_c0[a].mUnk_ac[b] ^= 1;
        if ((mUnk_c0[a].mUnk_ac[b] & 1) != 0) {
            mUnk_c0[a].mUnk_40[b] = (func_ov129_020ceb70(a, b) << 12) - mUnk_c0[a].mUnk_70[b];
        } else {
            mUnk_c0[a].mUnk_40[b] = mUnk_c0[a].mUnk_70[b] + (func_ov129_020ceb70(a, b) << 12);
        }
    }
    s32 v3;
    if (mUnk_c0[a].mUnk_7c[b] != 0) {
        v3 = mUnk_c0[a].mUnk_4c[b] >> 12;
    } else {
        v3 = func_ov129_020ceaec(a, b);
    }
    if ((mUnk_c0[a].mUnk_34[b] >> 12) > v3) {
        mUnk_c0[a].mUnk_34[b] -= mUnk_c0[a].mUnk_58[b];
    } else if ((mUnk_c0[a].mUnk_34[b] >> 12) < v3) {
        mUnk_c0[a].mUnk_34[b] += mUnk_c0[a].mUnk_58[b];
    } else {
        mUnk_c0[a].mUnk_7c[b] = (mUnk_c0[a].mUnk_7c[b] >> 12) * 3 >> 2 << 12;
        mUnk_c0[a].mUnk_af[b] ^= 1;
        if ((mUnk_c0[a].mUnk_af[b] & 1) != 0) {
            mUnk_c0[a].mUnk_4c[b] = func_ov129_020ceaec(a, b) << 12;
        } else {
            mUnk_c0[a].mUnk_4c[b] = mUnk_c0[a].mUnk_7c[b] + (func_ov129_020ceaec(a, b) << 12);
        }
    }
    mUnk_c0[a].mUnk_10[b] = mUnk_c0[a].mUnk_00 + mUnk_c0[a].mUnk_28[b];
    mUnk_c0[a].mUnk_1c[b] = mUnk_c0[a].mUnk_04 + mUnk_c0[a].mUnk_34[b];
}

void UnkStruct_020ccd94::func_ov129_020cdf4c(s32 a, s32 b) {
    if (mUnk_c0[a].mUnk_a9[b] == 0) {
        mUnk_c0[a].mUnk_34[b] += mUnk_c0[a].mUnk_64[b];
        if (mUnk_c0[a].mUnk_4c[b] < mUnk_c0[a].mUnk_34[b]) {
            mUnk_c0[a].mUnk_a9[b]++;
            mUnk_c0[a].mUnk_34[b] = mUnk_c0[a].mUnk_4c[b];
            mUnk_c0[a].mUnk_98[b] = 16;
            mUnk_c0[a].mUnk_64[b] = mUnk_c0[a].mUnk_64[b] * 3 >> 2;
            mUnk_c0[a].mUnk_58[b] = mUnk_c0[a].mUnk_58[b] * 3 >> 2;
            s32 v1 = mUnk_c0[a].mUnk_b5[b];
            mUnk_c0[a].mUnk_4c[b] = (func_ov129_020ceaec(a, b) - (v1 >> 2)) << 12;
            mUnk_c0[a].mUnk_40[b] = func_ov129_020ceb70(a, b) << 12;
            mUnk_c0[a].mUnk_40[b] = mUnk_c0[a].mUnk_40[b] * 3 >> 1;
        }
    } else if (mUnk_c0[a].mUnk_a9[b] == 1) {
        if (mUnk_c0[a].mUnk_98[b] != 0) {
            mUnk_c0[a].mUnk_98[b]--;
            mUnk_c0[a].mUnk_10[b] = mUnk_c0[a].mUnk_00 + mUnk_c0[a].mUnk_28[b];
            mUnk_c0[a].mUnk_1c[b] = mUnk_c0[a].mUnk_04 + mUnk_c0[a].mUnk_34[b];
        } else {
            mUnk_c0[a].mUnk_34[b] -= mUnk_c0[a].mUnk_64[b];
            if (mUnk_c0[a].mUnk_4c[b] > mUnk_c0[a].mUnk_34[b]) {
                s32 v1 = mUnk_c0[a].mUnk_b5[b];
                mUnk_c0[a].mUnk_a9[b]++;
                mUnk_c0[a].mUnk_34[b] = mUnk_c0[a].mUnk_4c[b];
                mUnk_c0[a].mUnk_4c[b] = (func_ov129_020ceaec(a, b) + (v1 * 2 >> 1)) << 12;
                if (mUnk_c0[a].mUnk_4c[b] >= -0x8000) {
                    mUnk_c0[a].mUnk_4c[b] = -0x8000;
                }
                mUnk_c0[a].mUnk_40[b] = func_ov129_020ceb70(a, b) << 12;
                mUnk_c0[a].mUnk_40[b] = mUnk_c0[a].mUnk_40[b] >> 8;
            }
        }
    } else if (mUnk_c0[a].mUnk_a9[b] == 2) {
        mUnk_c0[a].mUnk_34[b] += mUnk_c0[a].mUnk_64[b];
        if (mUnk_c0[a].mUnk_4c[b] < mUnk_c0[a].mUnk_34[b]) {
            mUnk_c0[a].mUnk_a9[b]++;
            mUnk_c0[a].mUnk_34[b] = mUnk_c0[a].mUnk_4c[b];
            mUnk_c0[a].mUnk_4c[b] = func_ov129_020ceaec(a, b) << 12;
            mUnk_c0[a].mUnk_40[b] = func_ov129_020ceb70(a, b) << 12;
        }
    } else {
        mUnk_c0[a].mUnk_34[b] -= mUnk_c0[a].mUnk_64[b];
        if (mUnk_c0[a].mUnk_4c[b] > mUnk_c0[a].mUnk_34[b]) {
            mUnk_c0[a].mUnk_34[b] = func_ov129_020ceaec(a, b) << 12;
            mUnk_c0[a].mUnk_b2[b] = 1;
            mUnk_c0[a].mUnk_58[b] = 768;
            mUnk_c0[a].mUnk_64[b] = 1024;
            s32 v1 = mUnk_c0[a].mUnk_b5[b];
            s32 v2 = func_ov129_020ceb70(a, b);
            if (v2 != 0) {
                mUnk_c0[a].mUnk_70[b] = v1 * 3 << 10;
                if (mUnk_c0[a].mUnk_70[b] >= 49152) {
                    mUnk_c0[a].mUnk_70[b] = 49152;
                }
                if (v2 > 0) {
                    mUnk_c0[a].mUnk_40[b] = (func_ov129_020ceb70(a, b) << 12) - mUnk_c0[a].mUnk_70[b];
                } else {
                    mUnk_c0[a].mUnk_40[b] = mUnk_c0[a].mUnk_70[b] + (func_ov129_020ceb70(a, b) << 12);
                }
            } else {
                mUnk_c0[a].mUnk_7c[b] = v1 * 3 << 10;
                if (mUnk_c0[a].mUnk_7c[b] >= 65536) {
                    mUnk_c0[a].mUnk_7c[b] = 65536;
                }
                mUnk_c0[a].mUnk_4c[b] = mUnk_c0[a].mUnk_7c[b] + (func_ov129_020ceaec(a, b) << 12);
            }
            mUnk_c0[a].mUnk_ac[b] = 0;
            mUnk_c0[a].mUnk_af[b] = 0;
        }
    }
    s32 v3 = mUnk_c0[a].mUnk_28[b] >> 12;
    s32 v4 = mUnk_c0[a].mUnk_40[b] >> 12;
    if (v3 > v4) {
        mUnk_c0[a].mUnk_28[b] -= mUnk_c0[a].mUnk_58[b];
    } else if (v3 < v4) {
        mUnk_c0[a].mUnk_28[b] += mUnk_c0[a].mUnk_58[b];
    }
    mUnk_c0[a].mUnk_10[b] = mUnk_c0[a].mUnk_00 + mUnk_c0[a].mUnk_28[b];
    mUnk_c0[a].mUnk_1c[b] = mUnk_c0[a].mUnk_04 + mUnk_c0[a].mUnk_34[b];
}

void UnkStruct_020ccd94::func_ov129_020cdf3c() {
    mUnk_3e8 = 0;
    mUnk_3e9 = 0;
}

void UnkStruct_020ccd94::func_ov129_020cdf0c() {
    mUnk_3e8 = 1;
    mUnk_3e9 = 1;
    mUnk_3e4 = 3;
    mUnk_3e6 = 0;
    func_ov130_021232bc(22);
}

void UnkStruct_020ccd94::func_ov129_020cde54() {
    if (mUnk_3e8 == 0) {
        return;
    }
    if (mUnk_3e4 == 0) {
        return;
    }
    mUnk_3e6++;
    if (mUnk_3e6 < 60) {
        return;
    }
    mUnk_3e6 = 0;
    mUnk_3e4--;
    if (mUnk_3e4 == 0) {
        mUnk_3e8 = 0;
        mUnk_3e9 = 0;
        mUnk_97c = 0;
        func_ov127_0209987c(13, 128, 96, 0, -1, 16);
        func_ov130_021232bc(21);
    } else {
        func_ov130_021232bc(22);
    }
}

void UnkStruct_020ccd94::func_ov129_020cde08() {
    if (mUnk_3e8 == 0) {
        return;
    }
    func_ov129_020b8c9c(128, 96, mUnk_3e4, 0, 0, 0x800, 0, 0);
}

void UnkStruct_020ccd94::func_ov129_020cdde4() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_3ec[i].mUnk_08 = 0;
        mUnk_3ec[i].mUnk_09 = 0;
    }
}

void UnkStruct_020ccd94::func_ov129_020cdd5c() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && i == data_020887f0) {
            mUnk_3ec[i].mUnk_08 = 1;
            mUnk_3ec[i].mUnk_09 = 1;
            mUnk_3ec[i].mUnk_00 = mUnk_c0[i].mUnk_00 >> 12;
            mUnk_3ec[i].mUnk_02 = (mUnk_c0[i].mUnk_04 >> 12) - 32;
            mUnk_3ec[i].mUnk_04 = 0;
            mUnk_3ec[i].mUnk_0a = 0;
        }
    }
}

void UnkStruct_020ccd94::func_ov129_020cdca4() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_3ec[i].mUnk_08 != 0) {
            mUnk_3ec[i].mUnk_02 = (mUnk_c0[i].mUnk_04 >> 12) - 32;
            mUnk_3ec[i].mUnk_04++;
            if (mUnk_3ec[i].mUnk_04 >= 32) {
                mUnk_3ec[i].mUnk_04 = 0;
                mUnk_3ec[i].mUnk_0a++;
                if ((mUnk_3ec[i].mUnk_0a & 1) != 0) {
                    mUnk_3ec[i].mUnk_09 = 0;
                } else {
                    mUnk_3ec[i].mUnk_09 = 1;
                }
            }
        }
    }
    if (func_02010f68(data_020887f0, mUnk_8b0.mUnk_04) != 0) {
        func_ov129_020cdde4();
    }
}

const s32 data_ov129_021150ac = -0x1c;
const u16 data_ov129_021150c0[4] = {0, 0x4000, 0x8000, 0xc000};
const s32 data_ov129_021150d8[3] = {-0xc, 0, 0xc};
const s32 data_ov129_021150fc[4] = {0x70, 0, -0x70, 0};
const s32 data_ov129_0211510c[4] = {0, 0x54, 0, -0x54};

void UnkStruct_020ccd94::func_ov129_020cdc18() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_3ec[i].mUnk_09 != 0) {
            s32 x = mUnk_3ec[i].mUnk_00;
            s32 y = mUnk_3ec[i].mUnk_02 - 224 - (mUnk_3dc >> 12);
            func_ov129_020b90e4(i, x, y - 16, -1, -1);
            func_ov127_0209a024(data_ov127_020b555c[i], x, y, -1, -1);
        }
    }
}

void UnkStruct_020ccd94::func_ov129_020cdbf4() {
    for (s32 i = 0; i < 24; i++) {
        mUnk_41c[i].mUnk_24 = 0;
        mUnk_41c[i].mUnk_25 = 0;
    }
}

void UnkStruct_020ccd94::func_ov129_020cd8f8() {
    s32 i;
    s32 v6;
    s32 v2;
    s32 y;
    s32 v5;
    s32 v4;
    s32 v7;
    s32 v3;
    s32 v1;
    y = 208;
    i = 0;
    v1 = (s8) data_ov130_02139600;
    mUnk_997 = 0;
    for (;;) {
        mUnk_41c[i].mUnk_24 = 1;
        mUnk_41c[i].mUnk_25 = 1;
        mUnk_41c[i].mUnk_24 = 1;
        mUnk_41c[i].mUnk_25 = 1;
        if (((func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15 & 1) != 0) {
            mUnk_41c[i].mUnk_27 = 0;
        } else {
            mUnk_41c[i].mUnk_27 = 1;
        }
        v2 = (func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15;
        y += 96;
        mUnk_41c[i].mUnk_00 = (v2 * 48 + 56) << 12;
        v3 = y << 12;
        mUnk_41c[i].mUnk_04 = v3;
        v4 = 0;
        if (((func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15 & 1) != 0) {
            v4 = 3;
        }
        mUnk_41c[i].mUnk_29 = v4;
        mUnk_41c[i].mUnk_26 = 0;
        mUnk_41c[i].mUnk_2a = 0;
        mUnk_41c[i].mUnk_1a = 0;
        v5 = 0;
        if (v1 != 0) {
            v6 = (func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15;
            if (v1 == 1) {
                if (v6 == 1 || v6 == 6) {
                    if (mUnk_997 == 0) {
                        v5++;
                    }
                }
            } else if (v6 == 1 || v6 == 3 || v6 == 5 || v6 == 6) {
                if (mUnk_997 == 0) {
                    v5++;
                }
            }
            if (v5 != 0) {
                v7 = (func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15;
                mUnk_41c[i].mUnk_10 = 0x80000;
                mUnk_41c[i].mUnk_14 = v3;
                mUnk_41c[i].mUnk_00 = mUnk_41c[i].mUnk_10 + (data_ov129_021150fc[v7] << 12);
                mUnk_41c[i].mUnk_04 = mUnk_41c[i].mUnk_14 + (data_ov129_0211510c[v7] << 12);
                mUnk_41c[i].mUnk_20 = data_ov129_021150c0[v7];
                mUnk_41c[i].mUnk_2a = 3;
                mUnk_41c[i].mUnk_27 = data_ov129_021150b4[v7];
                if (((func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15 & 1) != 0) {
                    mUnk_41c[i].mUnk_29 = 1;
                } else {
                    mUnk_41c[i].mUnk_29 = 2;
                }
                mUnk_997++;
            } else {
                mUnk_997 = 0;
            }
        }
        mUnk_41c[i + 1].mUnk_24 = 1;
        mUnk_41c[i + 1].mUnk_25 = 1;
        mUnk_41c[i + 1].mUnk_24 = 1;
        mUnk_41c[i + 1].mUnk_25 = 1;
        mUnk_41c[i + 1].mUnk_27 = mUnk_41c[(u32) i].mUnk_27 ^ 1;
        s32 v8 = (func_0200e6f4() >> 16 & 0x7fff) * 3 >> 15;
        mUnk_41c[i + 1].mUnk_00 = ((v2 + v8 + 1 & 3) * 48 + 56) << 12;
        mUnk_41c[i + 1].mUnk_04 = v3;
        mUnk_41c[i + 1].mUnk_29 = (func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15;
        mUnk_41c[i + 1].mUnk_26 = 0;
        mUnk_41c[i + 1].mUnk_2a = 0;
        mUnk_41c[i + 1].mUnk_1a = 0;
        mUnk_41c[i + 1].mUnk_29 = v4;
        i += 2;
        if (y >= 640) {
            break;
        }
        if (v1 == 0) {
            y += 96;
        }
    }
}

void UnkStruct_020ccd94::func_ov129_020cd880() {
    for (s32 i = 0; i < 24; i++) {
        if (mUnk_41c[i].mUnk_24 != 0) {
            (this->*data_ov129_02121c20[mUnk_41c[i].mUnk_2a])(i);
            func_ov129_020cd414(i);
        }
    }
}

void UnkStruct_020ccd94::func_ov129_020cd7f4() {
    for (s32 i = 0; i < 24; i++) {
        if (mUnk_41c[i].mUnk_25 != 0) {
            func_ov127_0209a024(
                data_ov127_020b56ec[mUnk_41c[i].mUnk_26 + mUnk_41c[i].mUnk_27 * 3 + mUnk_41c[i].mUnk_29 * 6],
                mUnk_41c[i].mUnk_00 >> 12, ((mUnk_41c[i].mUnk_04 - mUnk_3dc) >> 12) - 224, -1, -1);
        }
    }
}

void UnkStruct_020ccd94::func_ov129_020cd7b4(s32 a) {
    if (mUnk_41c[a].mUnk_1a != 0) {
        mUnk_41c[a].mUnk_1a--;
    } else {
        mUnk_41c[a].mUnk_2a = 1;
        mUnk_41c[a].mUnk_08 = 0;
    }
}

void UnkStruct_020ccd94::func_ov129_020cd60c(s32 a) {
    s32 v1 = mUnk_41c[a].mUnk_00 >> 12;
    if (mUnk_41c[a].mUnk_27 == 0) {
        if (v1 < 48) {
            if (mUnk_41c[a].mUnk_08 < -896) {
                mUnk_41c[a].mUnk_08 += 16;
            }
            if (mUnk_41c[a].mUnk_08 > -896) {
                mUnk_41c[a].mUnk_08 -= 32;
            }
        } else if (mUnk_41c[a].mUnk_08 > -3584) {
            mUnk_41c[a].mUnk_08 -= 32;
        }
    } else if (v1 >= 208) {
        if (mUnk_41c[a].mUnk_08 > 896) {
            mUnk_41c[a].mUnk_08 -= 16;
        }
        if (mUnk_41c[a].mUnk_08 < 896) {
            mUnk_41c[a].mUnk_08 += 32;
        }
    } else if (mUnk_41c[a].mUnk_08 < 3584) {
        mUnk_41c[a].mUnk_08 += 32;
    }
    mUnk_41c[a].mUnk_00 += mUnk_41c[a].mUnk_08;
    s32 v2 = mUnk_41c[a].mUnk_00 >> 12;
    s32 v3 = 0;
    if (v2 < 8) {
        mUnk_41c[a].mUnk_00 = 0x8000;
        v3++;
    }
    if (v2 > 248) {
        mUnk_41c[a].mUnk_00 = 0xf8000;
        v3++;
    }
    if (v3 != 0) {
        mUnk_41c[a].mUnk_2a = 0;
        mUnk_41c[a].mUnk_27 ^= 1;
        mUnk_41c[a].mUnk_1a = ((func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15) << 4;
    }
}

void UnkStruct_020ccd94::func_ov129_020cd580(s32 a) {
    mUnk_41c[a].mUnk_1e++;
    if (mUnk_41c[a].mUnk_1e >= 32) {
        mUnk_41c[a].mUnk_27 ^= 1;
        mUnk_41c[a].mUnk_1e = 0;
    }
    if (mUnk_41c[a].mUnk_1a != 0) {
        mUnk_41c[a].mUnk_1a--;
    } else {
        mUnk_41c[a].mUnk_2a = 0;
    }
}

void UnkStruct_020ccd94::func_ov129_020cd488(s32 a) {
    mUnk_41c[a].mUnk_00 =
        mUnk_41c[a].mUnk_10 + (s32) (((s64) data_02080304[(mUnk_41c[a].mUnk_20 >> 4) * 2 + 1] * 0x70000 + 0x800) >> 12);
    mUnk_41c[a].mUnk_04 =
        mUnk_41c[a].mUnk_14 +
        ((s32) (((s64) data_02080304[(mUnk_41c[a].mUnk_20 >> 4) * 2] * 0x70000 + 0x800) >> 12) * 3 >> 2);
    mUnk_41c[a].mUnk_20 += 64;
    if (data_02080304[(mUnk_41c[a].mUnk_20 >> 4) * 2 + 1] >= 0) {
        mUnk_41c[a].mUnk_27 = 0;
    } else {
        mUnk_41c[a].mUnk_27 = 1;
    }
}

void UnkStruct_020ccd94::func_ov129_020cd414(s32 a) {
    mUnk_41c[a].mUnk_18++;
    if (mUnk_41c[a].mUnk_18 < 2) {
        return;
    }
    mUnk_41c[a].mUnk_18 = 0;
    mUnk_41c[a].mUnk_26++;
    if (mUnk_41c[a].mUnk_26 >= 3) {
        mUnk_41c[a].mUnk_26 = 0;
    }
}

void UnkStruct_020ccd94::func_ov129_020cd404() {
    mUnk_844 = 0;
    mUnk_845 = 0;
}

void UnkStruct_020ccd94::func_ov129_020cd3d8(u8 a) {
    mUnk_844 = 1;
    mUnk_845 = 1;
    mUnk_840 = 128;
    mUnk_846 = a;
    mUnk_83c = 128;
    mUnk_83e = 96;
}

void UnkStruct_020ccd94::func_ov129_020cd380() {
    if (mUnk_844 == 0) {
        return;
    }
    if (mUnk_840 == 0) {
        return;
    }
    mUnk_840--;
    if (mUnk_840 != 0) {
        return;
    }
    func_02010fd4(mUnk_8c0.mUnk_04, 1);
}

void UnkStruct_020ccd94::func_ov129_020cd370() {
    mUnk_859 = 0;
    mUnk_858 = 0;
}

void UnkStruct_020ccd94::func_ov129_020cd330() {
    mUnk_859 = 1;
    mUnk_858 = 1;
    mUnk_854 = 20;
    mUnk_856 = 60;
    mUnk_848 = 0x80000;
    mUnk_84c = -0xd0000;
    mUnk_850 = 0x2000;
}

void UnkStruct_020ccd94::func_ov129_020cd284() {
    if (mUnk_858 == 0) {
        return;
    }
    mUnk_856++;
    if (mUnk_856 < 60) {
        return;
    }
    mUnk_856 = 0;
    mUnk_854--;
    if ((s16) mUnk_854 < 10) {
        if ((s16) mUnk_854 >= 6) {
            func_ov130_021232bc(69);
        } else if ((s16) mUnk_854 >= 3) {
            func_ov130_021232bc(68);
        } else if ((s16) mUnk_854 >= 0) {
            func_ov130_021232bc(67);
        }
    }
    if ((s16) mUnk_854 < 0) {
        mUnk_859 = 0;
        mUnk_858 = 0;
        mUnk_856 = 0;
        mUnk_854 = 0;
    }
}

void UnkStruct_020ccd94::func_ov129_020cd120() {
    if (mUnk_859 == 0) {
        return;
    }
    s32 v1 = mUnk_848 >> 12;
    s32 v2 = mUnk_84c >> 12;
    func_ov127_0209a2d8(data_ov129_0211bc44[3], v1 - 40, v2, 0);
    v1 -= 8;
    if (mUnk_854 >= 10) {
        v1 += 4;
    }
    func_ov129_020b8ef4(v1, v2, mUnk_854, -1, 0, 0, 0);
    v1 += 16;
    if (mUnk_854 >= 10) {
        v1 += 4;
    }
    func_ov127_0209a2d8(data_ov129_0211bc44[25], v1, v2, 0);
    u16 v3 = mUnk_856;
    s32 v4 = (60 - v3) * 100 / 60;
    s32 v5 = 0;
    while (v4 >= 10) {
        v4 -= 10;
        v5++;
    }
    if (v3 == 0) {
        v5 = 0;
        v4 = v5;
    }
    func_ov129_020b8ef4(v1 + 16, v2, v5, -1, 0, 0, 0);
    func_ov129_020b8ef4(v1 + 32, v2, v4, -1, 0, 0, 0);
    func_ov127_0209a2d8(data_ov129_0211bc44[26], v1 + 44, v2, 0);
}

void UnkStruct_020ccd94::func_ov129_020cd0fc() {
    for (s32 i = 0; i < 3; i++) {
        mUnk_85c[i].mUnk_14 = 0;
        mUnk_85c[i].mUnk_15 = 0;
    }
}

void UnkStruct_020ccd94::func_ov129_020cd090() {
    for (s32 i = 0; i < 3; i++) {
        if (mUnk_85c[i].mUnk_14 == 0) {
            mUnk_85c[i].mUnk_14 = 1;
            mUnk_85c[i].mUnk_15 = 1;
            mUnk_85c[i].mUnk_00 = data_ov129_021150f0[i] << 12;
            mUnk_85c[i].mUnk_04 = 0x68000;
            mUnk_85c[i].mUnk_12 = 0;
            mUnk_85c[i].mUnk_10 = 0;
            mUnk_85c[i].mUnk_16 = 0;
        }
    }
}

void UnkStruct_020ccd94::func_ov129_020cd004() {
    for (s32 i = 0; i < 3; i++) {
        if (mUnk_85c[i].mUnk_16 != 0) {
            mUnk_85c[i].mUnk_10 -= 128;
            if ((s16) mUnk_85c[i].mUnk_10 <= -4096) {
                mUnk_85c[i].mUnk_10 = 0xf000;
                mUnk_85c[i].mUnk_16 = 0;
            }
        } else {
            mUnk_85c[i].mUnk_10 += 128;
            if ((s16) mUnk_85c[i].mUnk_10 >= 4096) {
                mUnk_85c[i].mUnk_10 = 4096;
                mUnk_85c[i].mUnk_16++;
            }
        }
    }
}

void UnkStruct_020ccd94::func_ov129_020ccf60() {
    if ((mUnk_3dc >> 12) >= 160) {
        return;
    }
    for (s32 i = 0; i < 3; i++) {
        if (mUnk_85c[i].mUnk_15 != 0) {
            func_ov130_02125c28(0, data_ov127_020b6e9c, mUnk_85c[i].mUnk_00 >> 12,
                                (mUnk_85c[i].mUnk_04 - mUnk_3dc) >> 12, -1, -1, 0x1000, 0x1000, mUnk_85c[i].mUnk_10,
                                -1);
        }
    }
}

void UnkStruct_020ccd94::func_ov129_020ccf4c() {
    mUnk_8a8 = 0;
    mUnk_8a9 = 0;
    mUnk_8ab = 0;
}

void UnkStruct_020ccd94::func_ov129_020ccef0() {
    mUnk_8a8 = 1;
    mUnk_8a9 = 0;
    mUnk_8a4 = 90;
    func_ov127_0209987c(27, 128, 96, 0, -1, 16);
    func_ov127_02099680(27, mUnk_8ab);
}

void UnkStruct_020ccd94::func_ov129_020ccd94() {
    u8 v1 = data_020887f0;
    if (mUnk_8a8 == 0) {
        return;
    }
    if (mUnk_8a9 == 0) {
        if (func_02010f68(v1, mUnk_8b0.mUnk_04) != 0) {
            mUnk_8a4 = 0;
        } else {
            mUnk_8a4++;
            if (mUnk_8a4 >= 180) {
                mUnk_8a4 = 0;
                mUnk_8a9 = 1;
                mUnk_8ab = 1;
                mUnk_8aa = 1;
                mUnk_8ac = 0;
                func_ov127_02099680(27, mUnk_8ab);
            }
        }
    } else {
        mUnk_8a6++;
        if (mUnk_8a6 >= 30) {
            mUnk_8a6 = 0;
            mUnk_8aa ^= 1;
            mUnk_8ab ^= 1;
            func_ov127_02099680(27, mUnk_8ab);
        }
        if (func_02010f68(v1, mUnk_8b0.mUnk_04) != 0) {
            mUnk_8ac = 1;
        }
        if (mUnk_8ac != 0 && mUnk_8aa == 0) {
            mUnk_8a9 = 0;
            mUnk_8ab = 0;
            mUnk_8a4 = 0;
            func_ov127_02099680(27, mUnk_8ab);
        }
    }
    if (func_02010f68(v1, mUnk_8b8.mUnk_04) != 0) {
        func_ov129_020ccf4c();
    }
}

Unk020ccd94FnC data_ov129_02121c40[4] = {
    &UnkStruct_020ccd94::func_ov129_020d0138, &UnkStruct_020ccd94::func_ov129_020d00c8,
    &UnkStruct_020ccd94::func_ov129_020cfff8, &UnkStruct_020ccd94::func_ov129_020cff64};

Unk020ccd94Fn data_ov129_02121c60[6] = {
    &UnkStruct_020ccd94::func_ov129_020cf4f0, &UnkStruct_020ccd94::func_ov129_020cf3dc,
    &UnkStruct_020ccd94::func_ov129_020cf300, &UnkStruct_020ccd94::func_ov129_020cf298,
    &UnkStruct_020ccd94::func_ov129_020cf1ec, &UnkStruct_020ccd94::func_ov129_020cf19c};

Unk020ccd94FnB data_ov129_02121c08[3] = {&UnkStruct_020ccd94::func_ov129_020ce74c,
                                         &UnkStruct_020ccd94::func_ov129_020ce3f4,
                                         &UnkStruct_020ccd94::func_ov129_020cdf4c};

Unk020ccd94Fn data_ov129_02121c20[4] = {
    &UnkStruct_020ccd94::func_ov129_020cd7b4, &UnkStruct_020ccd94::func_ov129_020cd60c,
    &UnkStruct_020ccd94::func_ov129_020cd580, &UnkStruct_020ccd94::func_ov129_020cd488};
