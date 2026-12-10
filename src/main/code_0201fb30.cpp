#include "main/code_0201fb30.h"
#include "autoload_3/data_0208b0f4.h"
#include "main/code_02005eb0.h"
#include "main/code_02009560.h"
#include "main/code_0201f2e0.h"
#include "ov011/code_0212b160.h"
#include "main/code_02006b64.h"

void FrameCounter::AdvanceFrame() {
    s32 n;

    n = mFrameCountAndClampBits & 0x3fffffff;
    if ((mFrameCountAndClampBits & 0xc0000000) == 0) {
        mFramePosition = (n + (mFramePosition + mSpeedPerCall)) % n;
        return;
    }
    mFramePosition += mSpeedPerCall;
    if (mFramePosition < 0) {
        mFramePosition = 0;
    } else if (mFramePosition >= n) {
        mFramePosition = n - 1;
    }
}

void FrameCounter::ResetFrameCounter(u32 frameCount, u32 counterFlags, s32 animationSpeed, u16 startFrame) {
    mFrameCountAndClampBits = (frameCount << 12) | counterFlags;
    mFramePosition = startFrame << 12;
    mSpeedPerCall = animationSpeed;
}

u16 FrameCounter::GetFrameCount() {
    return (mFrameCountAndClampBits & 0x3fffffff) >> 12;
}

void FrameCounter::ReplaceClampBits(u32 counterFlags) {
    mFrameCountAndClampBits = (mFrameCountAndClampBits & 0x3fffffff) | counterFlags;
}

BOOL FrameCounter::IsAtEnd() {
    if (mSpeedPerCall < 0) {
        return mFramePosition <= 0;
    }
    return mFramePosition >= (s32) (mFrameCountAndClampBits & 0x3fffffff) - 1;
}

BOOL FrameCounter::DoesStepPassFrame(s32 a) {
    u32 m;
    s32 x;
    u32 f;
    s32 r;
    s32 n;
    s32 p;

    m = mFrameCountAndClampBits;
    p = mFramePosition;
    x = a << 12;
    a = p + mSpeedPerCall;
    n = m & 0x3fffffff;
    f = m & 0xc0000000;
    if (f == 0) {
        if (a < 0) {
            r = (a + n) % n;
            if ((x >= 0 && x < p) || (r <= x && x < n)) {
                return TRUE;
            }
        } else if (a >= n) {
            r = a % n;
            if ((p <= x && x < n) || x < r) {
                return TRUE;
            }
        } else if (p <= a) {
            if (p <= x && x < a) {
                return TRUE;
            }
        } else if (a <= x && x < p) {
            return TRUE;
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
                return TRUE;
            }
        } else if (x >= a && x < p) {
            return TRUE;
        }
    }
    return FALSE;
}

static inline BOOL func_0201fbfc_inline(void) {
    return gLinkSessionKind != 0;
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
            if (TryLoadCourseTables(a)) {
                data_0208b0f4[i] = ((u8 *) gCourseTables[7])[10];
                RefreshPathLengths();
                if (IsRememberedCourseCurrent()) {
                    if (gCourseTables[0]->mUnk_01 != 0) {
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

BOOL TryLoadCourseTables(s32 flatIndex) {
    s32 i;
    Unk0201fb30 *p;

    p = NULL;
    if (flatIndex < 185 && data_0203cc44[flatIndex] != 0x7a5) {
        p = (Unk0201fb30 *) AcquireHeapFileInActiveSlots(data_0203cc44[flatIndex], 0);
    }
    if (p != NULL) {
        for (i = 0; i < 14; i++) {
            gCourseTables[i] = (Unk0208b168 *) ((u8 *) p + p[i].mUnk_00);
            data_0208b0f8[i] = p[i].mUnk_04;
            gTableRecordCounts[i] = _u32_div_f(data_0208b0f8[i], data_0203c8c8[i]);
        }
        return TRUE;
    }
    for (i = 0; i < 14; i++) {
        gCourseTables[i] = NULL;
    }
    return FALSE;
}
