#include "ov129/code_020ead90_ov129.h"
#include "ov129/data_ov129.h"
#include "ov129/code_020ec1c4_ov129.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "ov129/code_020ed714_ov129.h"
#include "ov129/code_020ed918_ov129.h"
#include "ov129/code_020ee0fc_ov129.h"
#include "main/unk_types.h"
#include "ov129/code_020f08d4_ov129.h"
#include "ov129/code_020ef39c_ov129.h"

UnkStruct_020ead90 *func_ov129_020ec1c4(void) {
    return new UnkStruct_020ead90();
}

const s32 data_ov129_02115864[3] = {0xc, 0x12, 0xf};
const s32 data_ov129_0211587c[3] = {4, 6, 5};
const s32 data_ov129_02115888[3] = {4, 6, 5};
const s32 data_ov129_02115894[3] = {8, 0xc, 0xa};
const s32 data_ov129_02115870[3] = {0x10, 0x12, 0x14};
u16 *data_ov129_0211a444[3] = {data_ov129_0211a474, data_ov129_0211a4b4, data_ov129_0211a4fc};
u16 data_ov129_0211a438[6] = {8, 6, 4, 6, 0x18, 0x18};
s32 data_ov129_0211a450[4] = {0x12, 0xe, 0xd, 0x2f};
Unk02118e0c data_ov129_0211a460 = {(void *) func_ov129_020ec1c4, 0x16e016e, 2, 6, data_ov129_0211a450};
u16 data_ov129_0211a474[32] = {0x50, 0xa8, 0x70, 0xa8, 0x90, 0xa8, 0xb0, 0xa8, 0x50, 0x78, 0x70,
                               0x78, 0x90, 0x78, 0xb0, 0x78, 0x50, 0x48, 0x70, 0x48, 0x90, 0x48,
                               0xb0, 0x48, 0x50, 0x18, 0x70, 0x18, 0x90, 0x18, 0xb0, 0x18};
u16 data_ov129_0211a4b4[36] = {0x30, 0x90, 0x50, 0x90, 0x70, 0x90, 0x90, 0x90, 0xb0, 0x90, 0xd0, 0x90,
                               0x30, 0x60, 0x50, 0x60, 0x70, 0x60, 0x90, 0x60, 0xb0, 0x60, 0xd0, 0x60,
                               0x30, 0x30, 0x50, 0x30, 0x70, 0x30, 0x90, 0x30, 0xb0, 0x30, 0xd0, 0x30};
u16 data_ov129_0211a4fc[40] = {0x40, 0xa8, 0x60, 0xa8, 0x80, 0xa8, 0xa0, 0xa8, 0xc0, 0xa8, 0x40, 0x78, 0x60, 0x78,
                               0x80, 0x78, 0xa0, 0x78, 0xc0, 0x78, 0x40, 0x48, 0x60, 0x48, 0x80, 0x48, 0xa0, 0x48,
                               0xc0, 0x48, 0x40, 0x18, 0x60, 0x18, 0x80, 0x18, 0xa0, 0x18, 0xc0, 0x18};
u16 data_ov129_0211a54c[56] = {0,    0,   0, 0, 0,   0,    1,    2, 4, 3,   0,    1,    2, 6, 5,   0,    1,    2, 8,
                               7,    0,   1, 2, 0xa, 9,    0,    1, 2, 0xc, 0xb,  0,    1, 2, 0xe, 0xd,  0,    1, 2,
                               0x10, 0xf, 0, 1, 2,   0x12, 0x11, 0, 1, 2,   0x14, 0x13, 0, 1, 2,   0x16, 0x15, 0};

void *data_ov129_0212209c[23] = {
    data_ov127_020b2d40.mUnk_00, data_ov127_020b2d40.mUnk_04, data_ov127_020b2d40.mUnk_08, data_ov127_020b2d40.mUnk_2c,
    data_ov127_020b2d40.mUnk_30, data_ov127_020b2d40.mUnk_34, data_ov127_020b2d40.mUnk_38, data_ov127_020b2d40.mUnk_0c,
    data_ov127_020b2d40.mUnk_10, data_ov127_020b2d40.mUnk_14, data_ov127_020b2d40.mUnk_18, data_ov127_020b2d40.mUnk_24,
    data_ov127_020b2d40.mUnk_28, data_ov127_020b2d40.mUnk_1c, data_ov127_020b2d40.mUnk_20, data_ov127_020b2d40.mUnk_3c,
    data_ov127_020b2d40.mUnk_40, data_ov127_020b2d40.mUnk_44, data_ov127_020b2d40.mUnk_48, data_ov127_020b2d40.mUnk_4c,
    data_ov127_020b2d40.mUnk_50, data_ov127_020b2d40.mUnk_54, data_ov127_020b2d40.mUnk_58};

Unk020ead90FnB data_ov129_0212200c[5] = {data_ov129_0211a3b0, data_ov129_0211a410, data_ov129_0211a3c8,
                                         data_ov129_0211a3d0, data_ov129_0211a3a8};

Unk020ead90FnB data_ov129_02122034[6] = {data_ov129_0211a400, data_ov129_0211a3c0, data_ov129_0211a3a0,
                                         data_ov129_0211a430, data_ov129_0211a428, data_ov129_0211a418};

Unk020ead90FnB data_ov129_02121ffc[2] = {data_ov129_0211a3f0, (Unk020ead90FnB) data_ov129_0211a398};

Unk020ead90Fn data_ov129_02122064[7] = {data_ov129_0211a3d8, data_ov129_0211a3b8, data_ov129_0211a408,
                                        data_ov129_0211a3f8, data_ov129_0211a3e8, data_ov129_0211a3e0,
                                        data_ov129_0211a420};

static inline BOOL func_ov129_020eba2c_inline(UnkStruct_020bc9b0 *a) {
    if (a->mUnk_00 < 0) {
        return 1;
    }
    return 0;
}

UnkStruct_020ead90::~UnkStruct_020ead90() {}

void UnkStruct_020ead90::func_ov129_020eae48() {
    if (mUnk_109d < mUnk_107e) {
        return;
    }
    mUnk_1078 = 64;
    mUnk_1068 = 3;
    mUnk_106c = 0;
    func_ov127_020996ac(47);
    mUnk_0cec.func_ov129_020c02d4(-1);
    mUnk_0cec.func_ov129_020c0160(786432);
    func_ov130_02122d50();
}

void UnkStruct_020ead90::func_ov129_020eaeb0() {
    if (mUnk_109e < 2) {
        return;
    }
    s32 v3 = mUnk_1084[0];
    s32 v4 = mUnk_1084[1];
    u8 *v5 = &mUnk_0e3c[v3].mUnk_14;
    if (*v5 != 4) {
        return;
    }
    u8 *v6 = &mUnk_0e3c[v4].mUnk_14;
    if (*v6 != 4) {
        return;
    }
    if (mUnk_0e3c[v3].mUnk_10 == mUnk_0e3c[v4].mUnk_10) {
        mUnk_0e3c[v3].mUnk_13 = 0;
        mUnk_0e3c[v3].mUnk_12 = 0;
        mUnk_0e3c[v4].mUnk_13 = 0;
        mUnk_0e3c[v4].mUnk_12 = 0;
        func_ov130_021232bc(18);
        func_ov130_021232a8(258);
        mUnk_109d++;
        mUnk_109e = 0;
        func_ov129_020c0428(mUnk_0e3c[v3].mUnk_17, 2);
    } else {
        mUnk_109e = 0;
        func_ov130_021232bc(9);
        func_ov130_021232a8(259);
        *v5 = 5;
        *v6 = 5;
        mUnk_0cec.func_ov129_020c02d4(mUnk_10a1);
        func_ov127_020996ac(mUnk_10a1 + 28);
        do {
            mUnk_10a1++;
            if (mUnk_10a1 >= 4) {
                mUnk_10a1 = 0;
            }
        } while ((data_02088854[mUnk_10a1] & 2) == 0);
        mUnk_0cec.func_ov129_020c031c(mUnk_10a1);
        func_ov127_0209987c(mUnk_10a1 + 28, 128, 176, 1, -1, 4);
    }
}

void UnkStruct_020ead90::func_ov129_020eb058() {
    for (s32 i = 0; i < 20; i++) {
        if (mUnk_0e3c[i].mUnk_12 != 0) {
            s32 v1 = 0;
            if (mUnk_1068 != 2) {
                v1 = 1;
            }
            *((void *volatile
                   *) (&data_ov129_0212209c[data_ov129_0211a54c[mUnk_0e3c[i].mUnk_10 * 5 + mUnk_0e3c[i].mUnk_15]]));
            *((void *volatile
                   *) (&data_ov129_0212209c[data_ov129_0211a54c[mUnk_0e3c[i].mUnk_10 * 5 + mUnk_0e3c[i].mUnk_15]]));
            func_ov127_02099dc8(
                data_ov129_0212209c[data_ov129_0211a54c[mUnk_0e3c[i].mUnk_10 * 5 + mUnk_0e3c[i].mUnk_15]],
                mUnk_0e3c[i].mUnk_00 >> 12, mUnk_0e3c[i].mUnk_04 >> 12, -1, v1);
        }
    }
}

void UnkStruct_020ead90::func_ov129_020eb0f4() {
    mUnk_1099[3] = 0;
    mUnk_1099[2] = mUnk_1099[3];
    mUnk_1099[1] = mUnk_1099[2];
    mUnk_1099[0] = mUnk_1099[1];
    for (s32 i = 0; i < 20; i++) {
        if (mUnk_0e3c[i].mUnk_13 != 0) {
            (this->*data_ov129_02122064[mUnk_0e3c[i].mUnk_14])(i);
        }
    }
}

void UnkStruct_020ead90::func_ov129_020eb180(s32 a) {
    mUnk_0e3c[a].mUnk_00 -= 65536;
    if (mUnk_0e3c[a].mUnk_16 == 0) {
        s32 v1 = data_ov129_0211587c[mUnk_10a0];
        s32 v2 = a;
        while (v2 >= v1) {
            v2 -= v1;
        }
        if (v2 == 0) {
            mUnk_0e3c[a].mUnk_16 = 1;
            return;
        }
        for (s32 i = 1; i < v2 + 1; i++) {
            if (mUnk_0e3c[a - i].mUnk_13 != 0) {
                if (((mUnk_0e3c[a].mUnk_00 - mUnk_0e3c[a - i].mUnk_00) >> 12) <= 4) {
                    mUnk_0e3c[a].mUnk_16 = 1;
                    mUnk_0e3c[a - i].mUnk_14 = 6;
                }
            }
        }
    }
    if ((mUnk_0e3c[a].mUnk_00 >> 12) <= -24) {
        mUnk_0e3c[a].mUnk_13 = 0;
        mUnk_0e3c[a].mUnk_12 = 0;
    }
}

void UnkStruct_020ead90::func_ov129_020eb290(s32 a) {
    mUnk_0e3c[a].mUnk_0e++;
    if (mUnk_0e3c[a].mUnk_0e < (data_ov129_0211a438[mUnk_0e3c[a].mUnk_15] & 255)) {
        return;
    }
    mUnk_0e3c[a].mUnk_0e = 0;
    mUnk_0e3c[a].mUnk_15--;
    if (mUnk_0e3c[a].mUnk_15 == 0) {
        mUnk_0e3c[a].mUnk_14 = 2;
    }
}

void UnkStruct_020ead90::func_ov129_020eb320(s32 a) {}

void UnkStruct_020ead90::func_ov129_020eb324(s32 a) {
    mUnk_0e3c[a].mUnk_0e++;
    if (mUnk_0e3c[a].mUnk_0e < (data_ov129_0211a438[mUnk_0e3c[a].mUnk_15] & 255)) {
        return;
    }
    mUnk_0e3c[a].mUnk_0e = 0;
    mUnk_0e3c[a].mUnk_15++;
    if (mUnk_0e3c[a].mUnk_15 <= 4) {
        return;
    }
    mUnk_0e3c[a].mUnk_15 = 4;
    if (mUnk_1068 == 3) {
        mUnk_0e3c[a].mUnk_14 = 4;
    } else {
        mUnk_0e3c[a].mUnk_14 = 4;
        mUnk_0de8.func_ov129_020bd18c(mUnk_10a1);
    }
}

void UnkStruct_020ead90::func_ov129_020eb3e0(s32 a) {
    if (mUnk_109e >= 2) {
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        if (i == mUnk_10a1) {
            s32 v3 = 0;
            if (data_0208b4c8[i].mUnk_00 != 0 && data_0208b4c8[i].mUnk_01 != 0) {
                v3 = 1;
            }
            if (v3 == 0) {
                return;
            }
            if (mUnk_1099[i] != 0) {
                return;
            }
            s32 v1 = data_0208b4c8[i].mUnk_02 - (mUnk_0e3c[a].mUnk_00 >> 12);
            s32 v2 = data_0208b4c8[i].mUnk_03 - (mUnk_0e3c[a].mUnk_04 >> 12);
            if (v1 < -16) {
                return;
            }
            if (v1 > 16) {
                return;
            }
            if (v2 < -22) {
                return;
            }
            if (v2 > 22) {
                return;
            }
            mUnk_1082[mUnk_109e] = mUnk_0e3c[a].mUnk_10;
            mUnk_1084[mUnk_109e] = a;
            mUnk_109e++;
            mUnk_0e3c[a].mUnk_14 = 3;
            mUnk_0e3c[a].mUnk_17 = i;
            func_ov130_02123270(263, mUnk_0e3c[a].mUnk_00);
            mUnk_0de8.func_ov129_020bd258(i, data_0208b4c8[i].mUnk_02, data_0208b4c8[i].mUnk_03);
            mUnk_1099[i]++;
            return;
        }
    }
}

void UnkStruct_020ead90::func_ov129_020eb558(s32 a) {}

void UnkStruct_020ead90::func_ov129_020eb55c(s32 a) {
    s32 v0 = a * 2;
    u16 *v1 = data_ov129_0211a444[mUnk_10a0];
    u16 v2 = v1[v0];
    s32 v4 = v2 - (mUnk_0e3c[a].mUnk_00 >> 12);
    u16 v3 = v1[v0 + 1];
    s32 v5 = v3 - (mUnk_0e3c[a].mUnk_04 >> 12);
    mUnk_0e3c[a].mUnk_0c = func_02043b6c(v5, v4);
    s32 v6 = mUnk_0e3c[a].mUnk_0c >> 4;
    s64 v7 = (s64) data_02080304[(v6 << 1) + 1] * mUnk_0e3c[a].mUnk_08;
    mUnk_0e3c[a].mUnk_00 += (s32) (v7 + 0x800 >> 12);
    s32 v8 = mUnk_0e3c[a].mUnk_0c >> 4;
    s32 v9 = (s32) ((s64) data_02080304[v8 << 1] * mUnk_0e3c[a].mUnk_08 + 0x800 >> 12);
    mUnk_0e3c[a].mUnk_04 += v9;
    if (v4 < -6) {
        return;
    }
    if (v4 > 6) {
        return;
    }
    if (v5 < -6) {
        return;
    }
    if (v5 > 6) {
        return;
    }
    mUnk_0e3c[a].mUnk_00 = v2 << 12;
    mUnk_0e3c[a].mUnk_04 = v3 << 12;
    mUnk_0e3c[a].mUnk_14 = 1;
}

void UnkStruct_020ead90::func_ov129_020eb6e4(s32 a) {}

void UnkStruct_020ead90::func_ov129_020eb6e8() {
    if (mUnk_1078 != 0) {
        mUnk_1078--;
        if ((s16) mUnk_1078 > 0) {
            return;
        }
        mUnk_1078 = 0;
        u8 v1 = data_020887f0;
        if (mUnk_0cec.func_ov129_020bfab8()) {
            func_ov129_020b91cc(12);
            mUnk_097c.func_ov127_0209de3c();
            return;
        }
        func_ov129_020b91cc(func_ov129_020c033c(v1) + 13);
        if (func_ov129_020c033c(v1) != 0) {
            mUnk_097c.func_ov127_0209df2c();
            return;
        }
        mUnk_097c.func_ov127_0209de3c();
    } else {
        mUnk_106c++;
    }
}

void UnkStruct_020ead90::func_ov129_020eb7c4() {
    s32 v1 = 0;
    for (s32 i = 0; i < 20; i++) {
        if (mUnk_0e3c[i].mUnk_13 != 0) {
            if (mUnk_0e3c[i].mUnk_14 != 1) {
                v1++;
                break;
            }
        }
    }
    if (v1 != 0) {
        return;
    }
    for (s32 i = 0; i < 20; i++) {
        mUnk_0e3c[i].mUnk_14 = 2;
    }
    mUnk_106c = 0;
    mUnk_1068 = 2;
    mUnk_0cec.func_ov129_020c031c(mUnk_10a1);
    func_ov127_0209987c(mUnk_10a1 + 28, 128, 176, 1, -1, 4);
}

void UnkStruct_020ead90::func_ov129_020eb88c() {
    if (mUnk_107a < 4) {
        return;
    }
    mUnk_0e3c[mUnk_107e * 2 - 1 - mUnk_107c].mUnk_13 = 1;
    mUnk_107c++;
    if (mUnk_107c >= data_ov129_02115870[mUnk_10a0]) {
        mUnk_106c = 5;
    }
}

void UnkStruct_020ead90::func_ov129_020eb8f0() {
    if (mUnk_107a < 3) {
        return;
    }
    mUnk_0e3c[mUnk_107e * 2 - 1 - mUnk_107c].mUnk_13 = 1;
    mUnk_107c++;
    if (mUnk_107c < data_ov129_02115864[mUnk_10a0]) {
        return;
    }
    if (mUnk_10a0 == 1) {
        mUnk_106c = 5;
    } else {
        mUnk_106c = 4;
    }
}

void UnkStruct_020ead90::func_ov129_020eb964() {
    if (mUnk_107a < 2) {
        return;
    }
    mUnk_0e3c[mUnk_107e * 2 - 1 - mUnk_107c].mUnk_13 = 1;
    mUnk_107c++;
    if (mUnk_107c >= data_ov129_02115894[mUnk_10a0]) {
        mUnk_106c = 3;
    }
}

void UnkStruct_020ead90::func_ov129_020eb9c8() {
    if (mUnk_107a < 1) {
        return;
    }
    mUnk_0e3c[mUnk_107e * 2 - 1 - mUnk_107c].mUnk_13 = 1;
    mUnk_107c++;
    if (mUnk_107c >= data_ov129_02115888[mUnk_10a0]) {
        mUnk_106c = 2;
    }
}

void UnkStruct_020ead90::func_ov129_020eba2c() {
    if (!func_ov129_020eba2c_inline(&mUnk_0e28)) {
        return;
    }
    mUnk_107a = 0;
    mUnk_107c = 0;
    if (mUnk_10a0 == 1) {
        mUnk_097c.func_ov127_0209e6a8(4, 3, &mUnk_107a);
    } else {
        mUnk_097c.func_ov127_0209e6a8(4, 4, &mUnk_107a);
    }
    mUnk_097c.mUnk_2ea = 1;
    mUnk_106c = 1;
}

void UnkStruct_020ead90::func_ov129_020ebac4() {
    for (s32 i = 0; i < 11; i++) {
        mUnk_1086[i] = 0;
    }
    for (s32 j = 0; j < 8; j++) {
        mUnk_1091[j] = 255;
    }
    if (mUnk_10a0 == 0) {
        for (s32 k = 0; k < 16; k++) {
            s32 v1 = (((func_0200e6f4() >> 16) & 0x7fff) * 8 >> 15) + 1;
            for (;;) {
                if (mUnk_1086[v1] < 2) {
                    mUnk_0e3c[k].mUnk_10 = v1;
                    mUnk_1086[v1]++;
                    break;
                }
                v1 = (((func_0200e6f4() >> 16) & 0x7fff) * 8 >> 15) + 1;
            }
        }
        for (s32 m = 0; m < 16; m++) {
            mUnk_0e3c[m].mUnk_00 = 524288;
            mUnk_0e3c[m].mUnk_04 = -524288;
            mUnk_0e3c[m].mUnk_08 = 32768;
            mUnk_0e3c[m].mUnk_12 = 1;
            mUnk_0e3c[m].mUnk_14 = 0;
        }
    } else if (mUnk_10a0 == 1) {
        for (s32 k = 0; k < 18; k++) {
            s32 v1 = (((func_0200e6f4() >> 16) & 0x7fff) * 9 >> 15) + 1;
            for (;;) {
                if (mUnk_1086[v1] < 2) {
                    mUnk_0e3c[k].mUnk_10 = v1;
                    mUnk_1086[v1]++;
                    break;
                }
                v1 = (((func_0200e6f4() >> 16) & 0x7fff) * 9 >> 15) + 1;
            }
        }
        for (s32 m = 0; m < 18; m++) {
            mUnk_0e3c[m].mUnk_00 = 524288;
            mUnk_0e3c[m].mUnk_04 = -524288;
            mUnk_0e3c[m].mUnk_08 = 32768;
            mUnk_0e3c[m].mUnk_12 = 1;
            mUnk_0e3c[m].mUnk_14 = 0;
        }
    } else {
        for (s32 k = 0; k < 20; k++) {
            s32 v1 = (((func_0200e6f4() >> 16) & 0x7fff) * 10 >> 15) + 1;
            for (;;) {
                if (mUnk_1086[v1] < 2) {
                    mUnk_0e3c[k].mUnk_10 = v1;
                    mUnk_1086[v1]++;
                    break;
                }
                v1 = (((func_0200e6f4() >> 16) & 0x7fff) * 10 >> 15) + 1;
            }
        }
        for (s32 m = 0; m < 20; m++) {
            mUnk_0e3c[m].mUnk_00 = 524288;
            mUnk_0e3c[m].mUnk_04 = -524288;
            mUnk_0e3c[m].mUnk_08 = 32768;
            mUnk_0e3c[m].mUnk_12 = 1;
            mUnk_0e3c[m].mUnk_14 = 0;
        }
    }
}

void UnkStruct_020ead90::func_ov129_020ebd5c() {
    for (s32 i = 0; i < 20; i++) {
        mUnk_0e3c[i].mUnk_00 = 0;
        mUnk_0e3c[i].mUnk_04 = 0;
        mUnk_0e3c[i].mUnk_08 = 0;
        mUnk_0e3c[i].mUnk_0c = 0;
        mUnk_0e3c[i].mUnk_0e = 0;
        mUnk_0e3c[i].mUnk_10 = 0;
        mUnk_0e3c[i].mUnk_11 = 0;
        mUnk_0e3c[i].mUnk_12 = 0;
        mUnk_0e3c[i].mUnk_13 = 0;
        mUnk_0e3c[i].mUnk_14 = 0;
        mUnk_0e3c[i].mUnk_15 = 0;
        mUnk_0e3c[i].mUnk_16 = 0;
    }
    for (s32 j = 0; j < 3; j++) {
        mUnk_101c[j].mUnk_00 = 0;
        mUnk_101c[j].mUnk_04 = 0;
        mUnk_101c[j].mUnk_08 = 0;
        mUnk_101c[j].mUnk_0e = 0;
        mUnk_101c[j].mUnk_0c = 0;
        mUnk_101c[j].mUnk_10 = 0;
        mUnk_101c[j].mUnk_11 = 0;
        mUnk_101c[j].mUnk_12 = 0;
    }
    mUnk_1064 = 0;
    mUnk_1066 = 0;
    mUnk_1065 = 0;
    mUnk_1068 = 0;
    mUnk_106c = 0;
    mUnk_1074 = 0;
    mUnk_1076 = 0;
    mUnk_1078 = 0;
    mUnk_109d = 0;
    mUnk_109e = 0;
    mUnk_109f = 0;
    for (s32 k = 0; k < 2; k++) {
        mUnk_1082[k] = 0;
        mUnk_1084[k] = 0;
    }
    for (s32 m = 0; m < 11; m++) {
        mUnk_1086[m] = 0;
    }
    mUnk_10a1 = mUnk_bc;
}

void UnkStruct_020ead90::func_ov129_020ebe64() {
    func_ov129_020eb0f4();
    if (mUnk_1076 != 0) {
        mUnk_1076--;
    }
}

void UnkStruct_020ead90::func_ov129_020ebe88() {
    (this->*data_ov129_02121ffc[mUnk_106c])();
}

void UnkStruct_020ead90::func_ov129_020ebecc() {
    func_ov129_020eb0f4();
    func_ov129_020eaeb0();
    func_ov129_020eae48();
}

void UnkStruct_020ead90::func_ov129_020ebeec() {
    (this->*data_ov129_02122034[mUnk_106c])();
    func_ov129_020eb0f4();
}

void UnkStruct_020ead90::func_ov129_020ebf34() {
    func_ov129_020ebf84();
    func_ov129_020ebac4();
    func_ov127_020996ac(47);
    mUnk_097c.func_ov127_0209e81c();
    mUnk_1068 = 1;
    mUnk_0e28.func_ov129_020bcaf0(mUnk_bc);
}

void UnkStruct_020ead90::func_ov129_020ebf84() {
    mUnk_10a0 = 2;
    mUnk_107e = 10;
}

void UnkStruct_020ead90::func_v19(s32 a) {
    func_ov129_020ebd5c();
    mUnk_0cec.func_ov129_020c0b14();
    mUnk_1068 = 0;
}

s32 UnkStruct_020ead90::func_v9() {
    mUnk_0e28.func_ov129_020bc9b0();
    mUnk_c0.func_ov127_0209dc5c();
    mUnk_0cec.func_ov129_020c06dc();
    mUnk_0de8.func_ov129_020bd2a8();
    func_ov129_020eb058();
    mUnk_097c.func_ov127_0209e8bc();
    return 1;
}

s32 UnkStruct_020ead90::func_v6() {
    mUnk_0e28.func_ov129_020bc9f4();
    (this->*data_ov129_0212200c[mUnk_1068])();
    mUnk_0cec.func_ov129_020c0afc();
    mUnk_0de8.func_ov129_020bd48c();
    mUnk_097c.func_ov127_0209eb84();
    return 1;
}

s32 UnkStruct_020ead90::func_v0() {
    data_0208b594 = 17;
    func_ov129_020b97fc();
    void *v1 = func_020087f0(52500);
    void *v2 = func_020087f0(52487);
    func_02067258(v1, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v2, 0, 256);
    func_02067258(v1, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v2, 0, 256);
    func_020087c0(v1);
    func_020087c0(v2);
    data_0208b590 = 24;
    func_ov129_020ebd5c();
    mUnk_0cec.func_ov129_020c0b54();
    mUnk_0de8.func_ov129_020bd4a4();
    mUnk_c0.func_ov127_0209dc5c();
    if (!mUnk_097c.func_ov127_0209ec2c()) {
        return 0;
    }
    data_ov129_02118560 = 128;
    data_ov129_0211856c = 160;
    data_ov127_020b1760 = 8;
    return 1;
}
