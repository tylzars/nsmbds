#include "ov000/code_020abcfc.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

// non-matching: the loop node pointer, the flags parameter and the three int locals (j, k, l) are in other callee-saved registers (the original keeps the node in r5 and the flags in r6, ours node r8 and flags r5), a few instructions are ordered differently, and the size is 0x52c against 0x520
u32 UnkStruct_020abcfc::func_ov000_020abcfc(u32 a, u32 b, s32 c) {
    UnkStruct_02039208 o1;
    UnkStruct_02039208 o2;
    UnkStruct_02039208 o3;
    Unk020abcfc *n;
    u32 r;
    u32 h;
    u32 f;
    u32 g;
    u32 i;
    s32 j;
    s32 k;
    s32 l;
    u32 m;
    s32 p;

    r = 0;
    h = 0;
    if (!func_ov000_020aadf8(&o2, b)) {
        return 0;
    }
    o3.mUnk_04 = mUnk_18->mUnk_04 & data_02085aa4;
    o3.mUnk_08 = mUnk_18->mUnk_08;
    o3.mUnk_0c = mUnk_18->mUnk_0c;
    mUnk_3c = 0;
    mUnk_30 = 0;
    mUnk_48 = 0;
    n = data_ov000_020cabe8;
    while (n != 0) {
        f = n->mUnk_60;
        if ((u8) (n->mUnk_6b & 1) && (a & 0x2000)) {
            goto next;
        }
        if ((u8) (n->mUnk_6a & 0x80)) {
            goto next;
        }
        if (mUnk_b7 != n->mUnk_69 && mUnk_b7 != 0xff && n->mUnk_69 != 0xff) {
            goto next;
        }
        if (data_ov000_020cab18 != 0 && (f & 0x1c0000)) {
            goto next;
        }
        if ((u8) (n->mUnk_6a & 6)) {
            goto next;
        }
        if (mUnk_04 == (s32) n->mUnk_00) {
            goto next;
        }
        o1.mUnk_04 = o2.mUnk_04;
        o1.mUnk_04 += o3.mUnk_04;
        o1.mUnk_08 = o2.mUnk_08;
        o1.mUnk_0c = o2.mUnk_0c;
        o1.mUnk_0c += o3.mUnk_08;
        o1.mUnk_08 += o3.mUnk_08;
        j = n->mUnk_2c;
        k = n->mUnk_28 + c;
        l = n->mUnk_34 + c;
        i = 0;
        if (o1.mUnk_08 <= j) {
            if (o1.mUnk_08 >= n->mUnk_38) {
                i |= 1;
            }
        }
        if (o1.mUnk_0c <= j) {
            if (o1.mUnk_0c >= n->mUnk_38) {
                i |= 2;
            }
        }
        if (i == 0) {
            if (o1.mUnk_08 <= n->mUnk_38) {
                if (o1.mUnk_0c >= j) {
                    i = 4;
                }
            }
        }
        if (i != 0) {
            if (b != 0) {
                if (o1.mUnk_04 > l || o1.mUnk_04 < l - 0x10000) {
                    i = 0;
                }
            } else {
                if (o1.mUnk_04 < k || o1.mUnk_04 > k + 0x10000) {
                    i = 0;
                }
            }
        }
        if (i == 0) {
            goto next;
        }
        if (f & 0x20000) {
            if (a & 0x100000) {
                if (f != 0x20002) {
                    UnkStruct_02039208 o4;
                    o4.mUnk_04 = k;
                    o4.mUnk_08 = n->mUnk_2c;
                    o4.mUnk_0c = 0;
                    func_ov000_020aad48(0, 0, 0, &o4);
                }
                h = 0x400000;
                n->mUnk_6a |= 4;
            }
        } else {
            h = 4 << b;
            p = b != 0 ? o1.mUnk_04 - l : o1.mUnk_04 - k;
            if (i == 3) {
                h |= 16 << b;
            }
            if (p != 0) {
                if ((a & 0x2000) && (f & 0x1c0000)) {
                    h = 0x20000000;
                    if (!(u8) (n->mUnk_6b & 0x10)) {
                        g = 1;
                        if (f & 0x40000) {
                            g = 0;
                        }
                        if (f & 0x80000) {
                            g = 2;
                        }
                        m = n->mUnk_38;
                        func_ov000_0209eefc((k + l) >> 1, (j + m) >> 1, b, g, func_ov000_020a6ca8(), *mUnk_20, 0);
                    }
                } else {
                    if (f & 0x100000) {
                        if (a & 0x2000000) {
                            h |= 0x10000000;
                        } else if (a & 0x1000000) {
                            h |= 0x1000000;
                        }
                    }
                    if ((a & 0xc0000000) == 0) {
                        if (!(u8) (n->mUnk_6b & ((0x20 << b) & 0xff))) {
                            o3.mUnk_04 -= p;
                        }
                    }
                    h |= 1 << b;
                }
            }
            if (mUnk_04 != 0) {
                mUnk_48 = n;
            }
        }
        n->mUnk_64 |= h;
        r |= h & ~0x400000;
        n->mUnk_6a &= ~8;
        if (b != 0) {
            n->mUnk_6a |= 8;
        }
        if (n->mUnk_20 != 0 && mUnk_04 != 0) {
            n->mUnk_20(n->mUnk_00);
        }
next:
        n = n->mUnk_04;
    }
    if (r != 0) {
        s32 t = mUnk_18->mUnk_04 & data_02085aa4;
        if (o3.mUnk_04 >= t + 0x8000) {
            o3.mUnk_04 = t + 0x8000;
        }
        if (o3.mUnk_04 <= t - 0x8000) {
            o3.mUnk_04 = t - 0x8000;
        }
        mUnk_18->mUnk_04 = o3.mUnk_04;
        mUnk_18->mUnk_08 = o3.mUnk_08;
        mUnk_18->mUnk_0c = o3.mUnk_0c;
    }
    return r;
}
