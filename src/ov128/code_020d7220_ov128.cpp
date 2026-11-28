#include "ov128/code_020d7220_ov128.h"

void UnkStruct_020d5a10::func_ov128_020d7220(s32 a) {
    if (mUnk_26ac_e.mUnk_a82[a] == 0) {
        mUnk_26ac_e.mUnk_790[a] = 0;
        mUnk_26ac_e.mUnk_a82[a]++;
        if (mUnk_26ac_e.mUnk_b72[a] == 0) {
            mUnk_26ac_e.mUnk_3cc[a] = data_ov128_020fb814[mUnk_26ac_e.mUnk_b72[a]];
        } else {
            mUnk_26ac_e.mUnk_3cc[a] = -data_ov128_020fb814[mUnk_26ac_e.mUnk_b72[a]];
        }
        mUnk_26ac_e.mUnk_54c[a] = data_ov128_020fb834[mUnk_26ac_e.mUnk_b72[a]];
        return;
    }
    mUnk_26ac_e.mUnk_00c[a] += mUnk_26ac_e.mUnk_3cc[a];
    mUnk_26ac_e.mUnk_1ec[a] += mUnk_26ac_e.mUnk_54c[a];
    if (mUnk_26ac_e.mUnk_790[a] == 0) {
        if (mUnk_26ac_e.mUnk_3cc[a] > 0) {
            mUnk_26ac_e.mUnk_3cc[a] -= data_ov128_020fb844[mUnk_26ac_e.mUnk_b72[a]];
            if (mUnk_26ac_e.mUnk_3cc[a] <= 0) {
                mUnk_26ac_e.mUnk_3cc[a] = 0;
                mUnk_26ac_e.mUnk_790[a] = 2;
            }
        } else if (mUnk_26ac_e.mUnk_3cc[a] < 0) {
            mUnk_26ac_e.mUnk_3cc[a] += data_ov128_020fb844[mUnk_26ac_e.mUnk_b72[a]];
            if (mUnk_26ac_e.mUnk_3cc[a] >= 0) {
                mUnk_26ac_e.mUnk_3cc[a] = 0;
                mUnk_26ac_e.mUnk_790[a] = 1;
            }
        }
    } else if (mUnk_26ac_e.mUnk_790[a] == 1) {
        mUnk_26ac_e.mUnk_3cc[a] += data_ov128_020fb844[mUnk_26ac_e.mUnk_b72[a]];
        if (mUnk_26ac_e.mUnk_3cc[a] >= data_ov128_020fb814[mUnk_26ac_e.mUnk_b72[a]]) {
            mUnk_26ac_e.mUnk_790[a] = 0;
        }
    } else {
        mUnk_26ac_e.mUnk_3cc[a] -= data_ov128_020fb844[mUnk_26ac_e.mUnk_b72[a]];
        if (mUnk_26ac_e.mUnk_3cc[a] <= -data_ov128_020fb814[mUnk_26ac_e.mUnk_b72[a]]) {
            mUnk_26ac_e.mUnk_790[a] = 0;
        }
    }
    func_ov128_020d7a00(a);
}

void UnkStruct_020d5a10::func_ov128_020d7468(s32 a) {
    if (mUnk_26ac_e.mUnk_a82[a] == 0) {
        mUnk_26ac_e.mUnk_790[a] = ((func_020442b0((u32 *) data_0208b5e8) >> 16 & 0x7fff) * 16 >> 15) << 12;
        mUnk_26ac_e.mUnk_a82[a]++;
        return;
    }
    s32 v1 = mUnk_26ac_e.mUnk_790[a] >> 4;
    s32 v2 = (s32) (((s64) data_02080304[v1 * 2 + 1] * data_ov128_020fb804[mUnk_26ac_e.mUnk_b72[a]] + 0x800) >> 12);
    mUnk_26ac_e.mUnk_00c[a] += v2;
    s32 v3 = mUnk_26ac_e.mUnk_790[a] >> 4;
    s32 v4 = (s32) (((s64) data_02080304[v3 * 2] * data_ov128_020fb804[mUnk_26ac_e.mUnk_b72[a]] + 0x800) >> 12);
    mUnk_26ac_e.mUnk_1ec[a] += v4;
    func_ov128_020d7a00(a);
}

void UnkStruct_020d5a10::func_ov128_020d7590(s32 a) {
    if (mUnk_26ac_e.mUnk_a82[a] == 0) {
        mUnk_26ac_e.mUnk_a82[a]++;
        s32 v1 = a;
        s32 v2 = 0;
        while (v1 >= 8) {
            v1 -= 8;
            v2++;
        }
        if (mUnk_26ac_e.mUnk_a03[v2] != 0) {
            mUnk_26ac_e.mUnk_790[a] = 0x8000;
        } else {
            mUnk_26ac_e.mUnk_790[a] = 0;
        }
        return;
    }
    s32 v3 = mUnk_26ac_e.mUnk_790[a] >> 4;
    s32 v4 = (s32) (((s64) data_02080304[v3 * 2 + 1] * data_ov128_020fb7f4[mUnk_26ac_e.mUnk_b72[a]] + 0x800) >> 12);
    mUnk_26ac_e.mUnk_00c[a] += v4;
    s32 v5 = mUnk_26ac_e.mUnk_790[a] >> 4;
    s32 v6 = (s32) (((s64) data_02080304[v5 * 2] * data_ov128_020fb7f4[mUnk_26ac_e.mUnk_b72[a]] + 0x800) >> 12);
    mUnk_26ac_e.mUnk_1ec[a] += v6;
    func_ov128_020d7a00(a);
}

void UnkStruct_020d5a10::func_ov128_020d76cc(s32 a) {
    if (mUnk_26ac_e.mUnk_a82[a] == 0) {
        mUnk_26ac_e.mUnk_a82[a]++;
        if (mUnk_26ac_e.mUnk_9fb[a & 7] != 0) {
            mUnk_26ac_e.mUnk_790[a] = 0x4000;
        } else {
            mUnk_26ac_e.mUnk_790[a] = 0xc000;
        }
        return;
    }
    s32 v1 = mUnk_26ac_e.mUnk_790[a] >> 4;
    s32 v2 = (s32) (((s64) data_02080304[v1 * 2 + 1] * data_ov128_020fb7e4[mUnk_26ac_e.mUnk_b72[a]] + 0x800) >> 12);
    mUnk_26ac_e.mUnk_00c[a] += v2;
    s32 v3 = mUnk_26ac_e.mUnk_790[a] >> 4;
    s32 v4 = (s32) (((s64) data_02080304[v3 * 2] * data_ov128_020fb7e4[mUnk_26ac_e.mUnk_b72[a]] + 0x800) >> 12);
    mUnk_26ac_e.mUnk_1ec[a] += v4;
    func_ov128_020d7a00(a);
}

void UnkStruct_020d5a10::func_ov128_020d77ec(s32 a) {
    if (mUnk_26ac_e.mUnk_a82[a] == 0) {
        mUnk_26ac_e.mUnk_790[a] = mUnk_26ac_e.mUnk_970[mUnk_26ac_e.mUnk_b72[a]];
        mUnk_26ac_e.mUnk_a82[a]++;
        return;
    }
    s32 v1 = mUnk_26ac_e.mUnk_790[a] >> 4;
    s32 v2 = (s32) (((s64) data_02080304[v1 * 2 + 1] * data_ov128_020fb7d4[mUnk_26ac_e.mUnk_b72[a]] + 0x800) >> 12);
    mUnk_26ac_e.mUnk_00c[a] += v2;
    s32 v3 = mUnk_26ac_e.mUnk_790[a] >> 4;
    s32 v4 = (s32) (((s64) data_02080304[v3 * 2] * data_ov128_020fb7d4[mUnk_26ac_e.mUnk_b72[a]] + 0x800) >> 12);
    mUnk_26ac_e.mUnk_1ec[a] += v4;
    func_ov128_020d7a00(a);
}

void UnkStruct_020d5a10::func_ov128_020d7900(s32 a) {
    if (mUnk_26ac_e.mUnk_a82[a] == 0) {
        mUnk_26ac_e.mUnk_790[a] = 0x6000;
        mUnk_26ac_e.mUnk_a82[a]++;
        return;
    }
    s32 v1 = mUnk_26ac_e.mUnk_790[a] >> 4;
    s32 v2 = (s32) (((s64) data_02080304[v1 * 2 + 1] * data_ov128_020fb824[mUnk_26ac_e.mUnk_b72[a]] + 0x800) >> 12);
    mUnk_26ac_e.mUnk_00c[a] += v2;
    s32 v3 = mUnk_26ac_e.mUnk_790[a] >> 4;
    s32 v4 = (s32) (((s64) data_02080304[v3 * 2] * data_ov128_020fb824[mUnk_26ac_e.mUnk_b72[a]] + 0x800) >> 12);
    mUnk_26ac_e.mUnk_1ec[a] += v4;
    func_ov128_020d7a00(a);
}

void UnkStruct_020d5a10::func_ov128_020d7a00(s32 a) {
    s32 v1 = mUnk_26ac_e.mUnk_00c[a] >> 12;
    s32 v2 = mUnk_26ac_e.mUnk_1ec[a] >> 12;
    if (v1 > 272) {
        mUnk_26ac_e.mUnk_00c[a] = -0x10000;
    }
    if (v1 < -16) {
        mUnk_26ac_e.mUnk_00c[a] = 0x110000;
    }
    if (v2 > 208) {
        mUnk_26ac_e.mUnk_1ec[a] = -0x10000;
    }
    if (v2 < -16) {
        mUnk_26ac_e.mUnk_1ec[a] = 0xd0000;
    }
}

void UnkStruct_020d5a10::func_ov128_020d7a80(s32 a) {
    mUnk_26ac_e.mUnk_3cc[a] = 0;
    mUnk_26ac_e.mUnk_54c[a] = 0;
}

void UnkStruct_020d5a10::func_ov128_020d7a98(s32 a) {
    u16 v1 = mUnk_26ac_e.mUnk_982;
    mUnk_26ac_e.mUnk_bea[a] = 1;
    mUnk_26ac_e.mUnk_a82[a] = 0;
    mUnk_26ac_e.mUnk_a0a[a] = data_ov128_020ff538[v1] + 1;
}

void UnkStruct_020d5a10::func_ov128_020d7ad0() {
    for (s32 v1 = 0; v1 < 120; v1++) {
        if (mUnk_26ac_e.mUnk_afa[v1] != 0) {
            (this->*data_ov128_02105f4c[mUnk_26ac_e.mUnk_a0a[v1]])(v1);
        }
    }
}

void UnkStruct_020d5a10::func_ov128_020d7b34(s32 a) {
    mUnk_26ac_e.mUnk_97a = mUnk_26ac_e.mUnk_00c[mUnk_26ac_e.mUnk_c63 - 1] >> 12;
    mUnk_26ac_e.mUnk_97c = mUnk_26ac_e.mUnk_1ec[mUnk_26ac_e.mUnk_c63 - 1] >> 12;
    mUnk_26ac_e.mUnk_978 = 96;
    mUnk_26ac_e.mUnk_78c = 3;
    mUnk_26ac_e.mUnk_97e = 200;
    s32 v1 = mUnk_64;
    while (v1 >= 5) {
        v1 -= 5;
    }
    if (v1 != 4) {
        mUnk_26ac_e.mUnk_97e += 8;
    }
    if (a == 0) {
        mUnk_26ac_e.mUnk_97e = 128;
    }
    mUnk_26ac_e.mUnk_c66 = a;
    func_ov128_020d5fe0();
}

void UnkStruct_020d5a10::func_ov128_020d7be4() {
    s32 v1 = data_0208b4c4;
    s32 v2 = 0;
    if (data_0208b4c8[v1].mUnk_00 != 0) {
        if (data_0208b4c8[v1].mUnk_01 != 0) {
            v2 = 1;
        }
    }
    if (v2 == 0) {
        return;
    }
    s32 v3 = data_0208b4c8[v1].mUnk_02 - (mUnk_26ac_e.mUnk_00c[mUnk_26ac_e.mUnk_c63 - 1] >> 12);
    s32 v4 = data_0208b4c8[v1].mUnk_03 - (mUnk_26ac_e.mUnk_1ec[mUnk_26ac_e.mUnk_c63 - 1] >> 12);
    if (v3 <= 16 && v3 >= -16 && v4 <= 16 && v4 >= -16) {
        func_ov128_020d7b34(1);
        func_ov128_020d6248(mUnk_26ac_e.mUnk_c63 - 1);
        s32 v5 = 0;
        if (mUnk_64 >= 10) {
            v5 = 2;
        } else if (mUnk_64 >= 5) {
            v5 = 1;
        }
        func_ov130_021232bc(18);
        func_ov130_021232bc(data_ov128_020fb7b4[v5] + mUnk_26ac_e.mUnk_c67 * 8);
        return;
    }
    for (s32 v6 = 0; v6 < 120; v6++) {
        if (mUnk_26ac_e.mUnk_afa[v6] == 1 && mUnk_26ac_e.mUnk_a0a[v6] != 9) {
            s32 v7 = data_0208b4c8[v1].mUnk_02 - (mUnk_26ac_e.mUnk_00c[v6] >> 12);
            s32 v8 = data_0208b4c8[v1].mUnk_03 - (mUnk_26ac_e.mUnk_1ec[v6] >> 12);
            if (v7 <= 16 && v7 >= -16 && v8 <= 16 && v8 >= -16) {
                func_ov128_020d6eb8(v6);
                mUnk_26ac_e.mUnk_c66 = 0;
                mUnk_26ac_e.mUnk_a0a[v6] = 9;
                mUnk_26ac_e.mUnk_880[v6] = 64;
                if (mUnk_26ac_e.mUnk_980 == 0) {
                    return;
                }
                s32 v9 = ((mUnk_26ac_e.mUnk_00c[mUnk_26ac_e.mUnk_c63 - 1] >> 12) - 128) * 48 >> 7;
                if (v9 >= 48) {
                    v9 = 48;
                }
                if (v9 <= -48) {
                    v9 = -48;
                }
                func_ov130_021232d0(1, mUnk_26ac_e.mUnk_c67 * 8 + 78, 0xffff, v9);
                func_ov130_021232bc(9);
                return;
            }
        }
    }
}
