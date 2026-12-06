#include "ov052/code_02158fe8.h"
#include "ov052/code_0215a4d8.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "main/code_02025a44.h"
#include "main/code_0200ce10.h"
#include "main/code_0200da60.h"
#include "main/code_020204d0.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020adc74.h"
#include "ov000/code_020bd6b4.h"
#include "ov052/code_021535a0.h"
#include "ov052/code_0215c0b8.h"
#include "ov052/unk_types.h"
#include "code_02066e98.h"
#include "autoload_2/code_0204c568.h"

Unk0215c7b4 data_ov052_0215c7b4[2] = {{0x21,
                                       data_ov052_0215c1f8,
                                       0x22,
                                       data_ov052_0215c198,
                                       {{0x24, 0x24, 0x24}, {0x26, 0x27, 0x27}, {0x23, 0x24, 0x25}},
                                       data_ov052_0215c0d8},
                                      {0x28,
                                       data_ov052_0215c1b8,
                                       0x29,
                                       data_ov052_0215c158,
                                       {{0x2b, 0x2b, 0x2b}, {0x2d, 0x2e, 0x2e}, {0x2a, 0x2b, 0x2c}},
                                       data_ov052_0215c0d0}};
Unk0215c734 data_ov052_0215c734[2] = {{data_ov052_0215c110, {0x2f, 0x30, 0x31, 0x32, 0x33}},
                                      {data_ov052_0215c108, {0x34, 0x35, 0x36, 0x37, 0x38}}};

static inline BOOL func_ov052_0215acf4_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_7a9 == 5;
}

UnkStruct_0201325c *func_ov052_0215aebc(void) {
    return new UnkStruct_0215ae64B();
}

UnkStruct_0215ae64B::UnkStruct_0215ae64B() {}

UnkStruct_0215ae64B::~UnkStruct_0215ae64B() {}

s32 UnkStruct_0215ae64B::TryInitOnCreate() {
    s32 i;
    data_ov052_0215cb4c = this;
    for (i = 0; i < 2; i++) {
        mUnk_5c[i].func_ov052_021595f0(i);
        mUnk_210[i] = 0;
    }
    mUnk_20c = -1;
    return 1;
}

BOOL UnkStruct_0215ae64B::func_ov052_0215ad34(s32 a, s32 b) {
    BOOL v1 = 0;
    if (b > a) {
        v1 = 1;
    } else if (a == b) {
        v1 = (AdvanceRandomAndSetCaller() >> 12) & 1;
    }
    return v1;
}

BOOL func_ov052_0215acf4(s32 a) {
    UnkStruct_021284e8 *v1 = GetObjectBySlot(a);
    if (v1 && func_ov052_0215acf4_inline(v1)) {
        return 1;
    }
    return 0;
}

BOOL UnkStruct_0215ae64B::func_ov052_0215aca0(s32 a) {
    if (func_02020570(a) <= 1 && mUnk_210[a] == 0 && func_ov052_0215acf4(a) != 0) {
        return 1;
    }
    return 0;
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
            v5 = GetObjectBySlot(v4);
            if (v5) {
                v5->FlagSelfAndOtherSlotObject();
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
        v5 = GetObjectBySlot(mUnk_20c);
        if (v5) {
            v5->FlagSelfAndOtherSlotObject();
        }
    }
}

s32 UnkStruct_0215ae64B::AdvanceOnExecute() {
    s32 i;
    if (data_ov000_020ca870 != 0) {
        return 1;
    }
    for (i = 0; i < 2; i++) {
        mUnk_5c[i].func_ov052_021595a4(mUnk_20c);
    }
    func_ov052_0215ab08();
    return 1;
}

s32 UnkStruct_0215ae64B::DrawObject() {
    s32 i;
    for (i = 0; i < 2; i++) {
        mUnk_5c[i].func_ov052_02159574();
    }
    return 1;
}

s32 UnkStruct_0215ae64B::Release() {
    func_ov052_021594c4();
    data_ov052_0215cb4c = 0;
    return 1;
}

UnkStruct_0215aa04::UnkStruct_0215aa04() {}

UnkStruct_0215aa04::~UnkStruct_0215aa04() {}

void UnkStruct_0215aa04::func_ov052_0215aa28(u8 a) {
    mUnk_00 = 0;
    mUnk_01 = 0;
    mUnk_02 = a;
    mUnk_03 = func_02020260(mUnk_02);
}

void UnkStruct_0215aa04::func_ov052_0215aa10() {
    mUnk_00 = func_0202046c(mUnk_02);
}

void UnkStruct_0215aa04::func_ov052_0215aa04() {
    mUnk_01 = mUnk_00;
}

UnkStruct_02159fd4::UnkStruct_02159fd4() {}

UnkStruct_02159fd4::~UnkStruct_02159fd4() {}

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

void UnkStruct_02159fd4::func_ov052_0215a800(UnkStruct_0215954c *a) {
    const s32 *v2 = data_ov052_0215af30[a->mUnk_03].mUnk_04;
    UnkStruct_02026014 *v3 = &mUnk_0c[0][0];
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

void UnkStruct_02159fd4::func_ov052_0215a774(s32 a) {
    if (a < 5) {
        Unk0215cb50 *v1 = &data_ov052_0215cb50[a];
        if (v1->mUnk_00 && !(this->*v1->mUnk_00)()) {
            return;
        }
        mUnk_00 = v1->mUnk_08;
    } else {
        mUnk_00 = 0;
    }
}

BOOL UnkStruct_02159fd4::func_ov052_0215a73c() {
    mUnk_90 = 0;
    func_ov052_0215a914();
    if (mUnk_96 == func_ov052_02153a9c() - 1) {
        func_ov052_0215a8d0();
    }
    return 1;
}

void UnkStruct_02159fd4::func_ov052_0215a4d8(UnkStruct_0215954c *a, s32 b) {
    s32 v4;
    s32 v8 = a->mUnk_00;
    s32 i;
    s32 v7;
    UnkStruct_020030d8 *v1;
    UnkStruct_020030d8 *v2;
    u16 *v3;
    if (b == -1) {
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

BOOL UnkStruct_02159fd4::func_ov052_0215a47c() {
    s32 i;
    mUnk_90 = 2;
    func_ov052_0215a914();
    for (i = 0; i < mUnk_93; i++) {
        mUnk_92 &= ~(1 << (mUnk_94 + i));
    }
    return 1;
}

void UnkStruct_02159fd4::func_ov052_0215a438(UnkStruct_0215954c *a, s32 b) {
    if (mUnk_95 == 0) {
        func_ov052_0215a774(0);
        return;
    }
    if (mUnk_90 == 0) {
        func_ov052_0215a774(2);
    }
}

BOOL UnkStruct_02159fd4::func_ov052_0215a3d4() {
    s32 i;
    mUnk_90 = 2;
    func_ov052_0215a914();
    mUnk_95--;
    for (i = 0; i < mUnk_93; i++) {
        mUnk_92 |= 1 << (mUnk_94 + i);
    }
    return 1;
}

void UnkStruct_02159fd4::func_ov052_0215a3ac(UnkStruct_0215954c *a, s32 b) {
    if (mUnk_90 != 0) {
        return;
    }
    func_ov052_0215a774(1);
}

BOOL UnkStruct_02159fd4::func_ov052_0215a34c() {
    s32 i;
    func_ov052_0215a914();
    if (mUnk_90 == 0) {
        mUnk_90 = 5;
    }
    for (i = 0; i < 5; i++) {
        mUnk_86[i] = (mUnk_0c[0][0].x - mUnk_0c[mUnk_08][i].x) / mUnk_90;
    }
    return 1;
}

void UnkStruct_02159fd4::func_ov052_0215a2bc(UnkStruct_0215954c *a, s32 b) {
    s32 i;
    if (mUnk_90 == 0) {
        if (mUnk_96 == 5) {
            for (i = 0; i < 5; i++) {
                mUnk_7c[i] = 0;
            }
            mUnk_08 = 1;
            mUnk_92 = 0;
            func_ov052_0215a774(0);
        } else {
            func_ov052_0215a774(4);
        }
    } else {
        for (i = 0; i < 5; i++) {
            mUnk_7c[i] += mUnk_86[i];
        }
    }
}

BOOL UnkStruct_02159fd4::func_ov052_0215a1d8() {
    s32 i;
    s32 k;
    s32 j;
    s32 v1;
    func_ov052_0215a914();
    if (mUnk_90 == 0) {
        mUnk_92 = 0;
        if (mUnk_96 >= 5) {
            mUnk_08 = 1;
            v1 = mUnk_96 - 5;
        } else {
            mUnk_08 = 0;
            v1 = mUnk_96;
        }
        for (i = 0; i < v1; i++) {
            mUnk_92 |= 1 << i;
        }

        mUnk_90 = 5;
        for (j = 0; j < 5; j++) {
            mUnk_7c[j] = mUnk_0c[0][0].x - mUnk_0c[mUnk_08][j].x;
        }
    }
    for (k = 0; k < 5; k++) {
        mUnk_86[k] = -mUnk_7c[k] / mUnk_90;
    }

    return 1;
}

void UnkStruct_02159fd4::func_ov052_0215a170(UnkStruct_0215954c *a, s32 b) {
    s32 i;
    if (mUnk_90 == 0) {
        for (i = 0; i < 5; i++) {
            mUnk_7c[i] = 0;
        }
        func_ov052_0215a774(0);
    } else {
        for (i = 0; i < 5; i++) {
            mUnk_7c[i] += mUnk_86[i];
        }
    }
}

void UnkStruct_02159fd4::func_ov052_0215a120(UnkStruct_0215954c *a, s32 b) {
    if (mUnk_90 > 0) {
        mUnk_90--;
    }
    if (mUnk_00) {
        (this->*mUnk_00)(a, b);
    }
}

void UnkStruct_02159fd4::func_ov052_02159fd4(UnkStruct_0215954c *a) {
    s32 v1 = func_ov052_02153a9c();
    s32 v2 = 0;
    s32 i;
    Unk02159fd4A v5;
    const Unk0215af30 *v3 = &data_ov052_0215af30[a->mUnk_03];
    if (mUnk_08 == 1) {
        Unk02003bf8D v4;
        func_0200429c(&v4, v3->mUnk_00);
        v5 = *(Unk02159fd4A *) &v4;
        AddMainOamEntriesWithScale(data_ov052_0215c634[1], v5.x, v5.y, v2, 0, 0, &mUnk_34[0], 0, 0, 0);
        v2++;
    }
    for (i = 0; i < v1; i++) {
        if ((mUnk_92 >> i) & 1) {
            v5 = *(Unk02159fd4A *) &mUnk_0c[mUnk_08][i];
            v5.x += mUnk_7c[i];
            AddMainOamEntriesWithScale(data_ov052_0215c634[0], v5.x, v5.y, 0, 0, 0, &mUnk_34[v2 + i], 0, 0, 0);
        }
    }
}

UnkStruct_02159b68::UnkStruct_02159b68() {}

UnkStruct_02159b68::~UnkStruct_02159b68() {}

void UnkStruct_02159b68::func_ov052_02159f3c(UnkStruct_0215954c *a) {
    s32 i;
    if (data_ov052_0215c89c == 2) {
        mUnk_0b = 0;
        func_ov052_02159eb0(6);
    } else {
        mUnk_0b = func_02020570(a->mUnk_02);
        func_ov052_02159eb0(0);
    }
    mUnk_0a = 0;
    for (i = 0; i < mUnk_0b; i++) {
        mUnk_0a |= 1 << i;
    }
    mUnk_08 = 0;
    mUnk_0c = 0;
}

void UnkStruct_02159b68::func_ov052_02159eb0(s32 a) {
    if (a < 6) {
        Unk0215cba0 *v1 = &data_ov052_0215cba0[a];
        if (v1->mUnk_00 && !(this->*v1->mUnk_00)()) {
            return;
        }
        mUnk_00 = v1->mUnk_08;
    } else {
        mUnk_00 = 0;
    }
}

void UnkStruct_02159b68::func_ov052_02159e80(UnkStruct_0215954c *a) {
    if (func_ov052_0215acf4(a->mUnk_02) == 0) {
        return;
    }
    mUnk_0c = 3;
    func_ov052_02159eb0(1);
}

BOOL UnkStruct_02159b68::func_ov052_02159e54() {
    mUnk_08 = 10;
    mUnk_0a &= ~(1 << (mUnk_0b - 1));
    return 1;
}

void UnkStruct_02159b68::func_ov052_02159e10(UnkStruct_0215954c *a) {
    if (mUnk_0c == 0) {
        func_ov052_02159eb0(3);
        return;
    }
    if (mUnk_08 != 0) {
        return;
    }
    func_ov052_02159eb0(2);
}

BOOL UnkStruct_02159b68::func_ov052_02159ddc() {
    mUnk_08 = 10;
    mUnk_0c--;
    mUnk_0a |= 1 << (mUnk_0b - 1);
    return 1;
}

void UnkStruct_02159b68::func_ov052_02159db4(UnkStruct_0215954c *a) {
    if (mUnk_08 != 0) {
        return;
    }
    func_ov052_02159eb0(1);
}

BOOL UnkStruct_02159b68::func_ov052_02159d9c() {
    if (mUnk_0b != 0) {
        mUnk_0b--;
    }
    return 1;
}

void UnkStruct_02159b68::func_ov052_02159d58(UnkStruct_0215954c *a) {
    if (func_ov052_0215acf4(a->mUnk_02) != 0) {
        return;
    }
    if (mUnk_0b == 1) {
        func_ov052_02159eb0(4);
    } else {
        func_ov052_02159eb0(0);
    }
}

BOOL UnkStruct_02159b68::func_ov052_02159d2c() {
    mUnk_08 = 10;
    mUnk_0a &= ~(1 << (mUnk_0b - 1));
    return 1;
}

void UnkStruct_02159b68::func_ov052_02159ce0(UnkStruct_0215954c *a) {
    if (func_ov052_0215acf4(a->mUnk_02) != 0) {
        mUnk_0c = 3;
        func_ov052_02159eb0(1);
        return;
    }
    if (mUnk_08 != 0) {
        return;
    }
    func_ov052_02159eb0(5);
}

BOOL UnkStruct_02159b68::func_ov052_02159cb8() {
    mUnk_08 = 10;
    mUnk_0a |= 1 << (mUnk_0b - 1);
    return 1;
}

void UnkStruct_02159b68::func_ov052_02159c6c(UnkStruct_0215954c *a) {
    if (func_ov052_0215acf4(a->mUnk_02) != 0) {
        mUnk_0c = 3;
        func_ov052_02159eb0(1);
        return;
    }
    if (mUnk_08 != 0) {
        return;
    }
    func_ov052_02159eb0(4);
}

void UnkStruct_02159b68::func_ov052_02159c1c(UnkStruct_0215954c *a) {
    if (mUnk_08 > 0) {
        mUnk_08--;
    }
    if (mUnk_00) {
        (this->*mUnk_00)(a);
    }
}

void UnkStruct_02159b68::func_ov052_02159b68(UnkStruct_0215954c *a) {
    Unk0215c734 *v1 = &data_ov052_0215c734[a->mUnk_03];
    s32 *v2 = v1->mUnk_04;
    s32 i;
    for (i = 0; i < mUnk_0b; i++, v2++) {
        if ((mUnk_0a >> i) & 1) {
            volatile Unk02003bf8D v4;
            Unk02003bf8D v3;
            func_0200429c(&v3, *v2);
            v4.x = v3.x;
            v4.y = v3.y;
            AddMainOamEntriesWithScale(v1->mUnk_00, v4.x, v4.y, 0, 0, 0, NULL, 0, NULL, 0);
        }
    }
}

UnkStruct_02159680::UnkStruct_02159680() {}

UnkStruct_02159680::~UnkStruct_02159680() {}

void UnkStruct_02159680::func_ov052_02159af8(UnkStruct_0215954c *a) {
    mUnk_16 = 0;
    mUnk_17 = 0;
    mUnk_18 = 0xff;
    mUnk_14 = 0;
    mUnk_19 = data_ov052_0215c8a0[a->mUnk_02];
    mUnk_08.mUnk_04 = 0x1000;
    mUnk_08.mUnk_08 = 0x1000;
    func_ov052_02159a68(0, a);
}

void UnkStruct_02159680::func_ov052_02159a68(s32 a, UnkStruct_0215954c *b) {
    if (a < 6) {
        Unk0215cc00 *v1 = &data_ov052_0215cc00[a];
        if (v1->mUnk_00 && !(this->*v1->mUnk_00)(b)) {
            return;
        }
        mUnk_00 = v1->mUnk_08;
    } else {
        mUnk_00 = 0;
    }
}

BOOL UnkStruct_02159680::func_ov052_02159a24(UnkStruct_0215954c *a) {
    s32 i;
    mUnk_14 = 20;
    for (i = 0; i < mUnk_19; i++) {
        mUnk_16 |= 1 << i;
    }
    return 1;
}

void UnkStruct_02159680::func_ov052_021599bc(UnkStruct_0215954c *a) {
    mUnk_17 = 1;
    if (mUnk_14 != 0) {
        return;
    }
    u8 v1 = data_ov052_0215c8a0[a->mUnk_02];
    if (v1 != mUnk_19) {
        mUnk_18 = v1 - 1;
        func_ov052_02159a68(2, a);
    } else {
        func_ov052_02159a68(0, a);
    }
}

BOOL UnkStruct_02159680::func_ov052_0215998c(UnkStruct_0215954c *a) {
    mUnk_08.mUnk_04 = 0x2000;
    mUnk_08.mUnk_08 = 0x2000;
    mUnk_16 |= 1 << mUnk_18;
    mUnk_14 = 20;
    return 1;
}

void UnkStruct_02159680::func_ov052_02159938(UnkStruct_0215954c *a) {
    if (mUnk_14 == 0) {
        mUnk_08.mUnk_04 = 0x1000;
        mUnk_08.mUnk_08 = 0x1000;
        mUnk_1a = 5;
        func_ov052_02159a68(3, a);
    } else {
        mUnk_08.mUnk_04 -= 0xcd;
        mUnk_08.mUnk_08 = mUnk_08.mUnk_04;
    }
}

BOOL UnkStruct_02159680::func_ov052_02159914(UnkStruct_0215954c *a) {
    mUnk_14 = 8;
    mUnk_16 |= 1 << mUnk_18;
    return 1;
}

void UnkStruct_02159680::func_ov052_021598cc(UnkStruct_0215954c *a) {
    if (mUnk_1a == 0) {
        func_ov052_02159a68(0, a);
        return;
    }
    if (mUnk_14 != 0) {
        return;
    }
    func_ov052_02159a68(4, a);
}

BOOL UnkStruct_02159680::func_ov052_02159898(UnkStruct_0215954c *a) {
    mUnk_14 = 5;
    mUnk_1a--;
    mUnk_16 &= ~(1 << mUnk_18);
    return 1;
}

void UnkStruct_02159680::func_ov052_0215986c(UnkStruct_0215954c *a) {
    if (mUnk_14 != 0) {
        return;
    }
    func_ov052_02159a68(3, a);
}

BOOL UnkStruct_02159680::func_ov052_02159858(UnkStruct_0215954c *a) {
    mUnk_16 = 0;
    mUnk_17 = 0;
    return 1;
}

void UnkStruct_02159680::func_ov052_02159808(UnkStruct_0215954c *a) {
    if (mUnk_14 > 0) {
        mUnk_14--;
    }
    if (mUnk_00) {
        (this->*mUnk_00)(a);
    }
}

void UnkStruct_02159680::func_ov052_021596a8(UnkStruct_0215954c *a) {
    Unk0215c7b4 *v2;
    s32 *v1;
    u8 v4;
    s32 i;
    if (mUnk_17 == 0) {
        return;
    }
    v2 = &data_ov052_0215c7b4[a->mUnk_03];
    v1 = v2->mUnk_10[func_ov052_02153a64() - 1];
    v4 = 0;
    for (i = 0; i < 3; i++, v1++) {
        if (mUnk_16 >> i & 1) {
            volatile UnkStruct_020391e8 v3(0x1000, 0x1000);
            if (mUnk_18 == i) {
                v3.mUnk_04 = mUnk_08.mUnk_04;
                v3.mUnk_08 = mUnk_08.mUnk_08;
            }
            func_0200421c(*v1, v2->mUnk_34, 0, 0, 0, (s64) (&v3), 0, 0, 0, 0, 0);
        }
    }

    if (a->mUnk_02 == gCurrentSlot) {
        v4 = 6;
    }
    func_0200421c(v2->mUnk_08, v2->mUnk_0c, 0, v4, 0, 0, 0, 0, 0, 0, 0);
    func_0200421c(v2->mUnk_00, v2->mUnk_04, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}

void UnkStruct_02159680::func_ov052_02159694(UnkStruct_0215954c *a) {
    func_ov052_02159a68(1, a);
}

void UnkStruct_02159680::func_ov052_02159680(UnkStruct_0215954c *a) {
    func_ov052_02159a68(5, a);
}

OamSourceEntry *data_ov052_0215c634[2] = {data_ov052_0215c120, data_ov052_0215c128};

static inline Unk02159fd4FnB func_ov052_0215a73c_inline();
static inline Unk02159b68Fn func_ov052_02159cb8_inline();
static inline Unk02159b68FnB func_ov052_02159c6c_inline();
static inline Unk02159b68Fn func_ov052_02159e54_inline();
static inline Unk02159b68FnB func_ov052_02159e80_inline();
static inline Unk02159b68FnB func_ov052_02159d58_inline();
static inline Unk02159b68Fn func_ov052_02159d9c_inline();
static inline Unk02159fd4Fn func_ov052_0215a4d8_inline();

static inline Unk02159b68FnB func_ov052_02159db4_inline() {
    return &UnkStruct_02159b68::func_ov052_02159db4;
}

static inline Unk02159b68FnB func_ov052_02159e10_inline() {
    return &UnkStruct_02159b68::func_ov052_02159e10;
}

static inline Unk02159680FnB func_ov052_0215986c_inline() {
    return &UnkStruct_02159680::func_ov052_0215986c;
}

static inline Unk02159fd4FnB func_ov052_0215a47c_inline() {
    return &UnkStruct_02159fd4::func_ov052_0215a47c;
}

static inline Unk02159fd4Fn func_ov052_0215a438_inline() {
    return &UnkStruct_02159fd4::func_ov052_0215a438;
}

static inline Unk02159fd4FnB func_ov052_0215a3d4_inline() {
    return &UnkStruct_02159fd4::func_ov052_0215a3d4;
}

static inline Unk02159fd4Fn func_ov052_0215a3ac_inline() {
    return &UnkStruct_02159fd4::func_ov052_0215a3ac;
}

static inline Unk02159fd4FnB func_ov052_0215a34c_inline() {
    return &UnkStruct_02159fd4::func_ov052_0215a34c;
}

static inline Unk02159fd4Fn func_ov052_0215a2bc_inline() {
    return &UnkStruct_02159fd4::func_ov052_0215a2bc;
}

static inline Unk02159fd4FnB func_ov052_0215a1d8_inline() {
    return &UnkStruct_02159fd4::func_ov052_0215a1d8;
}

static inline Unk02159fd4Fn func_ov052_0215a170_inline() {
    return &UnkStruct_02159fd4::func_ov052_0215a170;
}

Unk0215cb50 data_ov052_0215cb50[5] = {
    {func_ov052_0215a73c_inline(), func_ov052_0215a4d8_inline()},
    {func_ov052_0215a47c_inline(), func_ov052_0215a438_inline()},
    {func_ov052_0215a3d4_inline(), func_ov052_0215a3ac_inline()},
    {func_ov052_0215a34c_inline(), func_ov052_0215a2bc_inline()},
    {func_ov052_0215a1d8_inline(), func_ov052_0215a170_inline()},
};

static inline Unk02159b68Fn func_ov052_02159ddc_inline() {
    return &UnkStruct_02159b68::func_ov052_02159ddc;
}

Unk0204c9a4V data_ov052_0215c67c = {func_ov052_0215aebc, 0x130, 5};

static inline Unk02159680FnB func_ov052_02159938_inline() {
    return &UnkStruct_02159680::func_ov052_02159938;
}

static inline Unk02159b68FnB func_ov052_02159ce0_inline() {
    return &UnkStruct_02159b68::func_ov052_02159ce0;
}

static inline Unk02159680FnB func_ov052_021598cc_inline() {
    return &UnkStruct_02159680::func_ov052_021598cc;
}

static inline Unk02159b68Fn func_ov052_02159d2c_inline() {
    return &UnkStruct_02159b68::func_ov052_02159d2c;
}

static inline Unk02159680Fn func_ov052_02159898_inline() {
    return &UnkStruct_02159680::func_ov052_02159898;
}

static inline Unk02159680Fn func_ov052_02159858_inline() {
    return &UnkStruct_02159680::func_ov052_02159858;
}

static inline Unk02159680FnB func_ov052_021599bc_inline() {
    return &UnkStruct_02159680::func_ov052_021599bc;
}

static inline Unk02159fd4FnB func_ov052_0215a73c_inline() {
    return &UnkStruct_02159fd4::func_ov052_0215a73c;
}

static inline Unk02159680Fn func_ov052_0215998c_inline() {
    return &UnkStruct_02159680::func_ov052_0215998c;
}

Unk0215cba0 data_ov052_0215cba0[6] = {
    {0, func_ov052_02159e80_inline()},
    {func_ov052_02159e54_inline(), func_ov052_02159e10_inline()},
    {func_ov052_02159ddc_inline(), func_ov052_02159db4_inline()},
    {func_ov052_02159d9c_inline(), func_ov052_02159d58_inline()},
    {func_ov052_02159d2c_inline(), func_ov052_02159ce0_inline()},
    {func_ov052_02159cb8_inline(), func_ov052_02159c6c_inline()},
};

static inline Unk02159b68Fn func_ov052_02159cb8_inline() {
    return &UnkStruct_02159b68::func_ov052_02159cb8;
}

static inline Unk02159680Fn func_ov052_02159a24_inline() {
    return &UnkStruct_02159680::func_ov052_02159a24;
}

static inline Unk02159680Fn func_ov052_02159914_inline() {
    return &UnkStruct_02159680::func_ov052_02159914;
}

static inline Unk02159b68FnB func_ov052_02159c6c_inline() {
    return &UnkStruct_02159b68::func_ov052_02159c6c;
}

static inline Unk02159b68Fn func_ov052_02159e54_inline() {
    return &UnkStruct_02159b68::func_ov052_02159e54;
}

static inline Unk02159b68FnB func_ov052_02159e80_inline() {
    return &UnkStruct_02159b68::func_ov052_02159e80;
}

static inline Unk02159b68FnB func_ov052_02159d58_inline() {
    return &UnkStruct_02159b68::func_ov052_02159d58;
}

static inline Unk02159b68Fn func_ov052_02159d9c_inline() {
    return &UnkStruct_02159b68::func_ov052_02159d9c;
}

static inline Unk02159fd4Fn func_ov052_0215a4d8_inline() {
    return &UnkStruct_02159fd4::func_ov052_0215a4d8;
}

Unk0215cc00 data_ov052_0215cc00[6] = {
    {0, 0},
    {func_ov052_02159a24_inline(), func_ov052_021599bc_inline()},
    {func_ov052_0215998c_inline(), func_ov052_02159938_inline()},
    {func_ov052_02159914_inline(), func_ov052_021598cc_inline()},
    {func_ov052_02159898_inline(), func_ov052_0215986c_inline()},
    {func_ov052_02159858_inline(), 0},
};

extern "C" const Unk0215af30 data_ov052_0215af30[2] = {
    {0x10, {0xb, 0xc, 0xd, 0xe, 0xf, 0x11, 0x12, 0x13, 0x14, 0x15}},
    {0x1b, {0x16, 0x17, 0x18, 0x19, 0x1a, 0x1c, 0x1d, 0x1e, 0x1f, 0x20}},
};

UnkStruct_0215ae64B *data_ov052_0215cb4c;
