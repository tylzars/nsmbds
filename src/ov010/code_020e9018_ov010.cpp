#include "ov010/code_020e8168.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

UnkStruct_020e91dc::UnkStruct_020e91dc() {
    mUnk_18 = 0;
    mUnk_1c = 0;
    mUnk_1e = 0;
    mUnk_20 = 0;
    mUnk_21 = 0;
}

UnkStruct_020e91dc::~UnkStruct_020e91dc() {}

UnkStruct_020e9170::UnkStruct_020e9170() {
    mUnk_04[0] = 0;
    mUnk_04[1] = 0;
    mUnk_04[2] = 0;
    mUnk_0a[0] = -1;
    mUnk_0a[1] = -1;
    mUnk_0a[2] = -1;
    mUnk_0a[0] = -1;
    mUnk_0a[1] = -1;
    mUnk_0a[2] = -1;
}

UnkStruct_020e9170::~UnkStruct_020e9170() {}

s16 UnkStruct_020e9170::func_ov010_020e9120(s16 *a, s16 b, s16 c) {
    *a = *a + c;
    if (c < 0) {
        if (*a < b) {
            *a = b;
        }
    } else if (c > 0) {
        if (*a > b) {
            *a = b;
        }
    }
    s32 v1 = b - *a;
    if (v1 < 0) {
        v1 = -v1;
    }
    return v1;
}

BOOL UnkStruct_020e9170::func_ov010_020e9018(s32 a, s32 b) {
    s16 v1 = (a & 0x1f) << 8;
    s16 v2 = ((a & 0x3e0) >> 5) << 8;
    s16 v3 = ((a & 0x7c00) >> 10) << 8;
    if (mUnk_0a[0] != v1 || mUnk_0a[1] != v2 || mUnk_0a[2] != v3) {
        mUnk_10[0] = b * (v1 - mUnk_04[0]) >> 8;
        mUnk_10[1] = b * (v2 - mUnk_04[1]) >> 8;
        mUnk_10[2] = b * (v3 - mUnk_04[2]) >> 8;
    }
    mUnk_0a[0] = v1;
    mUnk_0a[1] = v2;
    mUnk_0a[2] = v3;
    s16 v4 = func_ov010_020e9120(&mUnk_04[0], mUnk_0a[0], mUnk_10[0]);
    s16 v5 = func_ov010_020e9120(&mUnk_04[1], mUnk_0a[1], mUnk_10[1]);
    s16 v6 = func_ov010_020e9120(&mUnk_04[2], mUnk_0a[2], mUnk_10[2]);
    if (v4 == 0 && v5 == 0 && v6 == 0) {
        return 1;
    }
    return 0;
}
