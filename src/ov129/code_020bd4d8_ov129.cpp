#include "ov129/code_020bd4d8_ov129.h"
#include "ov129/data_ov129.h"
#include "ov129/code_020bdbb0_ov129.h"
#include "ov129/code_020bf08c_ov129.h"
#include "main/code_0200da60.h"
#include "ov129/unk_types.h"
#include "main/unk_types.h"
#include "ov129/code_020bf864_ov129.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_020c05a0_ov129.h"
#include "ov129/code_020c0c04_ov129.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02010094.h"
#include "main/code_02025f50.h"

static inline BOOL func_ov129_020be684_inline(s32 a) {
    if (data_0208b4c8[a].mUnk_00 != 0 && data_0208b4c8[a].mUnk_01 != 0) {
        return 1;
    }
    return 0;
}

static inline void func_ov129_020bd664_inline(UnkStruct_02039208 *a, const Vec3 &b) {
    VEC_Subtract(a, &b, a);
}

void (*data_ov129_021219fc)(UnkStruct_020bf710 *a);
const s32 data_ov129_02114f4c[4] = {0, 1, 2, 3};
s32 data_ov129_0211875c = 0x180;
s32 data_ov129_02118864[3][4] = {-0x10000, 0x10000, 0,        0,        -0x20000, 0,
                                 0x20000,  0,       -0x30000, -0x10000, 0x10000,  0x30000};
u8 data_ov129_021219d8;
Unk0205a70c *data_ov129_02121a18;
void (*data_ov129_02121a1c)(UnkStruct_020bf710 *a, UnkStruct_020bf710 *b);
s32 data_ov129_02118750 = 0x4c00;
UnkStruct_021249ecD data_ov129_02121a24(0xd305);
s32 data_ov129_02118758 = 0xe0;
Unk0205a70c *data_ov129_021219f0;
s32 data_ov129_02118744 = 0x5000;
UnkStruct_021249ecD data_ov129_02121a44(0xd300);
UnkStruct_021249ecD data_ov129_02121a34(0xd308);
s32 data_ov129_02118754 = 0xbc;
const s32 *data_ov129_021219f8;
UnkStruct_021249ecD data_ov129_02121a3c(0xd30f);
UnkStruct_021249ecD data_ov129_02121a4c(0xd30a);
Unk0205a70c *data_ov129_02121a10;
Unk0205a70c *data_ov129_02121a00;
UnkStruct_021249ecD data_ov129_02121a5c(0xd30b);
Unk0205a70c *data_ov129_02121a04;
UnkStruct_021249ecD data_ov129_02121a64(0xd302);
s32 data_ov129_02121a20;
const s32 data_ov129_02114f5c[4] = {0, 0, 1, 1};
u16 data_ov129_02118740 = 0x56b5;
Unk020b3870 *data_ov129_021219f4 = data_ov127_020b3870;
Unk0205a70c *data_ov129_02121a14;
s32 data_ov129_021219e8;
s32 data_ov129_02118834[6] = {-0x48000, -0x2c000, -0x10000, 0x10000, 0x2c000, 0x48000};
UnkStruct_020bf710 *data_ov129_021219ec;
UnkStruct_02124a5cD data_ov129_02121a2c(0xd307);
const s32 data_ov129_02114f8c[10] = {0, 0, 0x80, 0x80, 0x50, 0x60, 0x30, 0x50, 0x20, 0x40};
const Vec3 data_ov129_02114f40 = {0x2000, 0x2000, 0x2000};
u8 data_ov129_021219e0;
Unk0205a70c **data_ov129_02118828[3] = {(Unk0205a70c **) &data_ov129_02121a00, (Unk0205a70c **) &data_ov129_02121a0c,
                                        (Unk0205a70c **) &data_ov129_02121a10};
s32 data_ov129_02118748 = -0x2400;
const s32 data_ov129_02114f7c[4] = {0x14, 0x50, 0, 0x28};
s32 data_ov129_02121a08;
s32 data_ov129_02118764 = 0x200;
s32 data_ov129_0211874c = 0xe0;
u16 data_ov129_0211873c = 0x5ef7;
Unk0205a70c *data_ov129_02121a0c;
u8 data_ov129_021219dc;
const s32 data_ov129_02114fb4[10] = {0, 0, 0, 0, 0x54, 0x18, 0x48, 0x18, 0x44, 0x18};
s32 data_ov129_02118760 = 0x100000;
const s32 data_ov129_02114f6c[4] = {0x1e, 0x5a, 0x32, 0x46};
u16 data_ov129_021219e4;
UnkStruct_02124a5cD data_ov129_02121a54(0xd306);

void UnkStruct_020c0c04::func_ov129_020c17a0() {
    func_ov129_020c173c();
    for (s32 i = 0; i < 4; i++) {
        mUnk_08[i].mUnk_18 = 0;
        mUnk_08[i].mUnk_19 = 0;
        mUnk_08[i].mUnk_1a = 0;
        mUnk_08[i].mUnk_1b = 0;
    }
    mUnk_8d = 0;
}

void UnkStruct_020c0c04::func_ov129_020c173c() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_08[i].mUnk_14 = 0;
        mUnk_08[i].mUnk_15 = 0;
        mUnk_08[i].mUnk_00 = 0;
        mUnk_08[i].mUnk_04 = 0;
        mUnk_08[i].mUnk_08 = 0;
        mUnk_08[i].mUnk_17 = 0;
        mUnk_08[i].mUnk_1c = 0;
        mUnk_08[i].mUnk_0c = 0;
    }
    mUnk_00 = 0;
    mUnk_8f = 0;
    mUnk_90 = 0;
    mUnk_91 = 0;
    mUnk_8a = 0;
}

void UnkStruct_020c0c04::func_ov129_020c16fc() {
    if (mUnk_00 != 0) {
        (this->*mUnk_00)();
    }
}

void UnkStruct_020c0c04::func_ov129_020c1400() {
    s32 i;
    for (i = 0; i < 4; i++) {
        if (mUnk_08[i].mUnk_15 == 0) {
            continue;
        }
        s32 v1 = mUnk_08[i].mUnk_10;
        s32 v2 = mUnk_08[i].mUnk_12;
        s32 v3 = mUnk_08[i].mUnk_18;
        s32 v4 = mUnk_08[i].mUnk_1a;
        s8 v5 = mUnk_08[i].mUnk_1b;
        s8 v6 = mUnk_08[i].mUnk_19;
        if (mUnk_90 == 1) {
            v1 -= 32;
        } else {
            func_ov127_02099a00(data_ov129_0211d408[mUnk_08[i].mUnk_17], v1 - 48, v2, v3, v4);
        }
        func_ov129_020b90e4(i, v1, v2, v3, -1);
        if (mUnk_8d == 1) {
            s32 v8 = mUnk_08[i].mUnk_00;
            s32 v9 = v8 / 60;
            s32 v10 = ((v8 % 60) * 100) / 60;
            if (mUnk_08[i].mUnk_1c != 0) {
                func_ov129_020b8924(v1 + 64, v2, mUnk_08[i].mUnk_0c, v3, v4, v5, v6);
                func_020247c8(1, v1 + 80, v2, 536, 10, 1073741824, 0);
            } else {
                if (v8 == -1) {
                    func_ov127_02099a00(data_ov129_0211bc44[19], v1 + 46, v2, v3, v4);
                } else {
                    func_ov129_020b8924(v1 + 48, v2, v9, v3, v4, v5, v6);
                }
                func_ov127_02099a00(data_ov129_0211bc44[27], v1 + 56, v2 - 6, v3, v4);
                if (mUnk_08[i].mUnk_00 == -1) {
                    func_ov127_02099a00(data_ov129_0211bc44[19], v1 + 70, v2, v3, v4);
                } else {
                    if (v10 < 10) {
                        func_ov129_020b8924(v1 + 64, v2, 0, v3, v4, v5, v6);
                    }
                    func_ov129_020b8924(v1 + 72, v2, v10, v3, v4, v5, v6);
                }
                func_ov127_02099a00(data_ov129_0211bc44[28], v1 + 80, v2 - 6, v3, v4);
            }
        } else {
            func_ov129_020b8ef4(v1 + 48, v2, mUnk_08[i].mUnk_00, v3, v4, v5, v6);
        }
    }
}

void UnkStruct_020c0c04::func_ov129_020c13d0() {
    mUnk_8d = 1;
    func_ov129_020c1338(10, -1);
    func_ov129_020c1370(1, -1);
}

void UnkStruct_020c0c04::func_ov129_020c13b4() {
    mUnk_00 = data_ov129_021188e4;
}

void UnkStruct_020c0c04::func_ov129_020c13a8(s32 a, s32 b) {
    mUnk_08[a].mUnk_00 = b;
}

void UnkStruct_020c0c04::func_ov129_020c1370(s32 a, s32 b) {
    if (b == -1) {
        for (s32 i = 0; i < 4; i++) {
            mUnk_08[i].mUnk_1b = a;
        }
    } else {
        mUnk_08[b].mUnk_1b = a;
    }
}

void UnkStruct_020c0c04::func_ov129_020c1338(s32 a, s32 b) {
    if (b == -1) {
        for (s32 i = 0; i < 4; i++) {
            mUnk_08[i].mUnk_19 = a;
        }
    } else {
        mUnk_08[b].mUnk_19 = a;
    }
}

void UnkStruct_020c0c04::func_ov129_020c1324(s32 a, s32 b) {
    mUnk_08[b].mUnk_17 = a;
    mUnk_91 = 1;
}

void UnkStruct_020c0c04::func_ov129_020c0f28() {
    s32 v1[4];
    s32 v2[4];
    s32 v3[4];
    s32 v5;
    s32 v7;
    s32 i;
    s32 j;
    s32 v8;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 v6 = 0;
    if (mUnk_8d == 0) {
        s32 a;
        for (i = 0; i < 4; i++) {
            if ((data_02088854[i] & 2) != 0) {
                v1[i] = func_ov129_020c0370(i);
            } else {
                v1[i] = 0;
            }
            if (mUnk_08[i].mUnk_00 != 0) {
                v1[i] = mUnk_08[i].mUnk_00;
            } else {
                mUnk_08[i].mUnk_00 = v1[i];
            }
            v2[i] = -1;
        }

        e = 0;
        v6 = 0;
        while (1) {
            v7 = 0;
            for (c = 0; c < 4; c++) {
                if (v2[c] == -1) {
                    v7++;
                    a = v1[c];
                    break;
                }
            }

            if (v7 == 0) {
                break;
            }
            for (j = 0; j < 4; j++) {
                if (v1[j] > a && v2[j] == -1) {
                    a = v1[j];
                }
            }

            for (j = 0; j < 4; j++) {
                if (a == v1[j]) {
                    v2[j] = e;
                    v6++;
                }
            }

            e += v6;
        }

        if (mUnk_91 == 0) {
            for (i = 0; i < 4; i++) {
                mUnk_08[i].mUnk_17 = v2[i];
            }
        }
    } else if (mUnk_8d == 1) {
        s32 v4[4];
        for (b = 0; b < 4; b++) {
            if ((data_02088854[b] & 2) != 0) {
                v3[b] = mUnk_08[b].mUnk_00;
                v4[b] = -1;
            } else {
                v3[b] = 0;
                v4[b] = 4;
            }
        }

        e = 0;
        v6 = 0;
        while (1) {
            v7 = 0;
            for (j = 0; j < 4; j++) {
                if (v4[j] == -1 && v3[j] > 0) {
                    v8 = v3[j];
                    v7++;
                    break;
                }
            }

            if (v7 == 0) {
                break;
            }
            for (j = 0; j < 4; j++) {
                if (v3[j] < v8 && v3[j] > 0 && v4[j] == -1) {
                    v8 = v3[j];
                }
            }

            v7 = 0;
            for (j = 0; j < 4; j++) {
                if (v8 == v3[j]) {
                    v4[j] = e;
                    v7++;
                }
            }

            e += v7;
        }

        for (j = 0; j < 4; j++) {
            if (v4[j] == -1 && v3[j] == -1) {
                v4[j] = e;
            }
        }

        if (mUnk_91 == 0) {
            for (i = 0; i < 4; i++) {
                mUnk_08[i].mUnk_17 = v4[i];
            }
        }
    }
    v5 = 0;
    for (d = 1; d < 4; d++) {
        if ((data_02088854[d] & 2) != 0 && mUnk_08[0].mUnk_17 != mUnk_08[d].mUnk_17) {
            v5 = 1;
            break;
        }
    }

    if (v5 == 0) {
        mUnk_90 = 1;
    }
    v6 = 0;
    v7 = data_02088804;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            if (i == mUnk_08[j].mUnk_17 && (data_02088854[j] & 2) != 0) {
                mUnk_08[j].mUnk_12 = v6 * data_ov129_02114fb4[v7 * 2 + 1] + data_ov129_02114fb4[v7 * 2];
                v6++;
            }
        }
    }

    for (i = 0; i < 4; i++) {
        mUnk_08[i].mUnk_10 = 128;
    }

    mUnk_00 = data_ov129_021188d4;
    mUnk_88 = 48;
    mUnk_8e = 0;
}

void UnkStruct_020c0c04::func_ov129_020c0e7c() {
    if (mUnk_88 != 0) {
        mUnk_88--;
        return;
    }
    mUnk_88 = 48;
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_08[i].mUnk_17 == 0 && (data_02088854[i] & 2) != 0) {
            mUnk_08[i].mUnk_15 = 1;
            mUnk_8e++;
            func_ov130_021232a8(331);
        }
    }
    mUnk_00 = data_ov129_021188cc;
}

void UnkStruct_020c0c04::func_ov129_020c0dc8() {
    if (mUnk_88 != 0) {
        mUnk_88--;
        return;
    }
    s32 v1 = 0;
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_08[i].mUnk_17 == 1 && (data_02088854[i] & 2) != 0) {
            mUnk_08[i].mUnk_15 = 1;
            mUnk_8e++;
            func_ov130_021232a8(331);
            v1++;
        }
    }
    if (v1 == 0) {
        mUnk_88 = 0;
    } else {
        mUnk_88 = 48;
    }
    mUnk_00 = data_ov129_021188dc;
}

void UnkStruct_020c0c04::func_ov129_020c0d14() {
    if (mUnk_88 != 0) {
        mUnk_88--;
        return;
    }
    mUnk_88 = 48;
    s32 v1 = 0;
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_08[i].mUnk_17 == 2 && (data_02088854[i] & 2) != 0) {
            mUnk_08[i].mUnk_15 = 1;
            mUnk_8e++;
            func_ov130_021232a8(331);
            v1++;
        }
    }
    if (v1 == 0) {
        mUnk_88 = 0;
    }
    mUnk_00 = data_ov129_021188bc;
}

void UnkStruct_020c0c04::func_ov129_020c0c60() {
    if (mUnk_88 != 0) {
        mUnk_88--;
        return;
    }
    s32 v1 = 0;
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_08[i].mUnk_17 == 3 && (data_02088854[i] & 2) != 0) {
            mUnk_08[i].mUnk_15 = 1;
            mUnk_8e++;
            func_ov130_021232a8(331);
            v1++;
        }
    }
    if (v1 == 0) {
        mUnk_88 = 0;
    } else {
        mUnk_88 = 48;
    }
    mUnk_00 = data_ov129_021188c4;
}

void UnkStruct_020c0c04::func_ov129_020c0c04() {
    if (mUnk_88 != 0) {
        mUnk_88--;
        return;
    }
    mUnk_8a++;
    if (mUnk_8a >= 24) {
        mUnk_8a = 0;
        mUnk_08[data_020887f0].mUnk_15 ^= 1;
    }
    mUnk_8f = 1;
}

UnkStruct_020bfab8::UnkStruct_020bfab8() {
    data_ov129_02121ad8 = this;
}

UnkStruct_020bfab8::~UnkStruct_020bfab8() {
    data_ov129_02121ad8 = 0;
}

void UnkStruct_020bfab8::func_ov129_020c0b54() {
    func_ov129_020c0b14();
    func_ov129_020bff80();
    func_ov129_020bffd8();
}

void UnkStruct_020bfab8::func_ov129_020c0b14() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_18[i].mUnk_0f = 0;
        mUnk_18[i].mUnk_10 = 0;
        mUnk_18[i].mUnk_08 = 0;
        mUnk_68[i].mUnk_08 = 0;
    }
    mUnk_04.mUnk_04 = 0;
    mUnk_04.mUnk_08 = 0;
}

void UnkStruct_020bfab8::func_ov129_020c0afc() {
    func_ov129_020bfe7c();
    func_ov129_020bfe38();
}

void UnkStruct_020bfab8::func_ov129_020c06dc() {
    if (mUnk_d0 != 0) {
        func_ov129_020b90e4(data_020887f0, mUnk_c8 >> 12, mUnk_cc >> 12, mUnk_d1, -1);
    }
    for (s32 i = 0; i < 4; i++) {
        s8 v7;
        s32 v5;
        if (mUnk_18[i].mUnk_0c != 0 && (mUnk_18[i].mUnk_0f == 0 || mUnk_18[i].mUnk_10 != 0)) {
            v7 = mUnk_18[i].mUnk_0d;
            func_ov129_020b90e4(i, (mUnk_04.mUnk_04 + mUnk_18[i].mUnk_00) >> 12,
                                (mUnk_04.mUnk_08 + mUnk_18[i].mUnk_04) >> 12, v7, -1);
        }
        s32 v2;
        s32 v1 = mUnk_68[i].mUnk_08;
        v2 = v1;
        if (v1 < 0 && mUnk_fa != 0) {
            v2 = -v1;
        }
        s32 v3 = 0;
        u32 v4 = v2;
        while (v4 != 0) {
            v4 /= 10;
            v3++;
        }
        if (mUnk_68[i].mUnk_0c != 0 && (mUnk_68[i].mUnk_0f == 0 || mUnk_68[i].mUnk_10 != 0)) {
            v5 = (mUnk_04.mUnk_04 + mUnk_68[i].mUnk_00) >> 12;
            s32 v6 = (mUnk_04.mUnk_08 + mUnk_68[i].mUnk_04) >> 12;
            v7 = mUnk_68[i].mUnk_0d;
            s32 v8 = mUnk_68[i].mUnk_12;
            s32 v9 = mUnk_68[i].mUnk_14;
            if (v3 == 0) {
                v3 = 1;
            }
            if (mUnk_fa != 0 && v1 < 0) {
                if (mUnk_f0 == 1) {
                    v5 -= v3 * 4 + 2;
                    func_ov127_02099a64(data_ov129_0211bc44[i + 14], v5, v6, v7, -1);
                } else {
                    v5 -= v3 * 8 + 2;
                    func_ov127_02099a64(data_ov129_0211bc44[i + 14], v5, v6, v7, -1);
                }
                v5 = ((mUnk_04.mUnk_04 + mUnk_68[i].mUnk_00) >> 12) + 4;
            }
            if (mUnk_f0 == 1) {
                func_ov129_020b8924(v5, v6, v2, v7, -1, v8, v9);
            } else {
                func_ov129_020b8ef4(v5, v6, v2, v7, -1, v8, v9);
            }
        }
        u8 v15 = data_020887f0;
        if (mUnk_ec != 0 && v15 == i && (mUnk_68[i].mUnk_0f == 0 || mUnk_68[i].mUnk_10 != 0)) {
            mUnk_e8++;
            if (mUnk_e8 >= 50) {
                mUnk_e8 = 0;
                mUnk_ed ^= 1;
            }
            s32 v10 = mUnk_ed;
            s32 v11 = (mUnk_d4 + mUnk_04.mUnk_04) >> 12;
            s32 v12 = (mUnk_04.mUnk_08 + mUnk_68[i].mUnk_04) >> 12;
            if (mUnk_ee == 0) {
                v12 -= 16;
            }
            if (mUnk_f0 == 1) {
                func_ov127_02099a64(data_ov129_0211d498[v10], v11 - 16, v12, v7, -1);
                s32 v14 = (mUnk_dc + mUnk_04.mUnk_04) >> 12;
                if (mUnk_ee == 0) {
                    v14 += 8;
                } else if (mUnk_e4 == 0) {
                    v14 += v3 * 4 + 2;
                } else if (mUnk_e4 == 1) {
                    v14 += 8;
                } else {
                    v14 += v3 << 3;
                }
                func_ov127_02099a64(data_ov129_0211d498[v10 + 2], v14, v12, v7, -1);
            } else {
                if (mUnk_ee == 0) {
                    v11 -= 14;
                } else {
                    v11 -= 16;
                }
                func_ov127_02099a64(data_ov129_0211d498[v10], v11, v12, v7, -1);
                s32 v14 = (mUnk_dc + mUnk_04.mUnk_04) >> 12;
                if (mUnk_ee == 0) {
                    v14 += 12;
                } else if (mUnk_e4 == 0) {
                    v14 += v3 * 8 + 2;
                } else if (mUnk_e4 == 1) {
                    v14 += 12;
                } else {
                    v14 += v3 << 4;
                }
                func_ov127_02099a64(data_ov129_0211d498[v10 + 2], v14, v12, v7, -1);
            }
        }
    }
}

s32 UnkStruct_020bfab8::func_ov129_020c0680(s32 a) {
    if (mUnk_f9 != 0) {
        s32 v1 = func_ov127_02099ae0();
        return mUnk_04.mUnk_08 + mUnk_68[a].mUnk_04 + 786432 + (v1 << 12);
    } else {
        return mUnk_04.mUnk_08 + mUnk_68[a].mUnk_04;
    }
}

void UnkStruct_020bfab8::func_ov129_020c0610(s32 a, s32 b, s32 c) {
    if (c == -1) {
        for (s32 i = 0; i < 4; i++) {
            mUnk_18[i].mUnk_00 = a;
            mUnk_18[i].mUnk_0d = b;
            if (i == data_020887f0) {
                mUnk_d4 = a;
            }
        }
    } else {
        mUnk_18[c].mUnk_00 = a;
        mUnk_18[c].mUnk_0d = b;
        if (c == data_020887f0) {
            mUnk_d4 = a;
        }
    }
}

void UnkStruct_020bfab8::func_ov129_020c05a0(s32 a, s32 b, s32 c) {
    if (c == -1) {
        for (s32 i = 0; i < 4; i++) {
            mUnk_68[i].mUnk_00 = a;
            mUnk_68[i].mUnk_0d = b;
            if (i == data_020887f0) {
                mUnk_dc = a;
            }
        }
    } else {
        mUnk_68[c].mUnk_00 = a;
        mUnk_68[c].mUnk_0d = b;
        if (c == data_020887f0) {
            mUnk_dc = a;
        }
    }
}

void UnkStruct_020bfab8::func_ov129_020c0530(s32 a, s32 b, s32 c) {
    if (c == -1) {
        for (s32 i = 0; i < 4; i++) {
            mUnk_18[i].mUnk_04 = a;
            mUnk_18[i].mUnk_0d = b;
            if (i == data_020887f0) {
                mUnk_d8 = a;
            }
        }
    } else {
        mUnk_18[c].mUnk_04 = a;
        mUnk_18[c].mUnk_0d = b;
        if (c == data_020887f0) {
            mUnk_d8 = a;
        }
    }
}

void UnkStruct_020bfab8::func_ov129_020c04c0(s32 a, s32 b, s32 c) {
    if (c == -1) {
        for (s32 i = 0; i < 4; i++) {
            mUnk_68[i].mUnk_04 = a;
            mUnk_68[i].mUnk_0d = b;
            if (i == data_020887f0) {
                mUnk_e0 = a;
            }
        }
    } else {
        mUnk_68[c].mUnk_04 = a;
        mUnk_68[c].mUnk_0d = b;
        if (c == data_020887f0) {
            mUnk_e0 = a;
        }
    }
}

void UnkStruct_020bfab8::func_ov129_020c047c() {
    mUnk_f0 = 1;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mUnk_68[i].mUnk_14 = data_ov129_02114f6c[i];
        }
    }
}

void func_ov129_020c0428(s32 a, s32 b) {
    if (data_ov129_02121ad8 == 0) {
        return;
    }
    if ((data_02088854[a] & 2) == 0) {
        return;
    }
    data_ov129_02121ad8->func_ov129_020bfdd8(a, b);
}

void func_ov129_020c03d4(s32 a, s32 b) {
    if (data_ov129_02121ad8 == 0) {
        return;
    }
    if ((data_02088854[a] & 2) == 0) {
        return;
    }
    data_ov129_02121ad8->func_ov129_020bfd78(a, b);
}

void func_ov129_020c03a4(s32 a) {
    if (data_ov129_02121ad8 != 0) {
        data_ov129_02121ad8->func_ov129_020bfd00(a);
    }
}

s16 func_ov129_020c0370(s32 a) {
    if (data_ov129_02121ad8 == 0) {
        return 0;
    }
    return data_ov129_02121ad8->func_ov129_020c0150(a);
}

u8 func_ov129_020c033c(s32 a) {
    if (data_ov129_02121ad8 == 0) {
        return 3;
    }
    return data_ov129_02121ad8->func_ov129_020bfb78(a);
}

void UnkStruct_020bfab8::func_ov129_020c031c(s32 a) {
    mUnk_18[a].mUnk_0f = 1;
    mUnk_18[a].mUnk_10 = 1;
    mUnk_18[a].mUnk_08 = 0;
}

void UnkStruct_020bfab8::func_ov129_020c02d4(s32 a) {
    if (a == -1) {
        for (s32 i = 0; i < 4; i++) {
            mUnk_18[i].mUnk_0f = 0;
            mUnk_18[i].mUnk_10 = 0;
        }
    } else {
        mUnk_18[a].mUnk_0f = 0;
        mUnk_18[a].mUnk_10 = 0;
    }
}

void func_ov129_020c029c(s32 a, u8 b) {
    if (data_ov129_02121ad8 != 0) {
        data_ov129_02121ad8->func_ov129_020bfcb8(a, b);
    }
}

void UnkStruct_020bfab8::func_ov129_020c022c(u8 a, s32 b) {
    if (b == -1) {
        for (s32 i = 0; i < 4; i++) {
            mUnk_68[i].mUnk_12 = a;
            if (i == data_020887f0) {
                mUnk_e4 = a;
            }
        }
    } else {
        mUnk_68[b].mUnk_12 = a;
        if (b == data_020887f0) {
            mUnk_e4 = a;
        }
    }
}

void UnkStruct_020bfab8::func_ov129_020c0210(u8 a) {
    for (s32 i = 0; i < 4; i++) {
        mUnk_68[i].mUnk_13 = a;
    }
}

void UnkStruct_020bfab8::func_ov129_020c0160(s32 a) {
    mUnk_f8 = 1;
    mUnk_f9 = mUnk_f8;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && mUnk_18[i].mUnk_0d == 1) {
            s32 v1 = func_ov127_02099ae0();
            mUnk_18[i].mUnk_04 = -(786432 - mUnk_18[i].mUnk_04 + (v1 << 12));
            mUnk_18[i].mUnk_0d = 255;
            mUnk_68[i].mUnk_04 = -(786432 - mUnk_68[i].mUnk_04 + (v1 << 12));
            mUnk_68[i].mUnk_0d = 255;
        }
    }
    mUnk_10 = 4096;
    mUnk_14 = a + (func_ov127_02099ae0() << 12);
}

s16 UnkStruct_020bfab8::func_ov129_020c0150(s32 a) {
    return mUnk_68[a].mUnk_08;
}

void UnkStruct_020bfab8::func_ov129_020c0108() {
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            mUnk_18[i].mUnk_04 = 671744;
            mUnk_68[i].mUnk_04 = 737280;
        }
    }
}

void UnkStruct_020bfab8::func_ov129_020bffd8() {
    s32 v1 = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            s32 v2 = data_02088804 * 2;
            mUnk_18[i].mUnk_00 = v1 * data_ov129_02114f8c[v2 + 1] + data_ov129_02114f8c[v2];
            v1++;
            mUnk_18[i].mUnk_00 = mUnk_18[i].mUnk_00 << 12;
            mUnk_18[i].mUnk_04 = 0x10000;
            mUnk_18[i].mUnk_0d = 1;
            mUnk_18[i].mUnk_0e = 0;
            mUnk_18[i].mUnk_0c = 1;
            mUnk_68[i].mUnk_00 = mUnk_18[i].mUnk_00;
            mUnk_68[i].mUnk_04 = mUnk_18[i].mUnk_04 + 0x10000;
            mUnk_68[i].mUnk_0d = mUnk_18[i].mUnk_0d;
            mUnk_68[i].mUnk_0e = mUnk_18[i].mUnk_0e;
            mUnk_68[i].mUnk_0c = 1;
            mUnk_68[i].mUnk_12 = 0;
            mUnk_68[i].mUnk_13 = 0;
            mUnk_68[i].mUnk_14 = data_ov129_02114f7c[i];
        }
    }
    mUnk_ec = 1;
    s32 v3 = data_020887f0;
    mUnk_d4 = mUnk_18[v3].mUnk_00;
    mUnk_d8 = mUnk_18[v3].mUnk_04;
    mUnk_dc = mUnk_68[v3].mUnk_00;
    mUnk_e0 = mUnk_68[v3].mUnk_04;
    mUnk_e4 = 0;
}

void UnkStruct_020bfab8::func_ov129_020bff80() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_18[i].mUnk_0c = 0;
        mUnk_68[i].mUnk_0c = 0;
    }
    mUnk_d0 = 0;
    mUnk_f8 = 0;
    mUnk_f9 = mUnk_f8;
    mUnk_f0 = 0;
    mUnk_fa = 0;
    mUnk_e8 = 0;
    mUnk_ed = 0;
    mUnk_ee = 0;
    mUnk_ec = 0;
}

void UnkStruct_020bfab8::func_ov129_020bfe7c() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_18[i].mUnk_0f != 0) {
            mUnk_18[i].mUnk_08++;
            if (mUnk_18[i].mUnk_08 >= 16) {
                mUnk_18[i].mUnk_08 = 0;
                mUnk_18[i].mUnk_10 ^= 1;
                if (mUnk_18[i].mUnk_10 == 0 && mUnk_18[i].mUnk_11 != 0) {
                    mUnk_18[i].mUnk_11--;
                    if (mUnk_18[i].mUnk_11 == 0) {
                        mUnk_18[i].mUnk_11 = 0;
                        mUnk_18[i].mUnk_0f = 0;
                        mUnk_18[i].mUnk_10 = 0;
                    }
                }
            }
        }
        if (mUnk_68[i].mUnk_0f != 0) {
            mUnk_68[i].mUnk_0a++;
            if (mUnk_68[i].mUnk_0a >= 16) {
                mUnk_68[i].mUnk_0a = 0;
                mUnk_68[i].mUnk_10 ^= 1;
                if (mUnk_68[i].mUnk_10 == 0 && mUnk_68[i].mUnk_11 != 0) {
                    mUnk_68[i].mUnk_11--;
                    if (mUnk_68[i].mUnk_11 == 0) {
                        mUnk_68[i].mUnk_11 = 0;
                        mUnk_68[i].mUnk_0f = 0;
                        mUnk_68[i].mUnk_10 = 0;
                    }
                }
            }
        }
    }
}

void UnkStruct_020bfab8::func_ov129_020bfe38() {
    if (mUnk_f8 == 0) {
        return;
    }
    mUnk_04.mUnk_08 = mUnk_04.mUnk_08 + mUnk_10;
    mUnk_10 = mUnk_10 + 512;
    if (mUnk_04.mUnk_08 >= mUnk_14) {
        mUnk_04.mUnk_08 = mUnk_14;
        mUnk_f8 = 0;
    }
}

void UnkStruct_020bfab8::func_ov129_020bfdd8(s32 a, s32 b) {
    mUnk_68[a].mUnk_08 += b;
    s32 v1 = 9999;
    if (mUnk_68[a].mUnk_13 == 1) {
        v1 = 99999;
    } else if (mUnk_68[a].mUnk_13 == 2) {
        v1 = 99999;
    }
    if (mUnk_68[a].mUnk_08 >= v1) {
        mUnk_68[a].mUnk_08 = v1;
    }
}

void UnkStruct_020bfab8::func_ov129_020bfd78(s32 a, s32 b) {
    mUnk_68[a].mUnk_08 = mUnk_68[a].mUnk_08 - b;
    if (mUnk_fa == 0) {
        if (mUnk_68[a].mUnk_08 < 0) {
            mUnk_68[a].mUnk_08 = 0;
        }
    } else if (mUnk_68[a].mUnk_08 < -99) {
        mUnk_68[a].mUnk_08 = -99;
    }
}

void UnkStruct_020bfab8::func_ov129_020bfd00(s32 a) {
    if (a == -1) {
        for (s32 i = 0; i < 4; i++) {
            mUnk_68[i].mUnk_0c = 0;
            if (i == data_020887f0) {
                mUnk_ec = 0;
            }
        }
    } else {
        mUnk_68[a].mUnk_0c = 0;
        if (a == data_020887f0) {
            mUnk_ec = 0;
        }
    }
}

void UnkStruct_020bfab8::func_ov129_020bfcb8(s32 a, u8 b) {
    mUnk_18[a].mUnk_0f = 1;
    mUnk_18[a].mUnk_10 = 1;
    mUnk_18[a].mUnk_11 = b;
    mUnk_18[a].mUnk_08 = 0;
    mUnk_68[a].mUnk_0f = 1;
    mUnk_68[a].mUnk_10 = 1;
    mUnk_68[a].mUnk_11 = b;
    mUnk_68[a].mUnk_0a = 0;
}

u8 UnkStruct_020bfab8::func_ov129_020bfb78(s32 a) {
    s32 v1[4];
    s32 v2[4];
    if ((data_02088854[a] & 2) == 0) {
        return 3;
    }
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            v1[i] = mUnk_68[i].mUnk_08;
            v2[i] = -1;
        } else {
            v2[i] = -2;
        }
    }
    s32 v3 = 0;
    s32 v4 = 0;
    while (1) {
        s32 v6 = 0;
        s32 i;
        for (i = 0; i < 4; i++) {
            if (v2[i] == -1) {
                v6++;
                v3 = v1[i];
                break;
            }
        }
        if (v6 == 0) {
            break;
        }
        for (i = 0; i < 4; i++) {
            if (v1[i] > v3 && v2[i] == -1) {
                v3 = v1[i];
            }
        }
        s32 v5 = 0;
        for (i = 0; i < 4; i++) {
            if (v3 == v1[i] && v2[i] != -2) {
                v2[i] = v4;
                v5++;
            }
        }
        v4 += v5;
    }
    return v2[a];
}

BOOL UnkStruct_020bfab8::func_ov129_020bfb0c(s32 a) {
    s16 v1 = mUnk_68[a].mUnk_08;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0 && i != a) {
            if (v1 < mUnk_68[i].mUnk_08) {
                return 0;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_020bfab8::func_ov129_020bfab8() {
    s16 v1 = mUnk_68[0].mUnk_08;
    for (s32 i = 1; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            if (v1 != mUnk_68[i].mUnk_08) {
                return 0;
            }
        }
    }
    return 1;
}

void UnkStruct_020bbea0::func_ov129_020bfaa0(UnkStruct_020bba38 *a) {
    a->func_ov129_020bf9d0(this);
}

void UnkStruct_020bbea0::func_ov129_020bfa8c() {
    mUnk_18->func_ov129_020bf98c(this);
}

void UnkStruct_020bba38::func_ov129_020bfa50(u8 *a, s32 b, s32 c) {
    for (s32 i = 0; i < c; i++) {
        mUnk_04[i] = (UnkStruct_020bbea0 *) a;
        a += b;
    }
    mUnk_00 = c;
    func_ov129_020bf950();
}

void UnkStruct_020bba38::func_ov129_020bf9e4(Unk020bbb7cA *a) {
    for (s32 i = 0; i < mUnk_00; i++) {
        if (mUnk_04[i]->mUnk_14 == 0) {
            mUnk_04[i]->func_v0(a);
            mUnk_04[i]->func_ov129_020bfaa0(this);
            return;
        }
    }
}

void UnkStruct_020bba38::func_ov129_020bf9d0(UnkStruct_020bbea0 *a) {
    a->mUnk_1c = mUnk_108;
    mUnk_108 = a;
    a->mUnk_18 = this;
}

void UnkStruct_020bba38::func_ov129_020bf98c(UnkStruct_020bbea0 *a) {
    UnkStruct_020bbea0 *v1 = mUnk_108;
    if (v1 == a) {
        mUnk_108 = a->mUnk_1c;
        return;
    }
    UnkStruct_020bbea0 *v2 = v1->mUnk_1c;
    while (v2 != 0) {
        if (v2 == a) {
            v1->mUnk_1c = a->mUnk_1c;
            return;
        }
        v1 = v2;
        v2 = v2->mUnk_1c;
    }
}

void UnkStruct_020bba38::func_ov129_020bf950() {
    for (s32 i = 0; i < mUnk_00; i++) {
        mUnk_04[i]->mUnk_14 = 0;
    }
    mUnk_108 = 0;
}

void UnkStruct_020bba38::func_ov129_020bf920() {
    for (UnkStruct_020bbea0 *v1 = mUnk_108; v1 != 0; v1 = v1->mUnk_1c) {
        v1->func_v1();
    }
}

void UnkStruct_020bba38::func_ov129_020bf8f0() {
    for (UnkStruct_020bbea0 *v1 = mUnk_108; v1 != 0; v1 = v1->mUnk_1c) {
        v1->func_v2();
    }
}

void UnkStruct_020bf8a4::func_v0(Unk020bbb7cA *a) {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = a->mUnk_00.mUnk_04;
    v1.mUnk_08 = a->mUnk_00.mUnk_08;
    func_v3(&v1, a->mUnk_0c);
}

void UnkStruct_020bba38::func_ov129_020bf864(UnkStruct_020391e8 *a, s16 b) {
    Unk020bbb7cA v1;
    v1.mUnk_00.mUnk_04 = a->mUnk_04;
    v1.mUnk_00.mUnk_08 = a->mUnk_08;
    v1.mUnk_0c = b;
    func_ov129_020bf9e4(&v1);
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_020bf710::UnkStruct_020bf710() : mUnk_54(0) {}

UnkStruct_020bf710::~UnkStruct_020bf710() {
    if (mUnk_54 != 0) {
        func_0204430c(mUnk_54);
        mUnk_54 = 0;
        func_0204430c(&data_ov129_02121a24);
        func_0204430c(&data_ov129_02121a44);
        func_0204430c(&data_ov129_02121a34);
        func_0204430c(&data_ov129_02121a3c);
        func_0204430c(&data_ov129_02121a4c);
        func_0204430c(&data_ov129_02121a5c);
        func_0204430c(&data_ov129_02121a64);
        data_ov129_02121a00 = 0;
        data_ov129_02121a0c = 0;
        data_ov129_02121a10 = 0;
        data_ov129_02121a14 = 0;
        data_ov129_021219f0 = 0;
        data_ov129_02121a18 = 0;
    }
}

BOOL UnkStruct_020bf710::func_ov129_020bf568(s32 a) {
    mUnk_58 = a;
    switch (mUnk_58) {
        case 0:
            mUnk_54 = &data_ov129_02121a2c;
            break;
        default:
            mUnk_54 = &data_ov129_02121a54;
            break;
    }
    data_ov129_02121a00 = func_ov130_021249cc(&data_ov129_02121a24);
    data_ov129_02121a0c = func_ov130_021249cc(&data_ov129_02121a44);
    data_ov129_02121a04 = func_ov130_021249cc(&data_ov129_02121a34);
    data_ov129_02121a10 = func_ov130_021249cc(&data_ov129_02121a3c);
    data_ov129_02121a14 = func_ov130_021249cc(&data_ov129_02121a4c);
    data_ov129_021219f0 = func_ov130_021249cc(&data_ov129_02121a5c);
    data_ov129_02121a18 = func_ov130_021249cc(&data_ov129_02121a64);
    mUnk_64.func_ov130_021252a4(func_ov130_02124a00(mUnk_54), data_ov129_02121a04, 0, 0, 0);
    mUnk_5c = 0;
    if (data_ov129_021214c4 != 0) {
        data_ov129_021214c4->func_ov127_0209ce28(&mUnk_18, &mUnk_48);
    }
    BOOL v1 = data_0208b61c->mUnk_0c == 360;
    if (v1) {
        func_0205a010(mUnk_64.mUnk_58, 0x7fff);
        func_02059fd0(mUnk_64.mUnk_58, 528);
    }
    mUnk_64.func_ov130_021251b0(data_ov129_02121a00, 0, 0x40000000, 2048, 0);
    func_ov129_020bf3ac();
    return 1;
}

void UnkStruct_020bf710::func_ov129_020bf4d4() {
    if (data_ov129_021219d8 != 0) {
        func_ov129_020bf3ac();
        return;
    }
    mUnk_44 = 60;
    mUnk_47 = 0;
    mUnk_18.y = data_ov129_02118760;
    mUnk_28.y = 0;
    mUnk_64.func_ov130_021251b0(data_ov129_02121a10, 0, 0x40000000, 2048, 0);
    mUnk_4c = data_ov129_02118820;
}

void UnkStruct_020bf710::func_ov129_020bf3d4() {
    mUnk_44 = mUnk_44 - 1;
    if (mUnk_44 == 0) {
        mUnk_47 = 1;
        mUnk_18.y = data_ov129_02118760;
        mUnk_18.x = (func_0200e6a4() - 2048) * 192;
        mUnk_28.y = 0;
        s32 v1 = data_ov129_02118764;
        s32 v2 = (func_0200e6a4() - 2048) << 1;
        mUnk_28.x = (s32) (((s64) v2 * v1 + 0x800) >> 12);
        mUnk_64.func_ov130_021251b0(data_ov129_02121a10, 0, 0x40000000, 2048, 0);
        if (data_ov129_021219d8 != 0) {
            func_ov129_020bf3ac();
        } else {
            func_ov129_020bed5c();
        }
    } else {
        mUnk_18.y = data_ov129_02118760;
        mUnk_28.y = 0;
    }
}

void UnkStruct_020bf710::func_ov129_020bf3ac() {
    mUnk_47 = 0;
    mUnk_18.y = 0;
    mUnk_4c = data_ov129_021187d0;
}

void UnkStruct_020bf710::func_ov129_020bf3a0() {
    mUnk_18.y = 0;
}

void UnkStruct_020bf710::func_ov129_020bf380(s32 a) {
    mUnk_44 = a;
    mUnk_4c = data_ov129_021187d8;
}

void UnkStruct_020bf710::func_ov129_020bf31c() {
    if (func_0204354c(&mUnk_44, 0, 1) == 0) {
        mUnk_18.y = 0;
        return;
    }
    mUnk_47 = 1;
    mUnk_18.y = 0;
    mUnk_28.x = mUnk_28.x << 1;
    mUnk_28.y = data_ov129_02118750;
    mUnk_14 = 0;
    func_ov129_020befc0();
}

void UnkStruct_020bf710::func_ov129_020bf300() {
    mUnk_4c = data_ov129_021187e8;
}

void UnkStruct_020bf710::func_ov129_020bf08c() {
    if (mUnk_28.y < 0) {
        func_ov129_020bed5c();
        func_ov129_020be8e0();
        return;
    }
    if (mUnk_64.mUnk_a0 == func_0205a70c((Unk0205a70c *) data_ov129_02121a34.mUnk_04, 0)) {
        if (mUnk_64.mUnk_90.func_0201fd1c(12) != 0 || mUnk_64.mUnk_90.func_0201fd1c(24) != 0) {
            func_ov129_020b9ca8(324, mUnk_18.x);
        }
    }
    if (mUnk_18.x < -442368 && mUnk_28.x < 0) {
        mUnk_28.x = -(s32) (((s64) mUnk_28.x * 3328 + 0x800) >> 12);
        if (mUnk_28.y > 0) {
            mUnk_5c = 2;
            mUnk_64.func_ov130_021251b0(*data_ov129_02118828[mUnk_5c], 0, 0x40000000, 2048, 0);
            mUnk_64.mUnk_90.mUnk_04 = 0;
        }
    } else if (mUnk_18.x > 442368 && mUnk_28.x > 0) {
        mUnk_28.x = -(s32) (((s64) mUnk_28.x * 3328 + 0x800) >> 12);
        if (mUnk_28.y > 0) {
            mUnk_5c = 2;
            mUnk_64.func_ov130_021251b0(*data_ov129_02118828[mUnk_5c], 0, 0x40000000, 2048, 0);
            mUnk_64.mUnk_90.mUnk_04 = 0;
        }
    } else if (mUnk_14 == 1) {
        mUnk_14 = 0;
        mUnk_28.y = data_ov129_02118744;
        func_ov129_020befc0();
        return;
    } else if (mUnk_14 == 2) {
        mUnk_14 = 0;
        func_ov129_020be80c();
        return;
    } else if (mUnk_14 == 3) {
        func_ov129_020be660();
        return;
    } else if (mUnk_14 == 4) {
        func_ov129_020be5e8();
        return;
    }
    if (mUnk_28.x > 0) {
        func_02043604(&mUnk_38.mUnk_06, 10240, 2, 4096);
    } else {
        func_02043604(&mUnk_38.mUnk_06, -10240, 2, 4096);
    }
}

void UnkStruct_020bf710::func_ov129_020befc0() {
    mUnk_64.func_ov130_021251b0(data_ov129_02121a04, 0, 0x40000000, 2048, 0);
    mUnk_64.mUnk_90.mUnk_04 = 0;
    if (mUnk_4c == data_ov129_021187f0) {
        func_ov130_02123270(mUnk_58 + 152, mUnk_48 << 12);
    } else {
        func_ov130_02123270(mUnk_58 + 156, mUnk_48 << 12);
    }
    func_ov130_02123270(324, mUnk_48 << 12);
    mUnk_4c = data_ov129_02118800;
}

void UnkStruct_020bf710::func_ov129_020bef1c() {
    if (func_v2() == 0) {
        return;
    }
    mUnk_28.x = 0;
    mUnk_28.y = data_ov129_02118750;
    mUnk_64.func_ov130_021251b0(data_ov129_02121a04, 0, 0x40000000, 2048, 0);
    mUnk_64.mUnk_90.mUnk_04 = 0;
    func_ov130_021232a8(mUnk_58 + 168);
    func_ov130_02123270(324, mUnk_48 << 12);
    mUnk_4c = data_ov129_02118808;
}

void UnkStruct_020bf710::func_ov129_020bee8c() {
    if (mUnk_64.mUnk_a0 == func_0205a70c((Unk0205a70c *) data_ov129_02121a34.mUnk_04, 0)) {
        if (mUnk_64.mUnk_90.func_0201fd1c(12) != 0 || mUnk_64.mUnk_90.func_0201fd1c(24) != 0) {
            func_ov129_020b9ca8(324, mUnk_18.x);
        }
    }
    if (mUnk_18.y > 1572864) {
        mUnk_28.y = 0;
        data_ov129_02121a08++;
        func_ov129_020bf3ac();
    }
}

void UnkStruct_020bf710::func_ov129_020bedac() {
    if (mUnk_4c == data_ov129_02118768) {
        mUnk_28.y = 0;
        func_ov129_020bf3ac();
        return;
    }
    if (func_v2() == 0) {
        return;
    }
    mUnk_28.x = 0;
    mUnk_28.y = 8192;
    func_ov130_021232a8(mUnk_58 + 164);
    mUnk_64.func_ov130_021251b0(data_ov129_021219f0, 0, 0, 2048, 0);
    mUnk_64.mUnk_90.mUnk_04 = 0;
    mUnk_4c = data_ov129_02118770;
}

void UnkStruct_020bf710::func_ov129_020bed78() {
    if (mUnk_18.y < -1179648) {
        mUnk_28.y = 0;
        func_ov129_020bf3ac();
    }
}

void UnkStruct_020bf710::func_ov129_020bed5c() {
    mUnk_4c = data_ov129_02118780;
}

void UnkStruct_020bf710::func_ov129_020be8e0() {
    if (mUnk_14 == 1) {
        mUnk_14 = 0;
        mUnk_28.y = data_ov129_02118744;
        if (mUnk_5c != 0) {
            mUnk_5c = 0;
        } else {
            mUnk_5c = 1;
        }
        func_ov129_020befc0();
        return;
    }
    if (mUnk_14 == 2) {
        mUnk_14 = 0;
        func_ov129_020be80c();
        return;
    }
    if (mUnk_14 == 3) {
        func_ov129_020be660();
        return;
    }
    if (mUnk_14 == 4) {
        func_ov129_020be5e8();
        return;
    }
    s32 v1 = mUnk_58;
    if (func_ov129_020be684_inline(v1)) {
        s32 b2 = data_0208b4c8[v1].mUnk_02;
        s32 v7 = mUnk_4a - 32;
        s32 v2 = mUnk_4a;
        s32 v3 = mUnk_48 - b2;
        s32 b3 = data_0208b4c8[v1].mUnk_03;
        s32 v4 = (v3 < 0) ? -v3 : v3;
        if (v4 < 24) {
            s32 v5 = v7 - b3;
            if (v5 < 0) {
                v5 = -v5;
            }
            if (v5 < 38 && v2 < data_ov129_02118754) {
                UnkStruct_02039208 v6((b2 - 128) << 12, -b3 << 12, 0);
                mUnk_28.y = data_ov129_02118750;
                mUnk_28.x = data_ov129_02118764 * v3;
                if (mUnk_5c != 0) {
                    mUnk_5c = 0;
                } else {
                    mUnk_5c = 1;
                }
                mUnk_64.func_ov130_021251b0(*data_ov129_02118828[mUnk_5c], 0, 0x40000000, 2048, 0);
                mUnk_64.mUnk_90.mUnk_04 = 0;
                {
                    UnkStruct_02039208 v7(mUnk_18.x, mUnk_18.y, mUnk_18.z);
                    func_02022b64(0, &v7);
                }
                if (mUnk_58 == data_020887f0) {
                    func_ov129_020bdb00();
                    {
                        UnkStruct_02039208 v8(v6);
                        func_02022b64(1, &v8);
                    }
                    {
                        UnkStruct_02039208 v9(v6);
                        func_02022b64(2, &v9);
                    }
                }
                func_ov129_020b9c60(mUnk_58, mUnk_5c, mUnk_18.x);
                func_ov130_02123270(0x152, mUnk_48 << 12);
                func_ov129_020bf300();
            }
        }
    }
    if (mUnk_4a >= data_ov129_02118754) {
        if (data_ov129_021219dc == 0) {
            func_ov129_020be580();
        } else {
            func_ov129_020be43c();
        }
        return;
    }
    if (mUnk_18.x < -442368 && mUnk_28.x < 0) {
        mUnk_28.x = -(s32) (((s64) mUnk_28.x * 3328 + 0x800) >> 12);
        if (mUnk_28.y > 0) {
            mUnk_5c = 2;
            mUnk_64.func_ov130_021251b0(*data_ov129_02118828[mUnk_5c], 0, 0x40000000, 2048, 0);
            mUnk_64.mUnk_90.mUnk_04 = 0;
            func_ov129_020b9c60(0, mUnk_5c, mUnk_18.x);
        }
    } else if (mUnk_18.x > 442368 && mUnk_28.x > 0) {
        mUnk_28.x = -(s32) (((s64) mUnk_28.x * 3328 + 0x800) >> 12);
        if (mUnk_28.y > 0) {
            mUnk_5c = 2;
            mUnk_64.func_ov130_021251b0(*data_ov129_02118828[mUnk_5c], 0, 0x40000000, 2048, 0);
            mUnk_64.mUnk_90.mUnk_04 = 0;
            func_ov129_020b9c60(0, mUnk_5c, mUnk_18.x);
        }
    }
    if (mUnk_28.x > 0) {
        func_02043604(&mUnk_38.mUnk_06, 10240, 2, 4096);
    } else {
        func_02043604(&mUnk_38.mUnk_06, -10240, 2, 4096);
    }
}

void UnkStruct_020bf710::func_ov129_020be80c() {
    UnkStruct_02039208 v1 = func_02045b90(&mUnk_18, &mUnk_04);
    if (v1.func_020458b0() != 0) {
        mUnk_28.x = v1.x;
        mUnk_28.y = v1.y;
        mUnk_28.z = v1.z;
    } else {
        mUnk_28.x = -mUnk_28.x;
        mUnk_28.y = -mUnk_28.y;
    }
    mUnk_64.func_ov130_021251b0(data_ov129_02121a14, 0, 0x40000000, 2048, 0);
    mUnk_64.mUnk_90.mUnk_04 = 0;
    func_ov129_020b9ca8(mUnk_58 + 160, mUnk_18.x);
    mUnk_44 = 32;
    mUnk_4c = data_ov129_02118788;
}

void UnkStruct_020bf710::func_ov129_020be684() {
    s32 v4 = mUnk_58;
    if (func_ov129_020be684_inline(v4)) {
        s32 b2 = data_0208b4c8[v4].mUnk_02;
        s32 b3 = data_0208b4c8[v4].mUnk_03;
        s32 v2 = mUnk_4a - 32;
        s32 v1 = mUnk_48 - b2;
        v1 = (v1 < 0) ? -v1 : v1;
        if (v1 < 24) {
            s32 v5 = v2 - b3;
            if (v5 < 0) {
                v5 = -v5;
            }
            if (v5 < 38) {
                func_0204354c(&mUnk_44, 0, 16);
            }
        }
    }
    s32 v3 = mUnk_18.x;
    if (v3 < -442368) {
        v3 = -442368;
    } else if (v3 > 442368) {
        v3 = 442368;
    }
    mUnk_18.x = v3;
    if (mUnk_14 == 1) {
        mUnk_14 = 0;
        mUnk_28.y = data_ov129_02118744;
        func_ov129_020befc0();
        return;
    }
    if (func_0204354c(&mUnk_44, 0, 1)) {
        mUnk_14 = 0;
        if (mUnk_28.y > 0) {
            func_ov129_020bf300();
            func_ov129_020bf08c();
        } else {
            func_ov129_020bed5c();
            func_ov129_020be8e0();
        }
        return;
    }
    if (mUnk_4a < data_ov129_02118754) {
        return;
    }
    if (data_ov129_021219dc == 0) {
        func_ov129_020be580();
    } else {
        func_ov129_020be43c();
    }
}

void UnkStruct_020bf710::func_ov129_020be660() {
    mUnk_14 = 0;
    mUnk_28.y = data_ov129_02118744;
    func_ov129_020befc0();
}

void UnkStruct_020bf710::func_ov129_020be5e8() {
    mUnk_14 = 0;
    mUnk_64.func_ov130_021251b0(data_ov129_02121a14, 0, 0x40000000, 2048, 0);
    mUnk_64.mUnk_90.mUnk_04 = 0;
    func_ov129_020b9ca8(mUnk_58 + 160, mUnk_18.x);
    mUnk_44 = 32;
    mUnk_4c = data_ov129_02118798;
}

void UnkStruct_020bf710::func_ov129_020be580() {
    func_ov130_021232a8(mUnk_58 + 164);
    mUnk_64.func_ov130_021251b0(data_ov129_021219f0, 0, 0, 2048, 0);
    mUnk_44 = 40;
    mUnk_4c = data_ov129_021187a0;
}

void UnkStruct_020bf710::func_ov129_020be4b0() {
    mUnk_44--;
    if (mUnk_44 == 0) {
        if (data_ov129_021219d8 == 0) {
            func_02043464(&data_ov129_02121a20, 0, 1);
            func_ov130_021232a8(245);
            if (data_ov129_021219fc != 0) {
                data_ov129_021219fc(this);
            }
        }
        func_ov129_020bf4d4();
        return;
    }
    mUnk_28.x = (s32) (((s64) mUnk_28.x * 3072 + 0x800) >> 12);
    s32 v1 = mUnk_18.x;
    if (v1 < -442368) {
        mUnk_18.x = -442368;
    } else if (v1 > 442368) {
        mUnk_18.x = 442368;
    }
}

void UnkStruct_020bf710::func_ov129_020be43c() {
    func_ov130_021232a8(mUnk_58 + 164);
    mUnk_64.func_ov130_021251b0(data_ov129_02121a18, 0, 0, 2048, 0);
    mUnk_28.x = 0;
    mUnk_28.y = 12288;
    mUnk_38.mUnk_06 = 0;
    mUnk_4c = data_ov129_021187b0;
}

void UnkStruct_020bf710::func_ov129_020be3bc() {
    if (mUnk_4a > 224) {
        if (data_ov129_021219d8 == 0) {
            func_02043464(&data_ov129_02121a20, 0, 1);
            func_ov130_021232a8(245);
            if (data_ov129_021219fc != 0) {
                data_ov129_021219fc(this);
            }
        }
        func_ov129_020bf4d4();
    }
    func_02043464(&mUnk_28.y, -16384, 512);
}

void UnkStruct_020bf710::func_ov129_020be2c4() {
    if (mUnk_4c != data_ov129_021187b8 && mUnk_4c != data_ov129_021187c0) {
        func_02043464(&mUnk_28.y, data_ov129_02118748, data_ov129_02118758);
    }
    mUnk_18.func_ov000_020a0aac_inline(mUnk_28);
    (this->*mUnk_4c)();
    data_ov129_021214c4->func_ov127_0209ce28(&mUnk_18, &mUnk_48);
    func_ov129_020be0a4();
    mUnk_64.mUnk_90.func_0201feb8();
}

void UnkStruct_020bf710::func_ov129_020be0f4() {
    if (mUnk_47 == 0) {
        return;
    }
    if (data_ov127_020b6f48 == 1) {
        func_0205a010(mUnk_64.mUnk_58, 0x7fff);
        func_02059fd0(mUnk_64.mUnk_58, data_ov129_02118740);
    } else {
        func_0205a010(mUnk_64.mUnk_58, 0x7fff);
        func_02059fd0(mUnk_64.mUnk_58, data_ov129_0211873c);
    }
    if (data_ov129_021219e0 != 0 && mUnk_58 == data_020887f0) {
        s16 v1[2];
        data_ov129_021214c8->func_ov127_0209ce28(&mUnk_18, v1);
        v1[1] = v1[1] - (((data_02080304[(data_ov129_021219e4 >> 4) * 2] << 2) + 0x30000) >> 12);
        if (data_ov127_020b6f48 == 1) {
            v1[1] = v1[1] - (func_ov127_02099ae0() + 192);
        }
        s32 v2 = func_01ffc968((data_02080304[(data_ov129_021219e4 >> 4) * 2] >> 2) + 4096);
        s32 v3 = func_01ffc968((data_02080304[(data_ov129_021219e4 >> 4) * 2 + 1] >> 2) + 4096);
        s32 v4[4] = {0, 0, 0, 0};
        v4[3] = -v3;
        v4[0] = v2;
        func_ov127_0209a1a8(data_ov129_021219f4, v1[0], v1[1], -1, -1, v4);
    }
    mUnk_64.func_v3(&data_ov129_02114f40);
}

void UnkStruct_020bf710::func_ov129_020be0a4() {
    func_02044814(&data_0208b6e8, mUnk_18.x, mUnk_18.y, mUnk_18.z);
    func_02044888(&data_0208b6e8, mUnk_38.mUnk_06);
    mUnk_64.mUnk_60 = data_0208b6e8;
}

UnkStruct_020391e8 UnkStruct_020bf710::func_ov129_020be07c() {
    return UnkStruct_020391e8(mUnk_48 << 12, mUnk_4a << 12);
}

s32 UnkStruct_020bf710::func_v3() {
    return mUnk_58;
}

UnkStruct_02039208 *UnkStruct_020bf710::func_v0() {
    return &mUnk_18;
}

UnkStruct_02039208 *UnkStruct_020bf710::func_v1() {
    return &mUnk_28;
}

BOOL UnkStruct_020bf710::func_v2() {
    return mUnk_4c != data_ov129_021187c8 && mUnk_4c != data_ov129_021187e0 && mUnk_4c != data_ov129_021187f8 &&
           mUnk_4c != data_ov129_02118810 && mUnk_4c != data_ov129_02118778 && mUnk_4c != data_ov129_02118790 &&
           mUnk_4c != data_ov129_021187a8;
}

BOOL UnkStruct_020bf710::func_ov129_020bdd0c(s32 b) {
    if (b == 2) {
        data_ov129_021219f8 = data_ov129_02114f5c;
        b = 4;
    } else {
        data_ov129_021219f8 = data_ov129_02114f4c;
    }
    data_ov129_021219ec = this;
    data_ov129_021219e8 = b;
    data_ov129_02121a20 = b;
    for (s32 i = 0; i < data_ov129_021219e8; i++) {
        if (!data_ov129_021219ec[i].func_ov129_020bf568(data_ov129_021219f8[i])) {
            return 0;
        }
        data_ov129_021219ec[i].func_ov129_020bf3ac();
        data_ov129_021219ec[i].func_ov129_020be0a4();
        UnkStruct_020bf710 *v1 = &data_ov129_021219ec[i];
        s32 v2 = data_ov127_020b8630;
        if (i < 4) {
            data_ov127_020b8714[i] = v1;
        }
        data_ov127_020b8630 = v2 + 1;
    }
    data_ov129_02118748 = -7680;
    data_ov129_02118760 = 0x100000;
    data_ov129_02121a1c = 0;
    data_ov129_021219fc = 0;
    return 1;
}

void func_ov129_020bdc6c(void) {
    s32 *v1;
    if (data_ov129_021219e8 == 6) {
        v1 = data_ov129_02118834;
    } else {
        v1 = data_ov129_02118864[data_ov129_021219e8 - 2];
    }
    for (s32 i = 0; i < data_ov129_021219e8; i++) {
        data_ov129_021219ec[i].func_ov129_020bf380(0);
        data_ov129_021219ec[i].mUnk_18.x = v1[i];
        data_ov129_021219ec[i].mUnk_28.x = 0;
        data_ov129_021219ec[i].func_ov129_020be0a4();
    }
}

void func_ov129_020bdbb0(u8 *a) {
    data_ov129_02118758 = 256;
    data_ov129_02118748 = -18432;
    data_ov129_021219d8 = 1;
    for (s32 i = 0; i < data_ov129_021219e8; i++) {
        if (a[data_ov129_021219ec[i].func_v3()] != 0) {
            data_ov129_021219ec[i].func_ov129_020bef1c();
        } else {
            data_ov129_021219ec[i].func_ov129_020bedac();
        }
        data_ov129_021219ec[i].func_ov129_020be0a4();
    }
}

BOOL func_ov129_020bdb28(void) {
    for (s32 v1 = 0; v1 < data_ov129_021219e8; v1++) {
        if (data_ov129_021219ec[v1].mUnk_4c != data_ov129_02118818) {
            return 0;
        }
    }
    return 1;
}

void func_ov129_020bdb14(void) {
    data_ov129_021219e0 = 1;
}

void func_ov129_020bdb00(void) {
    data_ov129_021219e0 = 0;
}

void func_ov129_020bda44(void) {
    func_ov129_020bd4d8(4096);
    data_ov129_0211874c = 224;
    for (s32 i = 0; i < data_ov129_021219e8; i++) {
        data_ov129_021219ec[i].func_ov129_020bf3ac();
    }
    data_ov129_02121a08 = 0;
    data_ov129_02118754 = 188;
    data_ov129_021219dc = 0;
    data_ov129_021219f4 = data_ov127_020b3870;
    data_ov129_021219d8 = 0;
}

void func_ov129_020bd664(void) {
    data_ov129_021219e4 += 0x800;
    for (s32 i = 0; i < data_ov129_021219e8; i++) {
        data_ov129_021219ec[i].func_ov129_020be2c4();
    }
    for (s32 i = 0; i < data_ov129_021219e8 - 1; i++) {
        if (data_ov129_021219ec[i].func_v2() != 0) {
            for (s32 j = i + 1; j < data_ov129_021219e8; j++) {
                if (data_ov129_021219ec[i].func_v3() != data_ov129_021219ec[j].func_v3()) {
                    if (data_ov129_021219ec[j].func_v2() != 0) {
                        UnkStruct_02039208 v1 =
                            func_02045b90(&data_ov129_021219ec[i].mUnk_18, &data_ov129_021219ec[j].mUnk_18);
                        s32 v2 = VEC_Mag((Vec3 *) ((u8 *) &v1 + 4));
                        if (v2 < 98304) {
                            UnkStruct_02039208 v3(v1);
                            if (v3.func_020458b0() != 0) {
                                UnkStruct_02039208 v4 = v3.func_02045b24(98304 - v2);
                                data_ov129_021219ec[i].mUnk_18.func_ov000_020a0aac_inline(v4);
                                func_ov129_020bd664_inline(&data_ov129_021219ec[j].mUnk_18, v4);
                                data_ov129_021219ec[i].mUnk_28.func_ov000_020a0aac_inline(v3);
                                func_ov129_020bd664_inline(&data_ov129_021219ec[j].mUnk_28, v3);
                                if (v3.y > 2048) {
                                    UnkStruct_02039208 *v9 = &data_ov129_021219ec[j].mUnk_18;
                                    UnkStruct_020bf710 *v10 = &data_ov129_021219ec[i];
                                    v10->mUnk_04.x = v9->x;
                                    v10->mUnk_04.y = v9->y;
                                    v10->mUnk_04.z = v9->z;
                                    data_ov129_021219ec[i].mUnk_14 = 3;
                                    data_ov129_021219ec[j].mUnk_14 = 4;
                                    if (data_ov129_02121a1c != 0) {
                                        data_ov129_02121a1c(&data_ov129_021219ec[i], &data_ov129_021219ec[j]);
                                    }
                                    s32 v5 = data_ov129_021219ec[i].mUnk_28.y;
                                    if (v5 < 6144) {
                                        v5 = 6144;
                                    }
                                    data_ov129_021219ec[i].mUnk_28.y = v5;
                                    s32 v6 = data_ov129_021219ec[i].mUnk_28.y;
                                    if (v6 > -6144) {
                                        v6 = -6144;
                                    }
                                    data_ov129_021219ec[j].mUnk_28.y = v6;
                                } else if (v3.y < -2048) {
                                    UnkStruct_02039208 *v11 = &data_ov129_021219ec[i].mUnk_18;
                                    UnkStruct_020bf710 *v12 = &data_ov129_021219ec[j];
                                    v12->mUnk_04.x = v11->x;
                                    v12->mUnk_04.y = v11->y;
                                    v12->mUnk_04.z = v11->z;
                                    data_ov129_021219ec[j].mUnk_14 = 3;
                                    data_ov129_021219ec[i].mUnk_14 = 4;
                                    if (data_ov129_02121a1c != 0) {
                                        data_ov129_02121a1c(&data_ov129_021219ec[j], &data_ov129_021219ec[i]);
                                    }
                                    s32 v7 = data_ov129_021219ec[i].mUnk_28.y;
                                    if (v7 < 6144) {
                                        v7 = 6144;
                                    }
                                    data_ov129_021219ec[j].mUnk_28.y = v7;
                                    s32 v8 = data_ov129_021219ec[i].mUnk_28.y;
                                    if (v8 > -6144) {
                                        v8 = -6144;
                                    }
                                    data_ov129_021219ec[i].mUnk_28.y = v8;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

void func_ov129_020bd60c(void) {
    s32 v1 = 0;
    if (data_ov129_021219e8 > 0) {
        do {
            data_ov129_021219ec[v1].func_ov129_020be0f4();
            v1++;
        } while (v1 < data_ov129_021219e8);
    }
}

void func_ov129_020bd4d8(s32 a) {
    if (a > 16384) {
        a = 16384;
    }
    s32 v1 = FX_Sqrt(a);
    data_ov129_02118748 = (s32) (((s64) v1 * -9216 + 0x800) >> 12);
    data_ov129_02118758 = (s32) (((s64) data_ov129_0211874c * a + 0x800) >> 12);
    data_ov129_02118750 = (s32) (((s64) v1 * 19456 + 0x800) >> 12);
    data_ov129_02118764 = (s32) (((s64) v1 * 512 + 0x800) >> 12);
    data_ov129_0211875c = (s32) (((s64) v1 * 384 + 0x800) >> 12);
    data_ov129_02118744 = (s32) (((s64) v1 * 20480 + 0x800) >> 12);
}
