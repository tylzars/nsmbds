#include "ov129/code_020cbc68_ov129.h"
#include "ov129/code_020c970c_ov129.h"
#include "ov129/code_020cb658_ov129.h"
#include "ov129/code_020cae10_ov129.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"

void UnkStruct_020c970c::func_v19(s32 a) {
    mUnk_8238 = 0;
    mUnk_8348 = &UnkStruct_020c970c::func_ov129_020cb45c;
    mUnk_8234 = 0;
    mUnk_823c = 4;
    for (s32 i = 0; i < 4; i++) {
        mUnk_8334[i] = 0;
        mUnk_8338[i] = 0;
        mUnk_8304[i] = 0x78000;
        mUnk_8314[i] = 0x78000;
        mUnk_833c[i] = 1;
        mUnk_82ac[i] = 0;
    }
    mUnk_8240 = 0;
    mUnk_8244 = mFirstPlayer;
    mUnk_8248 = mFirstPlayer - 1;
    mUnk_824c = 0;
    mUnk_82c0 = 0;
    mUnk_8340 = 0;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            mUnk_82cc[i].mUnk_04 = 0x10000;
            if (i == data_020887f0) {
                mUnk_82cc[i].mUnk_08 = 0x10000;
            } else {
                mUnk_82cc[i].mUnk_08 = func_ov129_020c9e38(i) - 0x10000;
            }
        }
    }
    func_ov129_020cc39c();
    func_ov129_020cc3d0();
}

BOOL UnkStruct_020c970c::func_ov129_020cc5c8() {
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            if (mUnk_8250[i] <= 0) {
                return 0;
            }
        }
    }
    u32 v = 3;
    switch (data_ov130_02139600) {
        case 1:
            v = 5;
            break;
        case 2:
            v = 7;
            break;
    }
    return (u32) mUnk_8300 < v;
}

s32 UnkStruct_020c970c::func_v20(s32 a) {
    if (func_02043750(a, 13, 16) || a == 12) {
        return 1;
    }
    if (mUnk_8348 == &UnkStruct_020c970c::func_ov129_020ca1e0) {
        if (func_ov129_020cc5c8()) {
            return 1;
        }
        func_ov129_020ca188();
    }
    return 0;
}

void UnkStruct_020c970c::func_ov129_020cc3d0() {
    mUnk_823a = 0;
    for (s32 i = 0; i < 208; i++) {
        mUnk_71ac[i] = 0;
        for (s32 j = 0; j < 4; j++) {
            mUnk_74ec[i][j] = 0;
        }
    }
    for (s32 i = 0; i < 4; i++) {
        mUnk_8224[i] = 0;
    }
    UnkStruct_020391e8 t(0x80000, -0x120000);
    for (s32 n = 0; n < 4; n++) {
        for (s32 j = 0; j < 4; j++) {
            for (s32 k = 0; k < 13; k++) {
                mUnk_cec[mUnk_823a].SetupSuitRankAtPos(&t, j, k + 1, 0);
                mUnk_71ac[mUnk_823a] = &mUnk_cec[mUnk_823a];
                mUnk_823a++;
            }
        }
    }
    func_ov129_020cc33c(mUnk_71ac, 208);
}

void UnkStruct_020c970c::func_ov129_020cc39c() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_81ec.func_ov129_020ccc60();
    }
}

void UnkStruct_020c970c::func_ov129_020cc33c(UnkStruct_020c984c **a, s32 b) {
    for (s32 i = 0; i < b; i++) {
        s32 j = (func_0200e6f4() >> 16 & 0x7fff) * b >> 15;
        s32 k = (func_0200e6f4() >> 16 & 0x7fff) * b >> 15;
        UnkStruct_020c984c *t = a[j];
        a[j] = a[k];
        a[k] = t;
    }
}

s32 UnkStruct_020c970c::func_ov129_020cc300(s32 a) {
    if (mUnk_8224[a] == 2) {
        if (func_ov129_020cc260(a) == 21) {
            return 1;
        }
    }
    return 0;
}

s32 UnkStruct_020c970c::func_ov129_020cc260(s32 a) {
    s32 v1 = 0;
    s32 v2 = 0;
    for (s32 i = 0; i < mUnk_8224[a]; i++) {
        s32 t = mUnk_74ec[i][a]->mRank;
        if (t == 1) {
            v1 += 11;
            v2++;
        } else if (t <= 10) {
            v1 += t;
        } else {
            v1 += 10;
        }
    }
    if (v1 < 22) {
        return v1;
    }
    do {
        if (v2 > 0) {
            v2--;
            v1 -= 10;
        } else {
            return v1;
        }
    } while (v1 >= 22);
    return v1;
}

UnkStruct_020c984c *UnkStruct_020c970c::func_ov129_020cc1fc() {
    UnkStruct_020c984c *r = mUnk_71ac[0];
    for (s32 i = 0; i < 207; i++) {
        if (mUnk_71ac[i + 1] != 0) {
            mUnk_71ac[i] = mUnk_71ac[i + 1];
        } else {
            mUnk_71ac[i] = 0;
            break;
        }
    }
    return r;
}

void UnkStruct_020c970c::func_v21() {}

s32 UnkStruct_020c970c::func_v6() {
    mUnk_820c.AdvanceCycleToTargetPlayer();
    mUnk_97c.func_ov127_0209eb84();
    if (mUnk_8348) {
        (this->*mUnk_8348)();
    }
    func_ov129_020cc0f4();
    func_ov129_020cc0c0();
    return 1;
}

void UnkStruct_020c970c::func_ov129_020cc0f4() {
    for (s32 i = 0; i < 208; i++) {
        mUnk_cec[i].AdvanceOpenProgressAndMove();
    }
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            func_02043464(&mUnk_8304[i], mUnk_8314[i], 0x4000);
        }
    }
}

void UnkStruct_020c970c::func_ov129_020cc0c0() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_81ec.func_ov129_020ccc14();
    }
}

s32 UnkStruct_020c970c::func_v9() {
    mUnk_c0.func_ov127_0209dc5c();
    mUnk_97c.func_ov127_0209e8bc();
    func_ov129_020cbca4();
    mUnk_820c.DrawCurrentPlayer();
    if (mUnk_8342 == 1) {
        DrawNumberPlusOneAndEntry(mUnk_8220, 222, 36, -1, 1);
    }
    func_ov129_020cbcd8();
    func_ov129_020cbdb4();
    func_ov129_020cbed0();
    func_ov129_020cbc68();
    return 1;
}

void UnkStruct_020c970c::func_ov129_020cbed0() {
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            if (mUnk_8338[i] != 0 && mUnk_8224[i] >= 1) {
                s32 x = mUnk_8304[i] / 4096;
                if (x >= 232) {
                    x = 232;
                }
                if (func_ov129_020cc300(i)) {
                    func_ov127_0209a024(data_ov129_0211d540, x + 64, func_ov129_020c9e38(i) >> 12, -1, -1);
                } else {
                    s32 t = func_ov129_020c9e38(i);
                    DrawNumberByDivision(x, t >> 12, func_ov129_020cc260(i), -1, 1, 2, 60);
                }
            }
            if (mUnk_833c[i] != 0) {
                for (s32 j = 207; j >= 0; j--) {
                    if (mUnk_74ec[j][i] != 0) {
                        mUnk_74ec[j][i]->DrawIfVisible();
                    }
                }
            }
        }
    }
}

void UnkStruct_020c970c::func_ov129_020cbdb4() {
    void *v1 = 0;
    s32 v2 = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) && (i == data_020887f0 || mUnk_8340 != 0)) {
            s32 x = mUnk_82cc[i].mUnk_04 >> 12;
            s32 y = mUnk_82cc[i].mUnk_08 >> 12;
            DrawEntryByIndex(i, x, y, -1, -1);
            func_ov129_020b9194(x - 8, y + 24, -1, -1);
            x += 8;
            s32 w = mUnk_8250[i];
            if (w < 0) {
                func_ov127_0209a2d8(data_ov129_0211bc44[16], x, y + 24, v1);
                x += 16;
            }
            if (w < 0) {
                w = -w;
            }
            DrawNumberByDivision(x, y + 24, w, -1, -1, 2, v2);
        }
    }
}

void UnkStruct_020c970c::func_ov129_020cbcd8() {
    if (mUnk_823c == data_020887f0) {
        return;
    }
    if (!func_ov129_020c9da8(data_020887f0)) {
        return;
    }
    if (mUnk_8244 != data_020887f0) {
        return;
    }
    if (mUnk_824c > 0) {
        return;
    }
    if (mUnk_8324[mUnk_8244] > 0) {
        return;
    }
    if (mUnk_8334[mUnk_8244] == 1) {
        return;
    }
    func_ov127_02099dc8(data_ov129_0211d564[1], 128, 32, -1, -1);
    func_ov127_02099dc8(data_ov129_0211d564[0], 128, 72, -1, -1);
}

void UnkStruct_020c970c::func_ov129_020cbca4() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_81ec.func_ov129_020ccbc8();
    }
}

void UnkStruct_020c970c::func_ov129_020cbc68() {
    if (mUnk_82c8 > 0) {
        if (mUnk_8341 == 1) {
            func_ov129_020cb5f4();
        } else {
            func_ov129_020cb658();
        }
        func_ov129_020cb484();
    }
}

void UnkStruct_020c970c::func_ov129_020cb658() {
    s32 v2 = mUnk_82c8 / 30 + 1;
    s32 v1 = 0;
    s32 y = 60;
    s32 a;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) == 0) {
            continue;
        }
        if (i == data_020887f0) {
            continue;
        }
        s32 x = 48;
        s32 c;
        if (mUnk_82ac[data_020887f0] == 1 && mUnk_82ac[i] == 0 || mUnk_82ac[data_020887f0] == 0 && mUnk_82ac[i] == 1) {
            s32 z = 0;
            if (mUnk_82ac[data_020887f0] == 1 && func_ov129_020cc260(i) <= 21 ||
                mUnk_82ac[data_020887f0] == 0 && func_ov129_020cc260(data_020887f0) <= 21) {
                DrawNumberByDivision(48, y, func_ov129_020cc260(data_020887f0), 0, 0, 1, 60);
                func_ov127_02099e54(data_ov129_0211bc44[19], 64, y, 0);
                func_ov127_02099dc8(data_ov129_0211d4f8[i], 80, y, -1, -1);
                DrawNumberByDivision(112, y, func_ov129_020cc260(i), 0, 0, 1, 60);
                func_ov127_02099e54(data_ov129_0211bc44[29], 128, y, 0);
                x += 96;
                a = data_020887f0;
                c = func_ov129_020cc260(a) - func_ov129_020cc260(i);
                if (c < 0) {
                    c = -c;
                }
            } else {
                if (func_ov129_020cc260(i) > 21) {
                    func_ov127_02099dc8(data_ov129_0211d4f8[i], 64, y, -1, -1);
                } else {
                    func_ov127_02099dc8(data_ov129_0211d4f8[data_020887f0], 64, y, -1, -1);
                }
                func_ov127_02099dc8(data_ov129_0211d4f8[4], 104, y, -1, -1);
                c = 5;
                x += 96;
            }
            if (c < 10) {
                z += 16;
            }
            func_ov129_020b9194(x, y, -1, -1);
            if (mUnk_82ac[data_020887f0] == 1) {
                func_ov127_02099e54(data_ov129_0211bc44[10], x + 16 + z, y, 0);
            } else {
                func_ov127_02099e54(data_ov129_0211bc44[16], x + 16 + z, y, 0);
            }
            DrawNumberByDivision(x + 48, y, c, 0, 0, 1, 0);
            if (mUnk_82ac[data_020887f0] == 1 && func_ov129_020cc260(data_020887f0) == 21) {
                func_ov127_02099e54(data_ov129_0211bc44[23], x + 64, y, 0);
                if (func_ov129_020cc300(data_020887f0)) {
                    DrawNumberByDivision(x + 80, y, 3, 0, 0, 1, 0);
                } else {
                    DrawNumberByDivision(x + 80, y, 2, 0, 0, 1, 0);
                }
            } else if (mUnk_82ac[i] == 1 && func_ov129_020cc260(i) == 21) {
                func_ov127_02099e54(data_ov129_0211bc44[23], x + 64, y, 0);
                if (func_ov129_020cc300(i)) {
                    DrawNumberByDivision(x + 80, y, 3, 0, 0, 1, 0);
                } else {
                    DrawNumberByDivision(x + 80, y, 2, 0, 0, 1, 0);
                }
            }
            v1++;
            y += 18;
        }
        if (v1 >= v2) {
            break;
        }
    }

    if (v1 < 2 || v1 >= v2) {
        return;
    }
    func_ov127_02099dc8(data_ov129_0211d50c, 128, y - 10, -1, -1);
    func_ov129_020b9194(144, y + 4, -1, -1);
    s32 d = mUnk_8346;
    void *p = data_ov129_0211bc44[10];
    if (d < 0) {
        d = -d;
        p = data_ov129_0211bc44[16];
    }
    if (d < 10) {
        func_ov127_02099e54(p, 176, y + 4, 0);
    } else {
        func_ov127_02099e54(p, 160, y + 4, 0);
    }
    DrawNumberByDivision(192, y + 4, d, 0, -1, 1, 0);
}

void UnkStruct_020c970c::func_ov129_020cb5f4() {
    func_ov129_020b9194(112, 60, -1, -1);
    func_ov127_0209a2d8(data_ov129_0211bc44[10], 128, 60, 0);
    DrawNumberByDivision(144, 60, 0, -1, -1, 1, 0);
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
            DrawNumberByDivision(248, x, d, -1, -1, 1, v4);
        }
    }
}

s32 UnkStruct_020c970c::func_v3() {
    return 1;
}

void UnkStruct_020c970c::func_ov129_020cb45c() {
    mUnk_8348 = &UnkStruct_020c970c::func_ov129_020cb420;
}

void UnkStruct_020c970c::func_ov129_020cb420() {
    s32 t = mUnk_820c.mTimer < 0;
    if (t) {
        mUnk_8348 = &UnkStruct_020c970c::func_ov129_020cb378;
    }
}

void UnkStruct_020c970c::func_ov129_020cb378() {
    mUnk_97c.func_ov127_0209e6a8(4, data_02088804 * 2, &mUnk_8238);
    mUnk_97c.mUnk_2ea = 1;
    mUnk_97c.mUnk_24 = 2;
    mUnk_8348 = &UnkStruct_020c970c::func_ov129_020cb224;
    mUnk_82bc = 120;
    mUnk_8234 = 0;
    data_0208b594 |= 1;
    data_0208b594 &= ~8;
    mUnk_8340 = 0;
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
        mUnk_8348 = &UnkStruct_020c970c::func_ov129_020cb134;
    }
}

void UnkStruct_020c970c::func_ov129_020cb134() {
    mUnk_8348 = &UnkStruct_020c970c::func_ov129_020cae10;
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
            mUnk_8348 = &UnkStruct_020c970c::func_ov129_020cad7c;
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
            if (data_0208b4c8[mUnk_8244].mDown != 0) {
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

void UnkStruct_020c970c::func_ov129_020cad7c() {
    mUnk_8240 = 76;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            for (s32 j = 0; j < 208; j++) {
                if (mUnk_74ec[j][i] != 0) {
                    mUnk_74ec[j][i]->SetFaceUpForAllPlayers();
                }
            }
        }
    }
    mUnk_8348 = &UnkStruct_020c970c::func_ov129_020cad04;
}

void UnkStruct_020c970c::func_ov129_020cad04() {
    if (mUnk_8240 > 0) {
        mUnk_8240--;
        if (mUnk_8240 != 60) {
            return;
        }
        for (s32 i = 0; i < 4; i++) {
            if (data_02088854[i] & 2) {
                mUnk_8338[i] = 1;
            }
        }
    } else {
        mUnk_8348 = &UnkStruct_020c970c::func_ov129_020ca8b4;
    }
}

void UnkStruct_020c970c::func_ov129_020ca8b4() {
    s32 a;
    mUnk_8300++;
    s32 v1 = 0;
    s32 v2 = 0;
    mUnk_8341 = 1;
    for (s32 i = 0; i < 4; i++) {
        mUnk_82ac[i] = 0;
        if (data_02088854[i] & 2) {
            s32 v3 = func_ov129_020cc260(i);
            if (v3 <= 21 && v3 >= v1) {
                v1 = v3;
                if (v3 == 21) {
                    if (func_ov129_020cc300(i)) {
                        v2 = 1;
                    }
                }
            }
        }
    }

    if (v1 != 0) {
        for (s32 i = 0; i < 4; i++) {
            if (data_02088854[i] & 2) {
                if (func_ov129_020cc260(i) != v1 || v2 != func_ov129_020cc300(i)) {
                    mUnk_8341 = 0;
                    break;
                }
            }
        }
    }
    func_ov127_020996ac(47);
    mUnk_8348 = &UnkStruct_020c970c::func_ov129_020ca850;
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 4; j++) {
            mUnk_8260[i][j] = 0;
        }
    }

    if (mUnk_8341 == 0) {
        for (s32 i = 0; i < 4; i++) {
            if (data_02088854[i] & 2) {
                if (func_ov129_020cc260(i) == 21) {
                    if (v2 == 0 || func_ov129_020cc300(i) == 1) {
                        mUnk_82ac[i] = 1;
                    }
                } else if (func_ov129_020cc260(i) < 21) {
                    if (func_ov129_020cc260(i) >= v1) {
                        mUnk_82ac[i] = 1;
                    }
                }
            }
        }

        for (s32 i = 0; i < 4; i++) {
            if (data_02088854[i] & 2) {
                for (s32 j = 0; j < 4; j++) {
                    if (data_02088854[j] & 2 && i != j && mUnk_82ac[i] == 1 && mUnk_82ac[j] == 0) {
                        if (func_ov129_020cc260(j) > 21) {
                            mUnk_8260[i][j] = 5;
                        } else {
                            mUnk_8260[i][j] = func_ov129_020cc260(i) - func_ov129_020cc260(j);
                        }
                        if (func_ov129_020cc300(i)) {
                            mUnk_8260[i][j] = mUnk_8260[i][j] * 3;
                        } else if (func_ov129_020cc260(i) == 21) {
                            mUnk_8260[i][j] = mUnk_8260[i][j] << 1;
                        }
                    }
                }
            }
        }

        s32 v5 = 0;
        s32 j;
        s32 v4 = data_020887f0;
        if (mUnk_82ac[v4] == 1) {
            for (j = 0; j < 4; j++) {
                if (data_02088854[j] & 2 && j != v4) {
                    if (mUnk_82ac[j] == 0) {
                        v5 += mUnk_8260[v4][j];
                    }
                }
            }

            mUnk_8344 = 1;
            mUnk_8346 = v5;
        } else {
            for (a = 0; a < 4; a++) {
                if (data_02088854[a] & 2 && a != v4) {
                    if (mUnk_82ac[a] == 1) {
                        v5 += mUnk_8260[a][v4];
                    }
                }
            }

            mUnk_8344 = 1;
            mUnk_8346 = -v5;
        }
    } else {
        func_ov130_021232a8(253);
    }
}

void UnkStruct_020c970c::func_ov129_020ca850() {
    mUnk_8348 = &UnkStruct_020c970c::func_ov129_020ca828;
    if (mUnk_82ac[data_020887f0] == 1) {
        func_ov130_021232a8(251);
    } else {
        func_ov130_021232a8(252);
    }
}

void UnkStruct_020c970c::func_ov129_020ca828() {
    mUnk_82c4 = 180;
    mUnk_8348 = &UnkStruct_020c970c::func_ov129_020ca710;
}

void UnkStruct_020c970c::func_ov129_020ca710() {
    mUnk_82c4--;
    if (mUnk_82c4 <= 0) {
        mUnk_8348 = &UnkStruct_020c970c::func_ov129_020ca6d4;
        for (s32 i = 0; i < 4; i++) {
            mUnk_833c[i] = 1;
        }
        return;
    }
    mUnk_82c4--;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            if (mUnk_82ac[i] == 1) {
                if (mUnk_82c4 % 60 < 30) {
                    mUnk_833c[i] = 1;
                } else {
                    mUnk_833c[i] = 0;
                }
            } else {
                mUnk_833c[i] = 1;
            }
        }
    }
}

void UnkStruct_020c970c::func_ov129_020ca6d4() {
    mUnk_82c8 = 0;
    data_0208b590 |= 4;
    mUnk_8348 = &UnkStruct_020c970c::func_ov129_020ca650;
}

void UnkStruct_020c970c::func_ov129_020ca650() {
    mUnk_82c8++;
    if (mUnk_82c8 < 180) {
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        mUnk_833c[i] = 0;
        mUnk_8338[i] = 0;
    }
    if (mUnk_8341 == 0) {
        mUnk_8348 = &UnkStruct_020c970c::func_ov129_020ca630;
        return;
    }
    mUnk_8348 = &UnkStruct_020c970c::func_ov129_020ca2e8;
}

void UnkStruct_020c970c::func_ov129_020ca630() {
    mUnk_8348 = &UnkStruct_020c970c::func_ov129_020ca5a8;
}

void UnkStruct_020c970c::func_ov129_020ca5a8() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) && mUnk_82ac[i] == 1) {
            mUnk_82cc[i].mUnk_04 += 0x4000;
            if (mUnk_82cc[i].mUnk_04 >= 0x80000) {
                mUnk_82cc[i].mUnk_04 = 0x80000;
                mUnk_8348 = &UnkStruct_020c970c::func_ov129_020ca574;
            }
        }
    }
}

void UnkStruct_020c970c::func_ov129_020ca574() {
    mUnk_8348 = &UnkStruct_020c970c::func_ov129_020ca3f8;
    mUnk_82a0 = -1;
    mUnk_82a4 = -1;
    mUnk_82a8 = 30;
}

void UnkStruct_020c970c::func_ov129_020ca3f8() {
    if (mUnk_82a8 > 0) {
        mUnk_82a8--;
        return;
    }
    if (mUnk_81ec.mUnk_1c != 0) {
        return;
    }
    if (mUnk_82a0 >= 0) {
        mUnk_8250[mUnk_82a0]--;
        mUnk_8250[mUnk_82a4]++;
    }
    for (s32 i = 0; i < 4; i++) {
        for (s32 j = 0; j < 4; j++) {
            if (mUnk_8260[i][j] > 0) {
                {
                    UnkStruct_020391e8 t1(0x8000, mUnk_82cc[j].mUnk_08 + 0x18000);
                    UnkStruct_020391e8 t2(0x70000, mUnk_82cc[i].mUnk_08 + 0x18000);
                    mUnk_81ec.func_ov129_020ccb58(&t1, &t2, 64);
                }
                mUnk_8260[i][j]--;
                mUnk_82a4 = i;
                mUnk_82a0 = j;
                func_ov130_021232bc(0x10d);
                return;
            }
        }
    }
    mUnk_8348 = &UnkStruct_020c970c::func_ov129_020ca3d0;
}

void UnkStruct_020c970c::func_ov129_020ca3d0() {
    mUnk_8348 = &UnkStruct_020c970c::func_ov129_020ca334;
    mUnk_82a8 = 60;
}

void UnkStruct_020c970c::func_ov129_020ca334() {
    if (mUnk_82a8 > 0) {
        mUnk_82a8--;
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) && mUnk_82ac[i] == 1) {
            mUnk_82cc[i].mUnk_04 -= 0x4000;
            if (mUnk_82cc[i].mUnk_04 <= 0x10000) {
                mUnk_82cc[i].mUnk_04 = 0x10000;
                mUnk_8348 = &UnkStruct_020c970c::func_ov129_020ca2e8;
            }
        }
    }
}

void UnkStruct_020c970c::func_ov129_020ca2e8() {
    mUnk_82c8 = 0;
    data_0208b590 &= ~4;
    mUnk_82c0 = 60;
    mUnk_8348 = &UnkStruct_020c970c::func_ov129_020ca1e0;
    mUnk_82a8 = 30;
}

void UnkStruct_020c970c::func_ov129_020ca1e0() {
    if (mUnk_82a8 > 0) {
        mUnk_82a8--;
        if (mUnk_82a8 <= 0) {
            mUnk_8344 = 0;
        }
        return;
    }
    if (mUnk_82c0 > 0) {
        mUnk_82c0--;
        return;
    }
    if (func_ov129_020cc5c8()) {
        if (mUnk_8341 == 1) {
            func_v19(3);
        } else if (mUnk_82ac[data_020887f0] == 1) {
            func_v19(1);
        } else {
            func_v19(2);
        }
        mUnk_8220++;
    } else {
        mUnk_8348 = &UnkStruct_020c970c::func_ov129_020ca188;
        mUnk_8342 = 0;
    }
}

void UnkStruct_020c970c::func_ov129_020ca188() {
    func_ov130_02122d50();
    for (s32 i = 0; i < 4; i++) {
        mUnk_833c[i] = 0;
        mUnk_8338[i] = 0;
    }
    mUnk_82fc = 32;
    mUnk_8348 = &UnkStruct_020c970c::func_ov129_020ca064;
}

void UnkStruct_020c970c::func_ov129_020ca064() {
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            s32 v1 = (16 + i * 64) << 12;
            mUnk_82cc[i].mUnk_04 += (v1 - 0x10000) / 32;
            if (i != data_020887f0) {
                s32 v2 = func_ov129_020c9e38(i) - 0x10000;
                mUnk_82cc[i].mUnk_08 += (0x10000 - v2) / 32;
            }
        }
    }
    mUnk_82fc--;
    if (mUnk_82fc > 0) {
        return;
    }
    mUnk_8348 = &UnkStruct_020c970c::func_ov129_020ca01c;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            mUnk_82cc[i].mUnk_04 = (16 + i * 64) << 12;
            mUnk_82cc[i].mUnk_08 = 0x10000;
        }
    }
}

void UnkStruct_020c970c::func_ov129_020ca01c() {
    data_0208b594 |= 1;
    data_0208b594 &= ~8;
    mUnk_82fc = 64;
    mUnk_8348 = &UnkStruct_020c970c::func_ov129_020c9fe8;
}

void UnkStruct_020c970c::func_ov129_020c9fe8() {
    mUnk_82fc--;
    if (mUnk_82fc <= 0) {
        mUnk_8348 = &UnkStruct_020c970c::func_ov129_020c9ea8;
    }
}

void UnkStruct_020c970c::func_ov129_020c9ea8() {
    func_ov127_020996ac(47);
    s32 v1 = 1;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) && i != data_020887f0) {
            if (mUnk_8250[i] != mUnk_8250[data_020887f0]) {
                v1 = 0;
            }
        }
    }
    if (v1) {
        func_ov129_020b91cc(12);
    } else {
        s32 v2 = 13;
        for (s32 i = 0; i < 4; i++) {
            if ((data_02088854[i] & 2) && i != data_020887f0) {
                if (mUnk_8250[data_020887f0] < mUnk_8250[i]) {
                    v2++;
                }
            }
        }
        func_ov129_020b91cc(v2);
        if (v2 == 13) {
            mUnk_97c.func_ov127_0209de3c();
        } else {
            mUnk_97c.func_ov127_0209df2c();
        }
    }
    mUnk_8348 = &UnkStruct_020c970c::func_ov129_020c9ea4;
}

void UnkStruct_020c970c::func_ov129_020c9ea4() {}

s32 UnkStruct_020c970c::func_ov129_020c9e38(s32 a) {
    if (a == data_020887f0) {
        return 0x90000;
    }
    if (a < data_020887f0) {
        return ((data_02088804 - 1 - a) * -64 + 32) << 12;
    }
    return ((data_02088804 - 1 - a) * -64 - 32) << 12;
}

BOOL UnkStruct_020c970c::func_ov129_020c9da8(s32 a) {
    if (mUnk_8348 != &UnkStruct_020c970c::func_ov129_020cae10) {
        return 0;
    }
    if (a != mUnk_8244) {
        return 0;
    }
    if (mUnk_97c.func_ov127_0209e7d0()) {
        return 1;
    }
    return 0;
}

BOOL UnkStruct_020c970c::func_ov129_020c9cfc(s32 a) {
    s32 t = 0;
    if (data_0208b4c8[a].mDown != 0) {
        if (data_0208b4c8[a].mUnk_01 != 0) {
            t = 1;
        }
    }
    if (t == 0) {
        return 0;
    }
    if (!func_ov129_020c9da8(a)) {
        return 0;
    }
    s32 x = data_0208b4c8[a].mX - 128;
    s32 y = data_0208b4c8[a].mY - 32;
    if (x >= -64 && x <= 64 && y >= -16 && y <= 16) {
        return 1;
    }
    return 0;
}

BOOL UnkStruct_020c970c::func_ov129_020c9c50(s32 a) {
    s32 t = 0;
    if (data_0208b4c8[a].mDown != 0) {
        if (data_0208b4c8[a].mUnk_01 != 0) {
            t = 1;
        }
    }
    if (t == 0) {
        return 0;
    }
    if (!func_ov129_020c9da8(a)) {
        return 0;
    }
    s32 x = data_0208b4c8[a].mX - 128;
    s32 y = data_0208b4c8[a].mY - 72;
    if (x >= -64 && x <= 64 && y >= -16 && y <= 16) {
        return 1;
    }
    return 0;
}

void UnkStruct_020c970c::func_ov129_020c98e0(s32 a) {
    mUnk_74ec[mUnk_8224[a]][a] = func_ov129_020cc1fc();
    UnkStruct_020c984c *p = mUnk_74ec[mUnk_8224[a]][a];
    if (mUnk_8224[a] >= 6) {
        {
            UnkStruct_020391e8 t1((((mUnk_8224[a] << 4) + 64) << 12), func_ov129_020c9e38(a));
            p->StartMoveToPosInFrames(&t1, 16);
        }
        {
            UnkStruct_020391e8 t2((((mUnk_8224[a] << 4) + 64) << 12), func_ov129_020c9e38(a));
            p->func_ov129_020cca04(&t2, 16);
        }
    } else if (mUnk_8224[a] == 5) {
        for (s32 i = 0; i < 5; i++) {
            UnkStruct_020c984c *q = mUnk_74ec[i][a];
            {
                UnkStruct_020391e8 t3(((64 + i * 16) << 12), func_ov129_020c9e38(a));
                q->StartMoveToPosInFrames(&t3, 16);
            }
            {
                UnkStruct_020391e8 t4(((64 + i * 16) << 12), func_ov129_020c9e38(a));
                q->func_ov129_020cca04(&t4, 16);
            }
        }
        {
            UnkStruct_020391e8 t1((((mUnk_8224[a] << 4) + 64) << 12), func_ov129_020c9e38(a));
            p->StartMoveToPosInFrames(&t1, 16);
        }
        {
            UnkStruct_020391e8 t2((((mUnk_8224[a] << 4) + 64) << 12), func_ov129_020c9e38(a));
            p->func_ov129_020cca04(&t2, 16);
        }
    } else {
        {
            UnkStruct_020391e8 t1((((mUnk_8224[a] << 5) + 64) << 12), func_ov129_020c9e38(a));
            p->StartMoveToPosInFrames(&t1, 16);
        }
        {
            UnkStruct_020391e8 t2((((mUnk_8224[a] << 5) + 64) << 12), func_ov129_020c9e38(a));
            p->func_ov129_020cca04(&t2, 16);
        }
    }
    p->SetVisibleForAllPlayers();
    p->mOwnerPlayer = a;
    if (mUnk_8224[a] < 2) {
        p->ClearFaceUpForAllPlayers();
    } else {
        p->SetFaceUpForAllPlayers();
    }
    if (a == data_020887f0) {
        p->SetFaceUpForOwner();
    }
    mUnk_8224[a]++;
    mUnk_8234++;
    if (mUnk_8224[a] >= 6) {
        mUnk_8314[a] = ((mUnk_8224[a] << 4) + 72) << 12;
    } else {
        mUnk_8314[a] = ((mUnk_8224[a] << 5) + 56) << 12;
    }
}
