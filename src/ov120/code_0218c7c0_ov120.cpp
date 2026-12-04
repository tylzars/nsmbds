#include "ov120/code_0218c7c0_ov120.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "autoload_2/code_0204c568.h"
#include "code_01ffe660.h"
#include "code_01ffef50.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_020119e8.h"
#include "main/code_02021d78.h"
#include "ov120/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0218df24::~UnkStruct_0218df24() {}

BOOL UnkStruct_0218df24::func_v59(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    return FALSE;
}

s32 UnkStruct_0218df24::func_v3() {
    data_ov120_0218e058[mUnk_5f3].func_ov120_0218d6cc(this);
    mUnk_488.func_ov000_020a4658();
    mUnk_538.func_ov000_020a4658();
    return TRUE;
}

void UnkStruct_0218df24::func_v12() {}

s32 UnkStruct_0218df24::func_v9() {
    UnkStruct_02039208 v1(mUnk_5c);
    UnkStruct_020391f8 v2 = mUnk_9c;
    if (mUnk_3f3 == 0) {
        v1.y = v1.y + 0xe0000;
        v2.mUnk_08 = 0;
    } else if (mUnk_3f3 == 1) {
        v1.y = v1.y - 0xe0000;
        v2.mUnk_08 = -0x8000;
    } else if (mUnk_3f3 == 2) {
        v1.x = v1.x + 0xe0000;
        v2.mUnk_08 = -0x4000;
    } else if (mUnk_3f3 == 3) {
        v1.x = v1.x - 0xe0000;
        v2.mUnk_08 = 0x4000;
    }
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    func_02044888(&data_0208b6e8, v2.mUnk_06);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    mUnk_3f8.mUnk_60 = data_0208b6e8;
    UnkStruct_02019948 *p = &mUnk_3f8;
    p->func_v3((Vec3 *) &mUnk_ec.x);
    return TRUE;
}

s32 func_ov120_0218ca7c(void) {
    s32 v1 = 0;
    for (s32 v2 = 0; v2 < 3; v2++) {
        v1 += data_ov120_0218e058[v2].mUnk_01;
    }
    return v1;
}

void UnkStruct_0218df24::func_ov120_0218caa8() {
    u32 v1 = mUnk_08;
    if (((v1 >> 24) & 3) == 2) {
        mUnk_60c = mUnk_614 + mUnk_618;
        return;
    }
    if ((v1 & 0x8000000) != 0) {
        mUnk_608 = 0;
        mUnk_60c = 0;
    } else {
        mUnk_608 = mUnk_614;
        mUnk_60c = mUnk_614;
    }
}

void UnkStruct_0218df24::func_ov120_0218caf0() {
    switch (mUnk_3f3) {
        case 0:
            mUnk_488.func_ov000_020a47a0(this, &data_ov120_0218dbdc, 0);
            mUnk_538.func_ov000_020a47a0(this, &data_ov120_0218db50, 0);
            mUnk_538.mUnk_aa = 3;
            mUnk_538.mUnk_8c = -0x10000;
            mUnk_538.mUnk_90 = 0x10000;
            mUnk_538.mUnk_94 = -0x1000;
            mUnk_538.mUnk_98 = 0x1000;
            break;
        case 1:
            mUnk_488.func_ov000_020a47a0(this, &data_ov120_0218db6c, 0);
            mUnk_538.func_ov000_020a47a0(this, &data_ov120_0218db88, 0);
            mUnk_538.mUnk_aa = 3;
            mUnk_538.mUnk_8c = -0x1000;
            mUnk_538.mUnk_90 = 0x1000;
            mUnk_538.mUnk_94 = -0x10000;
            mUnk_538.mUnk_98 = 0x10000;
            break;
        case 2:
            mUnk_488.func_ov000_020a47a0(this, &data_ov120_0218dba4, 0);
            mUnk_538.func_ov000_020a47a0(this, &data_ov120_0218dbc0, 0);
            mUnk_538.mUnk_aa = 2;
            mUnk_538.mUnk_8c = 0x1000;
            mUnk_538.mUnk_90 = -0x1000;
            mUnk_538.mUnk_94 = 0x10000;
            mUnk_538.mUnk_98 = -0x10000;
            break;
        case 3:
            mUnk_488.func_ov000_020a47a0(this, &data_ov120_0218dbf8, 0);
            mUnk_538.func_ov000_020a47a0(this, &data_ov120_0218dc14, 0);
            mUnk_538.mUnk_aa = 2;
            mUnk_538.mUnk_8c = 0x10000;
            mUnk_538.mUnk_90 = -0x10000;
            mUnk_538.mUnk_94 = 0x1000;
            mUnk_538.mUnk_98 = -0x1000;
            break;
    }
    mUnk_488.mUnk_a4 = data_ov000_020c4ec0[(mUnk_08 >> 31) & 1];
    mUnk_538.mUnk_a4 = data_ov000_020c4ec0[(mUnk_08 >> 31) & 1];
    mUnk_488.func_ov000_020a46bc();
    mUnk_538.func_ov000_020a46bc();
}

void UnkStruct_0218df24::func_ov120_0218ccf8() {
    static Unk0218ded4 v1[3] = {
        {0x30, &UnkStruct_0218df24::func_ov120_0218d2bc},
        {0x1b, &UnkStruct_0218df24::func_ov120_0218d2a4},
        {0x70, &UnkStruct_0218df24::func_ov120_0218d28c},
    };
    static Unk0218ded4 v2[3] = {
        {0x6e, &UnkStruct_0218df24::func_ov120_0218d26c},
        {0x1b, &UnkStruct_0218df24::func_ov120_0218d250},
        {0xc8, &UnkStruct_0218df24::func_ov120_0218d230},
    };
    mUnk_618 = v1[mUnk_5f3].mUnk_00;
    mUnk_5f8 = v1[mUnk_5f3].mUnk_04;
    mUnk_610 = v2[mUnk_5f3].mUnk_00;
    mUnk_600 = v2[mUnk_5f3].mUnk_04;
}

s32 UnkStruct_0218df24::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    switch (mUnk_0c) {
        case 0xd8:
            mUnk_3f4 = 0;
            mUnk_3f3 = 0;
            break;
        case 0xd9:
            mUnk_3f4 = 0;
            mUnk_3f3 = 1;
            break;
        case 0xda:
            mUnk_3f4 = 0;
            mUnk_3f3 = 2;
            break;
        case 0xdb:
            mUnk_3f4 = 0;
            mUnk_3f3 = 3;
            break;
        case 0xdc:
            mUnk_3f4 = 1;
            mUnk_3f3 = 0;
            break;
        case 0xdd:
            mUnk_3f4 = 1;
            mUnk_3f3 = 1;
            break;
        case 0xde:
            mUnk_3f4 = 1;
            mUnk_3f3 = 2;
            break;
        case 0xdf:
            mUnk_3f4 = 1;
            mUnk_3f3 = 3;
            break;
    }
    mUnk_5f3 = (mUnk_08 >> 28) & 3;
    data_ov120_0218e058[mUnk_5f3].func_ov120_0218d71c(this);
    if (mUnk_3f3 <= 1) {
        mUnk_5f4 = mUnk_5c.y;
    } else if (mUnk_3f3 == 2 || mUnk_3f3 == 3) {
        mUnk_5f4 = mUnk_5c.x;
    }
    if (((mUnk_08 >> 31) & 1) != 0) {
        mUnk_5c.z = -0x180000;
    } else {
        mUnk_5c.z = 0x80000;
    }
    mUnk_5c.z = mUnk_5c.z + (func_ov120_0218ca7c() << 8);
    mUnk_614 = 0xfff & (mUnk_08 >> 12);
    if (mUnk_3f4 != 0) {
        mUnk_614 = mUnk_614 & 0xff;
    }
    mUnk_61c = mUnk_08 & 0xfff;
    if (mUnk_3f4 != 0) {
        mUnk_61c = mUnk_61c & 0xff;
    }
    func_ov120_0218ccf8();
    func_ov120_0218caa8();
    func_ov120_0218caf0();
    if (mUnk_5c.y <= data_ov000_020cae0c[data_02085a7c]) {
        mUnk_5f2 = 1;
    } else {
        mUnk_5f2 = 0;
    }
    mUnk_3b4 = 1;
    return TRUE;
}

s32 UnkStruct_0218df24::func_v15() {
    if (!mUnk_3f8.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x554), 0, 0)) {
        return 0;
    }
    return 1;
}

BOOL func_ov120_0218d0a8(void) {
    func_02009c64(0x554, 0);
    return TRUE;
}

BOOL UnkStruct_0218df24::func_v20() {
    s32 v1 = data_02088bd8;
    if (v1 != data_ov120_0218de40) {
        func_ov120_0218d658(0);
        data_ov120_0218de40 = v1;
    }
    func_ov000_0209adb0(0);
    return TRUE;
}

s32 UnkStruct_0218df24::func_ov120_0218d120(s32 *a, u8 *b, u32 c) {
    s32 v1[5];
    v1[0] = 0;
    v1[1] = mUnk_614;
    v1[2] = v1[1] + mUnk_618;
    v1[3] = v1[2] + mUnk_61c;
    v1[4] = v1[3] + mUnk_610;
    *b = 0;
    if (c == v1[2]) {
        *b = 1;
    }
    for (s32 v2 = 0; v2 < 4; v2++) {
        if (c >= v1[v2]) {
            if (c < v1[v2 + 1]) {
                *a = c - v1[v2];
                return v2;
            }
        }
    }
    return -1;
}

void UnkStruct_0218df24::func_ov120_0218d1b8() {
    func_ov010_020f982c(4, mUnk_2be);
    if (func_ov120_0218d818() == 0) {
        return;
    }
    UnkStruct_02039208 v1;
    s32 v2 = mUnk_5c.z;
    s32 v3 = func_0200aca0(0);
    v1.x = func_0200acc4(0);
    v1.y = v3;
    v1.z = v2;
    func_02012398(0x8a, &v1);
    func_ov120_0218d834();
}

s32 UnkStruct_0218df24::func_ov120_0218d230(s32 a) {
    return 0x100000 - (0x100000 / mUnk_610) * a;
}

s32 UnkStruct_0218df24::func_ov120_0218d250(s32 a) {
    return 0x100000 - (data_ov120_0218dc30[a] << 12);
}

s32 UnkStruct_0218df24::func_ov120_0218d26c(s32 a) {
    return 0x100000 - (0x100000 / mUnk_610) * a;
}

s32 UnkStruct_0218df24::func_ov120_0218d28c(s32 a) {
    return data_ov120_0218dd08[a] << 12;
}

s32 UnkStruct_0218df24::func_ov120_0218d2a4(s32 a) {
    return data_ov120_0218dc30[a] << 12;
}

s32 UnkStruct_0218df24::func_ov120_0218d2bc(s32 a) {
    return data_ov120_0218dca8[a] << 12;
}

// non-matching: regs, sched: add r0, r0, #1 and str r0, [r5, #1548] before the loads of [r5, #1552] to [r5, #1564] vs
// after them, with [r5, #1564] in r3 vs ip; add r3, r5, r0 and ldr r1, [r3, #4] vs add r4, r5, r0 and ldr r2, [r4, #4],
// ldr r1, [sp, #4] after the ands vs before the add; 27 words differ (first +0x70)
static inline s32 func_ov120_0218d2d4_inline(UnkStruct_0218df24 *a, Unk0218df24Fn *f, s32 b) {
    return (a->**f)(b);
}

static inline s32 func_ov120_0218d2d4_inline2(UnkStruct_0218df24 *a, Unk0218df24Fn f, s32 b) {
    return (a->*f)(b);
}

void UnkStruct_0218df24::func_ov120_0218d2d4() {
    u32 v1;
    if (((mUnk_08 >> 24) & 3) == 0) {
        UnkStruct_0218e058 *v2 = &data_ov120_0218e058[mUnk_5f3];
        v1 = (mUnk_608 + data_02088bd8 - v2->mUnk_04) % (u32) (mUnk_610 + mUnk_614 + mUnk_618 + mUnk_61c);
    } else {
        s32 n = mUnk_610 + mUnk_614 + mUnk_618 + mUnk_61c;
        mUnk_60c++;
        mUnk_60c %= (u32) n;
        v1 = mUnk_60c;
    }
    s32 v3 = 0;
    u8 v4 = 0;
    s32 v5;
    switch (func_ov120_0218d120(&v3, &v4, v1)) {
        case 0:
            v5 = 0;
            break;
        case 1:
            {
                s32 k = v3;
                v5 = (this->*mUnk_5f8)(k);
            }
            break;
        case 2:
            v5 = 0x100000;
            break;
        case 3:
            {
                s32 k = v3;
                v5 = (this->*mUnk_600)(k);
            }
            break;
        case -1:
            return;
    }
    if (v4 != 0) {
        func_ov120_0218d1b8();
    }
    if (mUnk_3f4 != 0) {
        switch ((mUnk_08 >> 20) & 0xf) {
            case 1:
                v5 = (v5 * 7) / 16;
                break;
            case 2:
                v5 = (v5 * 14) / 16;
                break;
            case 3:
                v5 = (v5 * 10) / 16;
                break;
        }
    }
    if (mUnk_3f3 == 0) {
        mUnk_5c.y = mUnk_5f4 - v5;
    } else if (mUnk_3f3 == 1) {
        mUnk_5c.y = v5 + mUnk_5f4;
    } else if (mUnk_3f3 == 2) {
        mUnk_5c.x = mUnk_5f4 - v5;
    } else if (mUnk_3f3 == 3) {
        mUnk_5c.x = v5 + mUnk_5f4;
    }
    s32 v6 = data_ov000_020cae0c[data_02085a7c];
    s8 v7;
    if (mUnk_5c.y <= v6) {
        v7 = 1;
    } else {
        v7 = 0;
    }
    if (mUnk_5f2 == v7) {
        return;
    }
    UnkStruct_02039208 v8;
    v8.x = mUnk_5c.x;
    v8.y = v6;
    v8.z = 0x200000;
    func_02012398(0x173, &mUnk_5c);
    if (v7 != 0) {
        func_02022b64(0x110, &v8);
        func_02022b64(0x111, &v8);
        func_ov054_021646e0(mUnk_5c.x, 3);
    } else {
        func_ov054_021646e0(mUnk_5c.x, 2);
    }
    mUnk_5f2 = v7;
}

BOOL UnkStruct_0218df24::func_ov120_0218d5e0() {
    Unk0200ace4 v1[4] = {
        {0, 0xe0000, 0x20000, 0x1c0000},
        {0, 0xfff20000, 0x20000, 0x1c0000},
        {0xe0000, 0, 0x1c0000, 0x20000},
        {0xfff20000, 0, 0x1c0000, 0x20000},
    };
    UnkStruct_021284e8 *v2 = func_ov000_020a069c(0, 0);
    return func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &v1[mUnk_3f3], *((s8 *) v2 + 0x11e)) == 0;
}

BOOL func_ov120_0218d658(s32 a) {
    func_ov120_0218d848();
    for (s32 v1 = 0; v1 < 3; v1++) {
        UnkStruct_0218e058 *v2 = &data_ov120_0218e058[v1];
        if (v2->mUnk_01 != 0) {
            BOOL v3 = v2->mUnk_00 == 0;
            if (v3) {
                v2->func_ov120_0218d780();
            } else {
                v2->func_ov120_0218d7e0();
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218e058::func_ov120_0218d6cc(UnkStruct_0218df24 *a) {
    for (s32 v1 = 0; v1 < 12; v1++) {
        if (mUnk_08[v1] == a) {
            mUnk_08[v1] = 0;
            mUnk_01 = mUnk_01 - 1;
            if (mUnk_01 == 0) {
                mUnk_00 = 0;
            }
            return TRUE;
        }
    }
    return FALSE;
}

BOOL UnkStruct_0218e058::func_ov120_0218d71c(UnkStruct_0218df24 *a) {
    if (mUnk_01 >= 12) {
        return FALSE;
    }
    if (mUnk_01 == 0) {
        mUnk_04 = data_02088bd8;
    }
    for (s32 v1 = 0; v1 < 12; v1++) {
        if (mUnk_08[v1] == 0) {
            mUnk_08[v1] = a;
            mUnk_01 = mUnk_01 + 1;
            return TRUE;
        }
    }
    return FALSE;
}

void UnkStruct_0218e058::func_ov120_0218d780() {
    for (s32 v1 = 0; v1 < 12; v1++) {
        if (mUnk_08[v1] != 0) {
            if (mUnk_08[v1]->func_ov120_0218d5e0() != 0) {
                mUnk_04 = data_02088bd8;
                mUnk_00 = 1;
                return;
            }
        }
    }
}

void UnkStruct_0218e058::func_ov120_0218d7e0() {
    for (s32 v1 = 0; v1 < 12; v1++) {
        if (mUnk_08[v1] != 0) {
            mUnk_08[v1]->func_ov120_0218d2d4();
        }
    }
}

BOOL func_ov120_0218d818(void) {
    return data_ov120_0218e040 == 0;
}

void func_ov120_0218d834(void) {
    data_ov120_0218e040 = 1;
}

void func_ov120_0218d848(void) {
    data_ov120_0218e040 = 0;
}

UnkStruct_0218e058::~UnkStruct_0218e058() {}

UnkStruct_0218e058::UnkStruct_0218e058() {
    mUnk_01 = 0;
    mUnk_04 = 0;
    mUnk_00 = 0;
    for (s32 v1 = 0; v1 < 12; v1++) {
        mUnk_08[v1] = 0;
    }
}

UnkStruct_0201325c *func_ov120_0218d88c(void) {
    return new UnkStruct_0218df24;
}

UnkStruct_0201325c *func_ov120_0218d8e0(void) {
    return new UnkStruct_0218df24;
}

UnkStruct_0201325c *func_ov120_0218d934(void) {
    return new UnkStruct_0218df24;
}

UnkStruct_0201325c *func_ov120_0218d988(void) {
    return new UnkStruct_0218df24;
}

UnkStruct_0201325c *func_ov120_0218d9dc(void) {
    return new UnkStruct_0218df24;
}

UnkStruct_0201325c *func_ov120_0218da30(void) {
    return new UnkStruct_0218df24;
}

UnkStruct_0201325c *func_ov120_0218da84(void) {
    return new UnkStruct_0218df24;
}

UnkStruct_0201325c *func_ov120_0218dad8(void) {
    return new UnkStruct_0218df24;
}

UnkStruct_0218e058 data_ov120_0218e058[3];

const Unk020a47a0 data_ov120_0218db50 = {0x0, 0x8000, 0x18000, 0x8000, 4, 0, 0xd1, 0x0, 0x0, func_ov000_02098c78};
const Unk020a47a0 data_ov120_0218db6c = {0x0, -0xe0000, 0x1d000, 0xd0000, 4, 0, 0xd1, 0x0, 0x0, func_ov000_02098c78};
const Unk020a47a0 data_ov120_0218db88 = {0x0, -0x8000, 0x18000, 0x8000, 4, 0, 0xd1, 0x0, 0x0, func_ov000_02098c78};
const Unk020a47a0 data_ov120_0218dba4 = {0xe0000, 0x0, 0xd0000, 0x1d000, 4, 0, 0xd1, 0x0, 0x0, func_ov000_02098c78};
const Unk020a47a0 data_ov120_0218dbc0 = {0x8000, 0x0, 0x8000, 0x8000, 4, 0, 0xd1, 0x0, 0x0, func_ov000_02098c78};
const Unk020a47a0 data_ov120_0218dbdc = {0x0, 0xe0000, 0x1d000, 0xd0000, 4, 0, 0xd1, 0x0, 0x0, func_ov000_02098c78};
const Unk020a47a0 data_ov120_0218dbf8 = {-0xe0000, 0x0, 0xd0000, 0x1d000, 4, 0, 0xd1, 0x0, 0x0, func_ov000_02098c78};
const Unk020a47a0 data_ov120_0218dc14 = {-0x8000, 0x0, 0x8000, 0x8000, 4, 0, 0xd1, 0x0, 0x0, func_ov000_02098c78};
const s16 data_ov120_0218dc30[28] = {0x8,  0xf,  0x17, 0x20, 0x28,  0x31,  0x3a,  0x43, 0x4d, 0x56,
                                     0x60, 0x6b, 0x75, 0x80, 0x8b,  0x96,  0xa2,  0xad, 0xb9, 0xc6,
                                     0xd2, 0xdf, 0xec, 0xf9, 0x100, 0x100, 0x100, 0x0};
const s16 data_ov120_0218dca8[48] = {0x1,  0x2,  0x3,  0x4,  0x5,  0x6,  0x7,  0x8,  0x9,  0xa,  0xb,   0xc,
                                     0xd,  0xe,  0xf,  0x10, 0x10, 0x11, 0x13, 0x15, 0x19, 0x1d, 0x22,  0x29,
                                     0x30, 0x37, 0x40, 0x4a, 0x54, 0x5e, 0x68, 0x72, 0x7c, 0x86, 0x90,  0x9a,
                                     0xa4, 0xae, 0xb8, 0xc2, 0xcc, 0xd6, 0xe0, 0xea, 0xf4, 0xfe, 0x100, 0x100};
const s16 data_ov120_0218dd08[112] = {
    0x1,  0x2,  0x3,  0x4,  0x5,  0x6,  0x7,  0x8,  0x9,  0xa,  0xb,  0xc,  0xd,  0xe,  0xf,  0x10, 0x10, 0x10, 0x10,
    0x10, 0x10, 0x10, 0x10, 0x10, 0x10, 0x10, 0x11, 0x11, 0x12, 0x13, 0x15, 0x16, 0x18, 0x1a, 0x1c, 0x1e, 0x21, 0x24,
    0x27, 0x2a, 0x2d, 0x30, 0x33, 0x36, 0x39, 0x3c, 0x3f, 0x42, 0x45, 0x48, 0x4b, 0x4e, 0x51, 0x54, 0x57, 0x5a, 0x5d,
    0x60, 0x63, 0x66, 0x69, 0x6c, 0x6f, 0x72, 0x75, 0x78, 0x7b, 0x7e, 0x81, 0x84, 0x87, 0x8a, 0x8d, 0x90, 0x93, 0x96,
    0x99, 0x9c, 0x9f, 0xa2, 0xa5, 0xa8, 0xab, 0xae, 0xb1, 0xb4, 0xb7, 0xba, 0xbd, 0xc0, 0xc3, 0xc6, 0xc9, 0xcc, 0xcf,
    0xd2, 0xd5, 0xd8, 0xdb, 0xde, 0xe1, 0xe4, 0xe7, 0xea, 0xed, 0xf0, 0xf3, 0xf6, 0xf9, 0xfc, 0xff, 0x100};

s32 data_ov120_0218de40 = -1;
Unk0204c9a4W data_ov120_0218de74 = {{func_ov120_0218d8e0, 0xde, 0x10e}, func_ov120_0218d0a8};
Unk0204c9a4W data_ov120_0218de80 = {{func_ov120_0218d88c, 0xdf, 0x10f}, func_ov120_0218d0a8};
Unk0204c9a4W data_ov120_0218de8c = {{func_ov120_0218d934, 0xdd, 0x10d}, func_ov120_0218d0a8};
Unk0204c9a4W data_ov120_0218de98 = {{func_ov120_0218d988, 0xdc, 0x10c}, func_ov120_0218d0a8};
Unk0204c9a4W data_ov120_0218dea4 = {{func_ov120_0218da84, 0xd9, 0x109}, func_ov120_0218d0a8};
Unk0204c9a4W data_ov120_0218deb0 = {{func_ov120_0218da30, 0xda, 0x10a}, func_ov120_0218d0a8};
Unk0204c9a4W data_ov120_0218debc = {{func_ov120_0218d9dc, 0xdb, 0x10b}, func_ov120_0218d0a8};
Unk0204c9a4W data_ov120_0218dec8 = {{func_ov120_0218dad8, 0xd8, 0x108}, func_ov120_0218d0a8};
