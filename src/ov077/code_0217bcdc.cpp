#include "ov077/code_0217bcdc.h"

void UnkStruct_0217c6b8::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    if (func_ov011_0212bba4(b) == 1) {
        return;
    }
    s32 v1 = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x480, 0, 1);
    if (v1 == 1) {
        UnkStruct_020986e0::func_ov000_0209d920();
        mUnk_340 = 0;
        mUnk_d4 = mUnk_d4 >> 1;
        func_ov077_0217c238(&data_ov077_0217c800);
        return;
    }
    if (v1 != 0) {
        return;
    }
    if (b->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    mUnk_17c2 = func_ov000_020a0444(b);
    mUnk_3d2 = 2;
    b->mUnk_b4 = 0;
}

void UnkStruct_0217c6b8::func_ov000_0209d84c() {
    UnkStruct_020986e0::func_ov000_0209d84c();
    mUnk_340 = 0;
    func_ov077_0217c238(&data_ov077_0217c800);
}

void UnkStruct_0217c6b8::func_ov000_0209d568() {
    UnkStruct_020986e0::func_ov000_0209d568();
    mUnk_340 = 0;
    func_ov077_0217c238(&data_ov077_0217c800);
}

void UnkStruct_0217c6b8::func_ov000_0209d920() {
    UnkStruct_020986e0::func_ov000_0209d920();
    mUnk_340 = 0;
    func_ov077_0217c238(&data_ov077_0217c800);
}

void UnkStruct_0217c6b8::func_ov000_0209cbf8() {
    UnkStruct_020986e0::func_ov000_0209cbf8();
    mUnk_340 = 0;
    func_ov077_0217c238(&data_ov077_0217c800);
}

void UnkStruct_0217c6b8::func_ov000_0209c9d0(s32 a, s32 b, s32 c, u8 d) {
    UnkStruct_020986e0::func_ov000_0209c9d0(a, b, c, d);
    mUnk_340 = 0;
    func_ov077_0217c238(&data_ov077_0217c800);
}

void UnkStruct_0217c6b8::func_ov000_0209d988() {
    mUnk_e4 = -0x4000;
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    UnkStruct_020986e0::func_ov000_0209c9d0(data_ov000_020c4ed4[mUnk_3e2], 0x3000, -0x300, 0);
    mUnk_340 = 0;
    func_ov077_0217c238(&data_ov077_0217c800);
}

void UnkStruct_0217c6b8::func_ov000_0209d2a0() {
    UnkStruct_020986e0::func_ov000_0209d2a0();
    mUnk_340 = 0;
    func_ov077_0217c238(&data_ov077_0217c800);
}

BOOL UnkStruct_0217c6b8::func_ov077_0217be28() {
    if (mUnk_17c0 == 0) {
        mUnk_17c0 = mUnk_17c0 + 1;
        mUnk_17b8 = 0x28;
    } else if (mUnk_17c0 != -1) {
        if (mUnk_17b8 != 0) {
            mUnk_17b8 = mUnk_17b8 - 1;
        } else {
            func_ov077_0217c238(&data_ov077_0217c808);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217c6b8::func_ov077_0217bcdc() {
    if (mUnk_17c0 == 0) {
        mUnk_1360.mUnk_04 = data_ov077_0217c49c[mUnk_17b0];
        mUnk_1360.mUnk_08 = data_ov077_0217c4ac[mUnk_17b0];
        func_02012398(0x7f, (Unk02012038 *) &mUnk_5c);
        mUnk_17c0 = mUnk_17c0 + 1;
    } else if (mUnk_17c0 != -1) {
        ((UnkStruct_02039208 *) ((u8 *) this + 0xcc))->func_ov000_020a0aac_inline(*(Unk02039208A *) &mUnk_1360.mUnk_04);
        func_ov000_0209c85c();
        u8 v1 = 0;
        if (mUnk_17b0 < 2) {
            if (mUnk_17b0 == 0) {
                if (mUnk_17ac <= mUnk_5c.mUnk_08) {
                    mUnk_5c.mUnk_08 = mUnk_17ac;
                    v1++;
                }
            } else if (mUnk_17ac >= mUnk_5c.mUnk_08) {
                mUnk_5c.mUnk_08 = mUnk_17ac;
                v1++;
            }
        } else if (mUnk_17b0 == 2) {
            if (mUnk_17ac <= mUnk_5c.mUnk_04) {
                mUnk_5c.mUnk_04 = mUnk_17ac;
                v1++;
            }
        } else if (mUnk_17ac >= mUnk_5c.mUnk_04) {
            mUnk_5c.mUnk_04 = mUnk_17ac;
            v1++;
        }
        if (v1 != 0) {
            func_ov077_0217c238(&data_ov077_0217c7e0);
        }
    }
    return TRUE;
}
