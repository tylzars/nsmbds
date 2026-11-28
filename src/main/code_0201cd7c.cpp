#include "main/code_0201cd7c.h"
#include "main/code_0201c1e4.h"

typedef BOOL (UnkStruct_0201c1e4::*Unk0201c1e4Fn)(Unk0201c1e4B *, s32, s32, s32);

struct Unk0208aebc {
    Unk0201d49cFn mUnk_00[4][2];
    Unk0201c1e4Fn mUnk_40[7];
};

extern Unk0208aebc data_0208aebc;

inline UnkStruct_020030d8::UnkStruct_020030d8() {
}

inline UnkStruct_020030d8::~UnkStruct_020030d8() {
}

void UnkStruct_0201d9b8::func_0201da00() {
    mUnk_00 = data_0203c628;
    mUnk_1c.mUnk_00 = data_020391e8;
    mUnk_10 = NULL;
    mUnk_18 = NULL;
}

void UnkStruct_0201d9b8::func_0201d9e4() {
    mUnk_00 = data_0203c628;
    mUnk_1c.mUnk_00 = data_020391e8;
}

UnkStruct_0201d9b8 *UnkStruct_0201d9b8::func_0201d9b8() {
    mUnk_00 = data_0203c628;
    mUnk_1c.mUnk_00 = data_020391e8;
    func_0204c0b8(this);
    return this;
}

void UnkStruct_0201d9b8::func_0201d998(Unk0201d174 *a, u8 b) {
    mUnk_04 = a;
    mUnk_08 = &a->mUnk_5c;
    mUnk_30 = b;
    mUnk_32 = 0;
    mUnk_33 = 0;
}

void UnkStruct_0201d9b8::func_0201d960(UnkStruct_02039208 *a, u8 b) {
    mUnk_04 = data_020ca8b8;
    mUnk_08 = a;
    mUnk_30 = b;
    mUnk_32 = 0;
    mUnk_33 = 1;
}

void UnkStruct_0201d9b8::func_0201d954(Unk0201cd7c *a) {
    mUnk_10 = a;
    mUnk_14 = a;
}

Unk0201cd7c *UnkStruct_0201d9b8::func_0201d940() {
    Unk0201cd7c *r;

    r = mUnk_10;
    if (r == NULL) {
        r = mUnk_14;
    }
    return r;
}

// non-matching: x in r4 and f in r4, the data_0208ae98 address in r5 and mUnk_10 in r5,
// not x in r5, f in r6, the data_0208ae98 address in r4 and mUnk_10 in r4;
// ldrb x comes before the ldr of the data_0208ae98 address, not after the str of 0x80000000; 10 words differ
s32 UnkStruct_0201d9b8::func_0201d834(s32 a, s32 b, s32 c) {
    s32 t;
    u8 f;
    Unk0201cd7c *y;
    u8 x;

    data_0208ae98 = 0x80000000;
    x = data_020ca850;
    data_0208ae8c = mUnk_10;
    f = x & 0x24;
    mUnk_10 = NULL;
    y = (Unk0201cd7c *) data_0208ae94;
    mUnk_14 = NULL;
    for (; y != NULL; y = y->mUnk_08) {
        if ((this->*data_0208ae9c)(y, a, b, c) != 0) {
            t = 0;
            if (f == 0) {
                t = 1;
            } else if (y->mUnk_04 != NULL && (f & y->mUnk_04->mUnk_11f) == 0) {
                t = 1;
            }
            if (t != 0) {
                mUnk_14 = y;
            }
        }
    }
    return mUnk_14 != NULL;
}

s32 UnkStruct_0201d9b8::func_0201d7a0(s32 a, s32 b, s32 c) {
    if (mUnk_14 != NULL) {
        data_0208ae8c = mUnk_14;
        if (mUnk_14->mUnk_52 != 0) {
            if ((this->*data_0208ae9c)(mUnk_14, a, b, c) != 0) {
                return 1;
            }
        }
        mUnk_14 = NULL;
    }
    return 0;
}

void UnkStruct_0201d9b8::func_0201d794() {
    mUnk_14 = NULL;
}

s32 UnkStruct_0201d9b8::func_0201d730() {
    s32 k;
    UnkStruct_0201d9b8 *q;
    Unk0201cd7c *y;

    y = mUnk_14;
    if (y != NULL) {
        k = 1;
        q = y->mUnk_10;
        while (q != NULL) {
            if (q == this) {
                k = 0;
                break;
            }
            q = q->mUnk_0c;
        }
        if (k != 0) {
            mUnk_10 = y;
            mUnk_0c = mUnk_10->mUnk_10;
            mUnk_10->mUnk_10 = this;
            return 1;
        }
    }
    return 0;
}

void func_0201d708(s32 a) {
    data_0208ae9c = data_0208aea4[a];
}

void UnkStruct_0201d9b8::func_0201d6f4(s16 a, u32 b) {
    if (b & 0x10) {
        mUnk_2c = 0;
    } else {
        mUnk_2c = a;
    }
}

// non-matching: mov r5, r1 before ldrb r1, [r4] and mov r6, r0 after it, with and r0, r1, #36,
// not mov r6, r0 first, then ldrb r0, [r4] and mov r5, r1; 4 words differ
s32 UnkStruct_0201d9b8::func_0201d624(Unk0201cd7c *a, s32 b, s32 c, s32 d) {
    s32 r;
    s16 v;
    u8 k;
    u8 f;
    s32 i;

    f = data_020ca850 & 0x24;
    k = a->mUnk_50;
    i = 0;
    if (f != 0) {
        i = 1;
    }
    r = (this->*data_0208aebc.mUnk_00[k][i])(a, b, c, 0, d);
    if (r != 0) {
        mUnk_31 = k;
        if (mUnk_18 != NULL) {
            if (a->mUnk_55 != 0) {
                func_ov000_020aab74(mUnk_18, a->mUnk_55);
            } else {
                v = mUnk_2c;
                if (v < 0) {
                    v = -v;
                }
                if (v >= 0x3000) {
                    func_ov000_020aab74(mUnk_18, 7);
                }
            }
        }
    }
    return r;
}

// non-matching: ldrb r1, [r4] before mov r7, r0 and and r0, r1, #36 before ldrb r9, [r6, #80],
// not mov r7, r0 first, then ldrb r0, [r4], ldrb r9, [r6, #80] and and r0, r0, #36; 5 words differ
s32 UnkStruct_0201d9b8::func_0201d49c(Unk0201cd7c *a, s32 b, s32 c, s32 d) {
    s32 r;
    s16 v;
    u8 k;
    u8 f;
    s32 i;
    s32 m;
    Unk0201d49cFn *e;

    f = data_020ca850 & 0x24;
    k = a->mUnk_50;
    i = 0;
    if (f != 0) {
        i = 1;
    }
    e = &data_0208aebc.mUnk_00[k][i];
    r = (this->*e[0])(a, b, c, 0, d);
    if (r == 0) {
        m = data_02085aa4;
        r = (this->*e[0])(a, b, c, m + 1, d);
    }
    if (r == 0) {
        m = data_02085aa4;
        r = (this->*e[0])(a, b, c, -(m + 1), d);
    }
    if (r != 0) {
        mUnk_31 = k;
        if (mUnk_18 != NULL) {
            if (a->mUnk_55 != 0) {
                func_ov000_020aab74(mUnk_18, a->mUnk_55);
            } else {
                v = mUnk_2c;
                if (v < 0) {
                    v = -v;
                }
                if (v >= 0x3000) {
                    func_ov000_020aab74(mUnk_18, 7);
                }
            }
        }
    }
    return r;
}

// non-matching: add r9, r9, r0 at +0x1c4, not add r9, r0, r9; 1 word differs
s32 UnkStruct_0201d9b8::func_0201d174(Unk0201cd7c *a, s32 b, u32 c, s32 d, s32 e) {
    UnkStruct_02039208 *m;
    u16 h;
    s32 g;
    s32 x1;
    s32 x0;
    s32 y1;
    s32 v1;
    s32 v2;
    s32 i;
    s32 k;
    s32 w;
    s32 p;
    s32 t;

    m = mUnk_08;
    UnkStruct_020030d8 l;
    h = a->mUnk_4e;
    if (h & 0x200) {
        t = mUnk_04->mUnk_11c == 1;
        if (t == 0) {
            return 0;
        }
    }
    UnkStruct_02039208 v = *m;
    v.mUnk_04 &= data_02085aa4;
    x1 = d + a->mUnk_24;
    x0 = d + a->mUnk_18;
    g = 0x8000;
    if (h & 0x2000) {
        g = 0x10000;
    }
    y1 = a->mUnk_28;
    if (e != 0) {
        i = (u16) a->mUnk_4c >> 4;
        v2 = data_02080304[i * 2 + 1];
        v1 = data_02080304[i * 2];
        v2 = (s32) (((s64) v2 * 0x8000 + 0x800) >> 12);
        v1 = (s32) (((s64) v1 * 0x8000 + 0x800) >> 12);
        if (!(h & 0x800)) {
            x1 -= v2;
            y1 -= v1;
        } else {
            e = 0;
        }
        if (!(h & 0x400)) {
            x0 += v2;
        }
    }
    if ((mUnk_30 == a->mUnk_53 || mUnk_30 == 0xff || a->mUnk_53 == 0xff) && mUnk_04 != a->mUnk_04 && v.mUnk_04 >= x1 && v.mUnk_04 < x0) {
        w = v.mUnk_04 - x1;
        l.mUnk_04 = w;
        k = func_01ffc9c0((s32) (((s64) w * a->mUnk_34 + 0x800) >> 12), a->mUnk_30);
        l.mUnk_08 = k;
        y1 = y1 + k;
        p = 0;
        if (data_0208ae8c == a) {
            h &= ~2;
        }
        if (h & 1) {
            if (v.mUnk_08 <= y1 + 0x1000) {
                if (b == 0 || v.mUnk_08 < y1) {
                    p = 1;
                }
            }
        } else if ((h & 2) && mUnk_33 == 0) {
            if (v.mUnk_08 <= y1) {
                if (mUnk_04->mUnk_74 >= a->mUnk_40) {
                    p = 1;
                }
            }
        } else {
            if (h & 8) {
                c &= ~1;
            } else if (h & 4) {
                if (a->mUnk_48 > mUnk_04->mUnk_d4) {
                    c &= ~1;
                }
            }
            if (!(c & 1)) {
                if (v.mUnk_08 <= y1 + 0x1000 && v.mUnk_08 >= y1 - g) {
                    if (b == 0 || v.mUnk_08 < y1) {
                        p = 1;
                    }
                }
            }
        }
        if (p != 0) {
            mUnk_2c = a->mUnk_4c;
            mUnk_28 = func_02045e10((struct Unk020391e8 *) &l);
            if (e != 0) {
                mUnk_28 -= 0x8000;
            }
            m->mUnk_08 = y1;
            return 1;
        }
    }
    return 0;
}

// non-matching: cmp r1, #0 before ldrsh fp, [r9, #76] at +0xac, not after it; 2 words differ
s32 UnkStruct_0201d9b8::func_0201cd7c(Unk0201cd7c *a, s32 b, u32 c, s32 d, s32 e) {
    UnkStruct_02039208 *m;
    u16 h;
    s16 q;
    s32 p;
    s32 g;
    s32 x1;
    s32 x0;
    s32 y1;
    s32 v1;
    s32 v2;
    s32 i;
    s32 n;
    s32 t;

    m = mUnk_08;
    h = a->mUnk_4e;
    if (h & 0x200) {
        t = mUnk_04->mUnk_11c == 1;
        if (t == 0) {
            return 0;
        }
    }
    UnkStruct_02039208 v = *m;
    Unk0200b2ac l0;
    Unk0200b2ac l1;
    Unk0200b2ac l2;
    v.mUnk_04 &= data_02085aa4;
    x1 = d + a->mUnk_24;
    x0 = d + a->mUnk_18;
    g = 0x8000;
    if (h & 0x2000) {
        g = 0x10000;
    }
    y1 = a->mUnk_28;
    q = a->mUnk_4c;
    if (e != 0) {
        i = (u16) q >> 4;
        v2 = data_02080304[i * 2 + 1];
        v1 = data_02080304[i * 2];
        v2 = (s32) (((s64) v2 * 0x8000 + 0x800) >> 12);
        v1 = (s32) (((s64) v1 * 0x8000 + 0x800) >> 12);
        if (!(h & 0x800)) {
            x1 -= v2;
            y1 -= v1;
        } else {
            e = 0;
        }
        if (!(h & 0x400)) {
            x0 += v2;
        }
    }
    n = -q;
    func_0200b2ac((struct Unk01ffe8e0L *) &l0, x0 - x1, a->mUnk_1c - y1, (s16) n);
    func_0200b2ac((struct Unk01ffe8e0L *) &l1, v.mUnk_04 - x1, v.mUnk_08 - y1, (s16) n);
    if ((mUnk_30 == a->mUnk_53 || mUnk_30 == 0xff || a->mUnk_53 == 0xff) && mUnk_04 != a->mUnk_04 && l1.mUnk_04 >= 0 && l1.mUnk_04 < l0.mUnk_04) {
        p = 0;
        if (data_0208ae8c == a) {
            h &= ~2;
        }
        if (h & 1) {
            if (l1.mUnk_08 <= 0x1000) {
                if (b == 0 || l1.mUnk_08 < 0) {
                    p = 1;
                }
            }
        } else if ((h & 2) && mUnk_33 == 0) {
            if (l1.mUnk_08 <= 0) {
                if (mUnk_04->mUnk_74 >= a->mUnk_40) {
                    p = 1;
                }
            }
        } else {
            if (h & 8) {
                c &= ~1;
            } else if (h & 4) {
                if (a->mUnk_48 > mUnk_04->mUnk_d4) {
                    c &= ~1;
                }
            }
            if (c & 1) {
                func_0200b2ac((struct Unk01ffe8e0L *) &l2, mUnk_04->mUnk_70 - x1, mUnk_04->mUnk_74 - y1, (s16) n);
                if (l2.mUnk_08 > -0x1000) {
                    c &= ~1;
                }
                l2.mUnk_00 = data_020391e8;
            }
            if (!(c & 1)) {
                if (l1.mUnk_08 <= 0x1000 && l1.mUnk_08 >= -g) {
                    if (b == 0 || l1.mUnk_08 < 0) {
                        p = 1;
                    }
                }
            }
        }
        if (p != 0) {
            mUnk_2c = a->mUnk_4c;
            mUnk_28 = l1.mUnk_04;
            if (e != 0) {
                mUnk_28 -= 0x8000;
            }
            i = (u16) q >> 4;
            m->mUnk_04 = x1 + (s32) (((s64) mUnk_28 * data_02080304[i * 2 + 1] + 0x800) >> 12);
            m->mUnk_08 = y1 + (s32) (((s64) mUnk_28 * data_02080304[i * 2] + 0x800) >> 12);
            l1.mUnk_00 = data_020391e8;
            l0.mUnk_00 = data_020391e8;
            return 1;
        }
    }
    l1.mUnk_00 = data_020391e8;
    l0.mUnk_00 = data_020391e8;
    return 0;
}

Unk0201d174Fn data_0208aea4[3] = {
    &UnkStruct_0201d9b8::func_0201d624,
    &UnkStruct_0201d9b8::func_0201d49c,
    &UnkStruct_0201d9b8::func_0201d49c,
};

Unk0208aebc data_0208aebc = {
    {
        {&UnkStruct_0201d9b8::func_0201d174, &UnkStruct_0201d9b8::func_0201d174},
        {&UnkStruct_0201d9b8::func_0201cd7c, &UnkStruct_0201d9b8::func_0201d174},
        {&UnkStruct_0201d9b8::func_0201d174, &UnkStruct_0201d9b8::func_0201d174},
        {&UnkStruct_0201d9b8::func_0201cd7c, &UnkStruct_0201d9b8::func_0201d174},
    },
    {(Unk0201c1e4Fn) &UnkStruct_0201c1e4::func_0201cad8, (Unk0201c1e4Fn) &UnkStruct_0201c1e4::func_0201cad8, (Unk0201c1e4Fn) &UnkStruct_0201c1e4::func_0201c73c, (Unk0201c1e4Fn) &UnkStruct_0201c1e4::func_0201c73c, (Unk0201c1e4Fn) &UnkStruct_0201c1e4::func_0201c39c, (Unk0201c1e4Fn) &UnkStruct_0201c1e4::func_0201c39c, (Unk0201c1e4Fn) &UnkStruct_0201c1e4::func_0201c254},
};
