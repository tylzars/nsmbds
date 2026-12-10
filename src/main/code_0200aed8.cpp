#include "main/code_0200aed8.h"
#include "autoload_3/data_0208b0f4.h"
#include "main/code_02025a44.h"
#include "ov000/code_020ac7bc.h"
#include "main/code_0201fb30.h"
#include "main/code_02006b64.h"
#include "ov000/code_020a12dc.h"

PlaneVector func_0200b2ac(s32 b, s32 c, s16 d) {
    PlaneVector a;
    s32 i = (u16) d >> 4;
    s32 s = data_02080304[i * 2];
    s32 t = data_02080304[i * 2 + 1];

    a.mX = (s32) (((s64) b * t + 0x800) >> 12) - (s32) (((s64) c * s + 0x800) >> 12);
    a.mY = (s32) (((s64) b * s + 0x800) >> 12) + (s32) (((s64) c * t + 0x800) >> 12);
    return a;
}

PlaneVector func_0200b288(PlaneVector *b, s16 c) {
    return func_0200b2ac(b->mX, b->mY, c);
}

void CopyMatrix(s32 *a, s32 *b) {
    s32 i;

    for (i = 0; i < 9; i++) {
        b[i] = a[i];
    }
}

// The wrapped x test runs only under the same two conditions as in IsBoundsOutsideViewPadded.
BOOL IsBoundsOutsideViewPaddedWrapped(Vector *position, const BoundsRect *boundsRect, s8 slotIndex, s32 rectId) {
    u8 k = 0;
    if (!(data_ov000_020ca8d0 & COURSE_SCENE_FLAG_WRAP_LEVEL_1) && func_0200b0f0(rectId) != 0x27) {
        u32 tab1c;
        u32 bound;
        u32 maskPlusOne;
        s32 p;
        u32 x;
        u32 diff;
        p = boundsRect->mHalfWidth + 0x50000;
        Vector o(p, 0, 0);
        x = position->x + boundsRect->mOffsetX - p;
        tab1c = gViewLeft[slotIndex];
        x &= gWrapMask;
        maskPlusOne = gWrapMask + 1;
        x -= maskPlusOne;
        diff = x;
        diff -= tab1c;
        bound = gViewWidth[slotIndex] + p * 2;
        if ((diff + p * 2) <= bound) {
            k++;
        }
        x = x & gWrapMask;
        if ((x - tab1c + (u32) p * 2) <= bound) {
            k++;
        }
        if ((x - (tab1c + maskPlusOne) + p * 2u) <= bound) {
            k++;
        }
        if ((x - (tab1c - maskPlusOne) + (s32) ((u64) p << 1)) <= bound) {
            k++;
        }
        if (k == 0) {
            return TRUE;
        }
    }
    s32 r;
    if ((u8) (gCourseTables[0]->mBits & 8)) {
        r = boundsRect->mHalfHeight + 0xc0000;
    } else {
        r = boundsRect->mHalfHeight + 0x100000;
    }
    s32 q = position->y + boundsRect->mOffsetY;
    Vector o2(0, r, 0);
    s32 w = q + o2.y + gViewTop[slotIndex];
    w = -w;
    Vector v(0, w, 0);
    return (u32) (v.y + o2.y * 2) > (u32) (gViewHeight[slotIndex] + o2.y * 2);
}

u16 func_0200b0f0(s32 a) {
    return data_ov000_020cae98[a];
}

// The x test runs only while bit 0x1000 of data_ov000_020ca8d0 is clear and the table value for d is not 0x27.
BOOL IsBoundsOutsideViewPadded(Vector *position, const BoundsRect *boundsRect, s8 slotIndex, s32 rectId) {
    s32 w = boundsRect->mHalfWidth + 0x50000;
    s32 r = (u8) (gCourseTables[0]->mBits & 8) ? boundsRect->mHalfHeight + 0xc0000 : boundsRect->mHalfHeight + 0x100000;
    Vector o(w, r, 0);
    s32 py = position->y + boundsRect->mOffsetY;
    s32 relX = (position->x + boundsRect->mOffsetX) - o.x - gViewLeft[slotIndex];
    s32 relY = -(py + o.y + gViewTop[slotIndex]);
    Vector u(relX, relY, 0);
    if (!(data_ov000_020ca8d0 & COURSE_SCENE_FLAG_WRAP_LEVEL_1) && func_0200b0f0(rectId) != 0x27) {
        if ((u32) (u.x + o.x * 2) > (u32) (gViewWidth[slotIndex] + o.x * 2)) {
            return TRUE;
        }
    }
    return (u32) (u.y + o.y * 2) > (u32) (gViewHeight[slotIndex] + o.y * 2);
}

BOOL IsBoundsOutsideEverySlotView(Vector *position, const BoundsRect *boundsRect, s32 rectId) {
    BOOL r;
    BOOL s;

    if (GetSlotCount() < 2) {
        if ((u8) (gCourseTables[0]->mBits & 0x20)) {
            return IsBoundsOutsideViewPaddedWrapped(position, boundsRect, gCurrentSlot, rectId);
        }
        return IsBoundsOutsideViewPadded(position, boundsRect, gCurrentSlot, rectId);
    }
    if ((u8) (gCourseTables[0]->mBits & 0x20)) {
        r = IsBoundsOutsideViewPaddedWrapped(position, boundsRect, 0, rectId);
        s = IsBoundsOutsideViewPaddedWrapped(position, boundsRect, 1, rectId);
    } else {
        r = IsBoundsOutsideViewPadded(position, boundsRect, 0, rectId);
        s = IsBoundsOutsideViewPadded(position, boundsRect, 1, rectId);
    }
    if (r != 0 && s != 0) {
        return TRUE;
    }
    return FALSE;
}
