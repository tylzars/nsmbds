#include "ov008/code_020d9dc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_020d2264::~UnkStruct_020d2264() {}

UnkStruct_020d2264::UnkStruct_020d2264() : mUnk_2060(0) {}

u8 func_ov008_020da724(void) {
    return func_ov008_020da730();
}

// non-matching: a in r7 and the `mov r7, #1` value in r8, not r8 and r7; `mov r7, #0` at +0x8 with `mov r6, r7` and
// `mov r5, r7` before the func_ov008_020cda7c call, not `mov r6, #0` after it followed by `mov r5, r6` and `mov r8,
// r6`; 14 words differ (first +0x8)
u8 func_ov008_020da730(void) {
    u8 v2 = data_02088bdc.mUnk_20;
    u8 v1 = data_02088bdc.mUnk_40;
    u32 a = 0;
    u32 v4 = 0;
    u32 v5 = 0;
    u32 v3 = func_ov008_020cda7c(v1);
    for (; a < v3; a++) {
        if (func_ov008_020da7f4(v2, v1, a) != 0) {
            v4 = v4 | (1 << a);
            v5++;
        }
    }
    if (v5 != 0) {
        u32 v6 = (v5 * (func_0200e6f4() & 0x7fff)) >> 15;
        u32 v7 = 0;
        for (u32 b = 0; b < v3; b++) {
            if (((v4 >> b) & 1) != 0) {
                if (v6 == v7) {
                    return b;
                }
                v7++;
            }
        }
    }
    return 0xff;
}

BOOL func_ov008_020da7f4(s32 a, s32 b, s32 c) {
    if (func_ov008_020cda4c(b, c, 1) == 0 || func_ov008_020cda4c(b, c, 4) != 0 || func_ov008_020cda4c(b, c, 64) != 0) {
        return FALSE;
    }
    if (b == 7 && (u8) (data_02088c4c.mUnk_00[b][6] & 0x80) == 0) {
        for (u8 *p = data_ov008_020e2e3c; p < data_ov008_020e2e3c + 5; p++) {
            if (*p == c) {
                return FALSE;
            }
        }
    }
    s32 v1 = 0;
    for (s32 d = 0; d < 2; d++) {
        if (c == data_02088bdc.mUnk_228.mUnk_00[b][d][0]) {
            v1 = 1;
            break;
        }
    }
    if (v1 != 0) {
        return FALSE;
    }
    if (a == b) {
        s32 v2 = (data_ov008_020ee408[c].mUnk_0c << 12) - (s32) data_ov008_020ee3c4;
        if (v2 < 0) {
            v2 = -v2;
        }
        if (v2 < 0xc0000) {
            return FALSE;
        }
    }
    Unk020ee424A *v3 = (Unk020ee424A *) func_ov008_020cda94(b, c);
    s32 v4 = 0;
    for (u32 e = 0; e < 4; e++, v3++) {
        if (v3->mUnk_00 == 0xff) {
            break;
        }
        if (func_ov008_020da9a4(b, v3) != 0) {
            v4++;
        }
    }
    if (v4 == 0) {
        return FALSE;
    }
    return TRUE;
}

BOOL func_ov008_020da9a4(s32 a, Unk020ee424A *b) {
    if ((b->mUnk_02 & 0x10) != 0) {
        return FALSE;
    }
    if ((u8) (data_02088d14.mUnk_00[a][b->mUnk_01] & 0x40) == 0) {
        if (func_ov008_020cda24(a, b->mUnk_01, 1) != 0) {
            return FALSE;
        }
    }
    return func_ov008_020daa18(a, b);
}

BOOL func_ov008_020daa18(s32 a, Unk020ee424A *b) {
    if (func_ov008_020cda4c(a, b->mUnk_00, 8) == 0) {
        return TRUE;
    }
    if (func_ov008_020cda4c(a, b->mUnk_00, 1) == 0) {
        return FALSE;
    }
    if (func_ov008_020cda4c(a, b->mUnk_00, 4) != 0 || func_ov008_020cda4c(a, b->mUnk_00, 64) != 0) {
        return FALSE;
    }
    return TRUE;
}
