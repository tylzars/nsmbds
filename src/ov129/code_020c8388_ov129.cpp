#include "ov129/code_020c8388_ov129.h"
#include "main/code_02010094.h"

void UnkStruct_020c5f08::func_ov129_020c8510() {
    if (mUnk_128 == 1) {
        s32 a = (func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15;
        s32 b = mUnk_104[0];
        mUnk_104[0] = mUnk_104[a];
        mUnk_104[a] = b;
    } else {
        s32 c;
        for (c = 0; c < 4; c++) {
            mUnk_104[c] = c;
        }
        for (c = 0; c < 4; c++) {
            s32 d = (func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15;
            s32 e = mUnk_104[c];
            mUnk_104[c] = mUnk_104[d];
            mUnk_104[d] = e;
        }
    }
    for (s32 i = 0; i < 4; i++) {
        mUnk_114[i] = 0;
        mUnk_c0[i].mUnk_04 = mUnk_104[i] * 64 + 32;
        if (i % 2 == 0) {
            mUnk_c0[i].mUnk_08 = -212;
            mUnk_124[i] = 0;
        } else {
            mUnk_c0[i].mUnk_08 = 180;
            mUnk_124[i] = 1;
        }
        mUnk_f4[i] = -1;
        mUnk_f0[i] = 0;
    }
    mUnk_350 = 0;
}

void UnkStruct_020c5f08::func_ov129_020c8490() {
    if (mUnk_34c[mUnk_2a0] == 1) {
        if (mUnk_34c[data_020887f0] == 1) {
            func_ov129_020c8470();
        } else {
            func_ov129_020c8450();
        }
    } else {
        if (mUnk_34c[data_020887f0] == 1) {
            func_ov129_020c8450();
        } else {
            func_ov129_020c8470();
        }
    }
}

void UnkStruct_020c5f08::func_ov129_020c8470() {
    u8 *a = (u8 *) G2S_GetBG0CharPtr() + 0x6000;
    MIi_CpuCopy16(G2S_GetBG0CharPtr(), (void *) a, 0x6000);
}

void UnkStruct_020c5f08::func_ov129_020c8450() {
    u8 *a = (u8 *) G2_GetBG0CharPtr() + 0xc000;
    MIi_CpuCopy16(G2_GetBG0CharPtr(), (void *) a, 0x6000);
}

void UnkStruct_020c5f08::func_ov129_020c83d0() {
    if (mUnk_34c[mUnk_2a0] == 1) {
        if (mUnk_34c[data_020887f0] == 1) {
            func_ov129_020c83ac();
        } else {
            func_ov129_020c8388();
        }
    } else {
        if (mUnk_34c[data_020887f0] == 1) {
            func_ov129_020c8388();
        } else {
            func_ov129_020c83ac();
        }
    }
}

void UnkStruct_020c5f08::func_ov129_020c83ac() {
    u8 *a = (u8 *) G2S_GetBG0CharPtr();
    MIi_CpuCopy16((u8 *) G2S_GetBG0CharPtr() + 0x6000, (void *) a, 0x6000);
}

void UnkStruct_020c5f08::func_ov129_020c8388() {
    u8 *a = (u8 *) G2_GetBG0CharPtr();
    MIi_CpuCopy16((u8 *) G2_GetBG0CharPtr() + 0xc000, (void *) a, 0x6000);
}
