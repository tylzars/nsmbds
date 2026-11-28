#include "ov009/code_020d48d8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_020d4968::func_ov009_020d48d8(u8 a, s32 b) {
    if (!mUnk_004.func_ov011_0212db00(a, 0x6e5)) {
        return FALSE;
    }
    mUnk_3d4 = a;
    mUnk_3d6 = 1;
    mUnk_3c8 = data_ov009_020d96cc[mUnk_3d6];
    mUnk_3d5 = mUnk_3c8[0];
    mUnk_004.mUnk_3c1 = mUnk_3d5;
    mUnk_004.mUnk_3c3 = mUnk_004.mUnk_3c3 & ~4;
    mUnk_3cc = -1;
    func_ov009_020d47a0(b, 0);
    return TRUE;
}

UnkStruct_020d4968::~UnkStruct_020d4968() {}

UnkStruct_020d4968::UnkStruct_020d4968() {}

BOOL func_ov009_020d49dc(void) {
    return TRUE;
}

void UnkStruct_020d5238::func_ov009_020d49e4() {
    UnkStruct_02039208 v1(data_ov009_020d98c8[0], -0x28000, mUnk_5c.mUnk_0c);
    mUnk_150 = func_02022890(mUnk_150, 0, v1, NULL, NULL, NULL, NULL);
}

void UnkStruct_020d5238::func_ov009_020d4a54(s32 a) {
    UnkStruct_02039208 v1(data_ov009_020d98c8[a], -0x28000, mUnk_5c.mUnk_0c);
    mUnk_13c = func_02022890(mUnk_13c, 8, v1, NULL, NULL, NULL, NULL);
    mUnk_140 = func_02022890(mUnk_140, 9, v1, NULL, NULL, NULL, NULL);
    mUnk_144 = func_02022890(mUnk_144, 10, v1, NULL, NULL, NULL, NULL);
    mUnk_148 = func_02022890(mUnk_148, 11, v1, NULL, NULL, NULL, NULL);
    mUnk_14c = func_02022890(mUnk_14c, 12, v1, NULL, NULL, NULL, NULL);
}

void UnkStruct_020d5238::func_ov009_020d4b54() {
    mUnk_134 = func_02022890(mUnk_134, 1, mUnk_5c, NULL, NULL, &mUnk_124, NULL);
    mUnk_138 = func_02022890(mUnk_138, 2, mUnk_5c, NULL, NULL, &mUnk_124, NULL);
}

void UnkStruct_020d5238::func_ov009_020d4bb8(s32 a) {
    NNS_G3dGlbLightColor(0, (u16) (a | a << 5 | a << 10));
}

void func_ov009_020d4bd8(void *a) {
    UnkStruct_020d5238 *v1 = (UnkStruct_020d5238 *) a;
    v1->mUnk_121 = 0;
    v1->mUnk_5c.mUnk_04 = data_ov009_020d98c8[0];
    v1->mUnk_5c.mUnk_08 = -0x1e000;
    v1->mUnk_5c.mUnk_0c = 0;
    v1->mUnk_128 = 0;
    v1->mUnk_122 = 0;
    v1->mUnk_120 = 0xf0;
    v1->mUnk_124 = 0x99a;
    v1->mUnk_134 = 0;
    v1->mUnk_138 = 0;
    v1->mUnk_13c = 0;
    v1->mUnk_140 = 0;
    v1->mUnk_144 = 0;
    v1->mUnk_148 = 0;
    v1->mUnk_14c = 0;
    v1->mUnk_150 = 0;
    v1->mUnk_154 = 0;
    v1->mUnk_158 = 0;
    v1->func_ov009_020d4bb8(0x1f);
}

void UnkStruct_020d5238::func_ov009_020d4c60(s32 a, s32 b) {
    if (func_02043790(mUnk_122, (s16) (a + 1)) > a) {
        mUnk_122 = mUnk_122 - a;
        s32 v1 = data_02080304[((u16) mUnk_122 >> 4) * 2];
        mUnk_5c.mUnk_04 = data_ov009_020d98c8[0] + MUL_FIXED12_ROUNDED(v1, mUnk_12c);
        return;
    }
    mUnk_12c = mUnk_12c >> b;
    mUnk_122 = 0;
}

void UnkStruct_020d5238::func_ov009_020d4d08() {
    func_ov009_020d49e4();
    if (mUnk_5c.mUnk_04 < 0x120000) {
        func_ov009_020d4b54();
    }
    if (func_02043790(mUnk_122, 0x5000) >= 0x100) {
        mUnk_122 = mUnk_122 - 0x350;
    }
    mUnk_5c.mUnk_04 += mUnk_128 * MUL_FIXED12_ROUNDED(data_02080304[((u16) mUnk_122 >> 4) * 2], 0x7b);
    mUnk_5c.mUnk_08 += 0x400;
    if (mUnk_130->mUnk_004 != 9) {
        mUnk_128++;
        return;
    }
    func_ov009_020d4bd8(this);
}

void UnkStruct_020d5238::func_ov009_020d4dd8() {
    if (mUnk_120 >= 0x10) {
        func_ov009_020d49e4();
    }
    func_ov009_020d4b54();
    func_ov009_020d4c60(0x1e1, 1);
    if (mUnk_120 == 0xf0) {
        func_ov009_020d4bb8(0x1f);
    } else if ((mUnk_120 & 1) != 0) {
        func_ov009_020d4bb8(10);
        func_ov009_020d4a54(mUnk_120 >> 4);
        mUnk_130->mUnk_0c4.func_ov009_020cc2f8();
        if (mUnk_128 >= 8) {
            mUnk_128 = 0;
            mUnk_120 = mUnk_120 + 16;
            mUnk_120 = mUnk_120 & 0xf0;
        }
    } else {
        func_ov009_020d4bb8(0x1f);
        if ((mUnk_120 >> 4) == 3) {
            mUnk_120 = 0xf0;
        } else if (mUnk_128 >= 0x28) {
            mUnk_128 = 0;
            mUnk_120 = mUnk_120 | 1;
            func_02012398(0x102, (Unk02012038 *) &mUnk_5c);
        }
    }
    if (mUnk_130->mUnk_004 != 6) {
        mUnk_128++;
        return;
    }
    mUnk_121 = 3;
    mUnk_128 = 0;
    mUnk_122 = 0x4500;
    mUnk_120 = 0xf0;
}

// non-matching: ldr r0, [pc, #24] before strh r2, [r1, #34] and mov r2, #90112, not after both; 3 words differ (first
// +0x78)
void UnkStruct_020d5238::func_ov009_020d4f20() {
    func_ov009_020d4b54();
    func_020434d8(&mUnk_5c.mUnk_08, -0x28000, 0xf6);
    func_ov009_020d4c60(0x222, 2);
    func_0204354c(&mUnk_124, 0x2000, 0x31);
    if (mUnk_130->mUnk_004 != 5) {
        mUnk_128++;
        return;
    }
    mUnk_121 = 2;
    mUnk_120 = 1;
    mUnk_128 = 0;
    mUnk_122 = 0;
    mUnk_12c = 0x16000;
    func_02012398(0x102, (Unk02012038 *) &mUnk_5c);
}

void UnkStruct_020d5238::func_ov009_020d4fbc() {
    if (mUnk_130->mUnk_004 != 3) {
        return;
    }
    mUnk_121 = 1;
    mUnk_128 = 0;
    mUnk_12c = 0x7000;
    mUnk_122 = 0;
    func_02012398(0x105, (Unk02012038 *) &mUnk_5c);
}

s32 UnkStruct_020d5238::func_ov009_020d5014() {
    if (mUnk_130->mUnk_906 != 0) {
        return TRUE;
    }
    if (data_ov009_020dbf3c[mUnk_121] != NULL) {
        (this->*data_ov009_020dbf3c[mUnk_121])();
    }
    return TRUE;
}

s32 UnkStruct_020d5238::func_ov009_020d5080() {
    if (mUnk_130->mUnk_907 != 0) {
        return TRUE;
    }
    if (mUnk_121 == 2 && (mUnk_120 & 1) != 0) {
        MtxFx43 v1;
        func_01ff9010();
        reg_G3_TEXIMAGE_PARAM = 0;
        reg_G3_TEXPLTT_BASE = 0;
        func_02044814(&data_0208b6e8, 0x80000, -0x60000, mUnk_5c.mUnk_0c - 0x2000);
        func_020449f8(&data_0208b6e8, 0x20000, 0x20000, 0x20000);
        MTX_Concat43(&data_0208b6e8, &data_02085b20, &v1);
        reg_G3_MTX_MODE = 1;
        G3_LoadMtx43(&v1);
        reg_G3_MTX_MODE = 3;
        reg_G3_MTX_IDENTITY = 0;
        reg_G3_MTX_MODE = 2;
        reg_G3_POLYGON_ATTR = 0x1000c0;
        reg_G3_BEGIN_VTXS = 3;
        reg_G3_NORMAL = 0x1ff00000;
        reg_G3_COLOR = 0x1ce7;
        reg_G3_VTX_16 = 0x3500bb00;
        reg_G3_VTX_16 = 0;
        reg_G3_VTX_16 = 0xcb00bb00;
        reg_G3_VTX_16 = 0;
        reg_G3_VTX_16 = 0x35004500;
        reg_G3_VTX_16 = 0;
        reg_G3_VTX_16 = 0xcb004500;
        reg_G3_VTX_16 = 0;
        reg_G3_END_VTXS = 0;
        reg_G3_MTX_POP = 1;
    }
    return TRUE;
}

s32 UnkStruct_020d5238::func_ov009_020d5218() {
    return TRUE;
}

s32 UnkStruct_020d5238::func_ov009_020d5220() {
    func_ov009_020d4bd8(this);
    return TRUE;
}

UnkStruct_020d5238::~UnkStruct_020d5238() {}

UnkStruct_020d5238::UnkStruct_020d5238() {
    mUnk_121 = 0;
}

UnkStruct_020d5238 *func_ov009_020d52a8(void) {
    return new UnkStruct_020d5238();
}

UnkStruct_020d52d0::~UnkStruct_020d52d0() {}

BOOL func_ov009_020d5330(void) {
    func_02009c64(0x57e, 0);
    func_02009c64(0x581, 0);
    return TRUE;
}

void UnkStruct_020d52d0::func_ov009_020d5364(s32 a) {
    mUnk_1d0 = a;
    mUnk_1dc = 0;
    mUnk_1c8 = data_ov009_020dbf5c[a];
}

void UnkStruct_020d52d0::func_ov009_020d5390() {
    mUnk_1d8 += 0x20;
    if (mUnk_1d8 >= 0xc000) {
        mUnk_1d8 = 0xc000;
    }
    mUnk_5c.mUnk_04 = data_02080304[((u16) (s16) mUnk_1d8 >> 4) * 2] * 0xf6 + 0xbb000;
    mUnk_5c.mUnk_08 = -(data_02080304[((u16) (s16) mUnk_1d8 >> 4) * 2 + 1] * 0xf6 + 0x181000);
}

void UnkStruct_020d52d0::func_ov009_020d5424() {
    if (mUnk_1d4->mUnk_004 != 0x17) {
        return;
    }
    mUnk_1d8 = 0x7400;
    mUnk_ec.mUnk_04 = 0x400;
    mUnk_ec.mUnk_08 = 0x400;
    mUnk_ec.mUnk_0c = 0x400;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = -0x4000;
    mUnk_9c.mUnk_08 = 0;
    func_ov009_020d5364(7);
}

void UnkStruct_020d52d0::func_ov009_020d5480() {
    u32 v1 = ((u32) mUnk_120.mUnk_90.mUnk_04 << 4) >> 16;
    if (v1 == 3 || v1 == 13) {
        func_02012398(0x104, (Unk02012038 *) &mUnk_5c);
    }
    mUnk_1dc = func_02022890(mUnk_1dc, 7, mUnk_5c, NULL, NULL, NULL, NULL);
    if (mUnk_5c.mUnk_04 <= 0x120000) {
        return;
    }
    mUnk_b4 = 0;
    func_ov009_020d5364(6);
}

void UnkStruct_020d52d0::func_ov009_020d5504() {
    if (mUnk_1d4->mUnk_004 != 9) {
        return;
    }
    mUnk_b4 = 0x2600;
    mUnk_c4 = 0;
    mUnk_a8.mUnk_04 = 0;
    mUnk_a8.mUnk_06 = 0x4000;
    mUnk_a8.mUnk_08 = 0;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0x4000;
    mUnk_9c.mUnk_08 = 0;
    mUnk_120.func_02019440(2, 0, 0x1000, 0);
    func_ov009_020d5364(5);
}

void UnkStruct_020d52d0::func_ov009_020d5578() {
    if (mUnk_5c.mUnk_04 >= -0x20000) {
        return;
    }
    mUnk_b4 = 0;
    func_ov009_020d5364(4);
}

void UnkStruct_020d52d0::func_ov009_020d55b0() {
    u16 v1 = data_ov009_020d98d4[mUnk_1e0];
    if (v1 == (u32) (mUnk_120.mUnk_90.mUnk_04 << 4) >> 16) {
        func_02012398(0x104, (Unk02012038 *) &mUnk_5c);
        mUnk_1e0 = mUnk_1e0 + 1;
    }
    if (mUnk_120.mUnk_90.func_0201fe34() != 1) {
        return;
    }
    mUnk_b4 = 0x2300;
    mUnk_a8.mUnk_04 = 0;
    mUnk_a8.mUnk_06 = -0x4000;
    mUnk_a8.mUnk_08 = 0;
    func_ov009_020d5364(3);
}

void UnkStruct_020d52d0::func_ov009_020d5634() {
    u16 v1 = data_ov009_020d98e0[mUnk_1e0];
    if (v1 == (u32) (mUnk_120.mUnk_90.mUnk_04 << 4) >> 16) {
        func_02012398(0x104, (Unk02012038 *) &mUnk_5c);
        if (mUnk_08 != 0 && mUnk_1e0 == 1) {
            func_02011e7c(0x6e, 0);
        }
        mUnk_1e0 = mUnk_1e0 + 1;
    }
    if (mUnk_120.mUnk_90.func_0201fe34() != 1) {
        return;
    }
    func_ov009_020d8cf4(mUnk_1d4->mUnk_030, (Unk020cd224 *) this, 2);
    mUnk_120.func_02019440(1, 0x40000000, 0x1000, 0);
    func_ov009_020d5364(2);
    mUnk_1d4->func_ov009_020cd41c(7);
    mUnk_1e0 = 0;
}

void UnkStruct_020d52d0::func_ov009_020d570c() {
    if (mUnk_1d4->mUnk_004 != 6) {
        return;
    }
    mUnk_5c.mUnk_04 = 0x40000;
    mUnk_120.func_02019440(0, 0x40000000, 0x1000, 0);
    func_ov009_020d5364(1);
    mUnk_1e0 = 0;
}

// non-matching: no mov r1, #0 between the mov r0, r4 and the second bl; size 0x74 vs 0x78
s32 UnkStruct_020d52d0::func_ov009_020d5768() {
    if (mUnk_1d4->mUnk_906 != 0) {
        return TRUE;
    }
    ((UnkStruct_020986e0 *) this)->func_ov000_020a0814();
    ((UnkStruct_020986e0 *) this)->func_ov000_020a07dc();
    mUnk_120.mUnk_90.func_0201feb8();
    (this->*mUnk_1c8)();
    if (mUnk_1d0 < 6) {
        ((UnkStruct_020cd224 *) mUnk_1d4)->func_ov009_020cd224((Unk020cd224 *) this);
    }
    return TRUE;
}

s32 UnkStruct_020d52d0::func_ov009_020d57e0() {
    if (mUnk_1d4->mUnk_907 != 0) {
        return TRUE;
    }
    func_02044814(&data_0208b6e8, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
    func_0204496c(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
    mUnk_120.func_v4(&data_0208b6e8, (Vec3 *) &mUnk_ec.mUnk_04);
    return TRUE;
}

void UnkStruct_020d52d0::func_ov009_020d5848() {}

s32 UnkStruct_020d52d0::func_ov009_020d584c() {
    return TRUE;
}

s32 UnkStruct_020d52d0::func_ov009_020d5854() {
    void *v1 = func_02009cb4(0x57e);
    void *v2 = func_02009cb4(0x581);
    return mUnk_120.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0;
}

void func_ov009_020d58ac(void *a) {
    UnkStruct_020d52d0 *v1 = (UnkStruct_020d52d0 *) a;
    v1->mUnk_120.func_02019440(2, 0, 0x800, 0);
    v1->mUnk_5c.mUnk_04 = -0x40000;
    v1->mUnk_5c.mUnk_08 = -0xa0000;
    v1->mUnk_5c.mUnk_0c = 0;
    v1->mUnk_9c.mUnk_04 = 0;
    v1->mUnk_9c.mUnk_06 = -0x8000;
    v1->mUnk_9c.mUnk_08 = 0;
    v1->mUnk_ec.mUnk_04 = 0x1200;
    v1->mUnk_ec.mUnk_08 = 0x1200;
    v1->mUnk_ec.mUnk_0c = 0x1200;
    v1->mUnk_b4 = 0;
    v1->mUnk_c4 = 0;
    v1->func_ov009_020d5364(0);
}

void UnkStruct_020d52d0::func_ov009_020d592c() {
    func_v13(0x80, data_0208b720);
}

UnkStruct_020d52d0 *func_ov009_020d5958(void) {
    return new UnkStruct_020d52d0();
}

UnkStruct_020d598c::~UnkStruct_020d598c() {}

BOOL func_ov009_020d59ec(void) {
    func_02009c64(0x5d5, 0);
    return TRUE;
}

void UnkStruct_020d598c::func_ov009_020d5a10(s32 a) {
    mUnk_1b8 = a;
    mUnk_1c4 = 0;
    mUnk_1c0 = 0;
    mUnk_1b0 = data_ov009_020dbf9c[a];
}

void UnkStruct_020d598c::func_ov009_020d5a40() {
    if (mUnk_1c0 == 4) {
        func_ov009_020d8cf4(mUnk_1bc->mUnk_030, (Unk020cd224 *) this, 1);
        return;
    }
    if (mUnk_1c0 != 8) {
        return;
    }
    func_ov009_020d8cf4(mUnk_1bc->mUnk_034, (Unk020cd224 *) this, 1);
}

void UnkStruct_020d598c::func_ov009_020d5a94() {
    if (mUnk_1c0 < 0x1e) {
        return;
    }
    mUnk_1bc->mUnk_0c4.func_ov009_020cc304();
    mUnk_1bc->func_ov009_020cd41c(0xf);
    func_02012398(0x103, NULL);
    func_ov009_020d5a10(3);
}

void UnkStruct_020d598c::func_ov009_020d5ae0() {
    mUnk_1c4 = func_02022890(mUnk_1c4, 6, mUnk_5c, NULL, NULL, NULL, NULL);
    if (mUnk_5c.mUnk_04 >= -0x20000) {
        return;
    }
    mUnk_5c.mUnk_04 = -0x20000;
    mUnk_b4 = 0;
    func_ov009_020d5a10(2);
}

void UnkStruct_020d598c::func_ov009_020d5b48() {
    if (mUnk_1bc->mUnk_004 != 0xe) {
        return;
    }
    mUnk_b4 = 0x3100;
    mUnk_a8.mUnk_04 = 0;
    mUnk_a8.mUnk_06 = -0x4000;
    mUnk_a8.mUnk_08 = 0;
    func_ov009_020d5a10(1);
}

// non-matching: no mov r1, #0 between the mov r0, r4 and the second bl; size 0x78 vs 0x7c
s32 UnkStruct_020d598c::func_ov009_020d5b94() {
    if (mUnk_1bc->mUnk_906 != 0) {
        return TRUE;
    }
    mUnk_1c0 = mUnk_1c0 + 1;
    ((UnkStruct_020986e0 *) this)->func_ov000_020a0814();
    ((UnkStruct_020986e0 *) this)->func_ov000_020a07dc();
    (this->*mUnk_1b0)();
    mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + 0x1000;
    ((UnkStruct_020cd224 *) mUnk_1bc)->func_ov009_020cd224((Unk020cd224 *) this);
    return TRUE;
}

s32 UnkStruct_020d598c::func_ov009_020d5c10() {
    if (mUnk_1bc->mUnk_907 != 0) {
        return TRUE;
    }
    func_02044814(&data_0208b6e8, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
    func_0204496c(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
    mUnk_120.mUnk_60 = data_0208b6e8;
    mUnk_120.func_v3((Vec3 *) &mUnk_ec.mUnk_04);
    return TRUE;
}

void UnkStruct_020d598c::func_ov009_020d5c94() {}

s32 UnkStruct_020d598c::func_ov009_020d5c98() {
    return TRUE;
}

s32 UnkStruct_020d598c::func_ov009_020d5ca0() {
    return mUnk_120.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x5d5), 0, 0) != 0;
}

void func_ov009_020d5cd8(void *a) {
    UnkStruct_020d598c *v1 = (UnkStruct_020d598c *) a;
    v1->mUnk_5c.mUnk_04 = 0x150000;
    v1->mUnk_5c.mUnk_08 = -0xa0000;
    v1->mUnk_5c.mUnk_0c = 0;
    v1->mUnk_9c.mUnk_04 = 0;
    v1->mUnk_9c.mUnk_06 = -0x4000;
    v1->mUnk_9c.mUnk_08 = 0;
    v1->mUnk_ec.mUnk_04 = 0x1932;
    v1->mUnk_ec.mUnk_08 = 0x1932;
    v1->mUnk_ec.mUnk_0c = 0x1932;
    v1->mUnk_b4 = 0;
    v1->func_ov009_020d5a10(0);
}

void UnkStruct_020d598c::func_ov009_020d5d2c() {
    func_v13(0x40, data_0208b720);
}

UnkStruct_020d598c *func_ov009_020d5d58(void) {
    return new UnkStruct_020d598c();
}

UnkStruct_020d5d8c::~UnkStruct_020d5d8c() {}

void UnkStruct_020d5d8c::func_ov009_020d5dec(s32 a) {
    mUnk_500 = a;
    mUnk_514 = 0;
    mUnk_4f8 = data_ov009_020dbfbc[a];
    mUnk_508 = 0;
}
