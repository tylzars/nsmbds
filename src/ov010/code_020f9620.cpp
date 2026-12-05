#include "autoload_3/data_0208b320.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk02127598 data_ov010_02127598[8] = {{0, 1}, {1, 1}, {1, 0}, {1, -1}, {0, -1}, {-1, -1}, {-1, 0}, {-1, 1}};

u32 data_ov010_021275d8[10][6] = {{0, 0x1a00, 0x1a0, 0x1a00, 0x100, 2},    {0, 0x2000, 0x100, 0x1000, 0x100, 2},
                                  {0, 0x4000, 0x100, 0x1000, 0x100, 5},    {0, 0x4000, 0x100, 0x1000, 0x100, 0},
                                  {0, 0x1a00, 0x1a0, 0x1a00, 0x100, 0},    {0, 0x1000, 0x100, 0x1000, 0x100, 0},
                                  {0, 0x4000, 0x80, 0x1000, 0x100, 0},     {0x2000, 1, 0x40, 0x2000, 0x10, 8},
                                  {0x2000, 0x1000, 0x40, 0x2000, 0x10, 0}, {0, 0x12000, 0xc0, 0x1000, 0x10, 0}};

void func_ov010_020f9a38(void) {
    func_ov010_020f99f4();
}

void func_ov010_020f99f4(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        data_ov010_0212ad28[i].mUnk_00 = 0;
        data_ov010_0212ad28[i].mUnk_04 = 0;
        data_ov010_0212ad18[i] = 0;
        data_ov010_0212ad20[i] = 0;
    }
}

void func_ov010_020f9900(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        if (data_ov010_0212ad28[i].mUnk_04 != 0) {
            s32 v1;
            s32 v2;
            s32 v4;
            u32 v3 = ((func_0200e6f4() & 0x7fff) << 3) >> 15;
            v1 = data_ov010_0212ad28[i].mUnk_00;
            v2 = data_ov010_0212ad28[i].mUnk_04;
            v4 = data_ov010_0212ad28[i].mUnk_14;
            if (func_020437f4(&v2, v1, data_ov010_0212ad28[i].mUnk_08, data_ov010_0212ad28[i].mUnk_0c,
                              data_ov010_0212ad28[i].mUnk_10) == 0 &&
                v1 == 0) {
                data_ov010_0212ad18[i] = 0;
                data_ov010_0212ad20[i] = 0;
            } else {
                data_ov010_0212ad18[i] = v2 * data_ov010_02127598[v3].mUnk_00;
                data_ov010_0212ad20[i] = v2 * data_ov010_02127598[v3].mUnk_04;
                if (v4 & 8) {
                    data_ov010_0212ad18[i] /= 2;
                }
            }
            data_ov010_0212ad28[i].mUnk_04 = v2;
        }
    }
}

void func_ov010_020f98f4(void) {
    func_ov010_020f99f4();
}

void func_ov010_020f9888(s32 a, Unk020f96a0 *b) {
    data_ov010_0212ad28[a].mUnk_00 = b->mUnk_00;
    data_ov010_0212ad28[a].mUnk_04 = b->mUnk_04;
    data_ov010_0212ad28[a].mUnk_08 = b->mUnk_08;
    data_ov010_0212ad28[a].mUnk_0c = b->mUnk_0c;
    data_ov010_0212ad28[a].mUnk_10 = b->mUnk_10;
    data_ov010_0212ad28[a].mUnk_14 = b->mUnk_14;
}

void func_ov010_020f982c(s32 a, u8 b) {
    s32 v1;
    for (v1 = 0; v1 < 2; v1++) {
        UnkStruct_021284e8 *v2 = func_02020608(v1);
        if (v2 != 0 && b == v2->mUnk_2be) {
            func_ov010_020f96a0(a, b, v1, 0);
        }
    }
}

void func_ov010_020f97dc(s32 a, u32 b, u32 c) {
    func_ov010_020f96a0(a, b, c, 1);
    c ^= 1;
    UnkStruct_021284e8 *v1 = func_02020608(c);
    if (v1 == 0) {
        return;
    }
    if (b != v1->mUnk_2be) {
        return;
    }
    func_ov010_020f96a0(a, b, c, 0);
}

void func_ov010_020f96a0(s32 a, u32 b, u32 c, BOOL d) {
    Unk020f96a0 v1;
    v1.mUnk_00 = data_ov010_021275d8[a][0];
    v1.mUnk_04 = data_ov010_021275d8[a][1];
    v1.mUnk_08 = data_ov010_021275d8[a][2];
    v1.mUnk_0c = data_ov010_021275d8[a][3];
    v1.mUnk_10 = data_ov010_021275d8[a][4];
    v1.mUnk_14 = data_ov010_021275d8[a][5];
    func_ov010_020f9888((s64) c & 1, &v1);
    if (d == 0) {
        return;
    }
    if (v1.mUnk_14 & 1) {
        data_ov000_020ca8d0 |= 0x10 << (c & 1);
        data_ov000_020ca8e0[c & 1] |= 1 << b;
    }
    if (v1.mUnk_14 & 2) {
        data_ov000_020ca8d0 |= 0x40;
        data_ov000_020ca8c4 |= 1 << b;
    }
    if (v1.mUnk_14 & 4) {
        data_ov000_020ca8d0 |= 0x80;
        data_ov000_020ca8c4 |= 1 << b;
    }
}

void func_ov010_020f966c(void) {
    u32 *v1 = data_ov010_02122668;
    u32 *v2 = data_ov010_0212267c;
    u8 v3 = 0;
    do {
        func_02009c64(*v1, v3);
        v1++;
    } while (v1 < v2);
}

BOOL UnkStruct_02018b68::func_ov010_020f9620() {
    UnkStruct_02018b68 *v3 = this + 5;
    u32 *v1 = data_ov010_02122668;
    UnkStruct_02018b68 *v2 = this;
    do {
        if (v2->func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(*v1)) == 0) {
            return 0;
        }
        v2++;
        v1++;
    } while (v2 < v3);
    return 1;
}

Unk020f96a0 data_ov010_0212ad28[2];
s32 data_ov010_0212ad18[2];
s32 data_ov010_0212ad20[2];
