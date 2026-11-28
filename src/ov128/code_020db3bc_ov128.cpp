#include "ov128/code_020db3bc_ov128.h"

UnkStruct_020db3bc::~UnkStruct_020db3bc() {}

UnkStruct_020db4a4::~UnkStruct_020db4a4() {}

static inline void func_ov128_020db4c8_inline(UnkStruct_020db4a4 *a) {
    if (data_ov128_021060f8 == a) {
        data_ov128_021060f8 = a->mUnk_08;
    }
    if (data_ov128_021060e4 == a) {
        data_ov128_021060e4 = a->mUnk_04;
    }
    if (a->mUnk_04 != NULL) {
        a->mUnk_04->mUnk_08 = a->mUnk_08;
    }
    if (a->mUnk_08 != NULL) {
        a->mUnk_08->mUnk_04 = a->mUnk_04;
    }
    a->mUnk_08 = NULL;
    a->mUnk_04 = a->mUnk_08;
}

void func_ov128_020db4c8(void) {
    UnkStruct_020db4a4 *v1 = data_ov128_021060f8;
    s16 v2;
    s16 v3;
    if (data_ov128_021060f0 != NULL && data_ov128_021060ec != NULL) {
        if (func_0204354c(&data_ov128_021060e0, 0, 1) != 0) {
            v2 = data_ov128_021060ec->mUnk_36;
            v3 = data_ov128_021060f0->mUnk_36;
            if (v3 > v2) {
                data_ov128_020ff978 = v2 << 12;
            } else {
                data_ov128_020ff978 = v3 << 12;
            }
            func_ov128_020db4c8_inline(data_ov128_021060f0);
            func_ov128_020db4c8_inline(data_ov128_021060ec);
            data_ov128_021060ec = NULL;
            data_ov128_021060f0 = NULL;
            func_02043464(&data_ov128_020ff980, 0, 2);
        }
        v2 = 0;
        if (data_ov128_020ff978 >> 12 <= 0) {
            return;
        }
        do {
            if (v1 == NULL) {
                return;
            }
            if (v1->mUnk_39 == 1) {
                v1->func_v1(v2);
            }
            v2++;
            v1 = v1->mUnk_08;
        } while (v2 < data_ov128_020ff978 >> 12);
    } else {
        v3 = data_ov128_020ff980;
        if (v3 > 20) {
            v3 = 20;
        }
        func_02043464(&data_ov128_020ff978, v3 << 12, 2048);
        v2 = 0;
        if (data_ov128_020ff978 >> 12 <= 0) {
            return;
        }
        do {
            if (v1 == NULL) {
                return;
            }
            v1->func_v1(v2);
            v2++;
            v1 = v1->mUnk_08;
        } while (v2 < data_ov128_020ff978 >> 12);
    }
}

void func_ov128_020db714(void) {
    UnkStruct_020db4a4 *v1 = data_ov128_021060f8;
    s16 v2 = 0;
    if (data_ov128_020ff978 >> 12 <= 0) {
        return;
    }
    do {
        if (v1 == NULL) {
            return;
        }
        v1->func_ov128_020dc004(v2);
        v2++;
        v1 = v1->mUnk_08;
    } while (v2 < data_ov128_020ff978 >> 12);
}

u8 func_ov128_020db774(void) {
    u8 v1 = 0;
    s32 v2 = 0;
    s32 v3;
    for (v3 = 0; v3 < 8; v3++) {
        v2 += data_ov128_020ff9b4[v3];
    }
    v2 = v2 * (s32) ((func_0200e6f4() & 0x7fffffff) >> 19) >> 12;
    for (v3 = 0; v3 < 8; v3++) {
        v2 -= data_ov128_020ff9b4[v3];
        if (v2 < 0) {
            v1 = v3;
            data_ov128_020ff9b4[v3]--;
            break;
        }
    }
    return v1;
}

// non-matching: regs: v1 is in r1 and v2 in r2 (asr at +0x18, cmp #20, movgt #20, final cmp), not v1 in r2 and v2 in
// r1; 5 words differ (first +0x18)
BOOL func_ov128_020db7f8(void) {
    BOOL v3 = 0;
    s32 v2 = (s16) (data_ov128_020ff978 >> 12);
    s32 v1 = (s16) data_ov128_020ff980;
    if (v1 > 20) {
        v1 = 20;
    }
    if (v2 == v1) {
        if (data_ov128_021060fc == NULL) {
            if (data_ov128_021060f0 == NULL || data_ov128_021060ec == NULL) {
                v3 = 1;
            }
        }
    }
    return v3;
}

// non-matching: regs: v1 is in r1 and v2 in r2 (asr at +0x18, cmp #20, movgt #20, final cmp), not v1 in r2 and v2 in
// r1; 5 words differ (first +0x18)
BOOL func_ov128_020db878(void) {
    BOOL v3 = 1;
    s32 v2 = (s16) (data_ov128_020ff978 >> 12);
    s32 v1 = (s16) data_ov128_020ff980;
    if (v1 > 20) {
        v1 = 20;
    }
    if (v2 == v1) {
        if (data_ov128_021060fc == NULL) {
            if (data_ov128_021060f0 == NULL || data_ov128_021060ec == NULL) {
                v3 = 0;
            }
        }
    }
    return v3;
}

BOOL func_ov128_020db8f8(void) {
    UnkStruct_020db4a4 *v1;
    UnkStruct_020db4a4 *v2;
    for (v1 = data_ov128_021060f8; v1 != NULL && v1->mUnk_36 < 20; v1 = v1->mUnk_08) {
        for (v2 = v1->mUnk_08; v2 != NULL && v2->mUnk_36 < 20; v2 = v2->mUnk_08) {
            if (v1->func_ov128_020dbf60(v2)) {
                return 1;
            }
        }
    }
    return 0;
}
