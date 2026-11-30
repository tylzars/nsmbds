#include "ov129/code_020cbc68_ov129.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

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

void UnkStruct_020c970c::func_ov129_020cbca4() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_81ec.func_ov129_020ccbc8();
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

void UnkStruct_020c970c::func_ov129_020cbdb4() {
    s32 v1 = 0;
    s32 v2 = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) && (i == data_020887f0 || mUnk_8340 != 0)) {
            s32 x = mUnk_82cc[i].mUnk_04 >> 12;
            s32 y = mUnk_82cc[i].mUnk_08 >> 12;
            func_ov129_020b90e4(i, x, y, -1, -1);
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
            func_ov129_020b8ef4(x, y + 24, w, -1, -1, 2, v2);
        }
    }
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
                    func_ov129_020b8ef4(x, t >> 12, func_ov129_020cc260(i), -1, 1, 2, 60);
                }
            }
            if (mUnk_833c[i] != 0) {
                for (s32 j = 207; j >= 0; j--) {
                    if (mUnk_74ec[j][i] != 0) {
                        mUnk_74ec[j][i]->func_ov129_020bccdc();
                    }
                }
            }
        }
    }
}

BOOL UnkStruct_020c970c::func_ov129_020cc02c() {
    ((UnkStruct_0209ce28D *) ((u8 *) this + 0xc0))->func_ov127_0209dc5c();
    mUnk_97c.func_ov127_0209e8bc();
    func_ov129_020cbca4();
    mUnk_820c.func_ov129_020bc9b0();
    if (mUnk_8342 == 1) {
        func_ov129_020b9018(mUnk_8220, 222, 36, -1, 1);
    }
    func_ov129_020cbcd8();
    func_ov129_020cbdb4();
    func_ov129_020cbed0();
    func_ov129_020cbc68();
    return 1;
}

void UnkStruct_020c970c::func_ov129_020cc0c0() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_81ec.func_ov129_020ccc14();
    }
}

void UnkStruct_020c970c::func_ov129_020cc0f4() {
    for (s32 i = 0; i < 208; i++) {
        mUnk_cec[i].func_ov129_020bcdd4();
    }
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            func_02043464(&mUnk_8304[i], mUnk_8314[i], 0x4000);
        }
    }
}

BOOL UnkStruct_020c970c::func_ov129_020cc17c() {
    mUnk_820c.func_ov129_020bc9f4();
    mUnk_97c.func_ov127_0209eb84();
    if (mUnk_8348) {
        (this->*mUnk_8348)();
    }
    func_ov129_020cc0f4();
    func_ov129_020cc0c0();
    return 1;
}

void UnkStruct_020c970c::func_ov129_020cc1f8() {}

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

s32 UnkStruct_020c970c::func_ov129_020cc260(s32 a) {
    s32 v1 = 0;
    s32 v2 = 0;
    for (s32 i = 0; i < mUnk_8224[a]; i++) {
        s32 t = mUnk_74ec[i][a]->mUnk_29;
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

s32 UnkStruct_020c970c::func_ov129_020cc300(s32 a) {
    if (mUnk_8224[a] == 2) {
        if (func_ov129_020cc260(a) == 21) {
            return 1;
        }
    }
    return 0;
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

void UnkStruct_020c970c::func_ov129_020cc39c() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_81ec.func_ov129_020ccc60();
    }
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
                mUnk_cec[mUnk_823a].func_ov129_020bcf1c(&t, j, k + 1, 0);
                mUnk_71ac[mUnk_823a] = &mUnk_cec[mUnk_823a];
                mUnk_823a++;
            }
        }
    }
    func_ov129_020cc33c(mUnk_71ac, 208);
}

BOOL UnkStruct_020c970c::func_ov129_020cc520(s32 a) {
    if (func_02043750(a, 13, 16) || a == 12) {
        return 1;
    }
    if (mUnk_8348 == data_ov129_02118fb4) {
        if (func_ov129_020cc5c8()) {
            return 1;
        }
        func_ov129_020ca188();
    }
    return 0;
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

void UnkStruct_020c970c::func_ov129_020cc64c() {
    mUnk_8238 = 0;
    mUnk_8348 = data_ov129_02118f4c;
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
    mUnk_8244 = mUnk_bc;
    mUnk_8248 = mUnk_bc - 1;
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
