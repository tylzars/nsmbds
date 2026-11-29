#include "ov129/code_020c970c_ov129.h"

void UnkStruct_020c970c::func_ov129_020c98e0(s32 a) {
    mUnk_74ec[mUnk_8224[a]][a] = func_ov129_020cc1fc();
    UnkStruct_020c984c *p = mUnk_74ec[mUnk_8224[a]][a];
    if (mUnk_8224[a] >= 6) {
        {
            UnkStruct_020391e8 t1((((mUnk_8224[a] << 4) + 64) << 12), func_ov129_020c9e38(a));
            p->func_ov129_020bcec4(&t1, 16);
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
                q->func_ov129_020bcec4(&t3, 16);
            }
            {
                UnkStruct_020391e8 t4(((64 + i * 16) << 12), func_ov129_020c9e38(a));
                q->func_ov129_020cca04(&t4, 16);
            }
        }
        {
            UnkStruct_020391e8 t1((((mUnk_8224[a] << 4) + 64) << 12), func_ov129_020c9e38(a));
            p->func_ov129_020bcec4(&t1, 16);
        }
        {
            UnkStruct_020391e8 t2((((mUnk_8224[a] << 4) + 64) << 12), func_ov129_020c9e38(a));
            p->func_ov129_020cca04(&t2, 16);
        }
    } else {
        {
            UnkStruct_020391e8 t1((((mUnk_8224[a] << 5) + 64) << 12), func_ov129_020c9e38(a));
            p->func_ov129_020bcec4(&t1, 16);
        }
        {
            UnkStruct_020391e8 t2((((mUnk_8224[a] << 5) + 64) << 12), func_ov129_020c9e38(a));
            p->func_ov129_020cca04(&t2, 16);
        }
    }
    p->func_ov129_020bcb94();
    p->mUnk_44 = a;
    if (mUnk_8224[a] < 2) {
        p->func_ov129_020bcc08();
    } else {
        p->func_ov129_020bcbd4();
    }
    if (a == data_020887f0) {
        p->func_ov129_020bcbf4();
    }
    mUnk_8224[a]++;
    mUnk_8234++;
    if (mUnk_8224[a] >= 6) {
        mUnk_8314[a] = ((mUnk_8224[a] << 4) + 72) << 12;
    } else {
        mUnk_8314[a] = ((mUnk_8224[a] << 5) + 56) << 12;
    }
}

BOOL UnkStruct_020c970c::func_ov129_020c9c50(s32 a) {
    s32 t = 0;
    if (data_0208b4c8[a].mUnk_00 != 0) {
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
    s32 x = data_0208b4c8[a].mUnk_02 - 128;
    s32 y = data_0208b4c8[a].mUnk_03 - 72;
    if (x >= -64 && x <= 64 && y >= -16 && y <= 16) {
        return 1;
    }
    return 0;
}

BOOL UnkStruct_020c970c::func_ov129_020c9cfc(s32 a) {
    s32 t = 0;
    if (data_0208b4c8[a].mUnk_00 != 0) {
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
    s32 x = data_0208b4c8[a].mUnk_02 - 128;
    s32 y = data_0208b4c8[a].mUnk_03 - 32;
    if (x >= -64 && x <= 64 && y >= -16 && y <= 16) {
        return 1;
    }
    return 0;
}

// non-matching: size: mUnk_8348 != 0 reloads with ldr r2, [r2, #840] and cmp r2, #0, not cmp ip, #0 on the loaded ip;
// size 0x9c vs 0x90
BOOL UnkStruct_020c970c::func_ov129_020c9da8(s32 a) {
    if (mUnk_8348 != data_ov129_02118ec4 && mUnk_8348 != 0) {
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

s32 UnkStruct_020c970c::func_ov129_020c9e38(s32 a) {
    if (a == data_020887f0) {
        return 0x90000;
    }
    if (a < data_020887f0) {
        return ((data_02088804 - 1 - a) * -64 + 32) << 12;
    }
    return ((data_02088804 - 1 - a) * -64 - 32) << 12;
}

void UnkStruct_020c970c::func_ov129_020c9ea4() {}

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
    mUnk_8348 = data_ov129_02118eec;
}

void UnkStruct_020c970c::func_ov129_020c9fe8() {
    mUnk_82fc--;
    if (mUnk_82fc <= 0) {
        mUnk_8348 = data_ov129_02118edc;
    }
}

void UnkStruct_020c970c::func_ov129_020ca01c() {
    data_0208b594 |= 1;
    data_0208b594 &= ~8;
    mUnk_82fc = 64;
    mUnk_8348 = data_ov129_02118ee4;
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
    mUnk_8348 = data_ov129_02118f34;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            mUnk_82cc[i].mUnk_04 = (16 + i * 64) << 12;
            mUnk_82cc[i].mUnk_08 = 0x10000;
        }
    }
}

void UnkStruct_020c970c::func_ov129_020ca188() {
    func_ov130_02122d50();
    for (s32 i = 0; i < 4; i++) {
        mUnk_833c[i] = 0;
        mUnk_8338[i] = 0;
    }
    mUnk_82fc = 32;
    mUnk_8348 = data_ov129_02118f3c;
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
        mUnk_8348 = data_ov129_02118ed4;
        mUnk_8342 = 0;
    }
}

void UnkStruct_020c970c::func_ov129_020ca2e8() {
    mUnk_82c8 = 0;
    data_0208b590 &= ~4;
    mUnk_82c0 = 60;
    mUnk_8348 = data_ov129_02118f04;
    mUnk_82a8 = 30;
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
                mUnk_8348 = data_ov129_02118f0c;
            }
        }
    }
}

void UnkStruct_020c970c::func_ov129_020ca3d0() {
    mUnk_8348 = data_ov129_02118f14;
    mUnk_82a8 = 60;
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
    mUnk_8348 = data_ov129_02118f1c;
}

void UnkStruct_020c970c::func_ov129_020ca574() {
    mUnk_8348 = data_ov129_02118f24;
    mUnk_82a0 = -1;
    mUnk_82a4 = -1;
    mUnk_82a8 = 30;
}

void UnkStruct_020c970c::func_ov129_020ca5a8() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) && mUnk_82ac[i] == 1) {
            mUnk_82cc[i].mUnk_04 += 0x4000;
            if (mUnk_82cc[i].mUnk_04 >= 0x80000) {
                mUnk_82cc[i].mUnk_04 = 0x80000;
                mUnk_8348 = data_ov129_02118ecc;
            }
        }
    }
}

void UnkStruct_020c970c::func_ov129_020ca630() {
    mUnk_8348 = data_ov129_02118f2c;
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
        mUnk_8348 = data_ov129_02118f44;
        return;
    }
    mUnk_8348 = data_ov129_02118ef4;
}

void UnkStruct_020c970c::func_ov129_020ca6d4() {
    mUnk_82c8 = 0;
    data_0208b590 |= 4;
    mUnk_8348 = data_ov129_02118efc;
}

void UnkStruct_020c970c::func_ov129_020ca710() {
    mUnk_82c4--;
    if (mUnk_82c4 <= 0) {
        mUnk_8348 = data_ov129_02118f54;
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

void UnkStruct_020c970c::func_ov129_020ca828() {
    mUnk_82c4 = 180;
    mUnk_8348 = data_ov129_02118f5c;
}

void UnkStruct_020c970c::func_ov129_020ca850() {
    mUnk_8348 = data_ov129_02118f64;
    if (mUnk_82ac[data_020887f0] == 1) {
        func_ov130_021232a8(251);
    } else {
        func_ov130_021232a8(252);
    }
}

// non-matching: regs: in the second loop over j, j is in r4 and the mUnk_82ac[j] value in r2, not j in r2 and the value
// in r4; 16 words differ (first +0x3c0)
void UnkStruct_020c970c::func_ov129_020ca8b4() {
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
    mUnk_8348 = data_ov129_02118f6c;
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
                    if ((data_02088854[j] & 2) && i != j && mUnk_82ac[i] == 1 && mUnk_82ac[j] == 0) {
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
                if ((data_02088854[j] & 2) && j != v4) {
                    if (mUnk_82ac[j] == 0) {
                        v5 += mUnk_8260[v4][j];
                    }
                }
            }
            mUnk_8344 = 1;
            mUnk_8346 = v5;
        } else {
            for (j = 0; j < 4; j++) {
                if ((data_02088854[j] & 2) && j != v4) {
                    if (mUnk_82ac[j] == 1) {
                        v5 += mUnk_8260[j][v4];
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
        mUnk_8348 = data_ov129_02118f74;
    }
}

void UnkStruct_020c970c::func_ov129_020cad7c() {
    mUnk_8240 = 76;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            for (s32 j = 0; j < 208; j++) {
                if (mUnk_74ec[j][i] != 0) {
                    mUnk_74ec[j][i]->func_ov129_020bcbd4();
                }
            }
        }
    }
    mUnk_8348 = data_ov129_02118f7c;
}
