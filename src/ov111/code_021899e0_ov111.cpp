#include "ov111/code_021899e0_ov111.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_0218a640::UnkStruct_0218a640() : mUnk_3f4(0) {}

inline UnkStruct_0218a52c::UnkStruct_0218a52c() {}

inline BOOL UnkStruct_0218a52c::func_ov111_0218a1b4_inline(Unk0218a52cFn *a) {
    return mUnk_4b4 == a;
}

Unk0218a52cFn data_ov111_0218a760 = &UnkStruct_0218a52c::func_ov111_0218a124;
Unk0218a52cFn data_ov111_0218a770 = &UnkStruct_0218a52c::func_ov111_02189e98;
Unk0218a52cFn data_ov111_0218a768 = &UnkStruct_0218a52c::func_ov111_02189df8;

inline UnkStruct_0218a640::~UnkStruct_0218a640() {}

UnkStruct_0218a52c::~UnkStruct_0218a52c() {}

BOOL UnkStruct_0218a52c::func_v3() {
    mUnk_41c.func_ov000_020ab350();
    return 1;
}

// non-matching: frame, pool, order: str r1, [sp, #40] at +0x14 before the ldrh loads of mUnk_9c vs str r3, [sp, #40]
// after them (+0x3c); ldrh r2, r3, r3 vs ldrh r2, r1, r4 for the strh stores; ldr r1 then ldr r0 at +0x11c vs ldr r0
// then ldr r1; 14 words differ (first +0xc)
BOOL UnkStruct_0218a52c::func_v9() {
    UnkStruct_02039208 v1;
    UnkStruct_020391f8 v2;
    v2.mUnk_04 = ((u16 *) &mUnk_9c)[2];
    v2.mUnk_06 = ((u16 *) &mUnk_9c)[3];
    v2.mUnk_08 = ((u16 *) &mUnk_9c)[4];
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_0200d578(((Unk0200bed4A **) &data_ov011_0212f180)[mUnk_4d6 + 19], v1.mUnk_04, v1.mUnk_08 + 0x8000, 0x20, 0, 0,
                  (s32 *) &mUnk_3f4, 0, 0, 0);
    for (s32 v3 = mUnk_4b8; v3 > 0; v3 -= 0x10000) {
        v1.mUnk_04 = mUnk_5c.mUnk_04;
        v1.mUnk_08 = mUnk_5c.mUnk_08 + v3;
        func_ov000_020a04c0(&v1, &v2, 1);
        func_0200d578(((Unk0200bed4A **) &data_ov011_0212f180)[19], v1.mUnk_04, v1.mUnk_08 + 0x8000, 0x20, 0, 0, 0, 0,
                      0, 0);
    }
    return 1;
}

BOOL UnkStruct_0218a52c::func_v20() {
    func_ov111_0218a280();
    mUnk_41c.func_ov000_020ab2cc();
    mUnk_412 = 0;
    mUnk_405 = -1;
    mUnk_406 = -1;
    mUnk_407 = -1;
    mUnk_408 = -1;
    if (func_ov111_0218a1b4_inline(&data_ov111_0218a760)) {
        func_ov000_0209adb0(0);
    }
    return 1;
}

BOOL UnkStruct_0218a52c::func_ov111_02189cc8() {
    mUnk_4c8 = mUnk_08 & 0xf;
    mUnk_4bc = mUnk_5c.mUnk_08;
    mUnk_4c0 = 0x1000;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_4d6 = 0;
    mUnk_4d0 = 0;
    mUnk_4b8 = 0;
    mUnk_4a4.mUnk_04 = mUnk_f0;
    mUnk_4a4.mUnk_08 = mUnk_f4;
    mUnk_4a4.mUnk_0c = mUnk_f8;
    mUnk_488.mUnk_10 = (void *) func_ov010_020cf384;
    mUnk_488.mUnk_14 = (Unk020abcfcFn) func_ov010_020cf210;
    mUnk_488.mUnk_18 = 0;
    mUnk_488.mUnk_00 = -0x8000;
    mUnk_488.mUnk_04 = 0x10000;
    mUnk_488.mUnk_08 = 0x8000;
    mUnk_488.mUnk_0c = 0;
    mUnk_41c.func_ov000_020ab7b8(this, &mUnk_488, 0, 0, (UnkStruct_020391e8 *) &mUnk_4a4);
    mUnk_41c.func_ov000_020ab3b4();
    ((UnkStruct_020cee6c *) this)->func_ov010_020cee6c();
    mUnk_36c.mUnk_04 = 0x20;
    mUnk_36c.mUnk_08 = 0x80;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x40;
    mUnk_4c4 = 0x8000;
    mUnk_3f4.mUnk_04 = 0x1000;
    mUnk_3f4.mUnk_08 = 0x1000;
    func_ov111_0218a2c8(&data_ov111_0218a760);
    return 1;
}

BOOL UnkStruct_0218a52c::func_ov111_02189df8() {
    s8 v1 = mUnk_4d8;
    if (v1 == 0) {
        mUnk_4d8 = v1 + 1;
    } else if (v1 != -1) {
        if (mUnk_4c8 == 0) {
            if (mUnk_4cc != 0) {
                mUnk_4cc = mUnk_4cc - 1;
                func_ov111_0218a1b4();
            } else {
                mUnk_4b8 = mUnk_4b8 - 0x2000;
                if (mUnk_4b8 <= 0) {
                    mUnk_4b8 = 0;
                    func_ov111_0218a2c8(&data_ov111_0218a760);
                } else {
                    func_ov111_0218a1b4();
                }
            }
        } else {
            func_ov111_0218a1b4();
        }
        func_ov111_0218a160();
    }
    return 1;
}

BOOL UnkStruct_0218a52c::func_ov111_02189e98() {
    s8 v1 = mUnk_4d8;
    if (v1 == 0) {
        mUnk_d4 = 0x2800;
        mUnk_4cc = 0x100;
        mUnk_4d8 = mUnk_4d8 + 1;
        mUnk_4d0 = mUnk_4b8 >> 16;
        mUnk_4d2 = mUnk_4d0;
        s32 v2 = (u8) mUnk_4d0;
        if (mUnk_4d0 >= 3) {
            v2 = 2;
        }
        func_02012354(0x132, &mUnk_5c, v2);
        mUnk_4d0 = mUnk_4d0 + 1;
        if (mUnk_4d0 >= 3) {
            mUnk_4d0 = 3;
        }
        mUnk_4d6 = 1;
    } else if (v1 != -1) {
        mUnk_d4 = mUnk_d4 - 0x400;
        if (mUnk_d4 <= -0x2000) {
            mUnk_d4 = -0x2000;
        }
        if (mUnk_4d2 != mUnk_4d0) {
            if (mUnk_d4 > 0) {
                mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 + 0xe0;
                if (mUnk_3f4.mUnk_04 >= 0x1480) {
                    mUnk_3f4.mUnk_04 = 0x1480;
                }
            } else {
                mUnk_412 = 0;
                mUnk_3f4.mUnk_04 = mUnk_3f4.mUnk_04 - 0xe0;
                if (mUnk_3f4.mUnk_04 <= 0x1000) {
                    mUnk_3f4.mUnk_04 = 0x1000;
                }
            }
            mUnk_3f4.mUnk_08 = mUnk_3f4.mUnk_04;
        }
        func_ov000_020a0a70();
        func_ov111_0218a1b4();
        mUnk_4b8 = mUnk_4b8 + 0x2000;
        if (mUnk_4b8 >= data_ov111_0218a480[mUnk_4d0]) {
            mUnk_4b8 = data_ov111_0218a480[mUnk_4d0];
        }
        if (mUnk_4bc >= mUnk_5c.mUnk_08) {
            mUnk_3f4.mUnk_04 = 0x1000;
            mUnk_3f4.mUnk_08 = 0x1000;
            mUnk_4d6 = 0;
            if (mUnk_4c8 == 0) {
                mUnk_5c.mUnk_08 = mUnk_4bc;
                func_ov111_0218a2c8(&data_ov111_0218a768);
            } else if (mUnk_4d0 == 3) {
                mUnk_5c.mUnk_08 = mUnk_4bc;
                func_0204d08c((Unk0204ccec *) this);
                UnkStruct_020391e8 v3;
                v3.mUnk_04 = mUnk_5c.mUnk_04 - 0x8000;
                v3.mUnk_08 = mUnk_5c.mUnk_08 + 0x10000;
                for (s32 v4 = 0; v4 < 4; v4++) {
                    func_ov000_020af30c(data_ov000_020cad40, (u16) (v3.mUnk_04 >> 12), (u16) (-(v3.mUnk_08 >> 12)), 1,
                                        0);
                    v3.mUnk_08 = v3.mUnk_08 + 0x10000;
                }
            } else {
                mUnk_5c.mUnk_08 = mUnk_4bc;
                func_ov111_0218a2c8(&data_ov111_0218a768);
            }
        }
        func_ov111_0218a160();
    }
    return 1;
}

BOOL UnkStruct_0218a52c::func_ov111_0218a124() {
    s8 v1 = mUnk_4d8;
    if (v1 == 0) {
        mUnk_4d8 = v1 + 1;
    } else if (v1 != -1) {
        func_ov111_0218a1b4();
    }
    return 1;
}

void UnkStruct_0218a52c::func_ov111_0218a160() {
    mUnk_488.mUnk_04 = mUnk_4b8 + 0x10000;
    mUnk_41c.func_ov000_020ab7b8(this, &mUnk_488, 0, 0, (UnkStruct_020391e8 *) &mUnk_4a4);
}

BOOL UnkStruct_0218a52c::func_ov111_0218a1b4() {
    if (mUnk_412 != 0) {
        mUnk_4d7 = 0;
        s8 v1 = mUnk_407;
        if (v1 != -1) {
            mUnk_4d7 = v1;
        }
        v1 = mUnk_408;
        if (v1 != -1) {
            mUnk_4d7 = v1;
        }
        if (func_ov111_0218a1b4_inline(&data_ov111_0218a768) || func_ov111_0218a1b4_inline(&data_ov111_0218a760)) {
            if (mUnk_4cc == 0) {
                mUnk_4c0 = mUnk_f4 & -0x1000;
            }
            func_ov111_0218a2c8(&data_ov111_0218a770);
        }
        func_02012398(0x16b, (Unk02012038 *) &mUnk_5c);
    }
    ((UnkStruct_020cee6c *) this)->func_ov010_020cefd0();
    return 0;
}

void UnkStruct_0218a52c::func_ov111_0218a280() {
    if (mUnk_4b4 == 0) {
        func_ov111_0218a2c8(&data_ov111_0218a770);
    }
    (this->*(*mUnk_4b4))();
}

BOOL UnkStruct_0218a52c::func_ov111_0218a2c8(Unk0218a52cFn *a) {
    if (mUnk_4b4 != a) {
        if (mUnk_4b4 != 0) {
            mUnk_4d8 = -1;
            (this->*(*mUnk_4b4))();
        }
        mUnk_4b4 = a;
        mUnk_4d8 = 0;
        (this->*(*mUnk_4b4))();
    }
    return 1;
}

UnkStruct_0218a52c *func_ov111_0218a354(void) {
    return new UnkStruct_0218a52c;
}
