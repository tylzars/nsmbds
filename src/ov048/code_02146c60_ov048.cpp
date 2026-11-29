#include "ov048/code_02146c60_ov048.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_020030d8::~UnkStruct_020030d8() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

// non-matching: size: ldr r0, [pc] at +0x44 loads its own pool word, not the word loaded by ldr r1, [pc] at +0x18; size
// 0xa0 vs 0x9c, 0xa8 vs 0xa4
UnkStruct_021487fc::~UnkStruct_021487fc() {}

void UnkStruct_021487fc::func_ov048_02146da0(s32 *a, s32 *b) {
    s32 v1 = MUL_FIXED12_ROUNDED(data_02080304[(((u16) mUnk_59c >> 4) << 1) + 1], 0x60000);
    *b = mUnk_5c.mUnk_04 + v1;
    *a = mUnk_5c.mUnk_04 - v1;
}

BOOL UnkStruct_021487fc::func_v3() {
    mUnk_51c.func_0201c01c();
    return 1;
}

BOOL UnkStruct_021487fc::func_v9() {
    {
        UnkStruct_02039208 v1;
        v1.mUnk_04 = mUnk_5c.mUnk_04;
        v1.mUnk_08 = mUnk_5c.mUnk_08;
        v1.mUnk_0c = mUnk_5c.mUnk_0c;
        v1.mUnk_0c = v1.mUnk_0c + 0x1000;
        func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
        func_0204485c(&data_0208b6e8, mUnk_9c.mUnk_08);
        mUnk_3fc[1].mUnk_60 = data_0208b6e8;
        mUnk_3fc[1].func_v3((Vec3 *) &mUnk_f0);
    }
    UnkStruct_02039208 v2;
    v2.mUnk_04 = mUnk_5c.mUnk_04;
    v2.mUnk_08 = mUnk_5c.mUnk_08;
    v2.mUnk_0c = mUnk_5c.mUnk_0c;
    v2.mUnk_08 = v2.mUnk_08 - 0x4000;
    func_02044814(&data_0208b6e8, v2.mUnk_04, v2.mUnk_08, v2.mUnk_0c);
    mUnk_3fc[0].mUnk_60 = data_0208b6e8;
    mUnk_3fc[0].func_v3((Vec3 *) &mUnk_f0);
    return 1;
}

BOOL UnkStruct_021487fc::func_v20() {
    func_ov048_021473dc(0);
    mUnk_51c.mUnk_4c = mUnk_59c;
    mUnk_51c.func_v2();
    func_ov000_0209adb0(0);
    return 1;
}

BOOL UnkStruct_021487fc::func_ov048_02146f94() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    mUnk_3b4 = 1;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_58c = mUnk_5c.mUnk_08;
    mUnk_590 = 0;
    mUnk_594 = 0;
    mUnk_598 = 0;
    mUnk_59e = data_ov048_021486f8[mUnk_08 & 3];
    mUnk_5a2 = 0;
    mUnk_59c = 0;
    mUnk_5a1 = func_ov048_021473b0();
    mUnk_3f4 = *(Unk021487fcFn *) &data_020848dc;
    func_ov048_02147410(data_ov048_021487e0, 0);
    mUnk_51c.func_0201bd60((Unk0201a834A *) this, 0, 0, 0, 0x64000, -0x64000, 0, 0, 0);
    mUnk_51c.func_0201c080();
    return 1;
}

BOOL UnkStruct_021487fc::func_ov048_021470b4() {
    s8 v1 = mUnk_5a0;
    if (v1 == 0) {
        mUnk_5a0 = v1 + 1;
    } else if (v1 != -1) {
        s32 v2 = mUnk_5a2 + mUnk_5a1;
        if (v2 < -127) {
            v2 = -127;
        } else if (v2 > 127) {
            v2 = 127;
        }
        mUnk_5a2 = v2;
        func_ov048_02147288();
        mUnk_59c = mUnk_59c + mUnk_5a2;
        s32 v3 = mUnk_59e;
        if (mUnk_59c > v3) {
            mUnk_59c = v3;
        } else if (mUnk_59c < -v3) {
            mUnk_59c = -v3;
        }
        mUnk_5a1 = func_ov048_021473b0();
        mUnk_9c.mUnk_08 = mUnk_59c;
        func_ov048_02147174();
        func_ov048_021472f8();
    }
    return 1;
}

void UnkStruct_021487fc::func_ov048_02147174() {
    s32 v1 = mUnk_594 + mUnk_598;
    if (v1 < -0x2000) {
        v1 = -0x2000;
    } else if (v1 > 0x2000) {
        v1 = 0x2000;
    }
    mUnk_594 = v1;
    func_ov048_0214721c();
    s32 v2 = mUnk_590 + v1;
    if (v2 < -0x20000) {
        v2 = -0x20000;
    } else if (v2 > 0x20000) {
        v2 = 0x20000;
    }
    mUnk_590 = v2;
    mUnk_5c.mUnk_08 = v2 + mUnk_58c;
    s32 v3 = -mUnk_590 >> 5;
    if (v3 < -0x2000) {
        v3 = -0x2000;
    } else if (v3 > 0x2000) {
        v3 = 0x2000;
    }
    mUnk_598 = v3;
}

void UnkStruct_021487fc::func_ov048_0214721c() {
    s32 v1 = mUnk_594 - (mUnk_594 >> 5);
    mUnk_594 = v1;
    if (v1 <= -256) {
        return;
    }
    if (v1 >= 256) {
        return;
    }
    if (mUnk_590 < 0) {
        mUnk_590 = mUnk_590 + 256;
        if (mUnk_590 > 0) {
            mUnk_590 = 0;
        }
    } else if (mUnk_590 > 0) {
        mUnk_590 = mUnk_590 - 256;
        if (mUnk_590 < 0) {
            mUnk_590 = 0;
        }
    }
}

void UnkStruct_021487fc::func_ov048_02147288() {
    s32 v1 = mUnk_5a2 - (mUnk_5a2 >> 5);
    mUnk_5a2 = v1;
    if (v1 <= -8) {
        return;
    }
    if (v1 >= 8) {
        return;
    }
    s32 v2 = mUnk_59c;
    if (v2 < 0) {
        mUnk_59c = v2 + 8;
        if (mUnk_59c > 0) {
            mUnk_59c = 0;
        }
    } else if (v2 > 0) {
        mUnk_59c = v2 - 8;
        if (mUnk_59c < 0) {
            mUnk_59c = 0;
        }
    }
}

// non-matching: regs: ldr r3, [pc] and mov ip, #192 vs ldr ip, [pc] and mov r3, #192; sub r2, r2, r3
// and mul lr, r4, ip, not sub r2, r2, ip and mul lr, r4, r3; 4 words differ (first +0x1c)
void UnkStruct_021487fc::func_ov048_021472f8() {
    UnkStruct_020a8140 *v1 = (UnkStruct_020a8140 *) mUnk_51c.mUnk_10;
    s32 v2 = 0;
    s32 v3 = 0;
    while (v1 != 0) {
        UnkStruct_020986e0 *v4 = v1->mUnk_04;
        if (v4->mUnk_11c == 1) {
            s32 v5 = (mUnk_5c.mUnk_04 - v4->mUnk_5c.mUnk_04) >> 12;
            v2 = v2 - 0x155;
            v3 = v3 + ((192 * v5) >> 8);
        }
        v1 = v1->mUnk_0c[0];
    }
    s32 v6 = mUnk_5a1 + v3;
    if (v6 < -64) {
        v6 = -64;
    } else if (v6 > 64) {
        v6 = 64;
    }
    mUnk_5a1 = v6;
    s32 v7 = mUnk_598 + v2;
    if (v7 < -0x2000) {
        v7 = -0x2000;
    } else if (v7 > 0x2000) {
        v7 = 0x2000;
    }
    mUnk_598 = v7;
}

s32 UnkStruct_021487fc::func_ov048_021473b0() {
    s32 v1 = -mUnk_59c >> 8;
    if (v1 < -64) {
        v1 = -64;
    } else if (v1 > 64) {
        v1 = 64;
    }
    return v1;
}

void UnkStruct_021487fc::func_ov048_021473dc(s32 a) {
    (this->*mUnk_3f4)(a);
}

BOOL UnkStruct_021487fc::func_ov048_02147410(Unk021487fcFn a, s32 b) {
    if (mUnk_3f4 != a) {
        if (mUnk_3f4 != 0) {
            mUnk_5a0 = -1;
            (this->*mUnk_3f4)(b);
        }
        mUnk_3f4 = a;
        mUnk_5a0 = 0;
        (this->*mUnk_3f4)(b);
    }
    return 1;
}

BOOL UnkStruct_021487fc::func_v15() {
    if (mUnk_3fc[0].func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x5fb), 0, 0) == 0) {
        return 0;
    }
    return mUnk_3fc[1].func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x5ff), 0, 0) != 0;
}

BOOL func_ov048_02147550(void) {
    func_02009c64(0x5fb, 0);
    func_02009c64(0x5ff, 0);
    return 1;
}

inline UnkStruct_021487fc::UnkStruct_021487fc() {}

UnkStruct_021487fc *func_ov048_02147584(void) {
    return new UnkStruct_021487fc();
}
