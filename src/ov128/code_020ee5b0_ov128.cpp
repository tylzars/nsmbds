#include "ov128/code_020ee5b0_ov128.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

UnkStruct_020ee5b0::~UnkStruct_020ee5b0() {}

UnkStruct_020ee7d0::~UnkStruct_020ee7d0() {}

void UnkStruct_020ee5b0::func_ov128_020ee7e4() {
    for (s32 i = 0; i < 32; i++) {
        if (mUnk_6f30[i].mUnk_28 != 0) {
            func_ov127_0209a1a8(
                data_ov128_02104178[mUnk_6f30[i].mUnk_24], mUnk_6f30[i].mUnk_00.mUnk_04 >> 12,
                ((mUnk_6f30[i].mUnk_00.mUnk_08 - mUnk_6f30[i].mUnk_00.mUnk_0c - mUnk_5c20.mUnk_08) >> 12) - 272, -1, 0,
                0);
        }
    }
}

void UnkStruct_020ee5b0::func_ov128_020ee86c() {
    for (s32 i = 0; i < 32; i++) {
        if (mUnk_6f30[i].mUnk_28 != 0) {
            if (mUnk_6f30[i].mUnk_20 > 0) {
                mUnk_6f30[i].mUnk_20--;
                if (mUnk_6f30[i].mUnk_20 <= 0) {
                    mUnk_6f30[i].mUnk_28 = 0;
                    return;
                }
            }
            mUnk_6f30[i].mUnk_10.mUnk_0c -= 512;
            mUnk_6f30[i].mUnk_00.func_ov000_020a0aac_inline(mUnk_6f30[i].mUnk_10);
            if (mUnk_6f30[i].mUnk_10.mUnk_0c < 0 && mUnk_6f30[i].mUnk_00.mUnk_0c < 0) {
                mUnk_6f30[i].mUnk_28 = 0;
                return;
            }
        }
    }
}

void UnkStruct_020ee5b0::func_ov128_020ee95c() {
    for (s32 i = 0; i < 32; i++) {
        mUnk_6f30[i].mUnk_00.mUnk_04 = 0;
        mUnk_6f30[i].mUnk_00.mUnk_08 = 0;
        mUnk_6f30[i].mUnk_00.mUnk_0c = 0;
        mUnk_6f30[i].mUnk_10.mUnk_04 = 0;
        mUnk_6f30[i].mUnk_10.mUnk_08 = 0;
        mUnk_6f30[i].mUnk_10.mUnk_0c = 0;
        mUnk_6f30[i].mUnk_20 = 0;
        mUnk_6f30[i].mUnk_28 = 0;
        mUnk_6f30[i].mUnk_24 = 0;
    }
}

BOOL UnkStruct_020ee5b0::func_ov128_020ee9a0(UnkStruct_02039208 *a) {
    s32 v1 = a->mUnk_04;
    if (v1 < 0) {
        return 1;
    }
    if (v1 >= 0x100000) {
        return 1;
    }
    s32 v2 = a->mUnk_08;
    if (v2 < 0) {
        return 0;
    }
    if (v2 >= mUnk_6f24 << 16) {
        return 0;
    }
    if (v2 >= mUnk_5c20.mUnk_08 + 0x1d0000) {
        return 0;
    }
    s32 v3 = v1 >> 12;
    s32 v4 = v2 >> 12;
    u16 v5 = *(u16 *) ((u8 *) this + v3 / 16 * 736 + v4 / 16 * 2 + 0x2dda);
    s32 v7 = v4 & 15;
    s32 v6 = v3 & 15;
    s32 v8 = v6 + v7;
    s32 v9 = v6 - v7;
    switch (v5) {
        case 0:
        case 13:
            return 0;
        case 16:
            return 1;
        case 17:
        case 27:
            if ((v3 & 8) == 0) {
                return 1;
            }
            return 0;
        case 18:
            if (v8 < 24) {
                return 1;
            }
            return 0;
        case 19:
            if (v8 < 8) {
                return 1;
            }
            return 0;
        case 20:
            if (v9 < 8) {
                return 1;
            }
            return 0;
        case 21:
            if (v9 < -8) {
                return 1;
            }
            return 0;
        case 22:
        case 28:
            if ((v3 & 8) != 0) {
                return 1;
            }
            return 0;
        case 23:
            if (v9 >= 8) {
                return 1;
            }
            return 0;
        case 24:
            if (v9 >= -8) {
                return 1;
            }
            return 0;
        case 25:
            if (v8 >= 24) {
                return 1;
            }
            return 0;
        case 26:
            if (v8 >= 8) {
                return 1;
            }
            return 0;
        case 12:
            return 0;
        default:
            return 0;
    }
}

BOOL UnkStruct_020ee5b0::func_ov128_020eeb84(UnkStruct_02039208 *a) {
    for (s32 i = 0; i < 128; i++) {
        if (mUnk_5d70[i] == 1) {
            s32 v1 = mUnk_5df0[i].mUnk_04;
            s32 v2 = a->mUnk_04;
            if (v2 >= v1 + 0x10000) {
                continue;
            }
            if (v2 < v1 - 0x10000) {
                continue;
            }
            s32 v3 = mUnk_5df0[i].mUnk_08;
            s32 v4 = a->mUnk_08;
            if (v4 >= v3 + 0x8000) {
                continue;
            }
            if (v4 < v3 - 0x8000) {
                continue;
            }
            s32 v5 = v3 - v4;
            s32 v6 = v1 - v2;
            if ((s32) (((s64) v6 * v6 + 0x800) >> 12) + (s32) (((s64) v5 * v5 + 0x800) >> 12) / 4 > 0x100000) {
                continue;
            }
            mUnk_65f0[i] = 1;
            if (mUnk_63f0[i] == 1) {
                mUnk_6efe = 1;
                mUnk_6f00.mUnk_04 = mUnk_5df0[i].mUnk_04;
                mUnk_6f00.mUnk_08 = mUnk_5df0[i].mUnk_08;
            }
            return 1;
        }
    }
    return 0;
}

// non-matching: size: no stmfd sp!, {lr} and sub sp, sp, #4 at entry, and each return is bx lr, not add sp, sp, #4 and
// ldmfd sp!, {pc}; v2 >> 12 is kept in r1 (asr r1, r1, #12), with no asr r2, r1, #12 after the ldrh ip, [r0, #218]; v7
// in r2, not r1; asr ip, r3, #4 in the second branch, not asr lr, r3, #4; size 0x1e8 vs 0x240
BOOL UnkStruct_020ee5b0::func_ov128_020eecac(UnkStruct_02039208 *a) {
    s32 v1 = a->mUnk_08;
    if (v1 < -0x20000) {
        return 1;
    }
    if (v1 >= mUnk_6f24 << 16) {
        return 1;
    }
    if (v1 >= mUnk_5c20.mUnk_08 + 0x1d0000) {
        return 1;
    }
    s32 v2 = a->mUnk_04;
    if (v2 < 0) {
        return 1;
    }
    if (v2 >= 0x100000) {
        return 1;
    }
    u16 v3;
    if (v1 < 0) {
        v3 = *(u16 *) ((u8 *) this + (v2 >> 12) / 16 * 736 + 0x2dda);
    } else {
        v3 = *(u16 *) ((u8 *) this + (v2 >> 12) / 16 * 736 + (v1 >> 12) / 16 * 2 + 0x2dda);
    }
    s32 v4 = v1 >> 12;
    s32 v5 = v2 >> 12;
    s32 v6 = v4 & 15;
    s32 v7 = v5 & 15;
    s32 v8 = v7 + v6;
    s32 v9 = v7 - v6;
    switch (v3) {
        case 0:
        case 13:
            return 0;
        case 1:
            return 1;
        case 2:
        case 14:
            if ((v5 & 8) == 0) {
                return 1;
            }
            return 0;
        case 3:
            if (v8 < 24) {
                return 1;
            }
            return 0;
        case 4:
            if (v8 < 8) {
                return 1;
            }
            return 0;
        case 5:
            if (v9 < 8) {
                return 1;
            }
            return 0;
        case 6:
            if (v9 < -8) {
                return 1;
            }
            return 0;
        case 7:
        case 15:
            if ((v5 & 8) != 0) {
                return 1;
            }
            return 0;
        case 8:
            if (v9 >= 8) {
                return 1;
            }
            return 0;
        case 9:
            if (v9 >= -8) {
                return 1;
            }
            return 0;
        case 10:
            if (v8 >= 24) {
                return 1;
            }
            return 0;
        case 11:
            if (v8 >= 8) {
                return 1;
            }
            return 0;
        case 12:
            return 0;
        default:
            return 0;
    }
}
