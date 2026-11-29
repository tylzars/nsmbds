#include "ov129/code_020fe950_ov129.h"

// non-matching: regs, sched: add r0, sl, #896 before str r2, [sl, #192] and ldr r1, [r1, #4] after it, not ldr r1, [r1,
// #4] first; the strb at +0x848 and +0x84d use base r1, not r0; the zero stores after the loop use r2 with bases r3 and
// r1, not r1 with bases r2 and r0; 25 words differ (first +0x14)
s32 UnkStruct_020fc7e8::func_v19(s32 a) {
    mUnk_c0 = data_ov129_0211b20c;
    mUnk_380.func_ov129_020c0b14();
    switch (data_02088804) {
        case 2:
            mUnk_e0 = 6;
            mUnk_e4 = 80;
            mUnk_e8 = 48;
            break;
        case 3:
            mUnk_e0 = 7;
            mUnk_e4 = 72;
            mUnk_e8 = 40;
            break;
        case 4:
            mUnk_e0 = 9;
            mUnk_e4 = 56;
            mUnk_e8 = 24;
            break;
        default:
            mUnk_e0 = 0;
            break;
    }
    for (s32 i = 0; i < 11; i++) {
        for (s32 j = 0; j < 11; j++) {
            mUnk_19c[i][j] = -1;
            UnkStruct_020391e8 v1(0);
            v1.mUnk_04 = (mUnk_e4 + i * 16 - 8) << 12;
            v1.mUnk_08 = (mUnk_e8 + j * 16 - 8) << 12;
            mUnk_854[i][j].func_ov129_021002a0(&v1, -1);
        }
    }
    switch (data_02088804) {
        case 2:
            func_ov129_020fe904(3, 3, 0, 0);
            func_ov129_020fe904(4, 3, 1, 0);
            func_ov129_020fe904(3, 4, 1, 0);
            func_ov129_020fe904(4, 4, 0, 0);
            break;
        case 3:
            func_ov129_020fe904(3, 3, 2, 0);
            func_ov129_020fe904(4, 3, 0, 0);
            func_ov129_020fe904(5, 3, 1, 0);
            func_ov129_020fe904(3, 4, 1, 0);
            func_ov129_020fe904(4, 4, 2, 0);
            func_ov129_020fe904(5, 4, 0, 0);
            func_ov129_020fe904(3, 5, 0, 0);
            func_ov129_020fe904(4, 5, 1, 0);
            func_ov129_020fe904(5, 5, 2, 0);
            break;
        case 4:
            func_ov129_020fe904(3, 4, 0, 0);
            func_ov129_020fe904(4, 4, 0, 0);
            func_ov129_020fe904(3, 5, 0, 0);
            func_ov129_020fe904(4, 5, 0, 0);
            func_ov129_020fe904(6, 5, 1, 0);
            func_ov129_020fe904(7, 5, 1, 0);
            func_ov129_020fe904(6, 6, 1, 0);
            func_ov129_020fe904(7, 6, 1, 0);
            func_ov129_020fe904(5, 3, 2, 0);
            func_ov129_020fe904(6, 3, 2, 0);
            func_ov129_020fe904(5, 4, 2, 0);
            func_ov129_020fe904(6, 4, 2, 0);
            func_ov129_020fe904(4, 6, 3, 0);
            func_ov129_020fe904(5, 6, 3, 0);
            func_ov129_020fe904(4, 7, 3, 0);
            func_ov129_020fe904(5, 7, 3, 0);
            break;
    }
    mUnk_c8 = mUnk_bc - 1;
    mUnk_cc = mUnk_bc - 1;
    mUnk_ec = 0;
    mUnk_f0 = 0;
    mUnk_f4 = 0;
    mUnk_104 = 0;
    mUnk_100 = 0;
    mUnk_47c.func_ov130_02125a7c(&data_ov129_0211f904, 0, 0, 1, 1);
    mUnk_47c.mUnk_31 = 1;
    mUnk_47c.mUnk_28 = func_ov127_02099ae0();
    mUnk_4b4.func_ov130_02125a7c(&data_ov129_0211f798, 0, 0, 1, 1);
    mUnk_4b4.mUnk_31 = 1;
    mUnk_4b4.mUnk_28 = func_ov127_02099ae0();
    mUnk_4ec.func_ov130_02125a7c(&data_ov129_0211f90c, 0, 1, 1, 1);
    mUnk_4ec.mUnk_31 = 0;
    mUnk_4ec.mUnk_28 = func_ov127_02099ae0();
    mUnk_524.func_ov130_02125a7c(&data_ov129_0211f8fc, 0, 0, 1, 1);
    mUnk_524.mUnk_31 = 1;
    mUnk_524.mUnk_28 = func_ov127_02099ae0();
    mUnk_55c.func_ov130_02125a7c(&data_ov129_0211fe58, 1, 1, 1, 1);
    mUnk_55c.mUnk_31 = 0;
    mUnk_55c.mUnk_28 = func_ov127_02099ae0();
    for (s32 i = 0; i < 5; i++) {
        mUnk_594[i].func_ov130_02125a7c(&data_ov129_0211f728[i], 1, 0, 1, 1);
        mUnk_594[i].mUnk_31 = 1;
        mUnk_594[i].mUnk_28 = func_ov127_02099ae0();
    }
    mUnk_6ac.func_ov130_02125a7c(&data_ov129_0211f750, 1, 0, 1, 1);
    mUnk_6ac.mUnk_31 = 1;
    mUnk_6ac.mUnk_28 = func_ov127_02099ae0();
    mUnk_170 = 0xc0000;
    mUnk_37b4 = 0;
    for (s32 i = 0; i < 5; i++) {
        mUnk_834[i] = func_ov129_020fe4e8(i + 1);
        mUnk_134[i].mUnk_04 = (96 + i * 48) << 12;
        mUnk_134[i].mUnk_08 = 0xa0000;
        mUnk_71c[i].func_ov130_02125a7c(&data_ov129_0211f390[mUnk_834[i]], 0, 0, 1, 1);
        mUnk_71c[i].mUnk_31 = 1;
        mUnk_71c[i].mUnk_28 = func_ov127_02099ae0();
        mUnk_848[i] = 0;
        mUnk_84d[i] = 1;
    }
    for (s32 i = 0; i < 4; i++) {
        mUnk_d0[i] = i;
        mUnk_37c8[i] = 0;
    }
    mUnk_37b8 = 0;
    mUnk_37bc = 0;
    mUnk_37c0 = 0;
    mUnk_128.mUnk_04 = 0;
    mUnk_128.mUnk_08 = 0;
    mUnk_118 = 0;
    mUnk_120 = 0;
    mUnk_11c = 0;
    mUnk_124 = 0;
    mUnk_180 = 0;
    mUnk_185 = 0;
    mUnk_37b0 = 0;
}
