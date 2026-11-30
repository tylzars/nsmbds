#include "ov129/code_0210158c_ov129.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

void UnkStruct_02100d04::func_ov129_0210158c() {
    mUnk_5920 = &UnkStruct_02100d04::func_ov129_02100d04;
    for (s32 i = 0; i < 4; i++) {
        mUnk_5868[i] = 0;
    }
    mUnk_587c = 0;
    mUnk_5880 = 0;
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
                    mUnk_57ec[i]->func_ov129_020bcec4(&v2, 16);
                }
                {
                    UnkStruct_020391e8 v3 = func_ov129_02100914(i);
                    func_ov129_02102a48(mUnk_57ec[i], &v3, 16);
                }
                mUnk_57ec[i]->mUnk_54 = 6;
                mUnk_57ec[i]->func_ov129_020bcbd4();
            }
        }
    }
    mUnk_5920 = &UnkStruct_02100d04::func_ov129_0210158c;
}

void UnkStruct_02100d04::func_ov129_02101818() {
    func_ov127_020996ac(23);
    mUnk_5920 = &UnkStruct_02100d04::func_ov129_021015d8;
}

void UnkStruct_02100d04::func_ov129_02101848() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && func_ov129_02100778(i) == 0 && mUnk_581c[i] == 0) {
            for (s32 j = 0; j < 4; j++) {
                if (mUnk_57ac[i][j] != 0 && mUnk_57ac[i][j]->func_ov129_020bcc28() != 0) {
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
