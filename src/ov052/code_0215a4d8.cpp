#include "ov052/code_0215a4d8.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

void UnkStruct_02159fd4::func_ov052_0215a4d8(UnkStruct_0215954c *a, void *b) {
    s32 v4;
    s32 v8 = a->mUnk_00;
    s32 i;
    s32 v7;
    UnkStruct_020030d8 *v1;
    UnkStruct_020030d8 *v2;
    u16 *v3;
    if ((s32) b == -1) {
        v1 = &mUnk_34[0];
        v2 = v1 + 6;
        v3 = &mUnk_9a[0];
        i = 0;
        if (func_ov052_02153a9c() == 10) {
            v4 = 4;
        } else if (func_ov052_02153a9c() == 5) {
            v4 = 3;
        } else {
            v4 = 1;
        }
        if (mUnk_96 == func_ov052_02153a9c() - 1 && v1 != v2) {
            do {
                if ((mUnk_99 >> i) & 1) {
                    s32 v9 = data_02080304[((u16) (s16) *v3 >> 4) * 2];
                    s32 v5;
                    if (*v3 < 0x8000) {
                        v5 = i == v4 ? 0xc00 : 0x4cd;
                    } else {
                        v5 = 0x333;
                    }
                    s32 v6 = ((s32) (((s64) v5 * v9 + 0x800) >> 12)) + 0x1000;
                    v1->mUnk_04 = v6;
                    v1->mUnk_08 = v6;
                } else if (*v3 < 0x8000) {
                    mUnk_99 |= 1 << i;
                }
                *v3 += 0x5ff;
                v3++;
                v1++;
                i++;
            } while (v1 != v2);
        }
    } else {
        func_ov052_0215a914();
    }
    if (v8 == mUnk_96) {
        return;
    }
    v7 = func_ov052_02153a9c() == 10;
    s32 v10 = v8 - mUnk_96;
    if (v10 > 0) {
        if (v7 && v8 >= 5 && mUnk_96 < 5) {
            mUnk_96 = v8;
            func_ov052_0215a774(3);
            return;
        }
        s32 v11;
        s32 v12;
        if (v7 && v8 >= 5) {
            v11 = v8 - 5;
        } else {
            v11 = v8;
        }
        mUnk_92 = 0;
        for (v12 = 0; v12 < v11; v12++) {
            mUnk_92 |= 1 << v12;
        }
        mUnk_96 = v8;
        func_ov052_0215a73c();
        return;
    }
    if (v7 && v8 < 5 && mUnk_96 >= 5) {
        mUnk_96 = v8;
        func_ov052_0215a774(3);
        return;
    }
    mUnk_93 = -v10;
    u8 v13;
    if (v7 && v8 >= 5) {
        v13 = v8 - 5;
    } else {
        v13 = v8;
    }
    mUnk_94 = v13;
    mUnk_95 = 5;
    mUnk_96 = v8;
    func_ov052_0215a774(1);
}

BOOL UnkStruct_02159fd4::func_ov052_0215a73c() {
    mUnk_90 = 0;
    func_ov052_0215a914();
    if (mUnk_96 == func_ov052_02153a9c() - 1) {
        func_ov052_0215a8d0();
    }
    return 1;
}

void UnkStruct_02159fd4::func_ov052_0215a774(s32 a) {
    if (a < 5) {
        Unk0215cb50 *v1 = &data_ov052_0215cb50[a];
        if (v1->mUnk_00 && !(this->*v1->mUnk_00)()) {
            return;
        }
        mUnk_00 = v1->mUnk_08;
    } else {
        mUnk_00 = *(Unk02159fd4Fn *) &data_020848dc;
    }
}

void UnkStruct_02159fd4::func_ov052_0215a800(UnkStruct_0215954c *a) {
    s32 *v2 = data_ov052_0215af30[a->mUnk_03].mUnk_04;
    UnkStruct_0215aa00 *v3 = &mUnk_0c[0][0];
    s32 i;
    s32 j;
    s32 k;
    Unk02003bf8D v1;
    mUnk_92 = 0;
    mUnk_08 = 0;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 5; j++) {
            func_0200429c(&v1, *v2);
            v3->x = v1.x;
            v3->y = v1.y;
            v2++;
            v3++;
        }
    }
    for (k = 0; k < 5; k++) {
        mUnk_7c[k] = 0;
    }
    mUnk_93 = 0;
    mUnk_95 = 0;
    mUnk_93 = 0;
    mUnk_94 = 0;
    mUnk_90 = 0;
    mUnk_96 = 0;
    mUnk_98 = 0;
    func_ov052_0215a914();
    func_ov052_0215a774(0);
}

void UnkStruct_02159fd4::func_ov052_0215a8d0() {
    u16 *v2 = &mUnk_9a[0];
    s32 i;
    s32 v1;
    for (i = 0, v1 = 0; i < 6; i++) {
        *v2++ = -v1;
        v1 += 0x29f9;
    }
    mUnk_99 = 0;
}

void UnkStruct_02159fd4::func_ov052_0215a914() {
    UnkStruct_020030d8 *v1;
    UnkStruct_020030d8 *v2;
    for (v1 = &mUnk_34[0], v2 = v1 + 6; v1 != v2; v1++) {
        v1->mUnk_04 = 0x1000;
        v1->mUnk_08 = 0x1000;
    }
    MI_CpuFill8(mUnk_9a, 0, 12);
    mUnk_99 = 0;
}

UnkStruct_02159fd4::~UnkStruct_02159fd4() {}

UnkStruct_02159fd4::UnkStruct_02159fd4() {}

void UnkStruct_0215aa04::func_ov052_0215aa04() {
    mUnk_01 = mUnk_00;
}

void UnkStruct_0215aa04::func_ov052_0215aa10() {
    mUnk_00 = func_0202046c(mUnk_02);
}

void UnkStruct_0215aa04::func_ov052_0215aa28(u8 a) {
    mUnk_00 = 0;
    mUnk_01 = 0;
    mUnk_02 = a;
    mUnk_03 = func_02020260(mUnk_02);
}

UnkStruct_0215aa04::~UnkStruct_0215aa04() {}

UnkStruct_0215aa04::UnkStruct_0215aa04() {}

s32 UnkStruct_0215ae64B::func_v3() {
    func_ov052_021594c4();
    data_ov052_0215cb4c = 0;
    return 1;
}

s32 UnkStruct_0215ae64B::func_v9() {
    s32 i;
    for (i = 0; i < 2; i++) {
        mUnk_5c[i].func_ov052_02159574();
    }
    return 1;
}

s32 UnkStruct_0215ae64B::func_v6() {
    s32 i;
    if (data_ov000_020ca870 != 0) {
        return 1;
    }
    for (i = 0; i < 2; i++) {
        mUnk_5c[i].func_ov052_021595a4((void *) mUnk_20c);
    }
    func_ov052_0215ab08();
    return 1;
}

void UnkStruct_0215ae64B::func_ov052_0215ab08() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 i;
    UnkStruct_021284e8 *v5;
    if (mUnk_20c == -1) {
        v1 = func_0202046c(0);
        v2 = func_0202046c(1);
        v3 = func_ov052_02153a9c();
        v4 = -1;
        if (v1 >= v3) {
            if (v2 < v3) {
                v4 = 0;
            } else {
                v4 = func_ov052_0215ad34(v1, v2);
            }
        } else if (v2 >= v3) {
            v4 = 1;
        }
        if (v4 == -1 && data_ov052_0215c89c != 2) {
            if (func_ov052_0215aca0(0)) {
                if (func_ov052_0215aca0(1) == 0) {
                    v4 = 1;
                } else {
                    v4 = func_ov052_0215ad34(v1, v2);
                }
            } else if (func_ov052_0215aca0(1)) {
                v4 = 0;
            }
        }
        if (v4 != -1) {
            v5 = func_02020608(v4);
            if (v5) {
                v5->func_ov010_02104428();
                data_ov052_0215c8a0[v4]++;
                data_ov052_0215ca08 = v4;
                data_ov052_0215c884++;
                data_ov000_020cacb4[0] = 1;
                data_ov000_020cacb4[1] = 1;
                mUnk_20c = v4;
            }
        }
        for (i = 0; i < 2; i++) {
            mUnk_210[i] = func_ov052_0215acf4(i);
        }
    } else {
        v5 = func_02020608(mUnk_20c);
        if (v5) {
            v5->func_ov010_02104428();
        }
    }
}

BOOL UnkStruct_0215ae64B::func_ov052_0215aca0(s32 a) {
    if (func_02020570(a) <= 1 && mUnk_210[a] == 0 && func_ov052_0215acf4(a) != 0) {
        return 1;
    }
    return 0;
}

static inline BOOL func_ov052_0215acf4_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_7a9 == 5;
}

BOOL func_ov052_0215acf4(s32 a) {
    UnkStruct_021284e8 *v1 = func_02020608(a);
    if (v1 && func_ov052_0215acf4_inline(v1)) {
        return 1;
    }
    return 0;
}

BOOL UnkStruct_0215ae64B::func_ov052_0215ad34(s32 a, s32 b) {
    BOOL v1 = 0;
    if (b > a) {
        v1 = 1;
    } else if (a == b) {
        v1 = (func_0200e6f4() >> 12) & 1;
    }
    return v1;
}

s32 UnkStruct_0215ae64B::func_v0() {
    s32 i;
    data_ov052_0215cb4c = this;
    for (i = 0; i < 2; i++) {
        mUnk_5c[i].func_ov052_021595f0(i);
        mUnk_210[i] = 0;
    }
    mUnk_20c = -1;
    return 1;
}

UnkStruct_0215ae64B::~UnkStruct_0215ae64B() {}

UnkStruct_0215ae64B::UnkStruct_0215ae64B() {}

UnkStruct_0215ae64B *func_ov052_0215aebc(void) {
    return new UnkStruct_0215ae64B();
}
