#include "ov129/code_021004b8_ov129.h"
#include "ov129/code_02100d04_ov129.h"
#include "ov129/code_0210158c_ov129.h"
#include "ov129/code_02101a74_ov129.h"
#include "ov129/data_ov129.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"

static inline u8 func_ov129_02100d04_inline(const Unk02021514 *a) {
    return a->mDown;
}

s32 data_ov129_0211b3b8[5] = {0x12, 0xe, 0xd, 0x21, 0x2f};
Unk02118e0c data_ov129_0211b3cc = {(void *) func_ov129_02102ec4, 0x1750175, 2, 6, data_ov129_0211b3b8};

UnkStruct_020c984cB::UnkStruct_020c984cB() {}

UnkStruct_02100d04 *func_ov129_02102ec4() {
    return new UnkStruct_02100d04();
}

UnkStruct_020391e8 UnkStruct_020c984cB::func_v0() {
    if (mOwnerPlayer == data_020887f0) {
        return mPos;
    }
    return mUnk_80;
}

void UnkStruct_020c984cB::func_ov129_02102de4() {
    s32 v1 = mPos.mUnk_08;
    s32 v2 = mPos.mUnk_04;
    mUnk_68.mUnk_04 = v2;
    mUnk_68.mUnk_08 = v1;
    s32 v3 = mUnk_80.mUnk_08;
    s32 v4 = mUnk_80.mUnk_04;
    mUnk_74.mUnk_04 = v4;
    mUnk_74.mUnk_08 = v3;
    mUnk_5c.mUnk_04 = data_0208b4c8[mOwnerPlayer].mX;
    mUnk_5c.mUnk_08 = data_0208b4c8[mOwnerPlayer].mY;
    mFramesRemaining = 0;
    mSpeedPerCall.mUnk_04 = 0;
    mSpeedPerCall.mUnk_08 = 0;
    mUnk_8c = 0;
    mUnk_90.mUnk_04 = 0;
    mUnk_90.mUnk_08 = 0;
    mTargetPos.mUnk_04 = mPos.mUnk_04;
    mTargetPos.mUnk_08 = mPos.mUnk_08;
    UnkStruct_020391e8 *v5 = &mTargetPos;
    mUnk_9c.mUnk_04 = v5->mUnk_04;
    mUnk_9c.mUnk_08 = v5->mUnk_08;
}

void UnkStruct_020c984cB::func_ov129_02102c64() {
    s32 scaled;
    s32 product;
    mPos.mUnk_04 = mPos.mUnk_04 + ((data_0208b4c8[mOwnerPlayer].mX - mUnk_5c.mUnk_04) << 12);
    mPos.mUnk_08 = mPos.mUnk_08 + ((data_0208b4c8[mOwnerPlayer].mY - mUnk_5c.mUnk_08) << 12);
    if (mOwnerPlayer == data_020887f0) {
        s32 v1 = mPos.mUnk_08;
        s32 v2 = mPos.mUnk_04;
        mUnk_80.mUnk_04 = v2;
        mUnk_80.mUnk_08 = v1;
    } else if (mOwnerPlayer < data_020887f0) {
        s32 v3 = mPos.mUnk_08;
        s32 v4 = mPos.mUnk_04;
        product = (v3 - 0x28000) * (((data_02088804 - 1 - mOwnerPlayer) << 3) + 1);
        mUnk_80.mUnk_04 = ((((v4 >> 12) - 116) * (72 - (v3 >> 12)) / 32) << 12) + 0x74000;
        mUnk_80.mUnk_08 = 0x28000 - product / 8;
    } else {
        s32 v5 = mPos.mUnk_08;
        s32 v6 = mPos.mUnk_04;
        scaled = (data_02088804 - 1 - mOwnerPlayer) << 3;
        mUnk_80.mUnk_04 = ((((v6 >> 12) - 116) * (72 - (v5 >> 12)) / 32) << 12) + 0x74000;
        mUnk_80.mUnk_08 = 0x28000 - (v5 - 0x28000) * (scaled + 9) / 8;
    }
    mUnk_5c.mUnk_04 = data_0208b4c8[mOwnerPlayer].mX;
    mUnk_5c.mUnk_08 = data_0208b4c8[mOwnerPlayer].mY;
}

void UnkStruct_020c984cB::func_ov129_02102c3c() {
    StartMoveToPosInFrames(&mUnk_68, 16);
    func_ov129_02102a48(&mUnk_74, 16);
}

void UnkStruct_020c984cB::func_v1() {
    mUnk_54 = 0;
    ClearVisibleForAllPlayers();
    mOpenSpeedPerCall = 0x400;
    mUnk_68.mUnk_04 = mPos.mUnk_04;
    mUnk_68.mUnk_08 = mPos.mUnk_08;
    mUnk_74.mUnk_04 = mPos.mUnk_04;
    mUnk_74.mUnk_08 = mPos.mUnk_08;
    mUnk_80.mUnk_04 = mPos.mUnk_04;
    mUnk_80.mUnk_08 = mPos.mUnk_08;
    mUnk_8c = 0;
    mUnk_90.mUnk_04 = 0;
    mUnk_90.mUnk_08 = 0;
    mUnk_9c.mUnk_04 = mPos.mUnk_04;
    mUnk_9c.mUnk_08 = mPos.mUnk_08;
    mUnk_58 = 0;
}

void UnkStruct_020c984cB::func_v2() {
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
    if (mFramesRemaining == 0) {
        switch (mUnk_54) {
            case 5:
                if (IsOwnerTouchOverCard() == 0) {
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
                if (mOpenProgressByPlayer[data_020887f0] == 0x4000) {
                    mUnk_54 = 7;
                    if (mUnk_58 != 0) {
                        mUnk_58 = 0;
                    }
                }
                break;
        }
    }
    if (mUnk_54 == 0) {
        ClearVisibleForAllPlayers();
    } else {
        SetVisibleForAllPlayers();
    }
}

void UnkStruct_020c984cB::func_ov129_02102a48(UnkStruct_020391e8 *b, s32 c) {
    mUnk_9c.mUnk_04 = b->mUnk_04;
    mUnk_9c.mUnk_08 = b->mUnk_08;
    mUnk_8c = c;
    s32 v1 = mUnk_8c;
    s32 v2 = (mUnk_9c.mUnk_08 - mUnk_80.mUnk_08) / v1;
    mUnk_90.mUnk_04 = (mUnk_9c.mUnk_04 - mUnk_80.mUnk_04) / v1;
    mUnk_90.mUnk_08 = v2;
}

s32 UnkStruct_02100d04::func_v0() {
    LoadMainBg3();
    LoadSubBg3();
    data_0208b594 = 17;
    data_0208b590 = 24;
    void *v1 = func_020087f0(0xe101);
    void *v2 = func_020087f0(0xe100);
    void *v3 = func_020087f0(0xe101);
    void *v4 = func_020087f0(0xe100);
    func_02067258(v1, (u16 *) 0x6400000);
    GX_LoadOBJPltt(v2, 0, 0x100);
    func_02067258(v3, (u16 *) 0x6600000);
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
    mUnk_588c.ResetAll();
    mUnk_588c.EnableTimeMode();
    func_v19(-1);
    return 1;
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
                    mUnk_cec[mUnk_585a].SetupSuitRankAtPos(&v1, k + i * 2, j + 1, 0);
                } else {
                    mUnk_cec[mUnk_585a].SetupSuitRankAtPos(&v1, i, j + 1, 0);
                }
                mUnk_512c[i][v2] = &mUnk_cec[mUnk_585a];
                mUnk_512c[i][v2]->mOwnerPlayer = i;
                mUnk_585a++;
                v2++;
            }
        }
        func_ov129_021007d8(mUnk_512c[i], func_ov129_021008dc(i));
    }
}

s32 UnkStruct_02100d04::func_v20(s32 a) {
    return 1;
}

void UnkStruct_02100d04::func_v21() {}

s32 UnkStruct_02100d04::func_v6() {
    mUnk_588c.AdvanceHandlerFunc();
    mUnk_97c.func_ov127_0209eb84();
    if (mUnk_5920 != 0) {
        (this->*mUnk_5920)();
    }
    func_ov129_02102478();
    return 1;
}

void UnkStruct_02100d04::func_ov129_02102478() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_57ec[i] != 0) {
            mUnk_57ec[i]->AdvanceOpenProgressAndMove();
        }
    }
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 4; j++) {
            if (mUnk_57ac[i][j] != 0) {
                mUnk_57ac[i][j]->AdvanceOpenProgressAndMove();
            }
        }
    }
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 104; j++) {
            if (mUnk_512c[i][j] != 0) {
                mUnk_512c[i][j]->AdvanceOpenProgressAndMove();
            }
        }
    }
}

s32 UnkStruct_02100d04::func_v9() {
    mUnk_c0.func_ov127_0209dc5c();
    mUnk_97c.func_ov127_0209e8bc();
    mUnk_588c.DrawRows();
    func_ov129_02102050();
    func_ov129_02102384();
    func_ov129_021021d4();
    return 1;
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
    DrawFourDigitNumberWithMatrix(128, 96, v2, -1, -1, 2048, 0, 60);
}

void UnkStruct_02100d04::func_ov129_021021d4() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_5885[i] == 1) {
            UnkStruct_020391e8 v1 = func_ov129_02100aa4(i);
            UnkStruct_020391e8 v2 = func_ov129_02100aa4(i);
            DrawEntryByIndex(i, v1.mUnk_04 >> 12, (v2.mUnk_08 >> 12) - 24, -1, -1);
        }
    }
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 3; j >= 0; j--) {
            if (mUnk_57ac[i][j] != 0) {
                mUnk_57ac[i][j]->DrawIfVisible();
            }
        }
    }
    for (s32 i = 0; i < 4; i++) {
        for (UnkStruct_020c984cB *p = mUnk_57ec[i]; p != 0; p = p->mUnk_58) {
            p->DrawIfVisible();
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_512c[i][0] != 0) {
            if (mUnk_512c[i][0]->mUnk_54 == 2) {
                UnkStruct_020391e8 v3 = func_ov129_02100aa4(i);
                UnkStruct_020391e8 v4 = func_ov129_02100aa4(i);
                s32 v5 = func_ov129_021008dc(i);
                DrawNumberByDivision((v3.mUnk_04 >> 12) + 8, v4.mUnk_08 >> 12, v5, -1, 0, 1, 60);
            }
            mUnk_512c[i][0]->DrawIfVisible();
        }
    }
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

s32 UnkStruct_02100d04::func_v3() {
    return 1;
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

void UnkStruct_02100d04::func_ov129_02101fb4() {
    mUnk_5920 = &UnkStruct_02100d04::func_ov129_02101d1c;
    mUnk_5864 = 0;
    mUnk_5884 = 0;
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
                        mUnk_512c[mUnk_5864][i]->StartMoveToPosInFrames(&v1, 16);
                    }
                    {
                        UnkStruct_020391e8 v2 = func_ov129_02100aa4(mUnk_5864);
                        mUnk_512c[mUnk_5864][i]->func_ov129_02102a48(&v2, 16);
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
                        mUnk_57ac[i][j]->StartMoveToPosInFrames(&v3, 16);
                    }
                    {
                        UnkStruct_020391e8 v4 = func_ov129_021009a8(i, j);
                        mUnk_57ac[i][j]->func_ov129_02102a48(&v4, 16);
                    }
                    mUnk_57ac[i][j]->mUnk_54 = 3;
                    mUnk_57ac[i][j]->SetFaceUpForAllPlayers();
                }
            }
        }
    }
    mUnk_5920 = &UnkStruct_02100d04::func_ov129_02101818;
    mUnk_5860 = 241;
}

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
                    mUnk_57ac[i][j]->StartMoveToPosInFrames(&v3, 16);
                }
                {
                    UnkStruct_020391e8 v4 = func_ov129_021009a8(i, j);
                    UnkStruct_020391e8 v5 = func_ov129_021009a8(i, j);
                    UnkStruct_020391e8 v6(v4.mUnk_04, v5.mUnk_08 - 0x8000);
                    mUnk_57ac[i][j]->func_ov129_02102a48(&v6, 16);
                }
                mUnk_581c[i] = 1;
                break;
            }
        }
    }
    mUnk_5920 = &UnkStruct_02100d04::func_ov129_02101848;
}

void UnkStruct_02100d04::func_ov129_02101848() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && func_ov129_02100778(i) == 0 && mUnk_581c[i] == 0) {
            for (s32 j = 0; j < 4; j++) {
                if (mUnk_57ac[i][j] != 0 && mUnk_57ac[i][j]->IsOwnerTouchOverCard() != 0) {
                    mUnk_580c[i] = j;
                    {
                        UnkStruct_020391e8 v1 = func_ov129_02100a78(i, j);
                        UnkStruct_020391e8 v2 = func_ov129_02100a78(i, j);
                        UnkStruct_020391e8 v3(v1.mUnk_04, v2.mUnk_08 - 0x8000);
                        mUnk_57ac[i][j]->StartMoveToPosInFrames(&v3, 16);
                    }
                    {
                        UnkStruct_020391e8 v4 = func_ov129_021009a8(i, j);
                        UnkStruct_020391e8 v5 = func_ov129_021009a8(i, j);
                        UnkStruct_020391e8 v6(v4.mUnk_04, v5.mUnk_08 - 0x8000);
                        mUnk_57ac[i][j]->func_ov129_02102a48(&v6, 16);
                    }
                    if (i == data_020887f0) {
                        func_ov130_021232bc(275);
                        func_ov127_020996ac(20);
                    }
                    mUnk_581c[i] = 1;
                    break;
                }
            }
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && func_ov129_02100778(i) == 0 && mUnk_581c[i] == 0) {
            return;
        }
    }
    mUnk_5860 = 271;
    mUnk_5920 = &UnkStruct_02100d04::func_ov129_02101818;
}

void UnkStruct_02100d04::func_ov129_02101818() {
    func_ov127_020996ac(23);
    mUnk_5920 = &UnkStruct_02100d04::func_ov129_021015d8;
}

void UnkStruct_02100d04::func_ov129_021015d8() {
    mUnk_5860--;
    if (mUnk_5860 == 60) {
        if (mUnk_5820[data_020887f0] == 0) {
            func_ov127_0209987c(13, 128, 96, 0, -1, 16);
        }
        func_ov130_021232bc(21);
        return;
    }
    if (mUnk_5860 == 120 || mUnk_5860 == 180 || mUnk_5860 == 240) {
        func_ov130_021232bc(22);
        return;
    }
    if (mUnk_5860 > 0) {
        return;
    }
    func_ov127_020996ac(13);
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && func_ov129_02100778(i) == 0) {
            if (func_ov129_021008dc(i) > 0) {
                UnkStruct_020c984cB *v1 = func_ov129_02101fe0(i);
                if (v1 != 0) {
                    v1->mUnk_58 = mUnk_57ec[i];
                }
                mUnk_57ec[i] = v1;
            } else {
                UnkStruct_020c984cB *v1 = mUnk_57ac[i][mUnk_580c[i]];
                if (v1 != 0) {
                    v1->mUnk_58 = mUnk_57ec[i];
                }
                mUnk_57ec[i] = v1;
                mUnk_57ac[i][mUnk_580c[i]] = 0;
            }
            if (mUnk_57ec[i] != 0) {
                {
                    UnkStruct_020391e8 v2 = func_ov129_02100914(i);
                    mUnk_57ec[i]->StartMoveToPosInFrames(&v2, 16);
                }
                {
                    UnkStruct_020391e8 v3 = func_ov129_02100914(i);
                    mUnk_57ec[i]->func_ov129_02102a48(&v3, 16);
                }
                mUnk_57ec[i]->mUnk_54 = 6;
                mUnk_57ec[i]->SetFaceUpForAllPlayers();
            }
        }
    }
    mUnk_5920 = &UnkStruct_02100d04::func_ov129_0210158c;
}

void UnkStruct_02100d04::func_ov129_0210158c() {
    mUnk_5920 = &UnkStruct_02100d04::func_ov129_02100d04;
    for (s32 i = 0; i < 4; i++) {
        mUnk_5868[i] = 0;
    }
    mUnk_587c = 0;
    mUnk_5880 = 0;
}

void UnkStruct_02100d04::func_ov129_02100d04() {
    s32 v1 = mUnk_5854;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (func_ov129_02100778(i) == 0) {
                if (data_0208b4c8[i].mDown != 0) {
                    mUnk_5868[i] = 0;
                } else if (mUnk_5868[i] < 180) {
                    mUnk_5868[i] += 1;
                }
                if (mUnk_57fc[i] == 0) {
                    for (s32 j = 0; j < 4; j++) {
                        if (mUnk_57ac[i][j] != 0 && mUnk_57ac[i][j]->IsOwnerTouchOverCard() != 0) {
                            mUnk_57fc[i] = mUnk_57ac[i][j];
                            mUnk_57fc[i]->func_ov129_02102de4();
                            mUnk_57fc[i]->mUnk_54 = 5;
                            mUnk_5824[i] = j;
                            func_ov130_021232bc(275);
                            break;
                        }
                    }
                } else if (func_ov129_02100d04_inline(&data_0208b4c8[i]) != 0) {
                    mUnk_57fc[i]->func_ov129_02102c64();
                } else {
                    UnkStruct_020391e8 v2 = mUnk_57fc[i]->mPos;
                    for (s32 k = 0; k < data_02088804; k++) {
                        BOOL c1;
                        BOOL c2;
                        BOOL c3;
                        BOOL c4;
                        {
                            UnkStruct_020391e8 t1 = func_ov129_02100914(k);
                            c1 = v2.mUnk_04 >= t1.mUnk_04 - 0x20000;
                        }
                        if (!c1) {
                            continue;
                        }
                        {
                            UnkStruct_020391e8 t2 = func_ov129_02100914(k);
                            c2 = v2.mUnk_04 <= t2.mUnk_04 + 0x20000;
                        }
                        if (!c2) {
                            continue;
                        }
                        {
                            UnkStruct_020391e8 t3 = func_ov129_02100914(k);
                            c3 = v2.mUnk_08 >= t3.mUnk_08 - 0x30000;
                        }
                        if (!c3) {
                            continue;
                        }
                        {
                            UnkStruct_020391e8 t4 = func_ov129_02100914(k);
                            c4 = v2.mUnk_08 <= t4.mUnk_08 + 0x30000;
                        }
                        if (!c4) {
                            continue;
                        }
                        if (func_ov129_02100838(mUnk_57fc[i], mUnk_57ec[k]) != 0) {
                            {
                                UnkStruct_020391e8 v3 = func_ov129_02100914(k);
                                mUnk_57fc[i]->StartMoveToPosInFrames(&v3, 16);
                            }
                            {
                                UnkStruct_020391e8 v4 = func_ov129_02100914(k);
                                mUnk_57fc[i]->func_ov129_02102a48(&v4, 16);
                            }
                            mUnk_57fc[i]->mUnk_54 = 6;
                            mUnk_57fc[i]->mUnk_58 = mUnk_57ec[k];
                            mUnk_57ec[k] = mUnk_57fc[i];
                            mUnk_57fc[i] = 0;
                            mUnk_57ac[i][mUnk_5824[i]] = 0;
                            func_ov130_021232a8(262);
                            for (s32 m = 0; m < 4; m++) {
                                mUnk_5868[m] = 0;
                            }
                            mUnk_57ac[i][mUnk_5824[i]] = func_ov129_02101fe0(i);
                            if (mUnk_57ac[i][mUnk_5824[i]] != 0) {
                                {
                                    UnkStruct_020391e8 v5 = func_ov129_02100a78(i, mUnk_5824[i]);
                                    mUnk_57ac[i][mUnk_5824[i]]->StartMoveToPosInFrames(&v5, 16);
                                }
                                {
                                    UnkStruct_020391e8 v6 = func_ov129_021009a8(i, mUnk_5824[i]);
                                    (mUnk_57ac[i][mUnk_5824[i]])->func_ov129_02102a48(&v6, 16);
                                }
                                mUnk_57ac[i][mUnk_5824[i]]->mUnk_54 = 4;
                                mUnk_57ac[i][mUnk_5824[i]]->SetFaceUpForAllPlayers();
                                mUnk_5824[i] = -1;
                            }
                            break;
                        }
                    }
                    if (mUnk_57fc[i] != 0) {
                        mUnk_57fc[i]->func_ov129_02102c3c();
                        mUnk_57fc[i] = 0;
                        mUnk_5824[i] = -1;
                    }
                }
            }
            if (mUnk_5820[i] == 0) {
                mUnk_5834[i]++;
            }
            if (mUnk_5820[i] == 0 && func_ov129_02100778(i) != 0) {
                mUnk_5820[i] = 1;
                if (i == data_020887f0) {
                    func_ov127_0209987c(24, 128, 96, 0, -1, 9);
                    func_ov130_02122d50();
                    func_ov130_021232a8(125);
                }
                mUnk_588c.SetRowValue(i, mUnk_5834[i]);
                mUnk_5844[i] = v1;
                mUnk_5854++;
            }
        }
    }
    if (mUnk_5854 >= data_02088804 - 1) {
        mUnk_5920 = &UnkStruct_02100d04::func_ov129_02100cc8;
        if (mUnk_5820[data_020887f0] == 0) {
            func_ov130_02122d50();
        }
        for (s32 i = 0; i < 4; i++) {
            if (mUnk_5820[i] == 0) {
                mUnk_5844[i] = data_02088804 - 1;
                mUnk_588c.SetRowValue(i, -1);
            }
        }
    }
    if (mUnk_5920 == &UnkStruct_02100d04::func_ov129_02100d04 && func_ov129_021005d8() == 0) {
        mUnk_5880++;
        if (mUnk_5880 == 30) {
            if (mUnk_5820[data_020887f0] != 0) {
                return;
            }
            func_ov127_0209987c(23, 128, 72, 0, -1, 16);
            return;
        }
        if (mUnk_5880 != 180) {
            return;
        }
        mUnk_5920 = &UnkStruct_02100d04::func_ov129_02101a74;
        for (s32 i = 0; i < 4; i++) {
            if ((data_02088854[i] & 2) != 0 && mUnk_57fc[i] != 0) {
                mUnk_57fc[i]->func_ov129_02102c3c();
                mUnk_57fc[i] = 0;
                mUnk_5824[i] = -1;
            }
        }
        return;
    }
    mUnk_5880 = 0;
    if (mUnk_5820[data_020887f0] == 1 || func_ov129_021006b8(data_020887f0) != 0) {
        func_ov127_020996ac(23);
        mUnk_587c = 0;
        return;
    }
    mUnk_587c++;
    if (mUnk_587c < 90) {
        return;
    }
    if (mUnk_587c != 90) {
        mUnk_587c = 90;
        return;
    }
    func_ov127_0209987c(23, 128, 72, 0, -1, 16);
}

void UnkStruct_02100d04::func_ov129_02100cc8() {
    mUnk_5878 = 120;
    func_ov127_020996ac(23);
    mUnk_5920 = &UnkStruct_02100d04::func_ov129_02100c94;
}

void UnkStruct_02100d04::func_ov129_02100c94() {
    mUnk_5878--;
    if (mUnk_5878 <= 0) {
        mUnk_5920 = &UnkStruct_02100d04::func_ov129_02100c34;
    }
}

void UnkStruct_02100d04::func_ov129_02100c34() {
    func_ov127_020996ac(24);
    for (s32 i = 0; i < 4; i++) {
        mUnk_5885[i] = 0;
    }
    mUnk_5920 = &UnkStruct_02100d04::func_ov129_02100c0c;
    mUnk_588c.StartRanking();
}

void UnkStruct_02100d04::func_ov129_02100c0c() {
    if (mUnk_588c.mIsRevealDone != 0) {
        mUnk_5920 = &UnkStruct_02100d04::func_ov129_02100b54;
    }
}

void UnkStruct_02100d04::func_ov129_02100b54() {
    mUnk_5920 = &UnkStruct_02100d04::func_ov129_02100b50;
    s32 v1 = 1;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && mUnk_5844[i] > 0) {
            v1 = 0;
            break;
        }
    }
    SetKindLayer(1);
    if (v1 == 1) {
        func_ov129_020b91cc(12);
    } else {
        func_ov129_020b91cc(mUnk_5844[data_020887f0] + 21);
    }
}

void UnkStruct_02100d04::func_ov129_02100b50() {}

UnkStruct_020391e8 func_ov129_02100aa4(s32 a) {
    if (a == data_020887f0) {
        return UnkStruct_020391e8(0x80000, 0xa0000);
    }
    if (a < data_020887f0) {
        return UnkStruct_020391e8(0xe0000, ((data_02088804 - 1) * -64 + 32 + (a << 6)) << 12);
    }
    return UnkStruct_020391e8(0xe0000, (data_02088804 * -64 + 32 + (a << 6)) << 12);
}

UnkStruct_020391e8 func_ov129_02100a78(s32 a, s32 b) {
    return UnkStruct_020391e8((b * 48 + 56) << 12, 0x68000);
}

UnkStruct_020391e8 func_ov129_021009a8(s32 a, s32 b) {
    if (a == data_020887f0) {
        return UnkStruct_020391e8((b * 48 + 56) << 12, 0x68000);
    }
    if (a < data_020887f0) {
        return UnkStruct_020391e8((176 - b * 48) << 12, ((data_02088804 - 1) * -64 + 32 + (a << 6)) << 12);
    }
    return UnkStruct_020391e8((176 - b * 48) << 12, (data_02088804 * -64 + 32 + (a << 6)) << 12);
}

UnkStruct_020391e8 func_ov129_02100914(s32 a) {
    if (data_02088804 <= 2) {
        return UnkStruct_020391e8((a * 96 + 80) << 12, 0x28000);
    }
    if (data_02088804 == 3) {
        return UnkStruct_020391e8((a * 80 + 48) << 12, 0x28000);
    }
    return UnkStruct_020391e8(((a << 6) + 32) << 12, 0x28000);
}

s32 UnkStruct_02100d04::func_ov129_021008dc(s32 a) {
    s32 v1 = 0;
    for (s32 i = 0; i < 104; i++) {
        if (mUnk_512c[a][i] == 0) {
            return v1;
        }
        v1++;
    }
    return v1;
}

s32 UnkStruct_02100d04::func_ov129_021008a8(s32 a) {
    s32 v1 = 0;
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_57ac[a][i] != 0) {
            v1++;
        }
    }
    return v1;
}

BOOL UnkStruct_02100d04::func_ov129_02100838(UnkStruct_020c984cB *a, UnkStruct_020c984cB *b) {
    u8 v1 = a->mRank;
    if (v1 == 1) {
        return b->mRank == 2 || b->mRank == 13;
    }
    if (v1 == 13) {
        return b->mRank == 1 || b->mRank == 12;
    }
    return b->mRank == v1 - 1 || b->mRank == v1 + 1;
}

void UnkStruct_02100d04::func_ov129_021007d8(UnkStruct_020c984cB **a, s32 b) {
    for (s32 i = 0; i < b; i++) {
        u32 v1 = (b * ((func_0200e6f4() >> 16) & 0x7fff)) >> 15;
        u32 v2 = (b * ((func_0200e6f4() >> 16) & 0x7fff)) >> 15;
        UnkStruct_020c984cB *v3 = a[v1];
        UnkStruct_020c984cB *v4 = a[v2];
        a[v1] = v4;
        a[v2] = v3;
    }
}

BOOL UnkStruct_02100d04::func_ov129_02100778(s32 a) {
    if (func_ov129_021008dc(a) > 0) {
        return 0;
    }
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_57ac[a][i] != 0) {
            return 0;
        }
    }
    return 1;
}

BOOL UnkStruct_02100d04::func_ov129_021006b8(s32 a) {
    if ((data_02088854[a] & 2) == 0) {
        return 0;
    }
    for (s32 j = 0; j < 4; j++) {
        if (mUnk_57ac[a][j] != 0) {
            for (s32 k = 0; k < data_02088804; k++) {
                if (func_ov129_02100838(mUnk_57ac[a][j], mUnk_57ec[k]) == 1) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

BOOL UnkStruct_02100d04::func_ov129_021005d8() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            for (s32 j = 0; j < 4; j++) {
                if (mUnk_57ac[i][j] != 0) {
                    for (s32 k = 0; k < data_02088804; k++) {
                        if (func_ov129_02100838(mUnk_57ac[i][j], mUnk_57ec[k]) == 1) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

UnkStruct_020c984cB::~UnkStruct_020c984cB() {}

UnkStruct_02100d04::~UnkStruct_02100d04() {}
