#include "ov129/code_02101a74_ov129.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02100d04::UnkStruct_02100d04() {}

void UnkStruct_02100d04::func_ov129_02101a74() {
    func_ov127_020996ac(23);
    for (s32 i = 0; i < 4; i++) {
        mUnk_580c[i] = -1;
        if ((data_02088854[i] & 2) == 0) {
            mUnk_581c[i] = 0;
            continue;
        }
        if (func_ov129_02100778(i) != 0) {
            mUnk_581c[i] = 0;
            continue;
        }
        if (func_ov129_021008dc(i) > 0) {
            if (i == data_020887f0) {
                func_ov127_0209987c(23, 128, 72, 0, -1, 16);
            }
            mUnk_581c[i] = 1;
            continue;
        }
        if (func_ov129_021008a8(i) >= 2) {
            if (i == data_020887f0) {
                func_ov127_0209987c(20, 128, 72, 0, -1, 16);
            }
            mUnk_581c[i] = 0;
            continue;
        }
        for (s32 j = 0; j < 4; j++) {
            if (mUnk_57ac[i][j] != 0) {
                mUnk_580c[i] = j;
                {
                    UnkStruct_020391e8 v1 = func_ov129_02100a78(i, j);
                    UnkStruct_020391e8 v2 = func_ov129_02100a78(i, j);
                    UnkStruct_020391e8 v3(v1.mUnk_04, v2.mUnk_08 - 0x8000);
                    mUnk_57ac[i][j]->func_ov129_020bcec4(&v3, 16);
                }
                {
                    UnkStruct_020391e8 v4 = func_ov129_021009a8(i, j);
                    UnkStruct_020391e8 v5 = func_ov129_021009a8(i, j);
                    UnkStruct_020391e8 v6(v4.mUnk_04, v5.mUnk_08 - 0x8000);
                    func_ov129_02102a48(mUnk_57ac[i][j], &v6, 16);
                }
                mUnk_581c[i] = 1;
                break;
            }
        }
    }
    mUnk_5920 = &UnkStruct_02100d04::func_ov129_02101848;
}

void UnkStruct_02100d04::func_ov129_02101d1c() {
    if (mUnk_5858 > 0 && mUnk_5884 == 0) {
        data_0208b594 = data_0208b594 & ~1;
        data_0208b594 = data_0208b594 | 8;
        mUnk_5884 = 1;
    }
    if (mUnk_5864 != mUnk_5858) {
        if ((data_02088854[mUnk_5864] & 2) != 0) {
            mUnk_5885[mUnk_5864] = 1;
            for (s32 i = 0; i < 104; i++) {
                if (mUnk_512c[mUnk_5864][i] != 0) {
                    {
                        UnkStruct_020391e8 v1 = func_ov129_02100aa4(mUnk_5864);
                        mUnk_512c[mUnk_5864][i]->func_ov129_020bcec4(&v1, 16);
                    }
                    {
                        UnkStruct_020391e8 v2 = func_ov129_02100aa4(mUnk_5864);
                        func_ov129_02102a48(mUnk_512c[mUnk_5864][i], &v2, 16);
                    }
                    mUnk_512c[mUnk_5864][i]->mUnk_54 = 1;
                }
            }
        }
        mUnk_5864++;
        return;
    }
    if (mUnk_97c.func_ov127_0209e7d0() == 0) {
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            for (s32 j = 0; j < 4; j++) {
                if (mUnk_57ac[i][j] == 0) {
                    mUnk_57ac[i][j] = func_ov129_02101fe0(i);
                    {
                        UnkStruct_020391e8 v3 = func_ov129_02100a78(i, j);
                        mUnk_57ac[i][j]->func_ov129_020bcec4(&v3, 16);
                    }
                    {
                        UnkStruct_020391e8 v4 = func_ov129_021009a8(i, j);
                        func_ov129_02102a48(mUnk_57ac[i][j], &v4, 16);
                    }
                    mUnk_57ac[i][j]->mUnk_54 = 3;
                    mUnk_57ac[i][j]->func_ov129_020bcbd4();
                }
            }
        }
    }
    mUnk_5920 = &UnkStruct_02100d04::func_ov129_02101818;
    mUnk_5860 = 241;
}

void UnkStruct_02100d04::func_ov129_02101fb4() {
    mUnk_5920 = &UnkStruct_02100d04::func_ov129_02101d1c;
    mUnk_5864 = 0;
    mUnk_5884 = 0;
}

UnkStruct_020c984cB *UnkStruct_02100d04::func_ov129_02101fe0(s32 a) {
    UnkStruct_020c984cB *v1 = mUnk_512c[a][0];
    for (s32 i = 0; i < 103; i++) {
        if (mUnk_512c[a][i + 1] != 0) {
            mUnk_512c[a][i] = mUnk_512c[a][i + 1];
        } else {
            mUnk_512c[a][i] = 0;
            return v1;
        }
    }
    return v1;
}

s32 UnkStruct_02100d04::func_vd3() {
    return 1;
}

void UnkStruct_02100d04::func_ov129_02102050() {
    if (mUnk_5920 != &UnkStruct_02100d04::func_ov129_02100d04) {
        return;
    }
    s32 v1 = data_020887f0;
    if (mUnk_5868[v1] < 180) {
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < data_02088804; j++) {
            if (mUnk_57ac[v1][i] != 0 && mUnk_57ec[j] != 0 &&
                func_ov129_02100838(mUnk_57ac[v1][i], mUnk_57ec[j]) != 0) {
                UnkStruct_020391e8 v2 = mUnk_57ac[v1][i]->func_v0();
                UnkStruct_020391e8 v3 = mUnk_57ac[v1][i]->func_v0();
                func_ov127_0209a024(data_ov129_02121404, v2.mUnk_04 >> 12, (v3.mUnk_08 >> 12) + 32, -1, -1);
            }
        }
    }
}

void UnkStruct_02100d04::func_ov129_021021d4() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_5885[i] == 1) {
            UnkStruct_020391e8 v1 = func_ov129_02100aa4(i);
            UnkStruct_020391e8 v2 = func_ov129_02100aa4(i);
            func_ov129_020b90e4(i, v1.mUnk_04 >> 12, (v2.mUnk_08 >> 12) - 24, -1, -1);
        }
    }
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 3; j >= 0; j--) {
            if (mUnk_57ac[i][j] != 0) {
                mUnk_57ac[i][j]->func_ov129_020bccdc();
            }
        }
    }
    for (s32 i = 0; i < 4; i++) {
        for (UnkStruct_020c984cB *p = mUnk_57ec[i]; p != 0; p = p->mUnk_58) {
            p->func_ov129_020bccdc();
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_512c[i][0] != 0) {
            if (mUnk_512c[i][0]->mUnk_54 == 2) {
                UnkStruct_020391e8 v3 = func_ov129_02100aa4(i);
                UnkStruct_020391e8 v4 = func_ov129_02100aa4(i);
                s32 v5 = func_ov129_021008dc(i);
                func_ov129_020b8ef4((v3.mUnk_04 >> 12) + 8, v4.mUnk_08 >> 12, v5, -1, 0, 1, 60);
            }
            mUnk_512c[i][0]->func_ov129_020bccdc();
        }
    }
}

void UnkStruct_02100d04::func_ov129_02102384() {
    if (mUnk_5820[data_020887f0] == 1) {
        return;
    }
    s32 v1 = mUnk_5860;
    if (v1 > 240) {
        return;
    }
    if (v1 <= 60) {
        return;
    }
    s32 v2 = v1 / 60;
    if (v2 >= 4) {
        v2 = 3;
    }
    func_ov129_020b8c9c(128, 96, v2, -1, -1, 2048, 0, 60);
}

s32 UnkStruct_02100d04::func_vd9() {
    mUnk_c0.func_ov127_0209dc5c();
    mUnk_97c.func_ov127_0209e8bc();
    mUnk_588c.func_ov129_020c1400();
    func_ov129_02102050();
    func_ov129_02102384();
    func_ov129_021021d4();
    return 1;
}

void UnkStruct_02100d04::func_ov129_02102478() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_57ec[i] != 0) {
            mUnk_57ec[i]->func_ov129_020bcdd4();
        }
    }
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 4; j++) {
            if (mUnk_57ac[i][j] != 0) {
                mUnk_57ac[i][j]->func_ov129_020bcdd4();
            }
        }
    }
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 104; j++) {
            if (mUnk_512c[i][j] != 0) {
                mUnk_512c[i][j]->func_ov129_020bcdd4();
            }
        }
    }
}

s32 UnkStruct_02100d04::func_vd6() {
    mUnk_588c.func_ov129_020c16fc();
    mUnk_97c.func_ov127_0209eb84();
    if (mUnk_5920 != 0) {
        (this->*mUnk_5920)();
    }
    func_ov129_02102478();
    return 1;
}

void UnkStruct_02100d04::func_v21() {}

s32 UnkStruct_02100d04::func_v20(s32 a) {
    return 1;
}

void UnkStruct_02100d04::func_ov129_021025ac() {
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 104; j++) {
            mUnk_512c[i][j] = 0;
        }
    }
    mUnk_585a = 0;
    UnkStruct_020391e8 v1(0x80000, -0x120000);
    for (s32 i = 0; i < data_02088804; i++) {
        s32 v2 = 0;
        for (s32 j = 0; j < 13; j++) {
            for (s32 k = 0; k < 2; k++) {
                if (data_02088804 <= 2) {
                    mUnk_cec[mUnk_585a].func_ov129_020bcf1c(&v1, k + i * 2, j + 1, 0);
                } else {
                    mUnk_cec[mUnk_585a].func_ov129_020bcf1c(&v1, i, j + 1, 0);
                }
                mUnk_512c[i][v2] = &mUnk_cec[mUnk_585a];
                mUnk_512c[i][v2]->mUnk_44 = i;
                mUnk_585a++;
                v2++;
            }
        }
        func_ov129_021007d8(mUnk_512c[i], func_ov129_021008dc(i));
    }
}

void UnkStruct_02100d04::func_v19(s32 a) {
    mUnk_5858 = 0;
    mUnk_97c.func_ov127_0209e6a8(4, data_02088804, &mUnk_5858);
    mUnk_97c.mUnk_2ea = 1;
    mUnk_97c.mUnk_24 = 2;
    mUnk_5920 = &UnkStruct_02100d04::func_ov129_02101fb4;
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 4; j++) {
            mUnk_57ac[i][j] = 0;
        }
        mUnk_57ec[i] = 0;
        mUnk_57fc[i] = 0;
        mUnk_5820[i] = 0;
        mUnk_580c[i] = -1;
        mUnk_581c[i] = 0;
        mUnk_5824[i] = -1;
        mUnk_5868[i] = 0;
        mUnk_5834[i] = 0;
        mUnk_5844[i] = 0;
        mUnk_5885[i] = 0;
    }
    mUnk_5860 = 0;
    mUnk_5864 = 0;
    mUnk_5884 = 0;
    mUnk_5854 = 0;
    mUnk_587c = 0;
    mUnk_5880 = 0;
    func_ov129_021025ac();
}

BOOL UnkStruct_02100d04::func_ov129_02102898() {
    func_ov129_020b98cc(this);
    func_ov129_020b97fc(this);
    data_0208b594 = 17;
    data_0208b590 = 24;
    void *v1 = func_020087f0(0xe101);
    void *v2 = func_020087f0(0xe100);
    void *v3 = func_020087f0(0xe101);
    void *v4 = func_020087f0(0xe100);
    func_02067258((const u8 *) v1, (u16 *) 0x6400000);
    GX_LoadOBJPltt(v2, 0, 0x100);
    func_02067258((const u8 *) v3, (u16 *) 0x6600000);
    GXS_LoadOBJPltt(v4, 0, 0x100);
    func_020087c0(v1);
    func_020087c0(v2);
    func_020087c0(v3);
    func_020087c0(v4);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 1, 16, 8);
    reg_G2S_DB_BLDCNT = 0;
    Unk020b32dc *a = (Unk020b32dc *) data_ov127_020b32dc;
    s32 b;
    do {
        a->mUnk_00 = (a->mUnk_00 & ~0xc00) | 0x400;
        a->mUnk_04 &= ~0xf000;
        b = a->mUnk_06;
        a++;
    } while (b != 0xffff);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    mUnk_c0.func_ov127_0209dc5c();
    if (mUnk_97c.func_ov127_0209ec2c() == 0) {
        return 0;
    }
    mUnk_588c.func_ov129_020c17a0();
    mUnk_588c.func_ov129_020c13d0();
    func_v19(-1);
    return 1;
}

void func_ov129_02102a48(UnkStruct_020c984cB *a, UnkStruct_020391e8 *b, s32 c) {
    a->mUnk_9c.mUnk_04 = b->mUnk_04;
    a->mUnk_9c.mUnk_08 = b->mUnk_08;
    a->mUnk_8c = c;
    s32 v1 = a->mUnk_8c;
    s32 v2 = (a->mUnk_9c.mUnk_08 - a->mUnk_80.mUnk_08) / v1;
    a->mUnk_90.mUnk_04 = (a->mUnk_9c.mUnk_04 - a->mUnk_80.mUnk_04) / v1;
    a->mUnk_90.mUnk_08 = v2;
}

void UnkStruct_020c984cB::func_v3() {
    if (mUnk_8c > 0) {
        mUnk_8c--;
        if (mUnk_8c == 0) {
            mUnk_80.mUnk_04 = mUnk_9c.mUnk_04;
            mUnk_80.mUnk_08 = mUnk_9c.mUnk_08;
            mUnk_90.mUnk_04 = 0;
            mUnk_90.mUnk_08 = 0;
        } else {
            mUnk_80.mUnk_04 = mUnk_80.mUnk_04 + mUnk_90.mUnk_04;
            mUnk_80.mUnk_08 = mUnk_80.mUnk_08 + mUnk_90.mUnk_08;
        }
    }
    if (mUnk_40 == 0) {
        switch (mUnk_54) {
            case 5:
                if (func_ov129_020bcc28() == 0) {
                    mUnk_54 = 4;
                }
                break;
            case 1:
                mUnk_54 = 2;
                break;
            case 3:
                mUnk_54 = 4;
                break;
            case 6:
                if (mUnk_30[data_020887f0] == 0x4000) {
                    mUnk_54 = 7;
                    if (mUnk_58 != 0) {
                        mUnk_58 = 0;
                    }
                }
                break;
        }
    }
    if (mUnk_54 == 0) {
        func_ov129_020bcbb4();
    } else {
        func_ov129_020bcb94();
    }
}

void UnkStruct_020c984cB::func_v4() {
    mUnk_54 = 0;
    func_ov129_020bcbb4();
    mUnk_4c = 0x400;
    mUnk_68.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_68.mUnk_08 = mUnk_04.mUnk_08;
    mUnk_74.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_74.mUnk_08 = mUnk_04.mUnk_08;
    mUnk_80.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_80.mUnk_08 = mUnk_04.mUnk_08;
    mUnk_8c = 0;
    mUnk_90.mUnk_04 = 0;
    mUnk_90.mUnk_08 = 0;
    mUnk_9c.mUnk_04 = mUnk_04.mUnk_04;
    mUnk_9c.mUnk_08 = mUnk_04.mUnk_08;
    mUnk_58 = 0;
}

void func_ov129_02102c3c(UnkStruct_020c984cB *a) {
    a->func_ov129_020bcec4(&a->mUnk_68, 16);
    func_ov129_02102a48(a, &a->mUnk_74, 16);
}

// non-matching: size: no stmfd sp!, {lr} and sub sp, sp, #4 at entry, and bx lr, not add sp, sp, #4 and ldmfd sp!,
// {pc}; the data_020887f0 ldrb is in r2 and the mUnk_44 ldr in r1 before the first cmp, not r1 and r2; mul in ip, not
// lr; size 0x17c vs 0x180
void func_ov129_02102c64(UnkStruct_020c984cB *a) {
    a->mUnk_04.mUnk_04 = a->mUnk_04.mUnk_04 + ((data_0208b4c8[a->mUnk_44].mUnk_02 - a->mUnk_5c.mUnk_04) << 12);
    a->mUnk_04.mUnk_08 = a->mUnk_04.mUnk_08 + ((data_0208b4c8[a->mUnk_44].mUnk_03 - a->mUnk_5c.mUnk_08) << 12);
    if (a->mUnk_44 == data_020887f0) {
        s32 v1 = a->mUnk_04.mUnk_08;
        s32 v2 = a->mUnk_04.mUnk_04;
        a->mUnk_80.mUnk_04 = v2;
        a->mUnk_80.mUnk_08 = v1;
    } else if (a->mUnk_44 < data_020887f0) {
        s32 v3 = a->mUnk_04.mUnk_08;
        s32 v4 = a->mUnk_04.mUnk_04;
        a->mUnk_80.mUnk_04 = ((((v4 >> 12) - 116) * (72 - (v3 >> 12)) / 32) << 12) + 0x74000;
        a->mUnk_80.mUnk_08 = 0x28000 - (v3 - 0x28000) * (((data_02088804 - 1 - a->mUnk_44) << 3) + 1) / 8;
    } else {
        s32 v5 = a->mUnk_04.mUnk_08;
        s32 v6 = a->mUnk_04.mUnk_04;
        a->mUnk_80.mUnk_04 = ((((v6 >> 12) - 116) * (72 - (v5 >> 12)) / 32) << 12) + 0x74000;
        a->mUnk_80.mUnk_08 = 0x28000 - (v5 - 0x28000) * (((data_02088804 - 1 - a->mUnk_44) << 3) + 9) / 8;
    }
    a->mUnk_5c.mUnk_04 = data_0208b4c8[a->mUnk_44].mUnk_02;
    a->mUnk_5c.mUnk_08 = data_0208b4c8[a->mUnk_44].mUnk_03;
}

void func_ov129_02102de4(UnkStruct_020c984cB *a) {
    s32 v1 = a->mUnk_04.mUnk_08;
    s32 v2 = a->mUnk_04.mUnk_04;
    a->mUnk_68.mUnk_04 = v2;
    a->mUnk_68.mUnk_08 = v1;
    s32 v3 = a->mUnk_80.mUnk_08;
    s32 v4 = a->mUnk_80.mUnk_04;
    a->mUnk_74.mUnk_04 = v4;
    a->mUnk_74.mUnk_08 = v3;
    a->mUnk_5c.mUnk_04 = data_0208b4c8[a->mUnk_44].mUnk_02;
    a->mUnk_5c.mUnk_08 = data_0208b4c8[a->mUnk_44].mUnk_03;
    a->mUnk_40 = 0;
    a->mUnk_1c.mUnk_04 = 0;
    a->mUnk_1c.mUnk_08 = 0;
    a->mUnk_8c = 0;
    a->mUnk_90.mUnk_04 = 0;
    a->mUnk_90.mUnk_08 = 0;
    a->mUnk_10.mUnk_04 = a->mUnk_04.mUnk_04;
    a->mUnk_10.mUnk_08 = a->mUnk_04.mUnk_08;
    UnkStruct_020391e8 *v5 = &a->mUnk_10;
    a->mUnk_9c.mUnk_04 = v5->mUnk_04;
    a->mUnk_9c.mUnk_08 = v5->mUnk_08;
}

UnkStruct_020391e8 UnkStruct_020c984cB::func_v0() {
    if (mUnk_44 == data_020887f0) {
        return mUnk_04;
    }
    return mUnk_80;
}

UnkStruct_02100d04 *func_ov129_02102ec4() {
    return new UnkStruct_02100d04();
}

UnkStruct_020c984cB::UnkStruct_020c984cB() : mUnk_5c(0), mUnk_68(0), mUnk_74(0), mUnk_80(0), mUnk_90(0), mUnk_9c(0) {}
