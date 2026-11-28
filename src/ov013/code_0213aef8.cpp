#include "ov013/code_0213aef8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov013_0213b2dc_inline(u8 a) {
    return a == 1;
}

inline UnkStruct_0213b30c::UnkStruct_0213b30c() {}

UnkStruct_0213b30c *func_ov013_0213b30c() {
    return new UnkStruct_0213b30c();
}

void func_ov013_0213b2dc(UnkStruct_0213b30c *a, Unk020abcfcC *b) {
    if (func_ov013_0213b2dc_inline(b->mUnk_11c)) {
        if (a->mUnk_4a6 == 0) {
            a->mUnk_4ae = 1;
        }
    }
}

void func_ov013_0213b2d8(void *a) {}

void func_ov013_0213b2d4(void *a) {}

BOOL func_ov013_0213b1dc(UnkStruct_0213b30c *a, void (UnkStruct_0213b30c::*b)(s32), s32 c) {
    if (a->mUnk_498 != b) {
        if (a->mUnk_498 != 0) {
            a->mUnk_4a0 = -1;
            (a->*(a->mUnk_498))(c);
        }
        a->mUnk_498 = b;
        if (a->mUnk_498 != 0) {
            a->mUnk_4a0 = 0;
            (a->*(a->mUnk_498))(c);
        }
    }
    return 1;
}

BOOL UnkStruct_0213b30c::func_ov013_0213b110() {
    s16 s = mUnk_4a0;
    if (s == 0) {
        mUnk_4a0 = s + 1;
    } else if (s != -1) {
        if (mUnk_488 == 0x3ffff) {
            Unk0204d2ac *p = func_0204d66c(0x72, 0);
            if (p != 0) {
                mUnk_480 = func_0204d6a8(p->mUnk_04)->mUnk_08;
                mUnk_488 = mUnk_480 & 0xf;
                mUnk_484 = (mUnk_480 >> 20) & 0xff;
            }
        }
        if (mUnk_4ae != 0) {
            mUnk_3f4.func_ov000_020ab350();
            func_ov013_0213b1dc(this, data_ov013_0213bd24, 0);
            if (mUnk_488 == 0x3ffff) {
                mUnk_488 = 8;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_0213b30c::func_ov013_0213aef8() {
    s16 s = mUnk_4a0;
    if (s == 0) {
        Unk02020608 *p = func_02020608(0);
        p->mUnk_7b7 = 0;
        data_ov000_020ca298 = 0;
        data_ov000_020ca8c0 |= 1;
        func_02011e3c(0x3c);
        mUnk_3e6 = 1;
        func_ov010_0211f2a4(p);
        mUnk_4a8 = 1;
        mUnk_4aa = 2;
        mUnk_4a4 = *(u8 *) ((u8 *) this + 0x33c) - 1;
        func_02012398(8, (Unk02012038 *) &mUnk_5c);
        mUnk_3f4.func_ov000_020ab81c(this, -0x8000, 0x4000, 0x8000, 0, (void *) func_ov013_0213b2dc,
                                     (Unk020abcfcFn) func_ov013_0213b2d8, (Unk020abcfcFn) func_ov013_0213b2d4, 0, 0, 0);
        mUnk_4a0 = mUnk_4a0 + 1;
    } else if (s != -1) {
        if (mUnk_4aa != 0) {
            mUnk_4aa = mUnk_4aa - 1;
        }
        if (mUnk_4aa == 0) {
            mUnk_4a8 = mUnk_4a8 + 1;
            if (mUnk_4a8 >= 2) {
                func_ov000_020995a4(mUnk_4a4 & 0xff, 0, 1, 0, 0);
                func_ov013_0213b1dc(this, data_ov013_0213bd1c, 0);
                UnkStruct_02039208 v;
                v.mUnk_04 = mUnk_5c.mUnk_04;
                v.mUnk_08 = mUnk_5c.mUnk_08;
                v.mUnk_0c = mUnk_5c.mUnk_0c;
                v.mUnk_04 = v.mUnk_04 - 0x40000;
                v.mUnk_08 = v.mUnk_08 - 0x40000;
                {
                    UnkStruct_02039208 w = v;
                    func_0202004c((Unk0202004c *) &w);
                }
                v.mUnk_04 = mUnk_5c.mUnk_04;
                v.mUnk_08 = mUnk_5c.mUnk_08;
                v.mUnk_0c = mUnk_5c.mUnk_0c;
                v.mUnk_04 = v.mUnk_04 + 0x4000;
                {
                    UnkStruct_02039208 w = v;
                    func_02020080((Unk0202004c *) &w);
                }
            }
        }
    }
    return 1;
}
