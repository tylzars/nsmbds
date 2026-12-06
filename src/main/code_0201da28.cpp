#include "main/code_0201da28.h"
#include "main/code_020119e8.h"
#include "autoload_3/data_02088b4c.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208af6c.h"
#include "autoload_3/data_0208b0f4.h"
#include "main/code_02025a44.h"

void func_0201df50(void) {
    s32 i;
    data_0208af3c = 0;
    for (i = 0; i < 64; i++) {
        data_0208af84[i] = 0;
        data_0208af44[i] = 0;
    }
}

void func_0201de54(s32 a) {
    func_0201dd5c();
    u64 m = data_0208af3c;
    s32 i;
    for (i = 8; i <= 15; i++) {
        m &= ~(1ULL << i);
        data_0208af84[i] = 0;
        data_0208af44[i] = 0;
    }

    data_0208af3c = m;
    for (i = 40; i <= 63; i++) {
        m &= ~(1ULL << i);
        data_0208af84[i] = 0;
        data_0208af44[i] = 0;
    }

    data_0208af3c = m;
    s32 v = data_0208b168[0]->mUnk_18;
    if (a != 0) {
        *((u16 *) (&data_0208af3c)) = v;
    } else {
        *((u8 *) (&data_0208af3c) + 1) = v >> 8;
    }
}

void func_0201dd5c(void) {
    s32 i;
    s32 f = 0;
    for (i = 0; i < 64; i++) {
        if (data_0208af84[i] != 0) {
            data_0208af84[i] = 0;
            if (data_0208af44[i] & 1) {
                data_0208af3c |= 1ULL << i;
            } else {
                data_0208af3c &= ~(1ULL << i);
            }
            f = 1;
            data_0208af44[i] = 0;
        }
    }
    if (f != 0) {
        if (data_02088b50 > 1) {
            data_02088b50 = 1;
        }
        func_02011d94(18);
    }
}

void func_0201dc04(void) {
    s32 i;
    u32 x = 17;
    UnkStruct_02039208 *y = 0;
    u32 w = 16;
    UnkStruct_02039208 *z = 0;
    for (i = 0; i < 64; i++) {
        if (data_0208af84[i] != 0) {
            data_0208af84[i]--;
            if (data_0208af84[i] == 0) {
                if (data_0208af44[i] & 1) {
                    func_02011d94(18);
                    data_0208af3c |= 1ULL << i;
                } else {
                    func_02011d94(18);
                    data_0208af3c &= ~(1ULL << i);
                }
            } else if (data_0208af44[i] & 2) {
                s32 v = data_0208af84[i];
                if (v == 64 || v == 128 || v == 192) {
                    func_02012398(x, y);
                } else if ((v & 63) == 0) {
                    func_02012398(w, z);
                }
            }
        }
    }
}

void UnkStruct_0201da28::func_0201dbcc(s32 a, s32 b, s32 c, s32 d) {
    mUnk_14 = a;
    mUnk_18 = b;
    mUnk_00 = c;
    mUnk_04 = c;
    mUnk_04 = c;
    mUnk_08 = 0;
    mUnk_0c = d;
    mUnk_10 = 0;
    mUnk_1c = 0;
    mUnk_1e = 0;
    mUnk_1f = 0;
}

s32 UnkStruct_0201da28::func_0201da70(s32 a, s32 b) {
    if (b != 0 || (mUnk_04 != a && mUnk_10 == 0)) {
        mUnk_04 = a;
        mUnk_1c = 16;
        mUnk_1e = 1;
        mUnk_1f = 0;
    }
    if (mUnk_1e != 0) {
        mUnk_1e = 0;
        mUnk_08 = (s32) (((s64) mUnk_14 * (a - mUnk_00) + 0x800) >> 12);
        if (mUnk_08 > mUnk_0c) {
            mUnk_08 = mUnk_0c;
        }
        s32 v = mUnk_08;
        s32 w = v < 0 ? -v : v;
        if (w < mUnk_14 || mUnk_1c == 0) {
            mUnk_08 = 0;
            mUnk_10 = 0;
            mUnk_00 = a;
            mUnk_1c = 16;
            mUnk_1f = 1;
        } else {
            mUnk_10 = (s32) (((s64) v * mUnk_18 + 0x800) >> 12);
            mUnk_1c--;
        }
    }
    if (mUnk_10 != 0) {
        mUnk_00 = mUnk_00 + mUnk_08;
        s32 o = mUnk_08;
        mUnk_08 = o - mUnk_10;
        if ((mUnk_08 ^ o) & 0x80000000) {
            mUnk_1e = 1;
            mUnk_10 = 0;
        }
    }
    return mUnk_00;
}

s32 UnkStruct_0201da28::func_0201da28(s32 a, s32 b, s32 c, s32 d) {
    if (mUnk_04 != a) {
        mUnk_04 = a;
        mUnk_1f = 0;
    }
    if (func_020437f4((s32 *) this, a, b, c, d) == 0) {
        mUnk_1f = 1;
    }
    return mUnk_00;
}

u64 data_0208af3c;
u8 data_0208af44[64];
s32 data_0208af84[64];
