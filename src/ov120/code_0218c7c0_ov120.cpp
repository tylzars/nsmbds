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
#include "ov000/code_0209ef98.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_0218df24::~UnkStruct_0218df24() {
    func_ov000_020a484c(mUnk_538);
    func_ov000_020a484c(mUnk_488);
}

BOOL UnkStruct_0218df24::func_ov000_02098a94(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b) {
    return FALSE;
}

BOOL UnkStruct_0218df24::func_v3() {
    data_ov120_0218e058[mUnk_5f3].func_ov120_0218d6cc(this);
    func_ov000_020a4658(mUnk_488);
    func_ov000_020a4658(mUnk_538);
    return TRUE;
}

void UnkStruct_0218df24::func_v12() {}

BOOL UnkStruct_0218df24::func_v9() {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    if (mUnk_3f3 == 0) {
        v1.mUnk_08 = v1.mUnk_08 + 0xe0000;
        v2.mUnk_08 = 0;
    } else if (mUnk_3f3 == 1) {
        v1.mUnk_08 = v1.mUnk_08 - 0xe0000;
        v2.mUnk_08 = -0x8000;
    } else if (mUnk_3f3 == 2) {
        v1.mUnk_04 = v1.mUnk_04 + 0xe0000;
        v2.mUnk_08 = -0x4000;
    } else if (mUnk_3f3 == 3) {
        v1.mUnk_04 = v1.mUnk_04 - 0xe0000;
        v2.mUnk_08 = 0x4000;
    }
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    func_02044888(&data_0208b6e8, v2.mUnk_06);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    mUnk_3f8.mUnk_60 = data_0208b6e8;
    UnkStruct_02019948 *p = &mUnk_3f8;
    p->func_v3((Vec3 *) &mUnk_f0);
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
            func_ov000_020a47a0((UnkStruct_020a4820 *) mUnk_488, (Unk020ca8b8 *) this, &data_ov120_0218dbdc, 0);
            func_ov000_020a47a0((UnkStruct_020a4820 *) mUnk_538, (Unk020ca8b8 *) this, &data_ov120_0218db50, 0);
            ((UnkStruct_020a4820 *) mUnk_538)->mUnk_aa = 3;
            ((UnkStruct_020a4820 *) mUnk_538)->mUnk_8c = -0x10000;
            ((UnkStruct_020a4820 *) mUnk_538)->mUnk_90 = 0x10000;
            ((UnkStruct_020a4820 *) mUnk_538)->mUnk_94 = -0x1000;
            ((UnkStruct_020a4820 *) mUnk_538)->mUnk_98 = 0x1000;
            break;
        case 1:
            func_ov000_020a47a0((UnkStruct_020a4820 *) mUnk_488, (Unk020ca8b8 *) this, &data_ov120_0218db6c, 0);
            func_ov000_020a47a0((UnkStruct_020a4820 *) mUnk_538, (Unk020ca8b8 *) this, &data_ov120_0218db88, 0);
            ((UnkStruct_020a4820 *) mUnk_538)->mUnk_aa = 3;
            ((UnkStruct_020a4820 *) mUnk_538)->mUnk_8c = -0x1000;
            ((UnkStruct_020a4820 *) mUnk_538)->mUnk_90 = 0x1000;
            ((UnkStruct_020a4820 *) mUnk_538)->mUnk_94 = -0x10000;
            ((UnkStruct_020a4820 *) mUnk_538)->mUnk_98 = 0x10000;
            break;
        case 2:
            func_ov000_020a47a0((UnkStruct_020a4820 *) mUnk_488, (Unk020ca8b8 *) this, &data_ov120_0218dba4, 0);
            func_ov000_020a47a0((UnkStruct_020a4820 *) mUnk_538, (Unk020ca8b8 *) this, &data_ov120_0218dbc0, 0);
            ((UnkStruct_020a4820 *) mUnk_538)->mUnk_aa = 2;
            ((UnkStruct_020a4820 *) mUnk_538)->mUnk_8c = 0x1000;
            ((UnkStruct_020a4820 *) mUnk_538)->mUnk_90 = -0x1000;
            ((UnkStruct_020a4820 *) mUnk_538)->mUnk_94 = 0x10000;
            ((UnkStruct_020a4820 *) mUnk_538)->mUnk_98 = -0x10000;
            break;
        case 3:
            func_ov000_020a47a0((UnkStruct_020a4820 *) mUnk_488, (Unk020ca8b8 *) this, &data_ov120_0218dbf8, 0);
            func_ov000_020a47a0((UnkStruct_020a4820 *) mUnk_538, (Unk020ca8b8 *) this, &data_ov120_0218dc14, 0);
            ((UnkStruct_020a4820 *) mUnk_538)->mUnk_aa = 2;
            ((UnkStruct_020a4820 *) mUnk_538)->mUnk_8c = 0x10000;
            ((UnkStruct_020a4820 *) mUnk_538)->mUnk_90 = -0x10000;
            ((UnkStruct_020a4820 *) mUnk_538)->mUnk_94 = 0x1000;
            ((UnkStruct_020a4820 *) mUnk_538)->mUnk_98 = -0x1000;
            break;
    }
    ((UnkStruct_020a4820 *) mUnk_488)->mUnk_a4 = data_ov000_020c4ec0[(mUnk_08 >> 31) & 1];
    ((UnkStruct_020a4820 *) mUnk_538)->mUnk_a4 = data_ov000_020c4ec0[(mUnk_08 >> 31) & 1];
    func_ov000_020a46bc((UnkStruct_020a4820 *) mUnk_488);
    func_ov000_020a46bc((UnkStruct_020a4820 *) mUnk_538);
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

BOOL UnkStruct_0218df24::func_ov120_0218ce4c() {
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
        mUnk_5f4 = mUnk_5c.mUnk_08;
    } else if (mUnk_3f3 == 2 || mUnk_3f3 == 3) {
        mUnk_5f4 = mUnk_5c.mUnk_04;
    }
    if (((mUnk_08 >> 31) & 1) != 0) {
        mUnk_5c.mUnk_0c = -0x180000;
    } else {
        mUnk_5c.mUnk_0c = 0x80000;
    }
    mUnk_5c.mUnk_0c = mUnk_5c.mUnk_0c + (func_ov120_0218ca7c() << 8);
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
    if (mUnk_5c.mUnk_08 <= data_ov000_020cae0c[data_02085a7c]) {
        mUnk_5f2 = 1;
    } else {
        mUnk_5f2 = 0;
    }
    mUnk_3b4 = 1;
    return TRUE;
}

BOOL UnkStruct_0218df24::func_v15() {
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
    s32 v2 = mUnk_5c.mUnk_0c;
    s32 v3 = func_0200aca0(0);
    v1.mUnk_04 = func_0200acc4(0);
    v1.mUnk_08 = v3;
    v1.mUnk_0c = v2;
    func_02012398(0x8a, (Unk02012038 *) &v1);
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
void UnkStruct_0218df24::func_ov120_0218d2d4() {
    u32 v1;
    if (((mUnk_08 >> 24) & 3) == 0) {
        UnkStruct_0218e058 *v2 = &data_ov120_0218e058[mUnk_5f3];
        v1 = (mUnk_608 + data_02088bd8 - v2->mUnk_04) % (u32) (mUnk_610 + mUnk_614 + mUnk_618 + mUnk_61c);
    } else {
        mUnk_60c++;
        mUnk_60c %= (u32) (mUnk_610 + mUnk_614 + mUnk_618 + mUnk_61c);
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
            v5 = (this->*mUnk_5f8)(v3);
            break;
        case 2:
            v5 = 0x100000;
            break;
        case 3:
            v5 = (this->*mUnk_600)(v3);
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
        mUnk_5c.mUnk_08 = mUnk_5f4 - v5;
    } else if (mUnk_3f3 == 1) {
        mUnk_5c.mUnk_08 = v5 + mUnk_5f4;
    } else if (mUnk_3f3 == 2) {
        mUnk_5c.mUnk_04 = mUnk_5f4 - v5;
    } else if (mUnk_3f3 == 3) {
        mUnk_5c.mUnk_04 = v5 + mUnk_5f4;
    }
    s32 v6 = data_ov000_020cae0c[data_02085a7c];
    s8 v7;
    if (mUnk_5c.mUnk_08 <= v6) {
        v7 = 1;
    } else {
        v7 = 0;
    }
    if (mUnk_5f2 == v7) {
        return;
    }
    UnkStruct_02039208 v8;
    v8.mUnk_04 = mUnk_5c.mUnk_04;
    v8.mUnk_08 = v6;
    v8.mUnk_0c = 0x200000;
    func_02012398(0x173, (Unk02012038 *) &mUnk_5c);
    if (v7 != 0) {
        func_02022b64(0x110, &v8);
        func_02022b64(0x111, &v8);
        func_ov054_021646e0(mUnk_5c.mUnk_04, 3);
    } else {
        func_ov054_021646e0(mUnk_5c.mUnk_04, 2);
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
    Unk02020608 *v2 = func_ov000_020a069c(0, 0);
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

UnkStruct_0218df24 *func_ov120_0218d88c(void) {
    return new UnkStruct_0218df24;
}

UnkStruct_0218df24 *func_ov120_0218d8e0(void) {
    return new UnkStruct_0218df24;
}

UnkStruct_0218df24 *func_ov120_0218d934(void) {
    return new UnkStruct_0218df24;
}

UnkStruct_0218df24 *func_ov120_0218d988(void) {
    return new UnkStruct_0218df24;
}

UnkStruct_0218df24 *func_ov120_0218d9dc(void) {
    return new UnkStruct_0218df24;
}

UnkStruct_0218df24 *func_ov120_0218da30(void) {
    return new UnkStruct_0218df24;
}

UnkStruct_0218df24 *func_ov120_0218da84(void) {
    return new UnkStruct_0218df24;
}

UnkStruct_0218df24 *func_ov120_0218dad8(void) {
    return new UnkStruct_0218df24;
}

UnkStruct_0218e058 data_ov120_0218e058[3];
