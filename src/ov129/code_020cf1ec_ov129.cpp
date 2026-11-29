#include "ov129/code_020cf1ec_ov129.h"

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

void UnkStruct_020ccd94::func_ov129_020cf298(s32 a) {
    if (mUnk_c0[a].mUnk_bc != data_ov129_02119138[mUnk_c0[a].mUnk_bb] - 1) {
        return;
    }
    mUnk_c0[a].mUnk_b8 = 1;
    mUnk_c0[a].mUnk_bb = 1;
    mUnk_c0[a].mUnk_bc = 0;
    mUnk_c0[a].mUnk_8c[0] = 0;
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

void UnkStruct_020ccd94::func_ov129_020cf4f0(s32 a) {
    if (mUnk_978 == 1) {
        return;
    }
    mUnk_c0[a].mUnk_b8 = 1;
    mUnk_c0[a].mUnk_bd = 0;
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

// non-matching: regs: add r0, r5, r0 and ldrh r0, [r7, r0] at +0xa4, not add r0, r0, r7 and ldrh r0, [r0, r5];
// add r8, r0, r4, lsl #1 at +0xf8, not add r8, r0, r6, lsl #1; second loop counter in r6, not r7;
// 18 words differ (first +0xa4)
void UnkStruct_020ccd94::func_ov129_020cf914(s32 a) {
    s32 *v1 = &mUnk_3c0[a].mUnk_04;
    s32 v2 = 27;
    if (mUnk_3c0[a].mUnk_04 < mUnk_3c0[a].mUnk_08) {
        v2 = -3;
    }
    s32 v3 = v2 + (mUnk_3c0[a].mUnk_04 >> 15);
    s32 v4 = (v3 & 32) << 5;
    v4 += (v3 & 31) << 5;
    u8 *v5;
    if (a == 0) {
        v5 = (u8 *) G2_GetBG0ScrPtr() + v4 * 2;
    } else if (a == 1) {
        v5 = (u8 *) G2_GetBG2ScrPtr() + v4 * 2;
    } else {
        v5 = (u8 *) G2_GetBG3ScrPtr() + v4 * 2;
    }
    s32 i = 0;
    s32 v7 = i;
    s32 v8 = v3 << 6;
    s32 v6 = data_ov129_021150b8[a] * 2;
    for (; i < 32; i++) {
        MIi_CpuClear16(*(u16 *) ((u8 *) G2_GetBG3CharPtr() + v8 + v6 + v7), v5, 2);
        v5 += 2;
        v7 += 2;
    }
    s32 v9 = v2 + ((*v1 + 0xe0000) >> 15);
    s32 v10 = (v9 & 32) << 5;
    v10 += (v9 & 31) << 5;
    u8 *v11;
    if (a == 0) {
        v11 = (u8 *) G2S_GetBG0ScrPtr() + v10 * 2;
    } else if (a == 1) {
        v11 = (u8 *) G2S_GetBG2ScrPtr() + v10 * 2;
    } else {
        v11 = (u8 *) G2S_GetBG3ScrPtr() + v10 * 2;
    }
    i = 0;
    v7 = i;
    v8 = v9 << 6;
    for (; i < 32; i++) {
        MIi_CpuClear16(*(u16 *) ((u8 *) G2_GetBG3CharPtr() + v8 + v6 + v7), v11, 2);
        v11 += 2;
        v7 += 2;
    }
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

void UnkStruct_020ccd94::func_ov129_020d0138() {
    func_ov129_020cdf0c();
    func_ov129_020cdd5c();
    mUnk_978 = 1;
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

UnkStruct_020ccd94::UnkStruct_020ccd94() {}

s32 UnkStruct_020ccd94::func_v19(s32 a) {
    func_ov129_020d0158();
    func_ov129_020cf70c();
    func_ov129_020cd8f8();
    func_ov129_020cd090();
    mUnk_978 = 0;
    return 0;
}

s32 UnkStruct_020ccd94::func_vd9() {
    mUnk_8c8.func_ov129_020c1400();
    func_ov129_020cde08();
    func_ov129_020cd120();
    func_ov129_020cdc18();
    func_ov129_020cf518();
    func_ov129_020cd7f4();
    func_ov129_020ccf60();
    return 1;
}

s32 UnkStruct_020ccd94::func_vd6() {
    (this->*data_ov129_02121c40[mUnk_978])();
    func_ov129_020cdca4();
    func_ov129_020cd380();
    func_ov129_020cd004();
    mUnk_8c8.func_ov129_020c16fc();
    return 1;
}
