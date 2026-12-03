#include "ov129/code_02100d04_ov129.h"

static inline u8 func_ov129_02100d04_inline(const Unk02021514 *a) {
    return a->mUnk_00;
}

void UnkStruct_02100d04::func_ov129_02100d04() {
    s32 v1 = mUnk_5854;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (func_ov129_02100778(i) == 0) {
                if (data_0208b4c8[i].mUnk_00 != 0) {
                    mUnk_5868[i] = 0;
                } else if (mUnk_5868[i] < 180) {
                    mUnk_5868[i] += 1;
                }
                if (mUnk_57fc[i] == 0) {
                    for (s32 j = 0; j < 4; j++) {
                        if (mUnk_57ac[i][j] != 0 && mUnk_57ac[i][j]->func_ov129_020bcc28() != 0) {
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
                    UnkStruct_020391e8 v2 = mUnk_57fc[i]->mUnk_04;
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
                                mUnk_57fc[i]->func_ov129_020bcec4(&v3, 16);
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
                                    mUnk_57ac[i][mUnk_5824[i]]->func_ov129_020bcec4(&v5, 16);
                                }
                                {
                                    UnkStruct_020391e8 v6 = func_ov129_021009a8(i, mUnk_5824[i]);
                                    (mUnk_57ac[i][mUnk_5824[i]])->func_ov129_02102a48(&v6, 16);
                                }
                                mUnk_57ac[i][mUnk_5824[i]]->mUnk_54 = 4;
                                mUnk_57ac[i][mUnk_5824[i]]->func_ov129_020bcbd4();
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
                mUnk_588c.func_ov129_020c13a8(i, mUnk_5834[i]);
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
                mUnk_588c.func_ov129_020c13a8(i, -1);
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
