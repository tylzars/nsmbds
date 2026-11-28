#include "ov009/code_020d5e1c.h"

void UnkStruct_020d5d8c::func_ov009_020d5e1c() {
    mUnk_50c += 0x20;
    if (mUnk_50c >= 0xc000) {
        mUnk_50c = 0xc000;
    }
    mUnk_5c.mUnk_04 = data_02080304[((u16) (s16) mUnk_50c >> 4) * 2] * 0xf6 + 0xbb000;
    mUnk_5c.mUnk_08 = -(data_02080304[((u16) (s16) mUnk_50c >> 4) * 2 + 1] * 0xf6 + 0x181000);
}

void UnkStruct_020d5d8c::func_ov009_020d5eb0() {
    if (mUnk_504->mUnk_004 != 0x17) {
        return;
    }
    mUnk_50c = 0x5900;
    mUnk_ec.mUnk_04 = 0x200;
    mUnk_ec.mUnk_08 = 0x200;
    mUnk_ec.mUnk_0c = 0x200;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = -0x4000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_120.func_ov009_020d47a0(0xf, 0);
    func_ov009_020d5dec(0x2b);
}

void UnkStruct_020d5d8c::func_ov009_020d5f14() {
    mUnk_514 = func_02022890(mUnk_514, 7, mUnk_5c, NULL, NULL, data_ov009_020d98f0, NULL);
    if (mUnk_5c.mUnk_04 <= 0x120000) {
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
    func_02012398(0xfb, (Unk02012038 *) &mUnk_5c);
    func_ov009_020d5dec(0x29);
}

void UnkStruct_020d5d8c::func_ov009_020d6014() {
    mUnk_514 = func_02022890(mUnk_514, 7, mUnk_5c, NULL, NULL, NULL, NULL);
    if (mUnk_5c.mUnk_04 >= -0x20000) {
        return;
    }
    mUnk_b4 = 0;
    mUnk_c4 = 0;
    mUnk_ec.mUnk_04 = 0x1000;
    mUnk_ec.mUnk_08 = 0x1000;
    mUnk_ec.mUnk_0c = 0x1000;
    mUnk_120.func_ov009_020d46d0(0);
    mUnk_120.func_ov009_020d47a0(0x10, 0);
    func_ov009_020d5dec(0x28);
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

void UnkStruct_020d5d8c::func_ov009_020d6128() {
    if (mUnk_508 <= 0x78) {
        return;
    }
    func_02012398(0xfb, (Unk02012038 *) &mUnk_5c);
    mUnk_120.func_ov009_020d47a0(0xd, 0);
    func_ov009_020d5dec(0x26);
}

void UnkStruct_020d5d8c::func_ov009_020d6168() {
    if (mUnk_5c.mUnk_04 <= 0x28000) {
        return;
    }
    func_02012398(0xf9, (Unk02012038 *) &mUnk_5c);
    mUnk_b4 = 0;
    mUnk_b8 = 0;
    mUnk_120.func_ov009_020d47a0(0x10, 0);
    func_ov009_020d5dec(0x25);
}

void UnkStruct_020d5d8c::func_ov009_020d61b0() {
    if (mUnk_5c.mUnk_04 <= -0x18000) {
        return;
    }
    func_ov009_020d5dec(0x24);
    mUnk_504->func_ov009_020cd41c(0xd);
}

void UnkStruct_020d5d8c::func_ov009_020d61e4() {
    if (mUnk_504->mUnk_004 != 0xc) {
        return;
    }
    mUnk_b4 = 0x800;
    func_ov009_020d5dec(0x23);
}

void UnkStruct_020d5d8c::func_ov009_020d6218() {
    mUnk_50c += 0x20;
    if (mUnk_50c >= 0xc000) {
        mUnk_50c = 0xc000;
        if (mUnk_504->mUnk_004 < 0x18) {
            mUnk_504->func_ov009_020cd41c(0x18);
        }
    }
    mUnk_5c.mUnk_04 = data_02080304[((u16) (s16) mUnk_50c >> 4) * 2] * 0xf6 + 0xbb000;
    mUnk_5c.mUnk_08 = -(data_02080304[((u16) (s16) mUnk_50c >> 4) * 2 + 1] * 0xf6 + 0x181000);
}

void UnkStruct_020d5d8c::func_ov009_020d62d0() {
    if (mUnk_504->mUnk_004 != 0x17) {
        return;
    }
    mUnk_50c = 0x6b00;
    mUnk_ec.mUnk_04 = 0x200;
    mUnk_ec.mUnk_08 = 0x200;
    mUnk_ec.mUnk_0c = 0x200;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = -0x4000;
    mUnk_9c.mUnk_08 = 0;
    func_ov009_020d5dec(0x21);
}

void UnkStruct_020d5d8c::func_ov009_020d632c() {
    mUnk_514 = func_02022890(mUnk_514, 7, mUnk_5c, NULL, NULL, data_ov009_020d98f0, NULL);
    if (mUnk_5c.mUnk_04 <= 0x120000) {
        return;
    }
    func_ov009_020d5dec(0x20);
}

void UnkStruct_020d5d8c::func_ov009_020d6388() {
    if (mUnk_508 == 0x3c) {
        func_02012398(0xf5, (Unk02012038 *) &mUnk_5c);
    }
    if (mUnk_508 < 0x50) {
        return;
    }
    mUnk_b8 = 0x2300;
    mUnk_c4 = 0x200;
    mUnk_120.func_ov009_020d47a0(2, 0);
    func_ov009_020d5dec(0x1f);
}

void UnkStruct_020d5d8c::func_ov009_020d63e4() {
    if (mUnk_cc.mUnk_04 != 0) {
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

void UnkStruct_020d5d8c::func_ov009_020d6434() {
    if (mUnk_cc.mUnk_04 <= -0x1000) {
        return;
    }
    mUnk_120.func_ov009_020d47a0(6, 0);
    func_ov009_020d5dec(0x1d);
}

void UnkStruct_020d5d8c::func_ov009_020d6470() {
    if (mUnk_cc.mUnk_08 > 0x2800) {
        mUnk_bc = -0x100;
    } else if (mUnk_cc.mUnk_08 > 0x1800) {
        mUnk_bc = -0x400;
    } else {
        if (mUnk_504->mUnk_004 == 0x10) {
            mUnk_504->func_ov009_020cd41c(0x11);
            {
                UnkStruct_02039208 v1 = mUnk_5c;
                v1.mUnk_08 += 0x18000;
                func_02022b64(4, &v1);
                func_02022b64(5, &v1);
            }
            func_02012398(0x109, (Unk02012038 *) &mUnk_5c);
            mUnk_504->mUnk_0c4.func_ov009_020cc2ec();
        }
        mUnk_bc = -0x580;
    }
    if (mUnk_cc.mUnk_08 >= 0) {
        return;
    }
    if (mUnk_5c.mUnk_08 >= -0xa0000) {
        return;
    }
    mUnk_5c.mUnk_08 = -0xa0000;
    mUnk_b8 = 0;
    mUnk_c4 = 0x280;
    mUnk_cc.mUnk_08 = 0;
    mUnk_bc = 0;
    mUnk_120.func_ov009_020d47a0(4, 0);
    func_02022b64(3, &mUnk_5c);
    func_ov009_020d5dec(0x1c);
}

void UnkStruct_020d5d8c::func_ov009_020d65a0() {
    if (mUnk_508 < 0x32) {
        return;
    }
    func_02012398(0x107, (Unk02012038 *) &mUnk_5c);
    mUnk_bc = -0x100;
    mUnk_c0 = -0x4000;
    mUnk_cc.mUnk_08 = 0x4000;
    mUnk_b4 = 0x3000;
    mUnk_c4 = 0;
    mUnk_120.func_ov009_020d47a0(3, 0);
    func_02022b64(3, &mUnk_5c);
    func_ov009_020d5dec(0x1b);
}

void UnkStruct_020d5d8c::func_ov009_020d6614() {
    mUnk_514 = func_02022890(mUnk_514, 6, mUnk_5c, NULL, NULL, data_ov009_020d98f0, NULL);
    if (mUnk_120.mUnk_004.func_ov011_0212cce0() == 0) {
        return;
    }
    func_02012398(0xf6, (Unk02012038 *) &mUnk_5c);
    mUnk_a8.mUnk_04 = 0;
    mUnk_a8.mUnk_06 = -0x4000;
    mUnk_a8.mUnk_08 = 0;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = -0x4000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_120.func_ov009_020d47a0(0xe, 0);
    func_ov009_020d5dec(0x1a);
}

void UnkStruct_020d5d8c::func_ov009_020d66b0() {
    mUnk_514 = func_02022890(mUnk_514, 6, mUnk_5c, NULL, NULL, data_ov009_020d98f0, NULL);
    if (mUnk_cc.mUnk_04 <= -0x1000) {
        return;
    }
    mUnk_120.func_ov009_020d47a0(6, 0);
    func_ov009_020d5dec(0x19);
}

void UnkStruct_020d5d8c::func_ov009_020d6724() {
    mUnk_514 = func_02022890(mUnk_514, 7, mUnk_5c, NULL, NULL, data_ov009_020d98f0, NULL);
    if (mUnk_5c.mUnk_04 <= 0xa0000) {
        return;
    }
    func_02012398(0x108, (Unk02012038 *) &mUnk_5c);
    mUnk_b8 = 0;
    mUnk_c4 = 0x140;
    mUnk_120.func_ov009_020d47a0(5, 0);
    func_ov009_020d5dec(0x18);
}

void UnkStruct_020d5d8c::func_ov009_020d67a8() {
    if (mUnk_504->mUnk_004 != 0x10) {
        return;
    }
    func_02012398(0xff, (Unk02012038 *) &mUnk_5c);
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

void UnkStruct_020d5d8c::func_ov009_020d6808() {
    mUnk_514 = func_02022890(mUnk_514, 7, mUnk_5c, NULL, NULL, NULL, NULL);
    if (mUnk_5c.mUnk_04 >= -0x20000) {
        return;
    }
    mUnk_ec.mUnk_04 = 0x1000;
    mUnk_ec.mUnk_08 = 0x1000;
    mUnk_ec.mUnk_0c = 0x1000;
    mUnk_120.func_ov009_020d46d0(0);
    func_ov009_020d5dec(0x16);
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

void UnkStruct_020d5d8c::func_ov009_020d6904() {
    mUnk_514 = func_02022890(mUnk_514, 6, mUnk_5c, NULL, NULL, NULL, NULL);
    if (mUnk_120.mUnk_004.func_ov011_0212cce0() == 0) {
        return;
    }
    func_02012398(0xfe, (Unk02012038 *) &mUnk_5c);
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0x4000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_504->func_ov009_020cd41c(0xe);
    mUnk_120.func_ov009_020d47a0(0xd, 0);
    func_ov009_020d5dec(0x14);
}

void UnkStruct_020d5d8c::func_ov009_020d6998() {
    mUnk_514 = func_02022890(mUnk_514, 6, mUnk_5c, NULL, NULL, NULL, NULL);
    if (mUnk_cc.mUnk_04 <= -0x1000) {
        return;
    }
    mUnk_120.func_ov009_020d47a0(6, 0);
    func_ov009_020d5dec(0x13);
}

void UnkStruct_020d5d8c::func_ov009_020d6a04() {
    mUnk_514 = func_02022890(mUnk_514, 7, mUnk_5c, NULL, NULL, NULL, NULL);
    if (mUnk_5c.mUnk_04 >= 0x64000) {
        return;
    }
    func_02012398(0x108, (Unk02012038 *) &mUnk_5c);
    mUnk_b8 = 0;
    mUnk_c4 = 0x140;
    mUnk_120.func_ov009_020d47a0(5, 0);
    func_ov009_020d5dec(0x12);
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

void UnkStruct_020d5d8c::func_ov009_020d6ae0() {
    mUnk_514 = func_02022890(mUnk_514, 7, mUnk_5c, NULL, NULL, NULL, NULL);
    if (mUnk_5c.mUnk_04 <= 0x120000) {
        return;
    }
    if (mUnk_504->mUnk_905 == 0) {
        mUnk_504->func_ov009_020cd41c(10);
    } else {
        mUnk_504->func_ov009_020cd41c(11);
    }
    func_ov009_020d5dec(0x10);
}

void UnkStruct_020d5d8c::func_ov009_020d6b58() {
    if (mUnk_504->mUnk_004 != 9) {
        return;
    }
    mUnk_5c.mUnk_04 = -0xa0000;
    mUnk_b8 = 0x2500;
    mUnk_a8.mUnk_04 = 0;
    mUnk_a8.mUnk_06 = 0x4000;
    mUnk_a8.mUnk_08 = 0;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0x4000;
    mUnk_9c.mUnk_08 = 0;
    func_ov009_020d5dec(0xf);
}

void UnkStruct_020d5d8c::func_ov009_020d6bb8() {
    mUnk_514 = func_02022890(mUnk_514, 7, mUnk_5c, NULL, NULL, NULL, NULL);
    if (mUnk_5c.mUnk_04 >= -0x20000) {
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
    mUnk_ec.mUnk_04 = 0x1000;
    mUnk_ec.mUnk_08 = 0x1000;
    mUnk_ec.mUnk_0c = 0x1000;
    mUnk_120.func_ov009_020d46d0(0);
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

void UnkStruct_020d5d8c::func_ov009_020d6cec() {
    mUnk_514 = func_02022890(mUnk_514, 6, mUnk_5c, NULL, NULL, NULL, NULL);
    s32 v1 = mUnk_ec.mUnk_04 + 0x29;
    if (v1 > 0x2000) {
        v1 = 0x2000;
    }
    mUnk_ec.mUnk_04 = v1;
    mUnk_ec.mUnk_08 = v1;
    mUnk_ec.mUnk_0c = v1;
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

void UnkStruct_020d5d8c::func_ov009_020d6d88() {
    mUnk_514 = func_02022890(mUnk_514, 7, mUnk_5c, NULL, NULL, NULL, NULL);
    s32 v1 = mUnk_ec.mUnk_04 + 0x42;
    if (v1 > 0x2000) {
        v1 = 0x2000;
    }
    mUnk_ec.mUnk_04 = v1;
    mUnk_ec.mUnk_08 = v1;
    mUnk_ec.mUnk_0c = v1;
    mUnk_50c -= 0x180;
    if (mUnk_50c < 0) {
        mUnk_50c = 0;
    }
    mUnk_5c.mUnk_08 = -0xa0000 - data_02080304[((u16) (s16) mUnk_50c >> 4) * 2] * 0x14;
    if (mUnk_50c > 0) {
        return;
    }
    func_02012398(0x108, (Unk02012038 *) &mUnk_5c);
    mUnk_120.func_ov009_020d47a0(7, 0);
    func_ov009_020d5dec(0xb);
}

void UnkStruct_020d5d8c::func_ov009_020d6e70() {
    s32 v1 = mUnk_ec.mUnk_04 + 8;
    if (v1 > 0x2000) {
        v1 = 0x2000;
    }
    mUnk_ec.mUnk_04 = v1;
    mUnk_ec.mUnk_08 = v1;
    mUnk_ec.mUnk_0c = v1;
    mUnk_50c += 0x140;
    mUnk_5c.mUnk_08 = -0xa0000 - data_02080304[((u16) (s16) mUnk_50c >> 4) * 2] * 0x14;
    if (mUnk_50c < 0x5000) {
        return;
    }
    func_ov009_020d5dec(10);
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

void UnkStruct_020d5d8c::func_ov009_020d6f5c() {
    if (mUnk_504->mUnk_004 != 7) {
        return;
    }
    if ((mUnk_08 & 1) == 0) {
        func_02012398(0xfc, (Unk02012038 *) &mUnk_5c);
    } else {
        func_02012398(0xfd, (Unk02012038 *) &mUnk_5c);
    }
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = -0xe39;
    mUnk_9c.mUnk_08 = 0;
    mUnk_120.func_ov009_020d47a0(0xd, 0);
    func_ov009_020d5dec(8);
}

void UnkStruct_020d5d8c::func_ov009_020d6fd0() {
    if (mUnk_508 <= 0x4c) {
        return;
    }
    if ((mUnk_08 & 1) == 0) {
        func_02012398(0xf6, (Unk02012038 *) &mUnk_5c);
    } else {
        func_02012398(0xf7, (Unk02012038 *) &mUnk_5c);
    }
    mUnk_120.func_ov009_020d47a0(0xc, 0);
    func_ov009_020d5dec(7);
}

void UnkStruct_020d5d8c::func_ov009_020d702c() {
    s32 v1 = mUnk_ec.mUnk_04 - 8;
    mUnk_ec.mUnk_04 = v1;
    mUnk_ec.mUnk_08 = v1;
    mUnk_ec.mUnk_0c = v1;
    mUnk_50c -= 0x140;
    mUnk_5c.mUnk_08 = -0xa0000 - data_02080304[((u16) (s16) mUnk_50c >> 4) * 2] * 0x14;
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

void UnkStruct_020d5d8c::func_ov009_020d70e8() {
    mUnk_514 = func_02022890(mUnk_514, 7, mUnk_5c, NULL, NULL, NULL, NULL);
    s32 v1 = mUnk_ec.mUnk_04 - 0x29;
    mUnk_ec.mUnk_04 = v1;
    mUnk_ec.mUnk_08 = v1;
    mUnk_ec.mUnk_0c = v1;
    if (mUnk_508 > 0x3c) {
        mUnk_50c += 0x180;
        mUnk_5c.mUnk_08 = -0xa0000 - data_02080304[((u16) (s16) mUnk_50c >> 4) * 2] * 0x14;
    }
    if (mUnk_50c <= 0x5000) {
        return;
    }
    mUnk_b4 = 0x600;
    mUnk_c4 = 0;
    func_ov009_020d5dec(5);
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

void UnkStruct_020d5d8c::func_ov009_020d7238() {
    if (mUnk_504->mUnk_004 != 5) {
        return;
    }
    if ((mUnk_08 & 1) == 0) {
        func_02012398(0xfa, (Unk02012038 *) &mUnk_5c);
    } else {
        func_02012398(0xfb, (Unk02012038 *) &mUnk_5c);
    }
    mUnk_120.func_ov009_020d47a0(10, 0);
    func_ov009_020d5dec(3);
}

void UnkStruct_020d5d8c::func_ov009_020d7298() {
    if (mUnk_120.mUnk_004.func_ov011_0212cce0() == 0) {
        return;
    }
    if ((mUnk_08 & 1) == 0) {
        func_02012398(0xf8, (Unk02012038 *) &mUnk_5c);
    } else {
        func_02012398(0xf9, (Unk02012038 *) &mUnk_5c);
    }
    mUnk_120.func_ov009_020d47a0(9, 0);
    func_ov009_020d5dec(2);
}

void UnkStruct_020d5d8c::func_ov009_020d72f8() {
    if (mUnk_504->mUnk_004 != 3) {
        return;
    }
    mUnk_b4 = 0;
    mUnk_b8 = 0;
    mUnk_120.func_ov009_020d47a0(8, 0);
    mUnk_510 = mUnk_5c.mUnk_04;
    func_ov009_020d5dec(1);
}

void func_ov009_020d7340(void) {
    func_ov009_020d3eac();
}
