#include "ov008/code_020dbfe0.h"

BOOL UnkStruct_020dc13c::func_ov008_020dbfe0(s32 a) {
    if (mUnk_004.func_02019530((NNSG3dResFileHeader *) func_02009cb4(data_ov008_020e9940[a][0]),
                               func_02009cb4(data_ov008_020e9944[a][0]), 0, 0, 0) == 0) {
        return 0;
    }
    if (a == 0) {
        if (mUnk_0d8.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x61f), 0, 0) == 0) {
            return 0;
        }
    } else if (a == 1) {
        if (mUnk_0ac.func_02018cf4((Unk02018e74B *) &mUnk_004.mUnk_04, func_02009cb4(0x5b5), 0,
                                   (u32) mUnk_004.mUnk_5c) == 0) {
            return 0;
        }
        mUnk_0ac.func_02018c3c(1);
        if (mUnk_0d8.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x627), 0, 0) == 0) {
            return 0;
        }
        if (mUnk_168.func_02018cf4((Unk02018e74B *) &mUnk_0d8.mUnk_04, func_02009cb4(0x626), 0, 0) == 0) {
            return 0;
        }
    }
    mUnk_194 = a;
    return 1;
}

UnkStruct_020dc13c::~UnkStruct_020dc13c() {}

UnkStruct_020dc13c::UnkStruct_020dc13c() {}

u32 func_ov008_020dc1f8(s32 a) {
    return data_ov008_020e36c0[func_ov008_020dd038(a)];
}

u32 func_ov008_020dc218(s32 a) {
    return data_ov008_020e369c[func_ov008_020dd038(a)];
}

void UnkStruct_020dc238::func_ov008_020dc238() {
    u32 v1 = func_ov008_020dc3a8();
    if (v1 != mUnk_00) {
        func_ov008_020dc284(v1);
    }
}

void UnkStruct_020dc238::func_ov008_020dc260() {
    u32 v1 = func_ov008_020dc3a8();
    mUnk_00 = 0;
    func_ov008_020dc284(v1);
}

BOOL UnkStruct_020dc238::func_ov008_020dc284(u32 a) {
    Unk020dc408 *v1 = func_ov008_020dc408(data_02088bdc.mUnk_20);
    BOOL v6 = 0;
    if (v1 != NULL) {
        u32 v4 = mUnk_00;
        Unk020dc284 **v2 = v1->mUnk_00;
        Unk020dc284 **v3 = v2 + v1->mUnk_04;
        for (; v2 != v3; v2++) {
            Unk020dc284 *v5 = *v2;
            u32 v7 = v5->mUnk_00;
            if ((v7 & a) == v7 && (v7 & v4) != v7) {
                func_ov008_020dc328(v5->mUnk_04, v5->mUnk_08);
                v4 = v4 | (*v2)->mUnk_00;
                v6 = 1;
            }
        }
        mUnk_00 = a;
    }
    return v6;
}

void UnkStruct_020dc238::func_ov008_020dc328(u16 *a, s32 b) {
    if (a == NULL) {
        return;
    }
    u16 *v1 = a + b * 2;
    u16 *v2 = (u16 *) G2S_GetBG0ScrPtr();
    for (; a != v1; a += 2) {
        u16 v3 = a[0];
        u16 v4 = a[1];
        u16 v6 = v2[v3];
        u16 v5 = (v6 & 0xfc00) | (v4 & 0x3ff);
        MI_CpuCopy8(&v5, &v2[v3], 2);
    }
}

u32 func_ov008_020dc3a8(void) {
    u32 v1 = 0;
    s32 v2 = data_ov008_020ee400;
    s32 a;
    u32 v3 = data_02088bdc.mUnk_20;
    for (a = 0; a < v2; a++) {
        if ((u8) (data_02088bdc.mUnk_138.mUnk_00[v3][(u8) a] & 0x40) != 0) {
            v1 = v1 | (1 << a);
        }
    }
    return v1;
}

Unk020dc408 *func_ov008_020dc408(s32 a) {
    return data_ov008_020e9a6c[func_ov008_020dd038(a)];
}

UnkStruct_020dc238::~UnkStruct_020dc238() {}

UnkStruct_020dc238::UnkStruct_020dc238() {}

void UnkStruct_020dc430::func_ov008_020dc430(UnkStruct_020dc7d8 *a, UnkStruct_020dcea0 *b) {
    if (mUnk_18 != 0) {
        (this->*mUnk_18)(a, b);
    }
    func_ov008_020dcc30(b);
}

void UnkStruct_020dc430::func_ov008_020dc488(UnkStruct_020dc7d8 *a, UnkStruct_020dcea0 *b) {
    UnkStruct_020dc7d8 *v1 = func_ov008_020dc718(a);
    if (v1 == NULL) {
        func_ov008_020dc6a0(0, a, b);
        return;
    }
    if (v1 != mUnk_20) {
        mUnk_20 = v1;
        mUnk_20->func_ov008_020dca98();
    }
    if ((data_ov008_020ee3d8 & 0x20) != 0) {
        func_ov008_020dc6a0(1, a, b);
    }
}

BOOL UnkStruct_020dc430::func_ov008_020dc500(UnkStruct_020dc7d8 *a, UnkStruct_020dcea0 *b) {
    mUnk_20 = func_ov008_020dc718(a);
    if (mUnk_20 != NULL) {
        mUnk_20->func_ov008_020dca98();
    }
    if (b->mUnk_06[2] == 0) {
        func_ov008_020dcd88(3, mUnk_24, 1);
    } else {
        func_ov008_020dcd88(2, mUnk_24, 1);
    }
    return 1;
}

void UnkStruct_020dc430::func_ov008_020dc56c(UnkStruct_020dc7d8 *a, UnkStruct_020dcea0 *b) {
    if ((data_ov008_020ee3d8 & 0x20) != 0) {
        return;
    }
    func_ov008_020dc6a0(0, a, b);
}

BOOL UnkStruct_020dc430::func_ov008_020dc5a4(UnkStruct_020dc7d8 *a, UnkStruct_020dcea0 *b) {
    if (mUnk_20 != NULL) {
        mUnk_20->func_ov008_020dca3c(b);
    }
    if (b->mUnk_06[1] == 0) {
        func_ov008_020dcd88(3, mUnk_24, 2);
    } else {
        func_ov008_020dcd88(2, mUnk_24, 2);
    }
    return 1;
}

void UnkStruct_020dc430::func_ov008_020dc60c(UnkStruct_020dc7d8 *a, UnkStruct_020dcea0 *b) {
    if ((data_ov008_020ee3d8 & 0x20) != 0) {
        func_ov008_020dc6a0(1, a, b);
        return;
    }
    if (func_ov008_020dc718(a) == NULL) {
        return;
    }
    func_ov008_020dc6a0(2, a, b);
}

BOOL UnkStruct_020dc430::func_ov008_020dc668() {
    mUnk_24 = data_02088bdc.mUnk_28;
    func_ov008_020dcd88(1, mUnk_24, 1);
    mUnk_20 = NULL;
    return 1;
}

void UnkStruct_020dc430::func_ov008_020dc6a0(s32 a, UnkStruct_020dc7d8 *b, UnkStruct_020dcea0 *c) {
    if (a >= 3) {
        return;
    }
    Unk020ee818 *v1 = &data_ov008_020ee818[a];
    if (v1->mUnk_00 != 0) {
        if ((this->*v1->mUnk_00)(b, c) == 0) {
            return;
        }
    }
    mUnk_18 = v1->mUnk_08;
}

UnkStruct_020dc7d8 *UnkStruct_020dc430::func_ov008_020dc718(UnkStruct_020dc7d8 *a) {
    UnkStruct_020dc7d8 *v1 = a + 2;
    for (; a != v1; a++) {
        if (mUnk_24 == a->mUnk_28) {
            return a;
        }
    }
    return NULL;
}

void UnkStruct_020dc430::func_ov008_020dc74c(UnkStruct_020dcea0 *a) {
    u8 v1 = data_02085a50;
    mUnk_24 = data_02088bdc.mUnk_28;
    func_ov008_020dce70(1, mUnk_24, data_ov008_020e2e80[v1], 1);
    func_ov008_020dc6a0(0, NULL, a);
}

UnkStruct_020dc430::~UnkStruct_020dc430() {}

UnkStruct_020dc430::UnkStruct_020dc430() {}

void UnkStruct_020dc7d8::func_ov008_020dc7d8(UnkStruct_020dcea0 *a) {
    if (mUnk_18 != 0) {
        (this->*mUnk_18)(a);
    }
    if (mUnk_28 == 0xff) {
        return;
    }
    func_ov008_020dcc30(a);
}

void UnkStruct_020dc7d8::func_ov008_020dc840(UnkStruct_020dcea0 *a) {
    if ((data_ov008_020ee3d8 & 0x40) != 0) {
        return;
    }
    func_ov008_020dc9d0(0, a);
}

BOOL UnkStruct_020dc7d8::func_ov008_020dc874(UnkStruct_020dcea0 *a) {
    if (a->mUnk_06[2] == 0) {
        func_ov008_020dcd88(3, mUnk_28, 2);
    } else {
        func_ov008_020dcd88(2, mUnk_28, 2);
    }
    return 1;
}

void UnkStruct_020dc7d8::func_ov008_020dc8b8(UnkStruct_020dcea0 *a) {
    u8 v1 = data_02088e04.mUnk_00[data_02088bdc.mUnk_20][mUnk_20][0];
    if (v1 != 0xff) {
        if (mUnk_28 != 0xff) {
            if ((data_ov008_020ee3d8 & 0x40) == 0) {
                return;
            }
            func_ov008_020dc9d0(1, a);
            return;
        }
        func_ov008_020dc9d0(0, a);
        return;
    }
    if (mUnk_28 == 0xff) {
        return;
    }
    func_ov008_020dc9d0(0, a);
}

BOOL UnkStruct_020dc7d8::func_ov008_020dc950(UnkStruct_020dcea0 *a) {
    mUnk_28 = data_02088e04.mUnk_00[data_02088bdc.mUnk_20][mUnk_20][0];
    if (mUnk_28 != 0xff) {
        if (a->mUnk_06[0] == 0) {
            func_ov008_020dcd88(3, mUnk_28, 0);
        } else {
            func_ov008_020dcd88(2, mUnk_28, 0);
        }
    } else {
        func_ov008_020dcd88(0, -1, 0);
    }
    return 1;
}

void UnkStruct_020dc7d8::func_ov008_020dc9d0(s32 a, UnkStruct_020dcea0 *b) {
    if (a >= 2) {
        return;
    }
    Unk020ee7f8 *v1 = &data_ov008_020ee7f8[a];
    if (v1->mUnk_00 != 0) {
        if ((this->*v1->mUnk_00)(b) == 0) {
            return;
        }
    }
    mUnk_24 = a;
    mUnk_18 = v1->mUnk_08;
}

void UnkStruct_020dc7d8::func_ov008_020dca3c(UnkStruct_020dcea0 *a) {
    if (mUnk_28 == 0xff) {
        return;
    }
    if (mUnk_24 != 0) {
        return;
    }
    if (a->mUnk_06[0] == 0) {
        func_ov008_020dcd88(3, mUnk_28, 0);
    } else {
        func_ov008_020dcd88(2, mUnk_28, 0);
    }
}

void UnkStruct_020dc7d8::func_ov008_020dca98() {
    if (mUnk_28 == 0xff) {
        return;
    }
    func_ov008_020dcd88(1, mUnk_28, 0);
}

void UnkStruct_020dc7d8::func_ov008_020dcac4(s32 a, UnkStruct_020dcea0 *b) {
    mUnk_20 = a;
    mUnk_28 = data_02088e04.mUnk_00[data_02088bdc.mUnk_20][mUnk_20][0];
    mUnk_24 = 2;
    if (mUnk_28 != 0xff) {
        if (b->mUnk_06[0] == 0) {
            func_ov008_020dce70(3, mUnk_28, 0x1b, 0);
        } else {
            func_ov008_020dce70(2, mUnk_28, 0x1b, 0);
        }
    } else {
        func_ov008_020dce70(0, -1, 0x1b, 0);
    }
    func_ov008_020dc9d0(0, b);
}

UnkStruct_020dc7d8::~UnkStruct_020dc7d8() {}

UnkStruct_020dc7d8::UnkStruct_020dc7d8() {}

void UnkStruct_020dcb9c::func_ov008_020dcb9c() {
    s32 v1 = data_ov000_020cc2c0;
    if (v1 >= 2 && v1 < 10) {
        return;
    }
    if (mUnk_10 == 0) {
        return;
    }
    func_020042d8((Unk02003bf8B *) &data_0208588c[1]->mEntries[mUnk_0c], NULL, 1, 0, 0,
                  mUnk_08.mUnk_00 - (s32) data_ov000_020cc2c4, mUnk_08.mUnk_02, 0, 0);
}

void UnkStruct_020dcb9c::func_ov008_020dcc30(UnkStruct_020dcea0 *a) {
    if (mUnk_00 != 0) {
        (this->*mUnk_00)(a);
    }
}

void UnkStruct_020dcb9c::func_ov008_020dcc70(u16 *a) {
    if (a[mUnk_14] != 0) {
        return;
    }
    func_ov008_020dcd88(2, -1, mUnk_14);
}

BOOL UnkStruct_020dcb9c::func_ov008_020dcca4(u32 a, s32 b) {
    mUnk_14 = b;
    mUnk_10 = 1;
    func_ov008_020dce00(&mUnk_08, a);
    return 1;
}

void UnkStruct_020dcb9c::func_ov008_020dccd0(u16 *a) {
    if (a[mUnk_14] != 0) {
        return;
    }
    func_ov008_020dcd88(3, -1, mUnk_14);
}

BOOL UnkStruct_020dcb9c::func_ov008_020dcd04(u32 a, s32 b) {
    mUnk_14 = b;
    mUnk_10 = 0;
    func_ov008_020dce00(&mUnk_08, a);
    return 1;
}

BOOL UnkStruct_020dcb9c::func_ov008_020dcd30(u32 a, s32 b) {
    mUnk_14 = b;
    mUnk_10 = 1;
    func_ov008_020dce00(&mUnk_08, a);
    return 1;
}

BOOL UnkStruct_020dcb9c::func_ov008_020dcd5c(u32 a, s32 b) {
    mUnk_14 = b;
    mUnk_10 = 0;
    func_ov008_020dce00(&mUnk_08, a);
    return 1;
}

void UnkStruct_020dcb9c::func_ov008_020dcd88(s32 a, s32 b, s32 c) {
    if (a >= 4) {
        return;
    }
    Unk020ee848 *v1 = &data_ov008_020ee848[a];
    if (v1->mUnk_00 != 0) {
        if ((this->*v1->mUnk_00)(b, c) == 0) {
            return;
        }
    }
    mUnk_00 = v1->mUnk_08;
}

// non-matching: `ldrsh r1, [r2, r0]` and `strh r1, [r5]` come before `add r0, r2, r4, lsl #2` and `ldrsh r0, [r0, #2]`,
// not `add r1, r2, r4, lsl #2` and `ldrsh r1, [r1, #2]` before `ldrsh r0, [r2, r0]` and the first strh; 5 words differ
// (first +0x4c)
void UnkStruct_020dcb9c::func_ov008_020dce00(Unk020dce00 *a, u32 b) {
    Unk020e39e4 *v1 = &data_ov008_020e39e4[func_ov008_020dd038(data_02088bdc.mUnk_20)];
    Unk020dce00 *v2 = v1->mUnk_00;
    if (v2 == NULL) {
        return;
    }
    if ((u8) b >= v1->mUnk_04) {
        return;
    }
    *a = v2[b];
}

void UnkStruct_020dcb9c::func_ov008_020dce70(s32 a, s32 b, s32 c, s32 d) {
    mUnk_0c = c;
    mUnk_08.mUnk_00 = 0;
    mUnk_08.mUnk_02 = 0;
    func_ov008_020dcd88(a, b, d);
}

UnkStruct_020dcb9c::~UnkStruct_020dcb9c() {}

UnkStruct_020dcb9c::UnkStruct_020dcb9c() {}

void UnkStruct_020dcea0::func_ov008_020dcea0() {
    u16 *v1 = mUnk_00;
    u16 *v4 = mUnk_00 + 3;
    u8 *v2 = mUnk_06;
    u16 *v3 = data_ov008_020e30f4[0];
    for (; v1 != v4; v1++, v2++, v3 += 2) {
        if (*v1 != 0) {
            *v1 = *v1 - 1;
        } else {
            *v2 = ~*v2 & 1;
            *v1 = v3[*v2];
        }
    }
}

void UnkStruct_020dcea0::func_ov008_020dcf04() {
    u16 *v1 = mUnk_00;
    u8 *v2 = mUnk_06;
    u16 *v4 = data_ov008_020e30f4[0];
    u8 *v3 = v2;
    MI_CpuFill8(v2, 0, 3);
    for (; v1 != (u16 *) v2; v1++, v4 += 2) {
        *v1 = v4[*v3++];
    }
}

UnkStruct_020dcea0::~UnkStruct_020dcea0() {}

UnkStruct_020dcea0::UnkStruct_020dcea0() {
    MI_CpuFill8(mUnk_00, 0, 6);
    MI_CpuFill8(mUnk_06, 0, 3);
}

s32 UnkStruct_020dd184::func_ov008_020dcf90() {
    return 1;
}

s32 UnkStruct_020dd184::func_ov008_020dcf98() {
    mUnk_b4.func_ov008_020dcb9c();
    for (s32 a = 0; a < 2; a++) {
        mUnk_5c[a].func_ov008_020dcb9c();
    }
    return 1;
}

s32 UnkStruct_020dd184::func_ov008_020dcfd8() {
    mUnk_e0.func_ov008_020dcea0();
    for (s32 a = 0; a < 2; a++) {
        mUnk_5c[a].func_ov008_020dc7d8(&mUnk_e0);
    }
    mUnk_b4.func_ov008_020dc430(mUnk_5c, &mUnk_e0);
    mUnk_dc.func_ov008_020dc238();
    return 1;
}

s32 func_ov008_020dd038(s32 a) {
    if (a == 7) {
        if ((u8) (data_02088bdc.mUnk_70.mUnk_00[7][6] & 0x80) != 0) {
            return 8;
        }
    }
    return a;
}

s32 UnkStruct_020dd184::func_ov008_020dd05c() {
    mUnk_e0.func_ov008_020dcf04();
    mUnk_b4.func_ov008_020dc74c(&mUnk_e0);
    for (s32 a = 0; a < 2; a++) {
        mUnk_5c[a].func_ov008_020dcac4(a, &mUnk_e0);
    }
    mUnk_dc.func_ov008_020dc260();
    return 1;
}

UnkStruct_020dd184::~UnkStruct_020dd184() {}

UnkStruct_020dd184::UnkStruct_020dd184() {}

UnkStruct_020dd184 *func_ov008_020dd1f4(void) {
    return new UnkStruct_020dd184();
}
