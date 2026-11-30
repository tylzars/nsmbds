#include "ov129/code_020e8cf0_ov129.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

static inline BOOL func_ov129_020e933c_inline(s32 a) {
    if (data_0208b4c8[a].mUnk_00 != 0 && data_0208b4c8[a].mUnk_01 != 0) {
        return 1;
    }
    return 0;
}

static inline void func_ov129_020e933c_inlineB(UnkStruct_020bba38 *a, UnkStruct_020391e8 *b, s16 c) {
    UnkStruct_020391e8 v1 = *b;
    a->func_ov129_020bf864(&v1, c);
}

void UnkStruct_020e7260::func_ov129_020e8cf0(s32 a) {
    if (mUnk_11a5[a] == 0) {
        mUnk_11a5[a]++;
        s32 v1 = a;
        s32 v2 = 0;
        while (v1 >= 8) {
            v1 -= 8;
            v2++;
        }
        if (mUnk_1125[v2] != 0) {
            mUnk_eb0[a] = 0x8000;
        } else {
            mUnk_eb0[a] = 0;
        }
        return;
    }
    s32 v3 = mUnk_eb0[a] >> 4;
    s32 v4 = (s32) (((s64) data_02080304[v3 * 2 + 1] * data_ov129_02115804[mUnk_1295[a]] + 0x800) >> 12);
    mUnk_71c[a] += v4;
    s32 v5 = mUnk_eb0[a] >> 4;
    s32 v6 = (s32) (((s64) data_02080304[v5 * 2] * data_ov129_02115804[mUnk_1295[a]] + 0x800) >> 12);
    mUnk_8fc[a] += v6;
    func_ov129_020e9160(a);
}

void UnkStruct_020e7260::func_ov129_020e8e2c(s32 a) {
    if (mUnk_11a5[a] == 0) {
        mUnk_11a5[a]++;
        if (mUnk_111d[a & 7] != 0) {
            mUnk_eb0[a] = 0x4000;
        } else {
            mUnk_eb0[a] = 0xc000;
        }
        return;
    }
    s32 v1 = mUnk_eb0[a] >> 4;
    s32 v2 = (s32) (((s64) data_02080304[v1 * 2 + 1] * data_ov129_021157f4[mUnk_1295[a]] + 0x800) >> 12);
    mUnk_71c[a] += v2;
    s32 v3 = mUnk_eb0[a] >> 4;
    s32 v4 = (s32) (((s64) data_02080304[v3 * 2] * data_ov129_021157f4[mUnk_1295[a]] + 0x800) >> 12);
    mUnk_8fc[a] += v4;
    func_ov129_020e9160(a);
}

void UnkStruct_020e7260::func_ov129_020e8f4c(s32 a) {
    if (mUnk_11a5[a] == 0) {
        mUnk_eb0[a] = mUnk_1090[mUnk_1295[a]];
        mUnk_11a5[a]++;
        return;
    }
    s32 v1 = mUnk_eb0[a] >> 4;
    s32 v2 = (s32) (((s64) data_02080304[v1 * 2 + 1] * data_ov129_021157e4[mUnk_1295[a]] + 0x800) >> 12);
    mUnk_71c[a] += v2;
    s32 v3 = mUnk_eb0[a] >> 4;
    s32 v4 = (s32) (((s64) data_02080304[v3 * 2] * data_ov129_021157e4[mUnk_1295[a]] + 0x800) >> 12);
    mUnk_8fc[a] += v4;
    func_ov129_020e9160(a);
}

void UnkStruct_020e7260::func_ov129_020e9060(s32 a) {
    if (mUnk_11a5[a] == 0) {
        mUnk_eb0[a] = 0x6000;
        mUnk_11a5[a]++;
        return;
    }
    s32 v1 = mUnk_eb0[a] >> 4;
    s32 v2 = (s32) (((s64) data_02080304[v1 * 2 + 1] * data_ov129_021157d4[mUnk_1295[a]] + 0x800) >> 12);
    mUnk_71c[a] += v2;
    s32 v3 = mUnk_eb0[a] >> 4;
    s32 v4 = (s32) (((s64) data_02080304[v3 * 2] * data_ov129_021157d4[mUnk_1295[a]] + 0x800) >> 12);
    mUnk_8fc[a] += v4;
    func_ov129_020e9160(a);
}

void UnkStruct_020e7260::func_ov129_020e9160(s32 a) {
    s32 v1 = mUnk_71c[a] >> 12;
    s32 v2 = mUnk_8fc[a] >> 12;
    if (v1 > 272) {
        mUnk_71c[a] = -0x10000;
    }
    if (v1 < -16) {
        mUnk_71c[a] = 0x110000;
    }
    if (v2 > 208) {
        mUnk_8fc[a] = -0x10000;
    }
    if (v2 < -16) {
        mUnk_8fc[a] = 0xd0000;
    }
}

void UnkStruct_020e7260::func_ov129_020e91d0(s32 a) {
    mUnk_adc[a] = 0;
    mUnk_cbc[a] = 0;
}

void UnkStruct_020e7260::func_ov129_020e91e4(s32 a) {
    u16 v1 = mUnk_10a2;
    mUnk_130d[a] = 1;
    mUnk_11a5[a] = 0;
    mUnk_112d[a] = data_ov129_0211a250[data_ov130_02139600][v1] + 1;
}

void UnkStruct_020e7260::func_ov129_020e922c() {
    for (s32 i = 0; i < 120; i++) {
        if (mUnk_121d[i] != 0) {
            (this->*data_ov129_02121fac[mUnk_112d[i]])(i);
        }
    }
}

void UnkStruct_020e7260::func_ov129_020e9290(s32 a) {
    mUnk_109a = mUnk_71c[mUnk_1386 - 1] >> 12;
    mUnk_109c = mUnk_8fc[mUnk_1386 - 1] >> 12;
    mUnk_1098 = 1;
    mUnk_eac = 3;
    mUnk_109e = 128;
    s32 v1 = mUnk_64;
    while (v1 >= 5) {
        v1 -= 5;
    }
    if (v1 != 4) {
        mUnk_109e += 8;
    }
    if (a == 0) {
        mUnk_109e = 128;
    }
    mUnk_1388 = a;
    func_ov129_020e7b64();
    mUnk_348[0].mUnk_09 = 1;
}

void UnkStruct_020e7260::func_ov129_020e933c() {
    for (s32 i = 0; i < 4; i++) {
        s32 v1 = func_ov129_020b9200(i);
        if (mUnk_354[v1].mUnk_00 != 0) {
            continue;
        }
        if (!func_ov129_020e933c_inline(v1) || (data_02088854[v1] & 2) == 0) {
            continue;
        }
        s32 v2 = data_0208b4c8[v1].mUnk_02 - (mUnk_71c[mUnk_1386 - 1] >> 12);
        s32 v3 = data_0208b4c8[v1].mUnk_03 - (mUnk_8fc[mUnk_1386 - 1] >> 12);
        if (v2 <= 16 && v2 >= -16 && v3 <= 16 && v3 >= -16) {
            func_ov129_020e9290(1);
            s32 v4 = 0;
            if (mUnk_64 >= 10) {
                v4 = 2;
            } else if (mUnk_64 >= 5) {
                v4 = 1;
            }
            if (v1 == data_020887f0) {
                func_ov130_021232bc(18);
            } else {
                func_ov130_021232bc(129);
            }
            func_ov130_021232bc(data_ov129_021157c4[v4] + mUnk_1389 * 8);
            UnkStruct_020391e8 v5(mUnk_71c[mUnk_1386 - 1], mUnk_8fc[mUnk_1386 - 1]);
            func_ov129_020e933c_inlineB(OFFSET_PTR(UnkStruct_020bba38, this, 0x504), &v5, v1);
            return;
        }
        for (s32 j = 0; j < 120; j++) {
            if (mUnk_121d[j] != 1 || mUnk_112d[j] == 9) {
                continue;
            }
            s32 v7 = data_0208b4c8[v1].mUnk_02 - (mUnk_71c[j] >> 12);
            s32 v8 = data_0208b4c8[v1].mUnk_03 - (mUnk_8fc[j] >> 12);
            if (v7 > 16 || v7 < -16 || v8 > 16 || v8 < -16) {
                continue;
            }
            mUnk_1388 = 0;
            mUnk_112d[j] = 9;
            mUnk_fa0[j] = 64;
            if (mUnk_10a0 == 0) {
                break;
            }
            s32 v9 = ((mUnk_71c[mUnk_1386 - 1] >> 12) - 128) * 48 >> 7;
            if (v9 >= 48) {
                v9 = 48;
            }
            if (v9 <= -48) {
                v9 = -48;
            }
            func_ov130_021232d0(1, mUnk_1389 * 8 + 78, 0xffff, v9);
            func_ov130_021232bc(9);
            func_ov129_020e7738(data_0208b4c8[v1].mUnk_02, data_0208b4c8[v1].mUnk_03, v1);
            UnkStruct_020391e8 v10(mUnk_71c[j], mUnk_8fc[j]);
            func_ov129_020e933c_inlineB(OFFSET_PTR(UnkStruct_020bba38, this, 0x610), &v10, v1);
            break;
        }
    }
}
