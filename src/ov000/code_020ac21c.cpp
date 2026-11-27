#include "ov000/code_020ac21c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

static inline BOOL func_ov000_020ac288_inline(Unk020ac21cA *a) {
    return a->mUnk_11c == 1;
}

static inline BOOL func_ov000_020ac288_inline2(Unk020c722c *a, Unk020c722c *b) {
    BOOL r = TRUE;
    if (a->mUnk_00 == b->mUnk_00) {
        if (a->mUnk_04 == b->mUnk_04 || a->mUnk_00 == 0) {
            r = FALSE;
        }
    }
    return r;
}

static inline BOOL func_ov000_020ac288_inline3(Unk020c722c *a, Unk020c722c *b) {
    return !func_ov000_020ac288_inline2(a, b);
}

u32 UnkStruct_020abcfc::func_ov000_020ac750(u32 a) {
    u32 r;

    r = func_ov000_020ac288(a, 0);
    if (r == 0) {
        r = func_ov000_020ac288(a, data_02085aa4 + 1);
    }
    if (r != 0) {
        return r;
    }
    return func_ov000_020ac288(a, -(data_02085aa4 + 1));
}

// non-matching: `ldr r2, [r0, #4]` and `cmp r0, r2` with `ldr r4, [sl, #4]` and the result in r6 (`mov r6, #1`),
// not `add r1, r2, #2432`, `add r0, sp, #68`, `ldr r0, [r0, #4]` and `cmp r1, r0` with
// `ldr r2, [sl, #4]` and the result in r3 (`mov r3, #1`); size 0x4cc vs 0x4c8
u32 UnkStruct_020abcfc::func_ov000_020ac288(u32 a, s32 b) {
    UnkStruct_02039208 o1;
    UnkStruct_02039208 o2;
    UnkStruct_02039208 o3;
    u32 r;
    u32 h;
    s32 k;
    Unk020abcfc *n;
    u32 f;
    s32 l;
    u32 g;
    s32 j;
    s32 m;

    r = 0;
    h = 0;
    if (!func_ov000_020aaea0(&o2)) {
        return 0;
    }
    if (mUnk_04 != 0 && func_ov000_020ac288_inline((Unk020ac21cA *) mUnk_04)) {
        Unk020c722c c = data_ov000_020c722c;
        Unk020ac21cA *p = (Unk020ac21cA *) mUnk_04;
        if (func_ov000_020ac288_inline3(&p->mUnk_980, &c)) {
            UnkStruct_02039208 o4;
            if (func_ov000_020aadf8(&o4, 0)) {
                s32 t = o4.mUnk_04 - 0x1000;
                o2.mUnk_04 = -t;
                o2.mUnk_08 = t;
            }
        }
    }
    o3.mUnk_04 = mUnk_18->mUnk_04;
    o3.mUnk_08 = mUnk_18->mUnk_08;
    o3.mUnk_0c = mUnk_18->mUnk_0c;
    o3.mUnk_04 &= data_02085aa4;
    mUnk_38 = 0;
    mUnk_2c = 0;
    mUnk_44 = 0;
    n = data_ov000_020cabe8;
    while (n != 0) {
        f = n->mUnk_60;
        if ((u8) (n->mUnk_6b & 1) && (a & 0x2000)) {
            goto next;
        }
        if ((u8) (n->mUnk_6a & 0x40)) {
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
        o1.mUnk_08 += o3.mUnk_04;
        k = n->mUnk_24.mUnk_04;
        l = n->mUnk_30.mUnk_04;
        k = b + k;
        l = b + l;
        if (o1.mUnk_04 > l || o1.mUnk_08 < k) {
            goto next;
        }
        j = n->mUnk_24.mUnk_08;
        if (o1.mUnk_0c > j) {
            goto next;
        }
        m = n->mUnk_30.mUnk_08;
        if (o1.mUnk_0c < m) {
            goto next;
        }
        if (f & 0x20000) {
            if (a & 0x100000) {
                if (f != 0x20002) {
                    UnkStruct_02039208 o5;
                    o5.mUnk_04 = k;
                    o5.mUnk_08 = n->mUnk_24.mUnk_08;
                    o5.mUnk_0c = 0;
                    func_ov000_020aad48(0, 0, 0, &o5);
                }
                h = 0x400000;
                n->mUnk_6a |= 4;
            }
        } else {
            h = 0x2000;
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
                    func_ov000_0209eefc((k + l) >> 1, (j + m) >> 1, 2, g, func_ov000_020a6ca8(), *mUnk_20, 0);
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
                    o3.mUnk_08 -= o1.mUnk_0c - m;
                }
            }
            if (mUnk_04 != 0) {
                mUnk_44 = n;
            }
        }
        if (f == 0x5002f) {
            h |= 0x80000000;
        }
        n->mUnk_64 |= h;
        r |= h & 0x7fbfffff;
        if ((u8) (n->mUnk_6b & 1)) {
            r |= 0x100000;
        }
        if (n->mUnk_1c != 0 && mUnk_04 != 0) {
            n->mUnk_1c(n->mUnk_00);
        }
next:
        n = n->mUnk_04;
    }
    if (r != 0) {
        s32 t = mUnk_18->mUnk_08 - 0x8000;
        if (o3.mUnk_08 <= t) {
            o3.mUnk_08 = t;
        }
        mUnk_18->mUnk_04 = o3.mUnk_04;
        mUnk_18->mUnk_08 = o3.mUnk_08;
        mUnk_18->mUnk_0c = o3.mUnk_0c;
    }
    return r;
}

u32 UnkStruct_020abcfc::func_ov000_020ac21c(u32 a, u32 b) {
    u32 r;

    r = func_ov000_020abcfc(a, b, 0);
    if (r == 0) {
        r = func_ov000_020abcfc(a, b, data_02085aa4 + 1);
    }
    if (r != 0) {
        return r;
    }
    return func_ov000_020abcfc(a, b, -(data_02085aa4 + 1));
}
