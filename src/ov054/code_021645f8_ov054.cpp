#include "ov054/code_021645f8_ov054.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

Unk02171954 data_ov054_02171954[3] = {
    {0, &UnkStruct_021702c8::func_ov054_02164e68, 0},
    {0, &UnkStruct_021702c8::func_ov054_0216511c, 0},
    {&UnkStruct_021702c8::func_ov054_02164e24, &UnkStruct_021702c8::func_ov054_02164a84, 0}};

UnkStruct_021702c8::~UnkStruct_021702c8() {}

void func_ov054_021646e0(s32 a, s32 b) {
    func_ov054_0216621c(&data_ov054_0217199c, a, b);
}

BOOL UnkStruct_021702c8::func_v7() {
    if (func_ov000_0209adb0(2) == 1) {
        return 0;
    }
    return func_ov000_0209dab8();
}

BOOL UnkStruct_021702c8::func_v9() {
    func_ov054_02164744();
    func_ov054_02165e68();
    return 1;
}

// non-matching: size, frame: push {r4, lr} vs push {r4, r5, r6, lr}; no sub sp, sp, #16 at entry and no add sp, sp, #16
// before the pop; size 0xe0 vs 0xf4
void UnkStruct_021702c8::func_ov054_02164744() {
    s8 v1 = data_02085a7c;
    s32 v2 = 0x10000;
    if (mUnk_479 == 0) {
        v2 = 0x100000;
    }
    s32 v3 = data_ov000_020caf20[v1].mUnk_00;
    s32 v4 = mUnk_5c.mUnk_04;
    s32 v5;
    if ((data_ov000_020ca8c0 & 0x2000) == 0) {
        mUnk_440 = data_ov000_020cae1c[v1];
        mUnk_444 = 0;
        v5 = v3 - v4;
    } else {
        s32 v6 = v3 - mUnk_438;
        mUnk_5c.mUnk_04 = v4 - v6;
        mUnk_444 += v6;
        v5 = data_ov000_020caf20[v1].mUnk_00 - mUnk_5c.mUnk_04;
    }
    mUnk_438 = data_ov000_020caf20[v1].mUnk_00;
    if (v5 >= v2) {
        mUnk_5c.mUnk_04 += v2;
    } else if (v5 <= -v2) {
        mUnk_5c.mUnk_04 -= v2;
    }
    if (mUnk_5c.mUnk_04 < data_ov000_020cae60[v1][0]) {
        mUnk_5c.mUnk_04 = data_ov000_020cae60[v1][0];
    }
    mUnk_40c.mUnk_04 = mUnk_5c.mUnk_04;
}

BOOL UnkStruct_021702c8::func_v20() {
    s8 v1 = data_02085a7c;
    func_ov054_02164990();
    if (mUnk_0c == 0x119) {
        UnkStruct_02039208 v2;
        v2.mUnk_04 = data_ov000_020cae1c[v1];
        v2.mUnk_04 += data_ov000_020cada4[v1] >> 1;
        v2.mUnk_08 = mUnk_40c.mUnk_08;
        v2.mUnk_08 -= 0x20000;
        v2.mUnk_0c = mUnk_40c.mUnk_0c;
        mUnk_424 = func_02022890(mUnk_424, 0x74, v2, 0, 0, 0, 0);
        mUnk_428 = func_02022890(mUnk_428, 0x75, v2, 0, 0, 0, 0);
    }
    s32 v3 = data_ov000_020caf40[v1].mUnk_00;
    if (mUnk_40c.mUnk_08 + v3 >= 0x70000) {
        mUnk_40c.mUnk_08 = 0x70000 - v3;
    }
    s32 v4 = data_ov000_020cadb4[v1];
    mUnk_f0 = v4;
    mUnk_f4 = v4;
    mUnk_f8 = v4;
    s32 v5 = data_ov000_020cae1c[v1];
    if (data_ov000_020cacdc[v1] == 0) {
        mUnk_45c = v5;
    } else {
        data_ov054_0217199c.mUnk_c74 += mUnk_45c - v5;
    }
    func_ov054_021664a8(&data_ov054_0217199c);
    return 1;
}

void UnkStruct_021702c8::func_ov054_02164990() {
    (this->*mUnk_408->mUnk_08)();
}

BOOL UnkStruct_021702c8::func_ov054_021649c8(s32 a) {
    if (mUnk_478 == a) {
        return 0;
    }
    if (mUnk_408 != 0 && mUnk_408->mUnk_10 != 0) {
        (this->*mUnk_408->mUnk_10)();
    }
    mUnk_478 = a;
    mUnk_408 = &data_ov054_02171954[mUnk_478];
    if (mUnk_408->mUnk_00 != 0) {
        (this->*mUnk_408->mUnk_00)();
    }
    return 1;
}

// non-matching: regs: lsl r4, r1, #1 and mla r3, ip, r3, lr vs lsl lr, r1, #1 and mla r3, ip, r3, r4; ldr r2, [r0,
// #1100] and ldrsh r2, [r1, r2] vs ldr r1, [r0, #1100] and ldrsh r2, [r2, r1] at +0x19c and +0x2bc; 19 words differ
// (first +0x24)
void UnkStruct_021702c8::func_ov054_02164a84() {
    if (mUnk_448 == 0) {
        s32 v1 = mUnk_44c >> 5;
        s32 v2 = mUnk_42c >> 5;
        mUnk_454 = v2 * data_ov054_0216c390[v1 * 2] + mUnk_454;
        s32 v3 = mUnk_454 * data_ov054_0216c391[v1 * 2];
        if (mUnk_47a != 0) {
            v3 = -v3;
        }
        if (v1 != 0) {
            v3 >>= 1;
        }
        mUnk_430 += v3;
        mUnk_40c.mUnk_08 = mUnk_5c.mUnk_08 + mUnk_430;
        data_ov000_020cadac[data_02085a7c] = data_ov000_020cae0c[data_02085a7c];
        data_ov000_020cae0c[data_02085a7c] = mUnk_40c.mUnk_08;
        mUnk_44c -= 1;
        if (mUnk_44c == 0) {
            mUnk_448 = 1;
        }
    } else if (mUnk_448 == 1) {
        if (mUnk_47a != 0) {
            mUnk_430 -= mUnk_42c;
            if (mUnk_430 < 0) {
                mUnk_430 = 0;
                mUnk_47a = 0;
                mUnk_47e = mUnk_482;
                mUnk_450 = 0x8000;
                mUnk_448 = 2;
            }
        } else {
            mUnk_430 += mUnk_42c;
            if (mUnk_430 >= mUnk_458) {
                mUnk_430 = mUnk_458;
                mUnk_47a = mUnk_47a + 1;
                mUnk_47e = mUnk_480;
                mUnk_450 = 0x8000;
                mUnk_448 = 2;
            }
        }
        mUnk_40c.mUnk_08 = mUnk_5c.mUnk_08 + mUnk_430;
        data_ov000_020cadac[data_02085a7c] = data_ov000_020cae0c[data_02085a7c];
        data_ov000_020cae0c[data_02085a7c] = mUnk_40c.mUnk_08;
    } else if (mUnk_448 == 2) {
        s32 v4 = (s32) ((u32) (mUnk_44c << 25) >> 16) >> 4;
        s32 v5 = MUL_FIXED12_ROUNDED(mUnk_450, data_02080304[v4 * 2]);
        mUnk_40c.mUnk_08 = v5 + (mUnk_5c.mUnk_08 + mUnk_430);
        data_ov000_020cadac[data_02085a7c] = data_ov000_020cae0c[data_02085a7c];
        data_ov000_020cae0c[data_02085a7c] = mUnk_40c.mUnk_08;
        if (mUnk_430 == 0) {
            mUnk_44c -= 1;
            mUnk_44c &= 0x7f;
        } else if (mUnk_430 == mUnk_458) {
            mUnk_44c += 1;
            mUnk_44c &= 0x7f;
        }
        mUnk_450 -= 0x80;
        if (mUnk_450 <= 0x3000) {
            mUnk_448 = 3;
        }
    } else if (mUnk_448 == 3) {
        if (mUnk_47e != 0) {
            mUnk_47e -= 1;
        } else if ((mUnk_44c & 0x7f) == 0) {
            mUnk_454 = mUnk_42c;
            mUnk_44c = 0x3f;
            mUnk_448 = 0;
            return;
        }
        s32 v6 = (s32) ((u32) (mUnk_44c << 25) >> 16) >> 4;
        s32 v7 = MUL_FIXED12_ROUNDED(data_02080304[v6 * 2], 0x3000);
        mUnk_40c.mUnk_08 = v7 + (mUnk_5c.mUnk_08 + mUnk_430);
        data_ov000_020cadac[data_02085a7c] = data_ov000_020cae0c[data_02085a7c];
        data_ov000_020cae0c[data_02085a7c] = mUnk_40c.mUnk_08;
        if (mUnk_430 == 0) {
            mUnk_44c -= 1;
            mUnk_44c &= 0x7f;
        } else if (mUnk_430 == mUnk_458) {
            mUnk_44c += 1;
            mUnk_44c &= 0x7f;
        }
    }
}

void UnkStruct_021702c8::func_ov054_02164e24() {
    mUnk_480 = (mUnk_08 >> 28) & 0xf;
    mUnk_480 = mUnk_480 * 60;
    mUnk_482 = (mUnk_08 >> 24) & 0xf;
    mUnk_482 = mUnk_482 * 60;
}

void UnkStruct_021702c8::func_ov054_02164e68() {
    if (mUnk_47a == 0) {
        mUnk_468 = mUnk_460;
        do {
            if ((mUnk_470 & mUnk_468) == 0) {
                if ((mUnk_468 & data_0208af3c) != 0) {
                    mUnk_470 |= mUnk_468;
                    mUnk_334 <<= 1;
                    mUnk_430 = 0;
                    mUnk_47a = 1;
                    break;
                }
            } else {
                if ((mUnk_468 & data_0208af3c) == 0) {
                    mUnk_470 ^= mUnk_468;
                    mUnk_334 >>= 1;
                    mUnk_430 = 0;
                    mUnk_47a = -1;
                    break;
                }
            }
            mUnk_468 <<= 1;
            if (mUnk_468 == 0) {
                break;
            }
        } while (mUnk_468 <= mUnk_334);
    } else if (mUnk_47a > 0) {
        mUnk_430 += mUnk_42c;
        func_02012314(0x179, 0);
        s32 v1 = mUnk_430 & -0x1000;
        if (v1 < 0) {
            v1 = -v1;
        }
        if (v1 >= mUnk_458) {
            mUnk_40c.mUnk_08 = (mUnk_5c.mUnk_08 + mUnk_458) & -0x1000;
            mUnk_5c.mUnk_08 = mUnk_40c.mUnk_08;
            mUnk_430 = 0;
            mUnk_47a = 0;
        }
    } else {
        mUnk_430 -= mUnk_42c;
        func_02012314(0x17a, 0);
        s32 v1 = mUnk_430 & -0x1000;
        if (v1 < 0) {
            v1 = -v1;
        }
        if (v1 >= mUnk_458) {
            mUnk_40c.mUnk_08 = (mUnk_5c.mUnk_08 - mUnk_458) & -0x1000;
            mUnk_5c.mUnk_08 = mUnk_40c.mUnk_08;
            mUnk_430 = 0;
            mUnk_47a = 0;
        }
    }
    if (mUnk_479 == 1) {
        mUnk_40c.mUnk_08 = mUnk_5c.mUnk_08 + mUnk_430;
        data_ov000_020cadac[data_02085a7c] = data_ov000_020cae0c[data_02085a7c];
        data_ov000_020cae0c[data_02085a7c] = mUnk_40c.mUnk_08;
    }
}
