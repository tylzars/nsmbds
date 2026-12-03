#include "ov129/code_020e41d4_ov129.h"
#include "registers.h"
#include "main/code_02021108.h"
#include "main/code_0202509c.h"
#include "main/code_02010094.h"
#include "code_02044cc8.h"
#include "code_020580c4.h"
#include "code_0205803c.h"
#include "code_02061d7c.h"



UnkStruct_020e41d4::~UnkStruct_020e41d4() {}

UnkStruct_020e42a4::~UnkStruct_020e42a4() {}

void UnkStruct_020391e8::func_ov129_020e42e0(s16 b) {
    UnkStruct_020e41d4 *v1 = (UnkStruct_020e41d4 *) data_ov129_021214c0;
    UnkStruct_020bba38 *v3 = OFFSET_PTR(UnkStruct_020bba38, v1, 0x15ac);
    if (v1->mUnk_171c[b] != 0) {
        v1->mUnk_171c[b]--;
    }
    UnkStruct_020391e8 v2 = *this;
    v3->func_ov129_020bf864(&v2, b);
}

s32 UnkStruct_020e41d4::func_v24() {
    if (!UnkStruct_020b9ce0::func_v24()) {
        return 0;
    }
    if (data_ov127_020b6f48 == 0) {
        s32 a = mUnk_16f8 >> 12;
        func_02023b94(0, a);
        s32 b = a >> 1;
        reg_G2_BG2OFS = (a << 16) & 0x1ff0000;
        func_02023b80(0, b);
        reg_G2_BG3OFS = (b << 16) & 0x1ff0000;
        data_0208b594 &= ~2;
    } else {
        s32 c = mUnk_170c >> 12;
        s32 d = (mUnk_16f8 >> 12) + 192 + func_ov127_02099ae0();
        s32 e = (mUnk_16f8 >> 13) + 192 + func_ov127_02099ae0();
        func_02023b94(0, d);
        reg_G2_BG2OFS = (d << 16) & 0x1ff0000;
        func_02023b80(0, e);
        reg_G2_BG3OFS = (e << 16) & 0x1ff0000;
        u32 f = G2_GetBG1ScrPtr();
        u16 *f2 = (u16 *) (f + 0xe44);
        u32 g = G2_GetBG1ScrPtr();
        u32 h = (u32) (mUnk_1744 << 4) >> 16;
        u16 *g2 = (u16 *) (g + 0xe7a);
        u16 t = 0x31d0 + h;
        *f2 = t;
        s32 k = c + 240;
        *g2 = t;
        t = 0x31f0 + h;
        f2 += 0x20;
        g2 += 0x20;
        *f2 = t;
        *g2 = t;
        data_0208b594 |= 2;
        func_02023ba8(0, k);
        reg_G2_BG1OFS = (k << 16) & 0x1ff0000;
    }
    return 1;
}

void UnkStruct_020e42a4::func_v2() {
    s32 a = -1;
    s32 b = (s32) (((s64) mUnk_40 * data_02080304[(u16) mUnk_44 >> 4 << 1] + 0x800) >> 12);
    func_ov127_02099dc8(data_ov129_0211bd24[3], (mUnk_04.mUnk_04 + b) >> 12, mUnk_04.mUnk_08 >> 12, a, a);
}

void UnkStruct_020e42a4::func_v1() {
    mUnk_44 += 512;
    mUnk_40 = (s32) (((s64) mUnk_40 * mUnk_3c + 0x800) >> 12);
    mUnk_30.mUnk_08 -= 48;
    func_02043464(&mUnk_3c, 2048, 16);
    if (func_0204354c(&mUnk_10, 0, 1)) {
        ((UnkStruct_020bbea0 *) this)->func_ov129_020bfa8c();
        mUnk_14 = 0;
        return;
    }
    mUnk_04.mUnk_04 += mUnk_30.mUnk_04;
    mUnk_04.mUnk_08 += mUnk_30.mUnk_08;
}

void UnkStruct_020e42a4::func_v3(UnkStruct_020391e8 *a, s16 b) {
    mUnk_04.mUnk_04 = a->mUnk_04;
    mUnk_04.mUnk_08 = a->mUnk_08;
    s32 v1 = mUnk_04.mUnk_04;
    if (v1 < 131072) {
        v1 = 131072;
    } else if (v1 > 917504) {
        v1 = 917504;
    }
    mUnk_04.mUnk_04 = v1;
    mUnk_30.mUnk_04 = 0;
    mUnk_30.mUnk_08 = -1024;
    mUnk_44 = 0;
    mUnk_3c = 4096;
    mUnk_40 = 196608;
    mUnk_20 = b;
    mUnk_14 = 1;
    mUnk_10 = 150;
}

s32 UnkStruct_020e41d4::func_v3() {
    return 1;
}

s32 UnkStruct_020e41d4::func_v9() {
    func_ov129_020e46ec();
    OFFSET_PTR(UnkStruct_020bba38, this, 0x15ac)->func_ov129_020bf8f0();
    mUnk_16b8.func_ov129_020bd2a8();
    func_ov129_020e4944();
    func_ov129_020bd60c();
    return 1;
}

void UnkStruct_020e41d4::func_ov129_020e46ec() {
    s32 a;
    s32 c;
    s32 j;
    s32 e;
    s32 d;
    s32 b;
    s32 v1 = 32;
    s32 v2 = 192;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            a = mUnk_171c[i];
            if (a < 3 && (mUnk_1724[i][a] & 8)) {
                continue;
            }
            b = i & 1;
            if (b != 0) {
                c = v2;
            } else {
                c = v1;
            }
            if (i & 2) {
                d = -144 - func_ov127_02099ae0();
            } else {
                d = -184 - func_ov127_02099ae0();
            }
            d += mUnk_173c >> 12;
            func_ov129_020b90e4(i, c, d, -1, -1);
            c -= 8;
            d += 16;
            e = d;
            for (j = 0; j < 3; j++) {
                if (j >= a) {
                    func_ov127_0209a2d8(data_ov129_0211bc44[1], c, e, NULL);
                } else {
                    func_ov127_0209a024(data_ov129_0211bccc[b], c, e, -1, -1);
                }
                c += 18;
            }
        }
    }
}

void UnkStruct_020e41d4::func_ov129_020e4840() {
    s32 v1 = 0;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            for (s32 j = 0; j < 3; j++) {
                if (mUnk_171c[i] <= j) {
                    if (func_0204354c(&mUnk_1724[i][j], 0, 1)) {
                        if (j == 0) {
                            v1 = 1;
                        }
                    }
                }
            }
        }
    }
    if (v1 == 0) {
        return;
    }
    if (!func_02043464(&mUnk_173c, (func_ov127_02099ae0() << 12) + 786432, mUnk_1740)) {
        mUnk_1740 += 512;
    }
}

void func_ov129_020e4944(void) {
    UnkStruct_02039208 v1(0, 0, -4088);
    func_02045808((UnkStruct_02039208 *) &v1, 0);
    func_02045760((UnkStruct_02039208 *) &v1, 12288);
    NNS_G3dGlbLightColor(0, 0x7fff);
    func_020580c4(0, (s16) v1.x, (s16) v1.y, (s16) v1.z);
}

s32 UnkStruct_020e41d4::func_v6() {
    func_ov129_020e4840();
    OFFSET_PTR(UnkStruct_020bba38, this, 0x15ac)->func_ov129_020bf920();
    mUnk_16b8.func_ov129_020bd48c();
    (this->*mUnk_f04)();
    return 1;
}

void UnkStruct_020e41d4::func_ov129_020e4a30() {}

void UnkStruct_020e41d4::func_ov129_020e4a34() {
    if (func_ov129_020bdb28()) {
        if (mUnk_173c == (func_ov127_02099ae0() << 12) + 786432) {
            if (mUnk_171c[data_020887f0] != 0) {
                func_ov129_020b91cc(9);
            } else {
                s32 a = 1;
                for (s32 i = 1; i < 4; i++) {
                    if (data_02088854[i] & 2) {
                        if (mUnk_171c[0] != mUnk_171c[i]) {
                            a = 0;
                            break;
                        }
                    }
                }
                if (a != 0) {
                    func_ov129_020b91cc(12);
                } else {
                    func_ov129_020b91cc(10);
                }
            }
            mUnk_f04 = data_ov129_02119ef0;
        }
    }
    func_ov129_020bd664();
}

void UnkStruct_020e41d4::func_ov129_020e4b20() {
    func_ov129_020bd664();
    if (func_0204354c(&mUnk_1714, 0, 1)) {
        mUnk_f04 = data_ov129_02119f18;
    }
}

void UnkStruct_020e41d4::func_ov129_020e4b64() {
    func_ov130_02122d50();
    mUnk_1714 = 90;
    mUnk_16b8.func_ov129_020bd18c(-1);
    u8 v1[4] = {0, 0, 0, 0};
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            if (mUnk_171c[i] != 0) {
                v1[i] = 1;
            }
        }
    }
    func_ov129_020bdbb0(v1);
    mUnk_f04 = data_ov129_02119f00;
}

void UnkStruct_020e41d4::func_ov129_020e4c18() {
    if (func_02043464(&mUnk_1744, 16384, 1024)) {
        mUnk_1744 = 0;
    }
    func_02043464(&mUnk_170c, mUnk_1710, 128);
    func_ov129_020e4ee4();
    func_ov129_020bd664();
    if (func_0204354c(&mUnk_171a, 0, 1)) {
        func_ov130_021232a8(321);
        func_02043464(&mUnk_1710, 507904, 32768);
        mUnk_171a = 480;
    }
    if (func_0204354c(&mUnk_1718, 270, 1)) {
        mUnk_1718 = 0;
        func_02043464(&mUnk_1704, 14336, 320);
        func_ov129_020bd4d8(mUnk_1704);
    }
    s32 v1 = 0;
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            if (mUnk_171c[i] != 0) {
                v1++;
            }
        }
    }
    if (v1 >= 2) {
        return;
    }
    func_ov129_020e4b64();
}
