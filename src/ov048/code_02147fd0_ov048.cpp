#include "ov048/code_02147fd0_ov048.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

BOOL UnkStruct_02148a5c::func_ov048_02147fd0() {
    if (mUnk_4d8 == 0) {
        mUnk_4d8 = mUnk_4d8 + 1;
        mUnk_4ca = 0;
        mUnk_d4 = 0;
        mUnk_4cc = 4;
        mUnk_4ce = 0;
    } else if (mUnk_4d8 != -1) {
        if (mUnk_4ca == 0) {
            if (mUnk_4ce != 0) {
                mUnk_4ce = mUnk_4ce - 1;
            }
            if (mUnk_4ce == 0) {
                func_ov000_020a08a4();
            }
            func_ov000_020a0a70();
            if (func_ov048_021482ec(0x14000)) {
                s32 v1 = mUnk_478 - mUnk_5c.mUnk_08;
                if (v1 < 0) {
                    v1 = -v1;
                }
                s32 v2 = data_ov048_02148740[(u16) (((u16) (v1 >> 16) + 1) & 0x1f)];
                if (v2 < 0) {
                    mUnk_4ce = v2;
                    mUnk_d4 = 0x8000;
                } else {
                    mUnk_d4 = v2;
                }
                mUnk_4ca = (((u32) func_ov000_0209a0e8() >> 16) & 0x3f) | 0x40;
                mUnk_146 = mUnk_146 & ~0x83;
                *(u16 *) &pad_148[0] = *(u16 *) &pad_148[0] & ~4;
                mUnk_4c8 = 1;
                func_02012398(0x8d, (Unk02012038 *) &mUnk_5c);
            }
            mUnk_4d0 = (mUnk_4d0 + 1) & 7;
            if (mUnk_d4 < 0) {
                mUnk_4d2 = data_ov048_02148720[mUnk_4d0 + 8];
            } else {
                mUnk_4d2 = data_ov048_02148720[mUnk_4d0];
            }
            func_ov048_021483ec();
            if (mUnk_4cc != 0) {
                mUnk_4cc = mUnk_4cc - 1;
            } else {
                mUnk_4cc = 4;
                func_ov048_02148450();
            }
        } else {
            func_ov048_021483ec();
            mUnk_4d0 = 0;
            mUnk_4d2 = data_ov048_02148720[mUnk_4d0];
            mUnk_4cc = 8;
            if (mUnk_4ca == 1) {
                func_02012398(0x8c, (Unk02012038 *) &mUnk_5c);
                mUnk_4c8 = 0;
                mUnk_146 = mUnk_146 | 0x83;
                *(u16 *) &pad_148[0] = *(u16 *) &pad_148[0] | 4;
            }
        }
        s32 v3 = 0;
        if (func_ov048_021482ec(0) != 0) {
            v3 = 1;
        }
        mUnk_4d6 = data_ov048_02148700[v3];
        func_ov048_02148238();
    }
    return 1;
}

void UnkStruct_02148a5c::func_ov048_02148238() {
    if (data_ov000_020cace0[data_02085a7c] != 2) {
        return;
    }
    s32 v1 = data_ov000_020cae0c[data_02085a7c];
    s32 v2 = mUnk_6c.mUnk_08;
    if ((v2 <= v1 && v1 < mUnk_5c.mUnk_08) || (mUnk_5c.mUnk_08 <= v1 && v1 < v2)) {
        func_ov054_021646e0(mUnk_5c.mUnk_04, 1);
        UnkStruct_02039208 v3;
        s32 v4 = mUnk_5c.mUnk_0c;
        v3.mUnk_04 = mUnk_5c.mUnk_04;
        v3.mUnk_08 = v1;
        v3.mUnk_0c = v4;
        func_020221d8(v3);
    }
}

BOOL UnkStruct_02148a5c::func_ov048_021482ec(s32 a) {
    if (func_ov000_020a6d18(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + a) == 0x10000004) {
        return 1;
    }
    if (data_ov000_020cace0[data_02085a7c] == 2 && data_ov000_020cae0c[data_02085a7c] > mUnk_5c.mUnk_08 + a) {
        return 1;
    }
    return 0;
}

BOOL UnkStruct_02148a5c::func_v24() {
    func_ov000_020a0a70();
    func_ov000_020a08a4();
    func_ov048_021483ec();
    func_ov000_0209adb0((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return 1;
}

BOOL UnkStruct_02148a5c::func_v23() {
    func_ov000_020a08a4();
    func_ov000_020a0a70();
    func_ov048_021483ec();
    func_ov000_0209adb0((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return 1;
}

void UnkStruct_02148a5c::func_ov048_021483ec() {
    for (u8 i = 0; i < 8; i++) {
        if (mUnk_488[i] != 0) {
            mUnk_4a8[i] = mUnk_4a8[i] + 1;
            if (mUnk_4a8[i] >= 3) {
                mUnk_4a8[i] = 0;
                mUnk_4b8[i] = mUnk_4b8[i] + 1;
                if (mUnk_4b8[i] >= 4) {
                    mUnk_488[i] = 0;
                }
            }
        }
    }
}

// non-matching: sched: sub r1, r1, #16384 is before lsl r0, r0, #16, not after it; 2 words differ (first +0x3c)
void UnkStruct_02148a5c::func_ov048_02148450() {
    for (u8 i = 0; i < 8; i++) {
        if (mUnk_488[i] == 0) {
            mUnk_488[i] = 1;
            u32 v1 = func_ov000_0209a0e8() >> 16;
            mUnk_3f8[i].mUnk_04 = mUnk_5c.mUnk_04 - 0x4000 + (((v1 & 7) << 16) >> 4);
            mUnk_3f8[i].mUnk_08 = mUnk_5c.mUnk_08 + 0x8000;
            mUnk_3f8[i].mUnk_0c = mUnk_5c.mUnk_0c;
            mUnk_4a8[i] = 0;
            mUnk_4b8[i] = 0;
            return;
        }
    }
}

void UnkStruct_02148a5c::func_ov000_0209cbf8() {
    ((UnkStruct_020986e0 *) func_02020608(mUnk_11e))->func_v25(this, 0, 0x4000, 0);
}

static inline BOOL func_ov048_02148524_inline(Unk02020608 *a) {
    return a->mUnk_79c != 0 || a->mUnk_7c1 != 0;
}

void UnkStruct_02148a5c::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    if (func_ov048_02148524_inline((Unk02020608 *) b)) {
        return;
    }
    if (b->func_v25(this, 0, 0x4000, 0) == 0) {
        return;
    }
    if (func_020202a0() == 1) {
        mUnk_3d2 = 2;
    }
}

void UnkStruct_02148a5c::func_ov048_021485ac() {
    if (mUnk_3f4 == 0) {
        func_ov048_021485f4(&data_ov048_02148b80);
    }
    (this->*(*mUnk_3f4))();
}

BOOL UnkStruct_02148a5c::func_ov048_021485f4(void *a) {
    if (mUnk_3f4 != a) {
        if (mUnk_3f4 != 0) {
            mUnk_4d8 = -1;
            (this->*(*mUnk_3f4))();
        }
        mUnk_3f4 = (Unk02148a5cFn *) a;
        mUnk_4d8 = 0;
        (this->*(*mUnk_3f4))();
    }
    return 1;
}

BOOL func_ov048_02148680(void) {
    func_0200b83c(0x15);
    return 1;
}

inline UnkStruct_02148a5c::UnkStruct_02148a5c() {}

UnkStruct_02148a5c *func_ov048_0214869c(void) {
    return new UnkStruct_02148a5c();
}

Unk02148a5cFn data_ov048_02148b80 = data_ov048_02148a40;
