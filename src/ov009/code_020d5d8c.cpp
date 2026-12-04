#include "ov009/code_020d5d8c.h"
#include "main/code_020119e8.h"
#include "ov009/unk_types.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk020d5d8cFn data_ov009_020dbfbc[44] = {
    data_ov009_020dad40, data_ov009_020dae98, data_ov009_020dae90, data_ov009_020dae88, data_ov009_020dae80,
    data_ov009_020dae78, data_ov009_020dae70, data_ov009_020dae68, data_ov009_020dae60, data_ov009_020dae58,
    data_ov009_020dae50, data_ov009_020dae48, data_ov009_020dae40, data_ov009_020dae38, data_ov009_020dae30,
    data_ov009_020dae28, data_ov009_020dae20, data_ov009_020dae18, data_ov009_020dae10, data_ov009_020dae08,
    data_ov009_020dae00, data_ov009_020dadf8, data_ov009_020dadf0, data_ov009_020dad58, data_ov009_020dade0,
    data_ov009_020dadd8, data_ov009_020dadd0, data_ov009_020dadc8, data_ov009_020dadc0, data_ov009_020dadb8,
    data_ov009_020dadb0, data_ov009_020dada8, data_ov009_020dada0, data_ov009_020dad98, data_ov009_020dad90,
    data_ov009_020dade8, data_ov009_020dad80, data_ov009_020dad78, data_ov009_020dad70, data_ov009_020dad68,
    data_ov009_020dad60, data_ov009_020dad88, data_ov009_020dad50, data_ov009_020dad48,
};

Unk0204c9a4W data_ov009_020daea0 = {{func_ov009_020d76a8, 0x134, 0x12b}, func_ov009_020d7340};

UnkStruct_0201325c *func_ov009_020d76a8(void) {
    return new UnkStruct_020d5d8c();
}

const s16 data_ov009_020d98f0[2] = {0x4000, 0};

s32 UnkStruct_020d5d8c::func_v0() {
    return func_v13(0x700, data_0208b720);
}

void func_ov009_020d75ac(void *a) {
    UnkStruct_020d5d8c *v1 = (UnkStruct_020d5d8c *) a;
    v1->mUnk_5c.x = -0x40000;
    v1->mUnk_5c.y = -0xa0000;
    v1->mUnk_5c.z = 0;
    v1->mUnk_9c.mUnk_04 = 0;
    v1->mUnk_9c.mUnk_06 = 0x4000;
    v1->mUnk_9c.mUnk_08 = 0;
    v1->mUnk_a8.mUnk_04 = 0;
    v1->mUnk_a8.mUnk_06 = 0x4000;
    v1->mUnk_a8.mUnk_08 = 0;
    v1->mUnk_ec.x = 0x2000;
    v1->mUnk_ec.y = 0x2000;
    v1->mUnk_ec.z = 0x2000;
    v1->mUnk_120.func_ov009_020d46d0(1);
    v1->mUnk_bc = 0;
    v1->mUnk_c0 = 0;
    v1->mUnk_cc.y = 0;
    if ((v1->mUnk_08 & 2) == 0) {
        v1->mUnk_120.func_ov009_020d47a0(0, 0);
        v1->mUnk_b4 = 0x800;
        v1->mUnk_b8 = 0x800;
        v1->mUnk_c4 = 0;
        v1->func_ov009_020d5dec(0);
    } else {
        v1->mUnk_120.func_ov009_020d47a0(0x11, 0);
        v1->mUnk_b4 = 0;
        v1->mUnk_c4 = 0;
        v1->func_ov009_020d5dec(0x22);
    }
}

s32 UnkStruct_020d5d8c::func_v15() {
    return mUnk_120.func_ov009_020d48d8((u8) (mUnk_08 & 1), 0);
}

s32 UnkStruct_020d5d8c::func_v3() {
    return TRUE;
}

void UnkStruct_020d5d8c::func_v12() {}

s32 UnkStruct_020d5d8c::func_v9() {
    if (mUnk_504->mUnk_907 != 0) {
        return TRUE;
    }
    func_02044814(&data_0208b6e8, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
    func_0204496c(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
    mUnk_120.func_ov009_020d4870((Unk02018e74A *) &mUnk_ec);
    return TRUE;
}

s32 UnkStruct_020d5d8c::func_v6() {
    if (mUnk_504->mUnk_906 != 0) {
        return TRUE;
    }
    mUnk_508 = mUnk_508 + 1;
    ((UnkStruct_020986e0 *) this)->func_ov000_020a07f4();
    mUnk_cc.x = mUnk_cc.x - mUnk_504->mUnk_040;
    ((UnkStruct_020986e0 *) this)->func_ov000_020a07dc(0);
    mUnk_5c.z = 0;
    u32 v1 = mUnk_120.mUnk_004.func_ov011_0212ccc4();
    (this->*mUnk_4f8)();
    mUnk_120.func_ov009_020d4860();
    func_ov009_020d734c(v1);
    if (mUnk_ec.x != 0x200) {
        mUnk_504->func_ov009_020cd224((Unk020cd224 *) this);
    }
    return TRUE;
}

void UnkStruct_020d5d8c::func_ov009_020d734c(u32 a) {
    UnkStruct_020cc4ec v1 = mUnk_504->mUnk_0ec;
    if (v1.mUnk_00 != 0) {
        return;
    }
    u32 v2 = mUnk_120.mUnk_004.func_ov011_0212ccc4();
    switch (mUnk_120.mUnk_3cc) {
        case 2:
            if ((a <= 7 && v2 >= 8) || (a <= 0x25 && v2 >= 0x26)) {
                func_02012398(0x106, &mUnk_5c);
            }
            break;
        case 15:
            if ((a <= 14 && v2 >= 15) || (a <= 0x2c && v2 >= 0x2d)) {
                func_02012398(0x106, &mUnk_5c);
            }
            break;
        case 1:
            if ((a <= 6 && v2 >= 7) || (a <= 0x27 && v2 >= 0x28)) {
                func_02012398(0x106, &mUnk_5c);
            }
            break;
    }
}

BOOL func_ov009_020d7340(void) {
    return func_ov009_020d3eac();
}

void UnkStruct_020d5d8c::func_ov009_020d72f8() {
    if (mUnk_504->mUnk_004 != 3) {
        return;
    }
    mUnk_b4 = 0;
    mUnk_b8 = 0;
    mUnk_120.func_ov009_020d47a0(8, 0);
    mUnk_510 = mUnk_5c.x;
    func_ov009_020d5dec(1);
}

void UnkStruct_020d5d8c::func_ov009_020d7298() {
    if (mUnk_120.mUnk_004.func_ov011_0212cce0() == 0) {
        return;
    }
    if ((mUnk_08 & 1) == 0) {
        func_02012398(0xf8, &mUnk_5c);
    } else {
        func_02012398(0xf9, &mUnk_5c);
    }
    mUnk_120.func_ov009_020d47a0(9, 0);
    func_ov009_020d5dec(2);
}

void UnkStruct_020d5d8c::func_ov009_020d7238() {
    if (mUnk_504->mUnk_004 != 5) {
        return;
    }
    if ((mUnk_08 & 1) == 0) {
        func_02012398(0xfa, &mUnk_5c);
    } else {
        func_02012398(0xfb, &mUnk_5c);
    }
    mUnk_120.func_ov009_020d47a0(10, 0);
    func_ov009_020d5dec(3);
}

void UnkStruct_020d5d8c::func_ov009_020d71b8() {
    if (mUnk_120.mUnk_004.func_ov011_0212ccc4() == 0xb) {
        func_02022b64(3, &mUnk_5c);
    }
    if (mUnk_120.mUnk_004.func_ov011_0212cce0() == 0) {
        return;
    }
    mUnk_b8 = 0xa00;
    mUnk_c4 = 0xa0;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0x71c7;
    mUnk_9c.mUnk_08 = 0;
    mUnk_120.func_ov009_020d47a0(1, 0);
    mUnk_50c = 0;
    func_ov009_020d5dec(4);
}

void UnkStruct_020d5d8c::func_ov009_020d70e8() {
    mUnk_514 = func_02022890(mUnk_514, 7, mUnk_5c, NULL, NULL, NULL, NULL);
    s32 v1 = mUnk_ec.x - 0x29;
    mUnk_ec.x = v1;
    mUnk_ec.y = v1;
    mUnk_ec.z = v1;
    if (mUnk_508 > 0x3c) {
        mUnk_50c += 0x180;
        mUnk_5c.y = -0xa0000 - data_02080304[((u16) (s16) mUnk_50c >> 4) * 2] * 0x14;
    }
    if (mUnk_50c <= 0x5000) {
        return;
    }
    mUnk_b4 = 0x600;
    mUnk_c4 = 0;
    func_ov009_020d5dec(5);
}

void UnkStruct_020d5d8c::func_ov009_020d702c() {
    s32 v1 = mUnk_ec.x - 8;
    mUnk_ec.x = v1;
    mUnk_ec.y = v1;
    mUnk_ec.z = v1;
    mUnk_50c -= 0x140;
    mUnk_5c.y = -0xa0000 - data_02080304[((u16) (s16) mUnk_50c >> 4) * 2] * 0x14;
    if (mUnk_50c >= -0x600) {
        return;
    }
    mUnk_b4 = 0;
    mUnk_b8 = 0;
    mUnk_120.func_ov009_020d47a0(0xb, 0);
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0x71c7;
    mUnk_9c.mUnk_08 = 0;
    func_ov009_020d5dec(6);
}

void UnkStruct_020d5d8c::func_ov009_020d6fd0() {
    if (mUnk_508 <= 0x4c) {
        return;
    }
    if ((mUnk_08 & 1) == 0) {
        func_02012398(0xf6, &mUnk_5c);
    } else {
        func_02012398(0xf7, &mUnk_5c);
    }
    mUnk_120.func_ov009_020d47a0(0xc, 0);
    func_ov009_020d5dec(7);
}

void UnkStruct_020d5d8c::func_ov009_020d6f5c() {
    if (mUnk_504->mUnk_004 != 7) {
        return;
    }
    if ((mUnk_08 & 1) == 0) {
        func_02012398(0xfc, &mUnk_5c);
    } else {
        func_02012398(0xfd, &mUnk_5c);
    }
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = -0xe39;
    mUnk_9c.mUnk_08 = 0;
    mUnk_120.func_ov009_020d47a0(0xd, 0);
    func_ov009_020d5dec(8);
}

void UnkStruct_020d5d8c::func_ov009_020d6f00() {
    if (mUnk_120.mUnk_004.func_ov011_0212ccc4() < 0x3c) {
        return;
    }
    mUnk_b8 = 0xa00;
    mUnk_c4 = 0xa0;
    mUnk_a8.mUnk_04 = 0;
    mUnk_a8.mUnk_06 = -0xe39;
    mUnk_a8.mUnk_08 = 0;
    mUnk_120.func_ov009_020d47a0(1, 0);
    func_ov009_020d5dec(9);
}

void UnkStruct_020d5d8c::func_ov009_020d6e70() {
    s32 v1 = mUnk_ec.x + 8;
    if (v1 > 0x2000) {
        v1 = 0x2000;
    }
    mUnk_ec.x = v1;
    mUnk_ec.y = v1;
    mUnk_ec.z = v1;
    mUnk_50c += 0x140;
    mUnk_5c.y = -0xa0000 - data_02080304[((u16) (s16) mUnk_50c >> 4) * 2] * 0x14;
    if (mUnk_50c < 0x5000) {
        return;
    }
    func_ov009_020d5dec(10);
}

void UnkStruct_020d5d8c::func_ov009_020d6d88() {
    mUnk_514 = func_02022890(mUnk_514, 7, mUnk_5c, NULL, NULL, NULL, NULL);
    s32 v1 = mUnk_ec.x + 0x42;
    if (v1 > 0x2000) {
        v1 = 0x2000;
    }
    mUnk_ec.x = v1;
    mUnk_ec.y = v1;
    mUnk_ec.z = v1;
    mUnk_50c -= 0x180;
    if (mUnk_50c < 0) {
        mUnk_50c = 0;
    }
    mUnk_5c.y = -0xa0000 - data_02080304[((u16) (s16) mUnk_50c >> 4) * 2] * 0x14;
    if (mUnk_50c > 0) {
        return;
    }
    func_02012398(0x108, &mUnk_5c);
    mUnk_120.func_ov009_020d47a0(7, 0);
    func_ov009_020d5dec(0xb);
}

void UnkStruct_020d5d8c::func_ov009_020d6cec() {
    mUnk_514 = func_02022890(mUnk_514, 6, mUnk_5c, NULL, NULL, NULL, NULL);
    s32 v1 = mUnk_ec.x + 0x29;
    if (v1 > 0x2000) {
        v1 = 0x2000;
    }
    mUnk_ec.x = v1;
    mUnk_ec.y = v1;
    mUnk_ec.z = v1;
    if (mUnk_508 <= 0x28) {
        return;
    }
    mUnk_b4 = 0;
    mUnk_c4 = 0;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = -0x4000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_120.func_ov009_020d47a0(0xd, 0);
    func_ov009_020d5dec(0xc);
}

void UnkStruct_020d5d8c::func_ov009_020d6c74() {
    if (mUnk_120.mUnk_004.func_ov011_0212ccc4() == 0xd) {
        func_02022b64(3, &mUnk_5c);
    }
    if (mUnk_120.mUnk_004.func_ov011_0212ccc4() < 0x28) {
        return;
    }
    mUnk_b8 = 0x2300;
    mUnk_c4 = 0x200;
    mUnk_a8.mUnk_04 = 0;
    mUnk_a8.mUnk_06 = -0x4000;
    mUnk_a8.mUnk_08 = 0;
    mUnk_120.func_ov009_020d47a0(1, 0);
    func_ov009_020d5dec(0xd);
}

void UnkStruct_020d5d8c::func_ov009_020d6bb8() {
    mUnk_514 = func_02022890(mUnk_514, 7, mUnk_5c, NULL, NULL, NULL, NULL);
    if (mUnk_5c.x >= -0x20000) {
        return;
    }
    mUnk_b4 = 0;
    mUnk_b8 = 0;
    mUnk_504->func_ov009_020cd41c(8);
    func_ov009_020d5dec(0xe);
    if ((mUnk_08 & 4) == 0) {
        return;
    }
    mUnk_504->mUnk_0c4.func_ov009_020cc304();
    func_02012398(0x103, NULL);
    mUnk_ec.x = 0x1000;
    mUnk_ec.y = 0x1000;
    mUnk_ec.z = 0x1000;
    mUnk_120.func_ov009_020d46d0(0);
}

void UnkStruct_020d5d8c::func_ov009_020d6b58() {
    if (mUnk_504->mUnk_004 != 9) {
        return;
    }
    mUnk_5c.x = -0xa0000;
    mUnk_b8 = 0x2500;
    mUnk_a8.mUnk_04 = 0;
    mUnk_a8.mUnk_06 = 0x4000;
    mUnk_a8.mUnk_08 = 0;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0x4000;
    mUnk_9c.mUnk_08 = 0;
    func_ov009_020d5dec(0xf);
}

void UnkStruct_020d5d8c::func_ov009_020d6ae0() {
    mUnk_514 = func_02022890(mUnk_514, 7, mUnk_5c, NULL, NULL, NULL, NULL);
    if (mUnk_5c.x <= 0x120000) {
        return;
    }
    if (mUnk_504->mUnk_905 == 0) {
        mUnk_504->func_ov009_020cd41c(10);
    } else {
        mUnk_504->func_ov009_020cd41c(11);
    }
    func_ov009_020d5dec(0x10);
}

void UnkStruct_020d5d8c::func_ov009_020d6a80() {
    if (mUnk_504->mUnk_004 != 0xd) {
        return;
    }
    mUnk_b8 = 0x2300;
    mUnk_a8.mUnk_04 = 0;
    mUnk_a8.mUnk_06 = -0x4000;
    mUnk_a8.mUnk_08 = 0;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = -0x4000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_120.func_ov009_020d47a0(2, 0);
    func_ov009_020d5dec(0x11);
}

void UnkStruct_020d5d8c::func_ov009_020d6a04() {
    mUnk_514 = func_02022890(mUnk_514, 7, mUnk_5c, NULL, NULL, NULL, NULL);
    if (mUnk_5c.x >= 0x64000) {
        return;
    }
    func_02012398(0x108, &mUnk_5c);
    mUnk_b8 = 0;
    mUnk_c4 = 0x140;
    mUnk_120.func_ov009_020d47a0(5, 0);
    func_ov009_020d5dec(0x12);
}

void UnkStruct_020d5d8c::func_ov009_020d6998() {
    mUnk_514 = func_02022890(mUnk_514, 6, mUnk_5c, NULL, NULL, NULL, NULL);
    if (mUnk_cc.x <= -0x1000) {
        return;
    }
    mUnk_120.func_ov009_020d47a0(6, 0);
    func_ov009_020d5dec(0x13);
}

void UnkStruct_020d5d8c::func_ov009_020d6904() {
    mUnk_514 = func_02022890(mUnk_514, 6, mUnk_5c, NULL, NULL, NULL, NULL);
    if (mUnk_120.mUnk_004.func_ov011_0212cce0() == 0) {
        return;
    }
    func_02012398(0xfe, &mUnk_5c);
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0x4000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_504->func_ov009_020cd41c(0xe);
    mUnk_120.func_ov009_020d47a0(0xd, 0);
    func_ov009_020d5dec(0x14);
}

void UnkStruct_020d5d8c::func_ov009_020d6880() {
    if (mUnk_120.mUnk_004.func_ov011_0212ccc4() == 0xd) {
        func_02022b64(3, &mUnk_5c);
    }
    if (mUnk_120.mUnk_004.func_ov011_0212ccc4() < 0x28) {
        return;
    }
    mUnk_b8 = 0x2300;
    mUnk_c4 = 0x200;
    mUnk_a8.mUnk_04 = 0;
    mUnk_a8.mUnk_06 = -0x4000;
    mUnk_a8.mUnk_08 = 0;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = -0x4000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_120.func_ov009_020d47a0(2, 0);
    func_ov009_020d5dec(0x15);
}

void UnkStruct_020d5d8c::func_ov009_020d6808() {
    mUnk_514 = func_02022890(mUnk_514, 7, mUnk_5c, NULL, NULL, NULL, NULL);
    if (mUnk_5c.x >= -0x20000) {
        return;
    }
    mUnk_ec.x = 0x1000;
    mUnk_ec.y = 0x1000;
    mUnk_ec.z = 0x1000;
    mUnk_120.func_ov009_020d46d0(0);
    func_ov009_020d5dec(0x16);
}

void UnkStruct_020d5d8c::func_ov009_020d67a8() {
    if (mUnk_504->mUnk_004 != 0x10) {
        return;
    }
    func_02012398(0xff, &mUnk_5c);
    mUnk_b8 = 0x2300;
    mUnk_b4 = 0x2300;
    mUnk_a8.mUnk_04 = 0;
    mUnk_a8.mUnk_06 = 0x4000;
    mUnk_a8.mUnk_08 = 0;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0x4000;
    mUnk_9c.mUnk_08 = 0;
    func_ov009_020d5dec(0x17);
}

void UnkStruct_020d5d8c::func_ov009_020d6724() {
    mUnk_514 = func_02022890(mUnk_514, 7, mUnk_5c, NULL, NULL, data_ov009_020d98f0, NULL);
    if (mUnk_5c.x <= 0xa0000) {
        return;
    }
    func_02012398(0x108, &mUnk_5c);
    mUnk_b8 = 0;
    mUnk_c4 = 0x140;
    mUnk_120.func_ov009_020d47a0(5, 0);
    func_ov009_020d5dec(0x18);
}

void UnkStruct_020d5d8c::func_ov009_020d66b0() {
    mUnk_514 = func_02022890(mUnk_514, 6, mUnk_5c, NULL, NULL, data_ov009_020d98f0, NULL);
    if (mUnk_cc.x <= -0x1000) {
        return;
    }
    mUnk_120.func_ov009_020d47a0(6, 0);
    func_ov009_020d5dec(0x19);
}

void UnkStruct_020d5d8c::func_ov009_020d6614() {
    mUnk_514 = func_02022890(mUnk_514, 6, mUnk_5c, NULL, NULL, data_ov009_020d98f0, NULL);
    if (mUnk_120.mUnk_004.func_ov011_0212cce0() == 0) {
        return;
    }
    func_02012398(0xf6, &mUnk_5c);
    mUnk_a8.mUnk_04 = 0;
    mUnk_a8.mUnk_06 = -0x4000;
    mUnk_a8.mUnk_08 = 0;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = -0x4000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_120.func_ov009_020d47a0(0xe, 0);
    func_ov009_020d5dec(0x1a);
}

void UnkStruct_020d5d8c::func_ov009_020d65a0() {
    if (mUnk_508 < 0x32) {
        return;
    }
    func_02012398(0x107, &mUnk_5c);
    mUnk_bc = -0x100;
    mUnk_c0 = -0x4000;
    mUnk_cc.y = 0x4000;
    mUnk_b4 = 0x3000;
    mUnk_c4 = 0;
    mUnk_120.func_ov009_020d47a0(3, 0);
    func_02022b64(3, &mUnk_5c);
    func_ov009_020d5dec(0x1b);
}

void UnkStruct_020d5d8c::func_ov009_020d6470() {
    if (mUnk_cc.y > 0x2800) {
        mUnk_bc = -0x100;
    } else if (mUnk_cc.y > 0x1800) {
        mUnk_bc = -0x400;
    } else {
        if (mUnk_504->mUnk_004 == 0x10) {
            mUnk_504->func_ov009_020cd41c(0x11);
            {
                UnkStruct_02039208 v1 = mUnk_5c;
                v1.y += 0x18000;
                func_02022b64(4, &v1);
                func_02022b64(5, &v1);
            }
            func_02012398(0x109, &mUnk_5c);
            mUnk_504->mUnk_0c4.func_ov009_020cc2ec();
        }
        mUnk_bc = -0x580;
    }
    if (mUnk_cc.y >= 0) {
        return;
    }
    if (mUnk_5c.y >= -0xa0000) {
        return;
    }
    mUnk_5c.y = -0xa0000;
    mUnk_b8 = 0;
    mUnk_c4 = 0x280;
    mUnk_cc.y = 0;
    mUnk_bc = 0;
    mUnk_120.func_ov009_020d47a0(4, 0);
    func_02022b64(3, &mUnk_5c);
    func_ov009_020d5dec(0x1c);
}

void UnkStruct_020d5d8c::func_ov009_020d6434() {
    if (mUnk_cc.x <= -0x1000) {
        return;
    }
    mUnk_120.func_ov009_020d47a0(6, 0);
    func_ov009_020d5dec(0x1d);
}

void UnkStruct_020d5d8c::func_ov009_020d63e4() {
    if (mUnk_cc.x != 0) {
        return;
    }
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0x4000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_a8.mUnk_04 = 0;
    mUnk_a8.mUnk_06 = 0x4000;
    mUnk_a8.mUnk_08 = 0;
    mUnk_120.func_ov009_020d47a0(0xe, 0);
    func_ov009_020d5dec(0x1e);
}

void UnkStruct_020d5d8c::func_ov009_020d6388() {
    if (mUnk_508 == 0x3c) {
        func_02012398(0xf5, &mUnk_5c);
    }
    if (mUnk_508 < 0x50) {
        return;
    }
    mUnk_b8 = 0x2300;
    mUnk_c4 = 0x200;
    mUnk_120.func_ov009_020d47a0(2, 0);
    func_ov009_020d5dec(0x1f);
}

void UnkStruct_020d5d8c::func_ov009_020d632c() {
    mUnk_514 = func_02022890(mUnk_514, 7, mUnk_5c, NULL, NULL, data_ov009_020d98f0, NULL);
    if (mUnk_5c.x <= 0x120000) {
        return;
    }
    func_ov009_020d5dec(0x20);
}

void UnkStruct_020d5d8c::func_ov009_020d62d0() {
    if (mUnk_504->mUnk_004 != 0x17) {
        return;
    }
    mUnk_50c = 0x6b00;
    mUnk_ec.x = 0x200;
    mUnk_ec.y = 0x200;
    mUnk_ec.z = 0x200;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = -0x4000;
    mUnk_9c.mUnk_08 = 0;
    func_ov009_020d5dec(0x21);
}

void UnkStruct_020d5d8c::func_ov009_020d6218() {
    mUnk_50c += 0x20;
    if (mUnk_50c >= 0xc000) {
        mUnk_50c = 0xc000;
        if (mUnk_504->mUnk_004 < 0x18) {
            mUnk_504->func_ov009_020cd41c(0x18);
        }
    }
    mUnk_5c.x = data_02080304[((u16) (s16) mUnk_50c >> 4) * 2] * 0xf6 + 0xbb000;
    mUnk_5c.y = -(data_02080304[((u16) (s16) mUnk_50c >> 4) * 2 + 1] * 0xf6 + 0x181000);
}

void UnkStruct_020d5d8c::func_ov009_020d61e4() {
    if (mUnk_504->mUnk_004 != 0xc) {
        return;
    }
    mUnk_b4 = 0x800;
    func_ov009_020d5dec(0x23);
}

void UnkStruct_020d5d8c::func_ov009_020d61b0() {
    if (mUnk_5c.x <= -0x18000) {
        return;
    }
    func_ov009_020d5dec(0x24);
    mUnk_504->func_ov009_020cd41c(0xd);
}

void UnkStruct_020d5d8c::func_ov009_020d6168() {
    if (mUnk_5c.x <= 0x28000) {
        return;
    }
    func_02012398(0xf9, &mUnk_5c);
    mUnk_b4 = 0;
    mUnk_b8 = 0;
    mUnk_120.func_ov009_020d47a0(0x10, 0);
    func_ov009_020d5dec(0x25);
}

void UnkStruct_020d5d8c::func_ov009_020d6128() {
    if (mUnk_508 <= 0x78) {
        return;
    }
    func_02012398(0xfb, &mUnk_5c);
    mUnk_120.func_ov009_020d47a0(0xd, 0);
    func_ov009_020d5dec(0x26);
}

void UnkStruct_020d5d8c::func_ov009_020d60a4() {
    if (mUnk_120.mUnk_004.func_ov011_0212ccc4() == 0xd) {
        func_02022b64(3, &mUnk_5c);
    }
    if (mUnk_120.mUnk_004.func_ov011_0212ccc4() < 0x28) {
        return;
    }
    mUnk_b8 = 0x2300;
    mUnk_c4 = 0x200;
    mUnk_a8.mUnk_04 = 0;
    mUnk_a8.mUnk_06 = -0x4000;
    mUnk_a8.mUnk_08 = 0;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = -0x4000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_120.func_ov009_020d47a0(0xf, 0);
    func_ov009_020d5dec(0x27);
}

void UnkStruct_020d5d8c::func_ov009_020d6014() {
    mUnk_514 = func_02022890(mUnk_514, 7, mUnk_5c, NULL, NULL, NULL, NULL);
    if (mUnk_5c.x >= -0x20000) {
        return;
    }
    mUnk_b4 = 0;
    mUnk_c4 = 0;
    mUnk_ec.x = 0x1000;
    mUnk_ec.y = 0x1000;
    mUnk_ec.z = 0x1000;
    mUnk_120.func_ov009_020d46d0(0);
    mUnk_120.func_ov009_020d47a0(0x10, 0);
    func_ov009_020d5dec(0x28);
}

void UnkStruct_020d5d8c::func_ov009_020d5fa8() {
    if (mUnk_504->mUnk_004 != 0x15) {
        return;
    }
    mUnk_b8 = 0x2300;
    mUnk_b4 = 0x2300;
    mUnk_a8.mUnk_04 = 0;
    mUnk_a8.mUnk_06 = 0x4000;
    mUnk_a8.mUnk_08 = 0;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0x4000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_120.func_ov009_020d47a0(0xf, 0);
    func_02012398(0xfb, &mUnk_5c);
    func_ov009_020d5dec(0x29);
}

void UnkStruct_020d5d8c::func_ov009_020d5f14() {
    mUnk_514 = func_02022890(mUnk_514, 7, mUnk_5c, NULL, NULL, data_ov009_020d98f0, NULL);
    if (mUnk_5c.x <= 0x120000) {
        return;
    }
    mUnk_b4 = 0;
    mUnk_c4 = 0;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = -0x4000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_120.func_ov009_020d47a0(0x10, 0);
    func_ov009_020d5dec(0x2a);
    mUnk_504->func_ov009_020cd41c(0x16);
}

void UnkStruct_020d5d8c::func_ov009_020d5eb0() {
    if (mUnk_504->mUnk_004 != 0x17) {
        return;
    }
    mUnk_50c = 0x5900;
    mUnk_ec.x = 0x200;
    mUnk_ec.y = 0x200;
    mUnk_ec.z = 0x200;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = -0x4000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_120.func_ov009_020d47a0(0xf, 0);
    func_ov009_020d5dec(0x2b);
}

void UnkStruct_020d5d8c::func_ov009_020d5e1c() {
    mUnk_50c += 0x20;
    if (mUnk_50c >= 0xc000) {
        mUnk_50c = 0xc000;
    }
    mUnk_5c.x = data_02080304[((u16) (s16) mUnk_50c >> 4) * 2] * 0xf6 + 0xbb000;
    mUnk_5c.y = -(data_02080304[((u16) (s16) mUnk_50c >> 4) * 2 + 1] * 0xf6 + 0x181000);
}

void UnkStruct_020d5d8c::func_ov009_020d5dec(s32 a) {
    mUnk_500 = a;
    mUnk_514 = 0;
    mUnk_4f8 = data_ov009_020dbfbc[a];
    mUnk_508 = 0;
}
