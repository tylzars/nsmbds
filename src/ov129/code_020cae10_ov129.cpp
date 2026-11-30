#include "ov129/code_020cae10_ov129.h"
#include "ov129/code_020c970c_ov129.h"

void UnkStruct_020c970c::func_ov129_020cae10() {
    if (mUnk_824c > 0) {
        mUnk_824c--;
        if (mUnk_824c != 0) {
            return;
        }
        s32 v1 = mUnk_8244;
        s32 v2 = 1;
        for (s32 i = 0; i < data_02088804; i++) {
            if (func_ov129_020cc260(i) < 21) {
                if (mUnk_8334[i] == 0) {
                    v2 = 0;
                    break;
                }
            }
        }
        if (v2 == 0) {
            do {
                mUnk_8244++;
                if (mUnk_8244 >= data_02088804) {
                    mUnk_8244 = 0;
                }
            } while (mUnk_8334[mUnk_8244] == 1 && v1 != mUnk_8244);
        }
        if (v2 == 1 || (v1 == mUnk_8244 && mUnk_8334[mUnk_8244] == 1)) {
            mUnk_8348 = data_ov129_02118f84;
        } else {
            func_ov129_020c9888(mUnk_8244);
        }
        return;
    }
    if (mUnk_8234 < mUnk_8238) {
        func_ov129_020c98e0(mUnk_8244);
        if (func_ov129_020cc260(mUnk_8244) >= 21) {
            mUnk_8324[mUnk_8244] = ((func_0200e6f4() >> 16 & 0x7fff) * 20 >> 15) + 50;
        }
        mUnk_824c = 60;
        return;
    }
    if (!mUnk_97c.func_ov127_0209e7d0()) {
        return;
    }
    if (mUnk_8324[mUnk_8244] > 0) {
        mUnk_8324[mUnk_8244]--;
        if (mUnk_8324[mUnk_8244] > 0) {
            s32 t = 0;
            if (data_0208b4c8[mUnk_8244].mUnk_00 != 0) {
                if (data_0208b4c8[mUnk_8244].mUnk_01 != 0) {
                    t = 1;
                }
            }
            if (t == 0) {
                return;
            }
        }
        mUnk_8324[mUnk_8244] = 0;
        mUnk_8334[mUnk_8244] = 1;
        func_ov130_021232bc(31);
        mUnk_824c = 60;
        return;
    }
    if (func_ov129_020c9cfc(mUnk_8244)) {
        mUnk_97c.mUnk_2ea = 0;
        mUnk_97c.func_ov127_0209e4cc(1, &mUnk_8238);
        func_ov130_021232bc(30);
        return;
    }
    if (func_ov129_020c9c50(mUnk_8244)) {
        mUnk_8334[mUnk_8244] = 1;
        func_ov130_021232bc(31);
        mUnk_824c = 60;
    }
}

void UnkStruct_020c970c::func_ov129_020cb134() {
    mUnk_8348 = data_ov129_02118f8c;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            if (func_ov129_020cc260(i) < 21) {
                mUnk_8324[i] = 0;
            } else {
                mUnk_8324[i] = ((func_0200e6f4() >> 16 & 0x7fff) * 20 >> 15) + 50;
            }
            mUnk_8334[i] = 0;
        }
    }
    mUnk_8234 = 0;
    mUnk_8238 = 0;
    mUnk_824c = 0;
    func_ov129_020c9888(mUnk_8244);
    mUnk_8338[data_020887f0] = 1;
}

void UnkStruct_020c970c::func_ov129_020cb224() {
    if (mUnk_8238 > 0 && mUnk_8340 == 0) {
        data_0208b594 &= ~1;
        data_0208b594 |= 8;
        mUnk_8340 = 1;
    }
    if (!func_02043464(&mUnk_82bc, 0, 1)) {
        if (mUnk_82bc == 1) {
            func_ov127_020996ac(47);
        } else if (mUnk_82bc == 119) {
            func_ov127_0209987c(mUnk_8300 + 32, 128, 96, 0, -1, 4);
        }
    }
    s32 v2 = data_02088804;
    s32 v1 = mUnk_8234;
    s32 v3 = v1 % v2;
    if (v3 == v2) {
        v3 = 0;
    }
    if (v1 != mUnk_8238) {
        func_ov129_020c98e0(v3);
        return;
    }
    if (!mUnk_97c.func_ov127_0209e7d0()) {
        return;
    }
    if (mUnk_82bc <= 0) {
        mUnk_8348 = data_ov129_02118f94;
    }
}

void UnkStruct_020c970c::func_ov129_020cb378() {
    mUnk_97c.func_ov127_0209e6a8(4, data_02088804 * 2, &mUnk_8238);
    mUnk_97c.mUnk_2ea = 1;
    mUnk_97c.mUnk_24 = 2;
    mUnk_8348 = data_ov129_02118f9c;
    mUnk_82bc = 120;
    mUnk_8234 = 0;
    data_0208b594 |= 1;
    data_0208b594 &= ~8;
    mUnk_8340 = 0;
}

void UnkStruct_020c970c::func_ov129_020cb420() {
    s32 t = mUnk_820c.mUnk_00 < 0;
    if (t) {
        mUnk_8348 = data_ov129_02118fa4;
    }
}

void UnkStruct_020c970c::func_ov129_020cb45c() {
    mUnk_8348 = data_ov129_02118fac;
}

s32 UnkStruct_020c970c::func_v3() {
    return 1;
}

void UnkStruct_020c970c::func_ov129_020cb484() {
    s32 v1 = 0;
    void *v2 = 0;
    void *v3 = 0;
    s32 v4 = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) && i != data_020887f0) {
            s32 d = 0;
            for (s32 j = 0; j < 4; j++) {
                if ((data_02088854[j] & 2) && i != j) {
                    d = d + mUnk_8260[i][j] - mUnk_8260[j][i];
                }
            }
            s32 x = func_ov129_020c9e38(i) / 4096 + 16;
            func_ov129_020b9194(200, x, -1, -1);
            void *p = data_ov129_0211bc44[10];
            if (d < 0) {
                d = -d;
                p = data_ov129_0211bc44[16];
            }
            if (d < 10) {
                func_ov127_0209a2d8(p, 232, x, v2);
            } else {
                func_ov127_0209a2d8(p, 216, x, v3);
            }
            func_ov129_020b8ef4(248, x, d, -1, -1, 1, v4);
        }
    }
}

void UnkStruct_020c970c::func_ov129_020cb5f4() {
    func_ov129_020b9194(112, 60, -1, -1);
    func_ov127_0209a2d8(data_ov129_0211bc44[10], 128, 60, 0);
    func_ov129_020b8ef4(144, 60, 0, -1, -1, 1, 0);
}
