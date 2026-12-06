#include "ov129/code_020ff104_ov129.h"
#include "main/code_02010094.h"

s32 UnkStruct_020fc7e8::func_v24() {
    if (!UnkStruct_020b9698::func_v24()) {
        return 0;
    }
    s32 v1[3][12] = {
        {0x91b5, 0x91b6, 0x91b7, 0x91b8, 0x91d5, 0x91d6, 0x91d7, 0x91d8, 0x91f5, 0x91f6, 0x91f7, 0x91f8},
        {0x9120, 0x91b6, 0x9122, 0x9123, 0x9140, 0x9141, 0x9142, 0x9143, 0x91f5, 0x9161, 0x9162, 0x91f8},
        {0x9124, 0x91b6, 0x9126, 0x9127, 0x9144, 0x9145, 0x9146, 0x9147, 0x91f5, 0x91f6, 0x9166, 0x91f8},
    };
    s32 v2[5] = {0, 1, 2, 1, 0};
    for (s32 i = 0; i < 3; i++) {
        for (s32 j = 0; j < 4; j++) {
            u16 v3 = v1[v2[mUnk_47c.mUnk_1c]][j + i * 4];
            u16 *v8 = (u16 *) G2_GetBG2ScrPtr() + 0xb5 + i * 32 + j;
            MIi_CpuClear16(v3, v8, 2);
        }
    }
    s32 v4[3][28] = {
        {0x43c0, 0x43c0, 0x5234, 0x5235, 0x5236, 0x5237, 0x5238, 0x43c0, 0x43c0, 0x9254,
         0x7255, 0x5256, 0x5257, 0x5258, 0x43c0, 0x43c0, 0xa274, 0x7275, 0x6276, 0xb277,
         0xb278, 0x43c0, 0x43c0, 0xa294, 0xa295, 0x6296, 0x6297, 0x6298},
        {0x43c0, 0xb137, 0x5138, 0x5139, 0x513a, 0x513b, 0x513c, 0x43c0, 0xb157, 0x7158,
         0x5159, 0x515a, 0x515b, 0x515c, 0x43c0, 0xa177, 0xa178, 0x7179, 0x6276, 0xb277,
         0xb278, 0x43c0, 0xa197, 0xa198, 0x7199, 0x6296, 0x6297, 0x6298},
        {0x43c0, 0x9131, 0x5132, 0x5133, 0x5134, 0x5135, 0x5136, 0xb150, 0xa151, 0x7152,
         0x7153, 0x5154, 0x5155, 0x5156, 0x7170, 0xa171, 0xa172, 0x7173, 0x6174, 0xb175,
         0xb278, 0x43c0, 0xa191, 0x7192, 0x7193, 0x6296, 0x6297, 0x6298},
    };
    s32 v5[5] = {0, 1, 2, 1, 0};
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 7; j++) {
            u16 v3 = v4[v5[mUnk_4ec.mUnk_1c]][j + i * 7];
            u16 *v8 = (u16 *) G2_GetBG2ScrPtr() + 306 + i * 32 + j;
            MIi_CpuClear16(v3, v8, 2);
        }
    }
    if (v5[mUnk_4ec.mUnk_1c] == 0) {
        u16 *v8 = (u16 *) G2_GetBG2ScrPtr() + 436;
        MIi_CpuClear16(0xa2b4, v8, 2);
        u16 *v9 = (u16 *) G2_GetBG2ScrPtr() + 437;
        MIi_CpuClear16(0xa2b5, v9, 2);
    } else {
        u16 *v8 = (u16 *) G2_GetBG2ScrPtr() + 436;
        MIi_CpuClear16(0x43c0, v8, 2);
        u16 *v9 = (u16 *) G2_GetBG2ScrPtr() + 437;
        MIi_CpuClear16(0x43c0, v9, 2);
    }
    s32 v6[2][6] = {
        {0xb1da, 0xb1db, 0x61dc, 0xb1fa, 0x61fb, 0x61fc},
        {0xb19b, 0xb19c, 0x43c0, 0xb1bb, 0xb1bc, 0x43c0},
    };
    for (s32 i = 0; i < 2; i++) {
        for (s32 j = 0; j < 3; j++) {
            u16 v3 = v6[mUnk_524.mUnk_1c][j + i * 3];
            u16 *v8 = (u16 *) G2_GetBG2ScrPtr() + 218 + i * 32 + j;
            MIi_CpuClear16(v3, v8, 2);
        }
    }
    s32 v7[4] = {0xe2a6, 0xe2a7, 0xe2c6, 0xe2c7};
    if (mUnk_55c.mUnk_1c <= 0) {
        if (mUnk_185 == 1) {
            for (s32 i = 0; i < 2; i++) {
                for (s32 j = 0; j < 2; j++) {
                    u16 v3 = mUnk_194[j + i * 2];
                    u16 *v8 =
                        (u16 *) G2S_GetBG2ScrPtr() + (mUnk_188.mUnk_08 << 5) / 8 + mUnk_188.mUnk_04 / 8 + i * 32 + j;
                    MIi_CpuClear16(v3, v8, 2);
                }
            }
            mUnk_185 = 0;
        }
    } else {
        for (s32 i = 0; i < 2; i++) {
            for (s32 j = 0; j < 2; j++) {
                u16 *v8 = (u16 *) G2S_GetBG2ScrPtr() + (mUnk_188.mUnk_08 << 5) / 8 + mUnk_188.mUnk_04 / 8 + i * 32 + j;
                MIi_CpuClear16(v7[j + i * 2], v8, 2);
            }
        }
    }
    return 1;
}

s32 UnkStruct_020fc7e8::func_v25() {
    return UnkStruct_020b9698::func_v25() != 0;
}

s32 UnkStruct_020fc7e8::func_v23() {
    return UnkStruct_020b9698::func_v23() != 0;
}

s32 UnkStruct_020fc7e8::func_v9() {
    if (mUnk_37b8 >= 2 && mUnk_37b8 <= 4) {
        func_ov130_021262dc(data_ov129_0211f758, mUnk_37bc, 96, -1, 0);
    }
    if (mUnk_37b0 > 0) {
        s32 v1 = 0;
        for (s32 i = 0; i < data_02088804; i++) {
            if (mUnk_37c8[i] == 1) {
                v1++;
            }
        }
        s32 v2 = 0;
        for (s32 i = 0; i < data_02088804; i++) {
            if (mUnk_37c8[i] == 1) {
                mUnk_594[i].func_ov130_021257a8(96 - v1 * 12 + v2 * 24, mUnk_37c4);
                v2++;
            }
        }
        func_ov130_021262dc(data_ov129_0211f774, v1 * 12 + 128, mUnk_37c4, -1, 0);
    }
    mUnk_3798.DrawCurrentPlayer();
    mUnk_380.DrawEntriesAndCounters();
    mUnk_4b4.func_ov130_021257a8(192, 43);
    if (mUnk_180 > 0) {
        mUnk_6e4.func_ov130_021257a8(mUnk_174.mUnk_04, mUnk_174.mUnk_08 - mUnk_180 * 4);
    }
    for (s32 i = 0; i < 5; i++) {
        mUnk_71c[i].func_ov130_021257a8(mUnk_170 / 4096 + (mUnk_134[i].mUnk_04 >> 12), mUnk_134[i].mUnk_08 >> 12);
        if (mUnk_84d[i] == 1 && (mUnk_134[i].mUnk_04 >> 12) >= 96) {
            func_ov130_02125c28(0, data_ov129_0211eed4, (mUnk_134[i].mUnk_04 >> 12) + mUnk_170 / 4096, 176, -1,
                                *((s8 *) ((UnkStruct_02125ae8 *) this + i) + 0x74b), 4096, 4096, 0, 1);
        }
    }
    for (s32 i = 0; i < 11; i++) {
        for (s32 j = 0; j < 11; j++) {
            mUnk_854[i][j].func_ov129_02100100();
            s32 v4 = mUnk_854[i][j].mUnk_18;
            if (func_ov129_020fe2d0(i, j, mUnk_d0[mUnk_c8]) == 1) {
                if (mUnk_100 >= 180 && mUnk_c8 == data_020887f0) {
                    mUnk_6ac.func_ov130_021257a8(mUnk_854[i][j].mUnk_00.mUnk_04 >> 12,
                                                 mUnk_854[i][j].mUnk_00.mUnk_08 >> 12);
                }
            } else if (v4 >= 0) {
                mUnk_594[v4].func_ov130_021257a8(mUnk_854[i][j].mUnk_00.mUnk_04 >> 12,
                                                 mUnk_854[i][j].mUnk_00.mUnk_08 >> 12);
            }
        }
    }
    if (mUnk_180 < 32 && mUnk_180 > 0) {
        func_ov130_02125c28(1, data_ov129_0211eec8, mUnk_174.mUnk_04, mUnk_174.mUnk_08, -1, 2, (mUnk_180 << 9) + 4096,
                            (mUnk_180 << 9) + 4096, 0, 1);
    }
    return 1;
}

s32 UnkStruct_020fc7e8::func_v6() {
    mUnk_3798.AdvanceCycleToTargetPlayer();
    data_ov129_02122468 = 0;
    mUnk_47c.func_ov130_021259e8();
    mUnk_4b4.func_ov130_021259e8();
    mUnk_524.func_ov130_021259e8();
    mUnk_4ec.func_ov130_021259e8();
    if (mUnk_4ec.mUnk_31 == 0) {
        mUnk_4ec.func_ov130_02125750();
    }
    mUnk_55c.func_ov130_021259e8();
    if (mUnk_55c.mUnk_31 == 0) {
        mUnk_55c.func_ov130_02125750();
    }
    for (s32 i = 0; i < 5; i++) {
        mUnk_71c[i].func_ov130_021259e8();
    }
    for (s32 i = 0; i < 5; i++) {
        mUnk_594[i].func_ov130_021259e8();
    }
    mUnk_6ac.func_ov130_021259e8();
    if (mUnk_180 > 0) {
        mUnk_180--;
        if (mUnk_180 == 0) {
            func_ov130_021232a8(144);
        }
        s32 v1 = 4096 - (mUnk_180 << 6);
        if (v1 < 2048) {
            v1 = 2048;
        }
        mUnk_6e4.mUnk_0c.mUnk_04 = v1;
        mUnk_6e4.mUnk_0c.mUnk_08 = v1;
    }
    mUnk_104 += 0x400;
    if (mUnk_104 >= 0x100000) {
        mUnk_104 -= 0x100000;
    }
    func_02023b80(mUnk_104 / 4096, 0);
    func_02023b30(mUnk_104 / 4096, 0);
    mUnk_380.AdvanceBlinkingAndOffsetMove();
    if (mUnk_c0) {
        (this->*mUnk_c0)();
    }
    for (s32 i = 0; i < 11; i++) {
        for (s32 j = 0; j < 11; j++) {
            mUnk_854[i][j].func_ov129_02100138();
        }
    }
    switch (mUnk_37b8) {
        case 2:
            mUnk_37bc -= 8;
            if (mUnk_37bc <= 128) {
                mUnk_37b8 = 3;
                mUnk_37c0 = 90;
            }
            break;
        case 3:
            mUnk_37c0--;
            if (mUnk_37c0 <= 0) {
                mUnk_37b8 = 4;
            }
            break;
        case 4:
            mUnk_37bc -= 8;
            if (mUnk_37bc <= -128) {
                mUnk_37b8 = 5;
            }
            break;
    }
    return 1;
}
