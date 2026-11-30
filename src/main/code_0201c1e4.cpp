#include "main/code_0201c1e4.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

BOOL UnkStruct_0201c1e4::func_0201cad8(Unk0201c1e4B *a, s32 b, u32 c) {
    if (c & 2) {
        return 0;
    }
    UnkStruct_02039208 *s = mUnk_08;
    UnkStruct_020030d8 v1;
    UnkStruct_020030d8 v2;
    UnkStruct_02039208 v = *s;
    s32 z;

    v.mUnk_04 &= data_02085aa4;
    if (mUnk_30 == a->mUnk_53 || mUnk_30 == 0xff || a->mUnk_53 == 0xff) {
        if ((c & 1) == 0 && mUnk_04 != a->mUnk_04 && v.mUnk_04 > a->mUnk_24 && v.mUnk_04 < a->mUnk_18) {
            if (v.mUnk_04 < a->mUnk_74) {
                v1.mUnk_04 = v.mUnk_04 - a->mUnk_24;
                v2.mUnk_04 = a->mUnk_74 - a->mUnk_24;
                v2.mUnk_08 = a->mUnk_78 - a->mUnk_28;
                v1.mUnk_08 = func_01ffc9c0((s32) (((s64) v1.mUnk_04 * v2.mUnk_08 + 0x800) >> 12), v2.mUnk_04);
                z = v1.mUnk_08 + a->mUnk_28;
            } else if (v.mUnk_04 < a->mUnk_80) {
                v1.mUnk_04 = v.mUnk_04 - a->mUnk_74;
                v2.mUnk_04 = a->mUnk_80 - a->mUnk_74;
                v2.mUnk_08 = a->mUnk_84 - a->mUnk_78;
                v1.mUnk_08 = func_01ffc9c0((s32) (((s64) v1.mUnk_04 * v2.mUnk_08 + 0x800) >> 12), v2.mUnk_04);
                z = v1.mUnk_08 + a->mUnk_78;
            } else {
                v1.mUnk_04 = v.mUnk_04 - a->mUnk_80;
                v2.mUnk_04 = a->mUnk_18 - a->mUnk_80;
                v2.mUnk_08 = a->mUnk_1c - a->mUnk_84;
                v1.mUnk_08 = func_01ffc9c0((s32) (((s64) v1.mUnk_04 * v2.mUnk_08 + 0x800) >> 12), v2.mUnk_04);
                z = v1.mUnk_08 + a->mUnk_84;
            }
            if (v.mUnk_08 <= z + 0x1000 && v.mUnk_08 >= z - 0x8000 && (b == 0 || v.mUnk_08 < z)) {
                s->mUnk_08 = z;
                mUnk_2c = a->mUnk_4c;
                mUnk_28 = v.mUnk_04 - a->mUnk_24;
                if (mUnk_28 < 0x8000) {
                    mUnk_28 = 0x8000;
                    s->mUnk_04 = a->mUnk_24 + 0x8000;
                } else if (mUnk_28 > a->mUnk_18 - a->mUnk_24 - 0x8000) {
                    mUnk_28 = a->mUnk_18 - a->mUnk_24 - 0x8000;
                    s->mUnk_04 = a->mUnk_18 - 0x8000;
                }
                return 1;
            }
        }
    }
    return 0;
}

static inline BOOL func_0201c39c_inline(u8 a) {
    return a == 1;
}

// non-matching: regs, order: `ldr r9, [sp, #20]` with `smull r3, r2, r4, r4` and `smull r0, r1, r9, r9` (twice), not
// `ldr r2, [sp, #20]` with `smull r9, r3, r4, r4` and `smull r0, r1, r2, r2`; `lsl r1, r0, #1` before `add r0, r1, #1`
// in r1, not `lsl r9, r0, #1` in r9; 15 words differ
BOOL UnkStruct_0201c1e4::func_0201c73c(Unk0201c1e4B *a) {
    UnkStruct_02039208 *s = mUnk_08;
    u16 f = a->mUnk_4e;
    s32 d;
    s32 r;
    s32 t;
    s32 v1;
    s32 i;
    s32 p;
    s32 q;

    if (f & 0x200) {
        if (!func_0201c39c_inline(mUnk_04->mUnk_11c)) {
            return 0;
        }
    }
    UnkStruct_02039208 v = *s;
    v.mUnk_04 &= data_02085aa4;
    if (mUnk_30 == a->mUnk_53 || mUnk_30 == 0xff || a->mUnk_53 == 0xff) {
        if (mUnk_04 != a->mUnk_04) {
            UnkStruct_020030d8 w;
            w.mUnk_04 = s->mUnk_04;
            w.mUnk_08 = s->mUnk_08;
            Unk0201c1e4A *k = &a->mUnk_68;
            w.mUnk_04 -= k->mUnk_00;
            w.mUnk_08 -= k->mUnk_04;
            d = func_02045e10((struct Unk020391e8 *) &w);
            r = a->mUnk_7c;
            if (f & 1) {
                if (d <= r && w.mUnk_08 >= 0) {
                    t = func_02046030((s64) r * r - (s64) w.mUnk_04 * w.mUnk_04);
                    if (s->mUnk_08 <= t + a->mUnk_68.mUnk_04 && data_0208ae98 < t + a->mUnk_68.mUnk_04) {
                        mUnk_20 = w.mUnk_04;
                        mUnk_24 = t;
                        s->mUnk_08 = t + a->mUnk_68.mUnk_04;
                        data_0208ae98 = s->mUnk_08;
                        func_0201d6f4((s16) (func_02043b6c(t, w.mUnk_04) - 0x4000), f);
                        return 1;
                    }
                }
            } else if (d <= r + 0x1000 && d > r - 0x8000) {
                v1 = func_02043b6c(w.mUnk_08, w.mUnk_04);
                if (v1 >= 0 && (u16) (v1 - (a->mUnk_4c - a->mUnk_80)) < a->mUnk_84) {
                    if (data_0208ae8c == a) {
                        t = func_02046030((s64) r * r - (s64) w.mUnk_04 * w.mUnk_04);
                        if (data_0208ae98 >= t + a->mUnk_68.mUnk_04) {
                            return 0;
                        }
                        mUnk_20 = w.mUnk_04;
                        mUnk_24 = t;
                        s->mUnk_08 = t + a->mUnk_68.mUnk_04;
                        data_0208ae98 = s->mUnk_08;
                        func_0201d6f4((s16) (func_02043b6c(t, w.mUnk_04) - 0x4000), f);
                    } else {
                        i = ((u16) v1 >> 4) << 1;
                        p = (s32) (((s64) r * data_02080304[i] + 0x800) >> 12);
                        q = (s32) (((s64) r * data_02080304[i + 1] + 0x800) >> 12);
                        if (data_0208ae98 >= q + a->mUnk_68.mUnk_04) {
                            return 0;
                        }
                        mUnk_20 = p;
                        mUnk_24 = q;
                        s->mUnk_04 = p + a->mUnk_68.mUnk_00;
                        s->mUnk_08 = q + a->mUnk_68.mUnk_04;
                        data_0208ae98 = s->mUnk_08;
                        func_0201d6f4((s16) (v1 - 0x4000), f);
                    }
                    return 1;
                }
            }
        }
    }
    return 0;
}

// non-matching: regs, order: `ldr r9, [sp, #20]` with `smull r3, r2, r4, r4` and `smull r0, r1, r9, r9` (twice), not
// `ldr r2, [sp, #20]` with `smull r9, r3, r4, r4` and `smull r0, r1, r2, r2`; `lsl r1, r0, #1` before `add r0, r1, #1`
// in r1, not `lsl r9, r0, #1` in r9; 15 words differ
BOOL UnkStruct_0201c1e4::func_0201c39c(Unk0201c1e4B *a) {
    UnkStruct_02039208 *s = mUnk_08;
    u16 f = a->mUnk_4e;
    s32 d;
    s32 r;
    s32 t;
    s32 v1;
    s32 i;
    s32 p;
    s32 q;

    if (f & 0x200) {
        if (!func_0201c39c_inline(mUnk_04->mUnk_11c)) {
            return 0;
        }
    }
    UnkStruct_02039208 v = *s;
    v.mUnk_04 &= data_02085aa4;
    if (mUnk_30 == a->mUnk_53 || mUnk_30 == 0xff || a->mUnk_53 == 0xff) {
        if (mUnk_04 != a->mUnk_04) {
            UnkStruct_020030d8 w;
            w.mUnk_04 = s->mUnk_04;
            w.mUnk_08 = s->mUnk_08;
            Unk0201c1e4A *k = &a->mUnk_68;
            w.mUnk_04 -= k->mUnk_00;
            w.mUnk_08 -= k->mUnk_04;
            d = func_02045e10((struct Unk020391e8 *) &w);
            r = a->mUnk_7c;
            if (f & 1) {
                if (d >= r) {
                    t = -func_02046030((s64) r * r - (s64) w.mUnk_04 * w.mUnk_04);
                    if (s->mUnk_08 <= t + a->mUnk_68.mUnk_04 && data_0208ae98 < t + a->mUnk_68.mUnk_04) {
                        mUnk_20 = w.mUnk_04;
                        mUnk_24 = t;
                        s->mUnk_08 = t + a->mUnk_68.mUnk_04;
                        data_0208ae98 = s->mUnk_08;
                        func_0201d6f4((s16) (func_02043b6c(t, w.mUnk_04) + 0x4000), f);
                    }
                }
            } else if (d >= r - 0x1000 && d < r + 0x8000) {
                v1 = func_02043b6c(w.mUnk_08, w.mUnk_04);
                if (v1 < 0 && (u16) (v1 - (a->mUnk_4c - a->mUnk_80)) < a->mUnk_84) {
                    if (data_0208ae8c != a || v1 > -0x1000 || v1 < -0x7000) {
                        i = ((u16) v1 >> 4) << 1;
                        p = (s32) (((s64) r * data_02080304[i] + 0x800) >> 12);
                        q = (s32) (((s64) r * data_02080304[i + 1] + 0x800) >> 12);
                        if (data_0208ae98 >= q + a->mUnk_68.mUnk_04) {
                            return 0;
                        }
                        mUnk_20 = p;
                        mUnk_24 = q;
                        s->mUnk_04 = p + a->mUnk_68.mUnk_00;
                        s->mUnk_08 = q + a->mUnk_68.mUnk_04;
                        data_0208ae98 = s->mUnk_08;
                        func_0201d6f4((s16) (v1 + 0x4000), f);
                    } else {
                        t = -func_02046030((s64) r * r - (s64) w.mUnk_04 * w.mUnk_04);
                        if (data_0208ae98 >= t + a->mUnk_68.mUnk_04) {
                            return 0;
                        }
                        mUnk_20 = w.mUnk_04;
                        mUnk_24 = t;
                        s->mUnk_08 = t + a->mUnk_68.mUnk_04;
                        data_0208ae98 = s->mUnk_08;
                        func_0201d6f4((s16) (func_02043b6c(t, w.mUnk_04) + 0x4000), f);
                    }
                    return 1;
                }
            }
        }
    }
    return 0;
}

// non-matching: size, frame: sub sp, sp, #16 at entry and add sp, sp, #16 before each return, not #32; `add r0, sp, #0`
// before a call at entry and `ldreq r1, [pc, #248]` after the cmp r0, #0, not `ldr r3, [pc, #304]` and `str r3, [sp]`
// at entry; size 0x134 vs 0x148
BOOL UnkStruct_0201c1e4::func_0201c254(Unk0201c1e4B *a, s32 b, s32 c, s32 d) {
    UnkStruct_02039208 v;
    UnkStruct_02039208 *s;
    s32 x;
    s32 y;
    s32 z;
    s32 e;
    s32 f;

    if (func_ov000_020aaf30(mUnk_18, &v) == 0) {
        return 0;
    }
    s = mUnk_08;
    x = s->mUnk_04 & data_02085aa4;
    z = s->mUnk_08;
    e = d + a->mUnk_24;
    f = d + a->mUnk_18;
    if (mUnk_30 == a->mUnk_53 || mUnk_30 == 0xff || a->mUnk_53 == 0xff) {
        if (mUnk_04 != a->mUnk_04 && x + v.mUnk_08 > e && x + v.mUnk_04 < f) {
            y = a->mUnk_28 - v.mUnk_0c;
            if (z <= y + 0x1000 && z >= y - 0x8000 && (c == 0 || z < y)) {
                s->mUnk_08 = y;
                mUnk_2c = 0;
                mUnk_28 = x - e;
                return 1;
            }
        }
    }
    return 0;
}

BOOL UnkStruct_0201c1e4::func_0201c204(s32 a, s32 b) {
    s32 v;
    s32 m;

    if (mUnk_10 != 0) {
        if (b != 0) {
            v = mUnk_28;
            m = 0x100;
        } else {
            v = mUnk_10->mUnk_44 - mUnk_28;
            m = 0x80;
        }
        if ((u16) (mUnk_10->mUnk_4e & m) == 0 && v <= a) {
            return 1;
        }
    }
    return 0;
}

u16 UnkStruct_0201c1e4::func_0201c1e4(u16 a) {
    if (mUnk_10 != 0) {
        return mUnk_10->mUnk_4e & a;
    }
    return 0;
}
