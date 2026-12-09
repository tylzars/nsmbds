#include "main/code_0201fb30.h"
#include "autoload_3/data_0208b0f4.h"
#include "main/code_02005eb0.h"
#include "main/code_02009560.h"
#include "main/code_0201f2e0.h"
#include "ov011/code_0212b160.h"

void FrameCounter::func_0201feb8() {
    s32 n;

    n = mFrameCountAndClampBits & 0x3fffffff;
    if ((mFrameCountAndClampBits & 0xc0000000) == 0) {
        mUnk_04 = (n + (mUnk_04 + mUnk_08)) % n;
        return;
    }
    mUnk_04 += mUnk_08;
    if (mUnk_04 < 0) {
        mUnk_04 = 0;
    } else if (mUnk_04 >= n) {
        mUnk_04 = n - 1;
    }
}

void FrameCounter::ResetFrameCounter(u32 frameCount, u32 counterFlags, s32 animationSpeed, u16 startFrame) {
    mFrameCountAndClampBits = (frameCount << 12) | counterFlags;
    mUnk_04 = startFrame << 12;
    mUnk_08 = animationSpeed;
}

u16 FrameCounter::GetFrameCount() {
    return (mFrameCountAndClampBits & 0x3fffffff) >> 12;
}

void FrameCounter::ReplaceClampBits(u32 counterFlags) {
    mFrameCountAndClampBits = (mFrameCountAndClampBits & 0x3fffffff) | counterFlags;
}

BOOL FrameCounter::func_0201fe34() {
    if (mUnk_08 < 0) {
        return mUnk_04 <= 0;
    }
    return mUnk_04 >= (s32) (mFrameCountAndClampBits & 0x3fffffff) - 1;
}

BOOL FrameCounter::func_0201fd1c(s32 a) {
    u32 m;
    s32 x;
    u32 f;
    s32 r;
    s32 n;
    s32 p;

    m = mFrameCountAndClampBits;
    p = mUnk_04;
    x = a << 12;
    a = p + mUnk_08;
    n = m & 0x3fffffff;
    f = m & 0xc0000000;
    if (f == 0) {
        if (a < 0) {
            r = (a + n) % n;
            if ((x >= 0 && x < p) || (r <= x && x < n)) {
                return 1;
            }
        } else if (a >= n) {
            r = a % n;
            if ((p <= x && x < n) || x < r) {
                return 1;
            }
        } else if (p <= a) {
            if (p <= x && x < a) {
                return 1;
            }
        } else if (a <= x && x < p) {
            return 1;
        }
    } else {
        if (a < 0) {
            a = 0;
        }
        if (a >= n) {
            a = n - 1;
        }
        if (p <= a) {
            if (x >= p && x < a) {
                return 1;
            }
        } else if (x >= a && x < p) {
            return 1;
        }
    }
    return 0;
}

static inline BOOL func_0201fbfc_inline(void) {
    return data_02085a84 != 0;
}

s32 func_0201fbfc(s32 a) {
    s32 n;
    s32 r;
    s32 i;
    s32 v0;
    s32 v1;
    s32 v2;

    r = a;
    for (i = 0; i < 4; i++) {
        data_0208b0f4[i] = 0x70;
    }
    ResetPathProgress();
    if (func_0201fbfc_inline()) {
        return a;
    }
    if (SplitFlatItemIndex(a, &v0, &v1, &v2) != 0) {
        n = GetItemCount(v0, v1);
        a -= v2;
        if (n > 4) {
            n = 4;
        }
        func_0201f5e8(v0);
        for (i = 0; i < n; i++) {
            if (func_0201fb30(a)) {
                data_0208b0f4[i] = ((u8 *) data_0208b168[7])[10];
                RefreshPathLengths();
                if (IsRememberedCourseCurrent()) {
                    if (data_0208b168[0]->mUnk_01 != 0) {
                        r = a;
                    }
                }
                func_0201f60c(a);
            }
            a++;
        }
        RefreshPathOffsetsAndTotal();
    }
    return r;
}

BOOL func_0201fb30(s32 a) {
    s32 i;
    Unk0201fb30 *p;

    p = NULL;
    if (a < 185 && data_0203cc44[a] != 0x7a5) {
        p = (Unk0201fb30 *) func_02009c64(data_0203cc44[a], 0);
    }
    if (p != NULL) {
        for (i = 0; i < 14; i++) {
            data_0208b168[i] = (Unk0208b168 *) ((u8 *) p + p[i].mUnk_00);
            data_0208b0f8[i] = p[i].mUnk_04;
            gTableRecordCounts[i] = _u32_div_f(data_0208b0f8[i], data_0203c8c8[i]);
        }
        return 1;
    }
    for (i = 0; i < 14; i++) {
        data_0208b168[i] = NULL;
    }
    return 0;
}
