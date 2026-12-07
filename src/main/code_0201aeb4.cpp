#include "main/code_0201cd7c.h"
#include "ov000/code_020a9c8c.h"
#include "main/code_0201b518.h"
#include "main/code_020a0edc.h"
#include "main/code_0201c1e4.h"
#include "main/code_02025a44.h"
#include "main/unk_types.h"
#include "autoload_2/code_02045760.h"
#include "main/code_0200aed8.h"
#include "main/code_02019c88.h"
#include "main/code_0201a834.h"
#include "code_01ffc968.h"
#include "code_01ffcedc.h"

typedef BOOL (UnkStruct_0201d9b8::*Unk0201c1e4Fn)(Unk0201c1e4B *, s32, s32, s32);

struct Unk0208aebc {
    Unk0201d49cFn mUnk_00[4][2];
    Unk0201c1e4Fn mUnk_40[8];
};

extern Unk0208aebc data_0208aebc;

UnkStruct_0201d9b8::UnkStruct_0201d9b8() {
    mUnk_10 = NULL;
    mUnk_18 = NULL;
}

UnkStruct_0201d9b8::~UnkStruct_0201d9b8() {}

void UnkStruct_0201d9b8::InitOwner(UnkStruct_020a0edc *a, u8 b) {
    mOwner = a;
    mPosition = &a->mPos;
    mUnk_30 = b;
    mUnk_32 = 0;
    mPositionOnly = 0;
}

void UnkStruct_0201d9b8::SetupPosition(UnkStruct_02039208 *a, u8 b) {
    mOwner = data_ov000_020ca8b8;
    mPosition = a;
    mUnk_30 = b;
    mUnk_32 = 0;
    mPositionOnly = 1;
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

s32 UnkStruct_0201d9b8::func_0201d834(s32 a, s32 b, s32 c) {
    s32 t;
    u8 f;
    Unk0201cd7c *y;
    f = data_ov000_020ca850 & 0x24;
    data_0208ae98 = 0x80000000;
    data_0208ae8c = mUnk_10;
    mUnk_10 = NULL;
    y = (Unk0201cd7c *) gListTail;
    mUnk_14 = NULL;
    for (; y != NULL; y = y->mUnk_08) {
        if ((this->*gHandler)(y, a, b, c) != 0) {
            t = 0;
            if (f == 0) {
                t = 1;
            } else if (y->mUnk_04 != NULL && (f & y->mUnk_04->mGroupMask) == 0) {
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
            if ((this->*gHandler)(mUnk_14, a, b, c) != 0) {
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
            q = q->mNextObject;
        }
        if (k != 0) {
            mUnk_10 = y;
            mNextObject = mUnk_10->mUnk_10;
            mUnk_10->mUnk_10 = this;
            return 1;
        }
    }
    return 0;
}

void SetHandler(s32 a) {
    gHandler = gHandlers[a];
}

void UnkStruct_0201d9b8::func_0201d6f4(s16 a, u32 b) {
    if (b & 0x10) {
        mAngle = 0;
    } else {
        mAngle = a;
    }
}

s32 UnkStruct_0201d9b8::func_0201d624(Unk0201cd7c *a, s32 b, s32 c, s32 d) {
    s32 r;
    s16 v;
    u8 k;
    u8 f;
    s32 i;
    f = data_ov000_020ca850 & 0x24;
    i = 0;
    if (f != 0) {
        i = 1;
    }
    k = a->mUnk_50;
    r = (this->*data_0208aebc.mUnk_00[k][i])(a, b, c, 0, d);
    if (r != 0) {
        mUnk_31 = k;
        if (mUnk_18 != 0) {
            if (a->mUnk_55 != 0) {
                func_ov000_020aab74(mUnk_18, a->mUnk_55);
            } else {
                v = mAngle;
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

s32 UnkStruct_0201d9b8::func_0201d49c(Unk0201cd7c *a, s32 b, s32 c, s32 d) {
    s16 v;
    s32 m;
    s32 r;
    s32 i;
    u8 k;
    u8 f;
    Unk0201d49cFn *e;

    f = data_ov000_020ca850 & 0x24;
    i = 0;
    if (f != 0) {
        i = 1;
    }
    k = a->mUnk_50;
    e = &data_0208aebc.mUnk_00[k][i];
    r = (this->*e[0])(a, b, c, 0, d);
    if (r == 0) {
        m = data_02085aa4;
        r = (this->*e[0])(a, b, c, 1 + m, d);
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
                v = mAngle;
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
    u32 f;
    m = mPosition;
    UnkStruct_020030d8 l;
    h = a->mUnk_4e;
    if (h & 0x200) {
        t = mOwner->mGroup == 1;
        if (t == 0) {
            return 0;
        }
    }
    UnkStruct_02039208 v = *m;
    v.x &= data_02085aa4;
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
        v2 = (s32) ((s64) v2 * 0x8000 + 0x800 >> 12);
        v1 = (s32) ((s64) v1 * 0x8000 + 0x800 >> 12);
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
    if ((mUnk_30 == a->mUnk_53 || mUnk_30 == 0xff || a->mUnk_53 == 0xff) && mOwner != a->mUnk_04 && v.x >= x1 &&
        v.x < x0) {
        w = v.x - x1;
        l.mUnk_04 = w;
        k = FX_Div((s32) ((s64) w * a->mUnk_34 + 0x800 >> 12), a->mUnk_30);
        l.mUnk_08 = k;
        f = k + y1;
        y1 = f;
        p = 0;
        if (data_0208ae8c == a) {
            h &= ~2;
        }
        if (h & 1) {
            if (v.y <= y1 + 0x1000) {
                if (b == 0 || v.y < y1) {
                    p = 1;
                }
            }
        } else if (h & 2 && mPositionOnly == 0) {
            if (v.y <= y1) {
                if (mOwner->mPrevPos.y >= a->mUnk_40) {
                    p = 1;
                }
            }
        } else {
            if (h & 8) {
                c &= ~1;
            } else if (h & 4) {
                if (a->mUnk_48 > mOwner->mVelocity.y) {
                    c &= ~1;
                }
            }
            if (!(c & 1)) {
                if (v.y <= y1 + 0x1000 && v.y >= y1 - g) {
                    if (b == 0 || v.y < y1) {
                        p = 1;
                    }
                }
            }
        }
        if (p != 0) {
            mAngle = a->mUnk_4c;
            mUnk_28 = l.ComputeLength();
            if (e != 0) {
                mUnk_28 -= 0x8000;
            }
            m->y = y1;
            return 1;
        }
    }
    return 0;
}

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
    m = mPosition;
    h = a->mUnk_4e;
    if (h & 0x200) {
        t = mOwner->mGroup == 1;
        if (t == 0) {
            return 0;
        }
    }
    UnkStruct_02039208 v = *m;
    v.x &= data_02085aa4;
    x1 = d + a->mUnk_24;
    x0 = d + a->mUnk_18;
    g = 0x8000;
    y1 = a->mUnk_28;
    if (h & 0x2000) {
        g = 0x10000;
    }
    q = a->mUnk_4c;
    if (e != 0) {
        i = (u16) q >> 4;
        v2 = data_02080304[i * 2 + 1];
        v1 = data_02080304[i * 2];
        v2 = (s32) ((s64) v2 * 0x8000 + 0x800 >> 12);
        v1 = (s32) ((s64) v1 * 0x8000 + 0x800 >> 12);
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
    UnkStruct_020391e8 l0 = func_0200b2ac(x0 - x1, a->mUnk_1c - y1, n);
    UnkStruct_020391e8 l1 = func_0200b2ac(v.x - x1, v.y - y1, n);
    if ((mUnk_30 == a->mUnk_53 || mUnk_30 == 0xff || a->mUnk_53 == 0xff) && mOwner != a->mUnk_04 && l1.mUnk_04 >= 0 &&
        l1.mUnk_04 < l0.mUnk_04) {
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
        } else if (h & 2 && mPositionOnly == 0) {
            if (l1.mUnk_08 <= 0) {
                if (mOwner->mPrevPos.y >= a->mUnk_40) {
                    p = 1;
                }
            }
        } else {
            if (h & 8) {
                c &= ~1;
            } else if (h & 4) {
                if (a->mUnk_48 > mOwner->mVelocity.y) {
                    c &= ~1;
                }
            }
            if (c & 1) {
                UnkStruct_020391e8 l2 = func_0200b2ac(mOwner->mPrevPos.x - x1, mOwner->mPrevPos.y - y1, n);
                if (l2.mUnk_08 > -0x1000) {
                    c &= ~1;
                }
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
            mAngle = a->mUnk_4c;
            mUnk_28 = l1.mUnk_04;
            if (e != 0) {
                mUnk_28 -= 0x8000;
            }
            i = (u16) q >> 4;
            m->x = x1 + (s32) ((s64) mUnk_28 * data_02080304[i * 2 + 1] + 0x800 >> 12);
            m->y = y1 + (s32) ((s64) mUnk_28 * data_02080304[i * 2] + 0x800 >> 12);
            return 1;
        }
    }
    return 0;
}

UnkStruct_0201c0f4 *gListTail;
s32 data_0208ae98;
Unk0201cd7c *data_0208ae8c;
UnkStruct_0201c0f4 *gListHead;
Unk0201d174Fn gHandler;

Unk0201d174Fn gHandlers[3] = {(Unk0201d174Fn) &UnkStruct_0201d9b8::func_0201d624,
                              (Unk0201d174Fn) &UnkStruct_0201d9b8::func_0201d49c,
                              (Unk0201d174Fn) &UnkStruct_0201d9b8::func_0201d49c};

Unk0208aebc data_0208aebc = {
    {
        {(Unk0201d49cFn) &UnkStruct_0201d9b8::func_0201d174, (Unk0201d49cFn) &UnkStruct_0201d9b8::func_0201d174},
        {(Unk0201d49cFn) &UnkStruct_0201d9b8::func_0201cd7c, (Unk0201d49cFn) &UnkStruct_0201d9b8::func_0201d174},
        {(Unk0201d49cFn) &UnkStruct_0201d9b8::func_0201d174, (Unk0201d49cFn) &UnkStruct_0201d9b8::func_0201d174},
        {(Unk0201d49cFn) &UnkStruct_0201d9b8::func_0201cd7c, (Unk0201d49cFn) &UnkStruct_0201d9b8::func_0201d174},
    },
    {(Unk0201c1e4Fn) &UnkStruct_0201d9b8::func_0201cad8, (Unk0201c1e4Fn) &UnkStruct_0201d9b8::func_0201cad8,
     (Unk0201c1e4Fn) &UnkStruct_0201d9b8::func_0201c73c, (Unk0201c1e4Fn) &UnkStruct_0201d9b8::func_0201c73c,
     (Unk0201c1e4Fn) &UnkStruct_0201d9b8::func_0201c39c, (Unk0201c1e4Fn) &UnkStruct_0201d9b8::func_0201c39c,
     (Unk0201c1e4Fn) &UnkStruct_0201d9b8::func_0201c254},
};

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_0201d9b8::func_0201cad8(Unk0201c1e4B *a, s32 b, u32 c) {
    if (c & 2) {
        return 0;
    }
    UnkStruct_02039208 *s = mPosition;
    UnkStruct_020030d8 v1;
    UnkStruct_020030d8 v2;
    UnkStruct_02039208 v = *s;
    s32 z;

    v.x &= data_02085aa4;
    if (mUnk_30 == a->mUnk_53 || mUnk_30 == 0xff || a->mUnk_53 == 0xff) {
        if ((c & 1) == 0 && mOwner != a->mUnk_04 && v.x > a->mUnk_24 && v.x < a->mUnk_18) {
            if (v.x < a->mUnk_74) {
                v1.mUnk_04 = v.x - a->mUnk_24;
                v2.mUnk_04 = a->mUnk_74 - a->mUnk_24;
                v2.mUnk_08 = a->mUnk_78 - a->mUnk_28;
                v1.mUnk_08 = FX_Div((s32) (((s64) v1.mUnk_04 * v2.mUnk_08 + 0x800) >> 12), v2.mUnk_04);
                z = v1.mUnk_08 + a->mUnk_28;
            } else if (v.x < a->mUnk_80) {
                v1.mUnk_04 = v.x - a->mUnk_74;
                v2.mUnk_04 = a->mUnk_80 - a->mUnk_74;
                v2.mUnk_08 = a->mUnk_84 - a->mUnk_78;
                v1.mUnk_08 = FX_Div((s32) (((s64) v1.mUnk_04 * v2.mUnk_08 + 0x800) >> 12), v2.mUnk_04);
                z = v1.mUnk_08 + a->mUnk_78;
            } else {
                v1.mUnk_04 = v.x - a->mUnk_80;
                v2.mUnk_04 = a->mUnk_18 - a->mUnk_80;
                v2.mUnk_08 = a->mUnk_1c - a->mUnk_84;
                v1.mUnk_08 = FX_Div((s32) (((s64) v1.mUnk_04 * v2.mUnk_08 + 0x800) >> 12), v2.mUnk_04);
                z = v1.mUnk_08 + a->mUnk_84;
            }
            if (v.y <= z + 0x1000 && v.y >= z - 0x8000 && (b == 0 || v.y < z)) {
                s->y = z;
                mAngle = a->mUnk_4c;
                mUnk_28 = v.x - a->mUnk_24;
                if (mUnk_28 < 0x8000) {
                    mUnk_28 = 0x8000;
                    s->x = a->mUnk_24 + 0x8000;
                } else if (mUnk_28 > a->mUnk_18 - a->mUnk_24 - 0x8000) {
                    mUnk_28 = a->mUnk_18 - a->mUnk_24 - 0x8000;
                    s->x = a->mUnk_18 - 0x8000;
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

BOOL UnkStruct_0201d9b8::func_0201c73c(Unk0201c1e4B *a) {
    UnkStruct_02039208 *s = mPosition;
    u16 f = a->mUnk_4e;
    s32 d;
    s32 r;
    s32 t;
    s32 v1;
    s32 i;
    s32 p;
    s32 q;

    if (f & 0x200) {
        if (!func_0201c39c_inline(mOwner->mGroup)) {
            return 0;
        }
    }
    UnkStruct_02039208 v = *s;
    v.x &= data_02085aa4;
    if (mUnk_30 == a->mUnk_53 || mUnk_30 == 0xff || a->mUnk_53 == 0xff) {
        if (mOwner != a->mUnk_04) {
            UnkStruct_020030d8 w;
            w.mUnk_04 = s->x;
            w.mUnk_08 = s->y;
            Unk0201c1e4A *k = &a->mUnk_68;
            w.mUnk_04 -= k->mUnk_00;
            w.mUnk_08 -= k->mUnk_04;
            d = w.ComputeLength();
            r = a->mUnk_7c;
            if (f & 1) {
                if (d <= r && w.mUnk_08 >= 0) {
                    s64 m = (s64) r * r;
                    m -= (s64) w.mUnk_04 * w.mUnk_04;
                    t = ComputeSquareRoot(m);
                    if (s->y <= t + a->mUnk_68.mUnk_04 && data_0208ae98 < t + a->mUnk_68.mUnk_04) {
                        mUnk_1c.mUnk_04 = w.mUnk_04;
                        mUnk_1c.mUnk_08 = t;
                        s->y = t + a->mUnk_68.mUnk_04;
                        data_0208ae98 = s->y;
                        func_0201d6f4((s16) (func_02043b6c(t, w.mUnk_04) - 0x4000), f);
                        return 1;
                    }
                }
            } else if (d <= r + 0x1000 && d > r - 0x8000) {
                v1 = func_02043b6c(w.mUnk_08, w.mUnk_04);
                if (v1 >= 0 && (u16) (v1 - (a->mUnk_4c - a->mUnk_80)) < a->mUnk_84) {
                    if (data_0208ae8c == a) {
                        s64 m = (s64) r * r;
                        m -= (s64) w.mUnk_04 * w.mUnk_04;
                        t = ComputeSquareRoot(m);
                        if (data_0208ae98 >= t + a->mUnk_68.mUnk_04) {
                            return 0;
                        }
                        mUnk_1c.mUnk_04 = w.mUnk_04;
                        mUnk_1c.mUnk_08 = t;
                        s->y = t + a->mUnk_68.mUnk_04;
                        data_0208ae98 = s->y;
                        func_0201d6f4((s16) (func_02043b6c(t, w.mUnk_04) - 0x4000), f);
                    } else {
                        i = ((u16) v1 >> 4) << 1;
                        p = (s32) (((s64) r * data_02080304[i + 1] + 0x800) >> 12);
                        q = (s32) (((s64) r * data_02080304[i] + 0x800) >> 12);
                        if (data_0208ae98 >= q + a->mUnk_68.mUnk_04) {
                            return 0;
                        }
                        mUnk_1c.mUnk_04 = p;
                        mUnk_1c.mUnk_08 = q;
                        s->x = p + a->mUnk_68.mUnk_00;
                        s->y = q + a->mUnk_68.mUnk_04;
                        data_0208ae98 = s->y;
                        func_0201d6f4((s16) (v1 - 0x4000), f);
                    }
                    return 1;
                }
            }
        }
    }
    return 0;
}

BOOL UnkStruct_0201d9b8::func_0201c39c(Unk0201c1e4B *a) {
    UnkStruct_02039208 *s = mPosition;
    u16 f = a->mUnk_4e;
    s32 d;
    s32 r;
    s32 t;
    s32 v1;
    s32 i;
    s32 p;
    s32 q;

    if (f & 0x200) {
        if (!func_0201c39c_inline(mOwner->mGroup)) {
            return 0;
        }
    }
    UnkStruct_02039208 v = *s;
    v.x &= data_02085aa4;
    if (mUnk_30 == a->mUnk_53 || mUnk_30 == 0xff || a->mUnk_53 == 0xff) {
        if (mOwner != a->mUnk_04) {
            UnkStruct_020030d8 w;
            w.mUnk_04 = s->x;
            w.mUnk_08 = s->y;
            Unk0201c1e4A *k = &a->mUnk_68;
            w.mUnk_04 -= k->mUnk_00;
            w.mUnk_08 -= k->mUnk_04;
            d = w.ComputeLength();
            r = a->mUnk_7c;
            if (f & 1) {
                if (d >= r) {
                    s64 m = (s64) r * r;
                    m -= (s64) w.mUnk_04 * w.mUnk_04;
                    t = -ComputeSquareRoot(m);
                    if (s->y <= t + a->mUnk_68.mUnk_04 && data_0208ae98 < t + a->mUnk_68.mUnk_04) {
                        mUnk_1c.mUnk_04 = w.mUnk_04;
                        mUnk_1c.mUnk_08 = t;
                        s->y = t + a->mUnk_68.mUnk_04;
                        data_0208ae98 = s->y;
                        func_0201d6f4((s16) (func_02043b6c(t, w.mUnk_04) + 0x4000), f);
                    }
                }
            } else if (d >= r - 0x1000 && d < r + 0x8000) {
                v1 = func_02043b6c(w.mUnk_08, w.mUnk_04);
                if (v1 < 0 && (u16) (v1 - (a->mUnk_4c - a->mUnk_80)) < a->mUnk_84) {
                    if (data_0208ae8c != a || v1 > -0x1000 || v1 < -0x7000) {
                        i = ((u16) v1 >> 4) << 1;
                        p = (s32) (((s64) r * data_02080304[i + 1] + 0x800) >> 12);
                        q = (s32) (((s64) r * data_02080304[i] + 0x800) >> 12);
                        if (data_0208ae98 >= q + a->mUnk_68.mUnk_04) {
                            return 0;
                        }
                        mUnk_1c.mUnk_04 = p;
                        mUnk_1c.mUnk_08 = q;
                        s->x = p + a->mUnk_68.mUnk_00;
                        s->y = q + a->mUnk_68.mUnk_04;
                        data_0208ae98 = s->y;
                        func_0201d6f4((s16) (v1 + 0x4000), f);
                    } else {
                        s64 m = (s64) r * r;
                        m -= (s64) w.mUnk_04 * w.mUnk_04;
                        t = -ComputeSquareRoot(m);
                        if (data_0208ae98 >= t + a->mUnk_68.mUnk_04) {
                            return 0;
                        }
                        mUnk_1c.mUnk_04 = w.mUnk_04;
                        mUnk_1c.mUnk_08 = t;
                        s->y = t + a->mUnk_68.mUnk_04;
                        data_0208ae98 = s->y;
                        func_0201d6f4((s16) (func_02043b6c(t, w.mUnk_04) + 0x4000), f);
                    }
                    return 1;
                }
            }
        }
    }
    return 0;
}

BOOL UnkStruct_0201d9b8::func_0201c254(Unk0201c1e4B *a, s32 b, s32 c, s32 d) {
    UnkStruct_02039208 v;
    UnkStruct_02039208 *s;
    s32 y;
    s32 e;
    s32 f;

    if (mUnk_18 == 0) {
        return 0;
    }
    if (func_ov000_020aaf30(mUnk_18, &v) == 0) {
        return 0;
    }
    s = mPosition;
    UnkStruct_02039208 o(*s);
    o.x &= data_02085aa4;
    e = d + a->mUnk_24;
    f = d + a->mUnk_18;
    if (mUnk_30 == a->mUnk_53 || mUnk_30 == 0xff || a->mUnk_53 == 0xff) {
        if (mOwner != a->mUnk_04 && o.x + v.y > e && o.x + v.x < f) {
            y = a->mUnk_28 - v.z;
            if (o.y <= y + 0x1000 && o.y >= y - 0x8000 && (b == 0 || o.y < y)) {
                s->y = y;
                mAngle = 0;
                mUnk_28 = o.x - e;
                return 1;
            }
        }
    }
    return 0;
}

BOOL UnkStruct_0201d9b8::func_0201c204(s32 a, s32 b) {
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

u16 UnkStruct_0201d9b8::func_0201c1e4(u16 a) {
    if (mUnk_10 != 0) {
        return mUnk_10->mUnk_4e & a;
    }
    return 0;
}

UnkStruct_0201c0f4::UnkStruct_0201c0f4() {
    func_0201c0d8();
    mUnk_4e = 0;
}

UnkStruct_0201c0f4::~UnkStruct_0201c0f4() {
    RemoveFromList();
}

void UnkStruct_0201c0f4::func_0201c0d8() {
    mPrev = 0;
    mNext = 0;
    mUnk_10 = 0;
    mUnk_51 = 0;
    mLinked = 0;
}

void UnkStruct_0201c0f4::AddToList() {
    if (mLinked != 0) {
        return;
    }
    mPrev = gListTail;
    gListTail = this;
    if (mPrev == 0) {
        mNext = gListHead;
        gListHead = this;
    } else {
        mNext = mPrev->mNext;
        mPrev->mNext = this;
    }
    mLinked = 1;
}

void UnkStruct_0201c0f4::RemoveFromList() {
    if (mLinked == 0) {
        return;
    }
    if (mPrev != 0) {
        mPrev->mNext = mNext;
    } else {
        gListHead = mNext;
    }
    if (mNext != 0) {
        mNext->mPrev = mPrev;
    } else {
        gListTail = mPrev;
    }
    func_0201c0d8();
}

void UnkStruct_0201c0f4::RefreshPointsFromOwner() {}

void UnkStruct_0201c0f4::CarryRidersAlongLine() {
    s32 i;
    s32 s;
    s32 c;
    Unk0201b0e8B *n;
    Unk0200b2ac *o;

    i = ((u16) mAngle >> 4) * 2;
    n = mUnk_10;
    s = data_02080304[i];
    c = data_02080304[i + 1];
    UnkStruct_02039208 d(mUnk_20.mUnk_04 - mUnk_38.mUnk_04, mUnk_20.mUnk_08 - mUnk_38.mUnk_08, 0);
    if (n == 0) {
        return;
    }
    do {
        if (!(u8) (n->mUnk_32 & 4)) {
            o = n->mUnk_08;
            if (mUnk_51 == 1) {
                if (!(u8) (n->mUnk_32 & 8)) {
                    o->mUnk_04 += d.x;
                }
                if (!(mUnk_4e & 0x40)) {
                    o->mUnk_08 += d.y;
                }
            } else {
                s32 x;
                s32 y;

                x = (s32) (((s64) n->mUnk_28 * c + 0x800) >> 12);
                y = (s32) (((s64) n->mUnk_28 * s + 0x800) >> 12);
                if (!(u8) (n->mUnk_32 & 8)) {
                    s32 t = mUnk_20.mUnk_04 + x;
                    o->mUnk_04 = (o->mUnk_04 & ~data_02085aa4) + (t & data_02085aa4);
                }
                if (!(mUnk_4e & 0x40)) {
                    o->mUnk_08 = mUnk_20.mUnk_08 + y;
                }
            }
        }
        n = n->mUnk_0c;
    } while (n != 0);
}

void UnkStruct_0201c0f4::func_v4() {}

UnkStruct_020030e8::UnkStruct_020030e8() {
    mUnk_50 = 0;
}

void UnkStruct_020030e8::SetupFromArgs(UnkStruct_020a0edc *a, s32 b, s32 c, s32 d, s32 e, s32 f, s16 g, u8 h,
                                       const UnkStruct_02039208 *i) {
    mUnk_04 = a;
    if (i == 0) {
        mUnk_58.mUnk_04 = b;
        mUnk_58.mUnk_08 = c;
        mUnk_64 = d;
        mUnk_68 = e;
        mUnk_6c = f;
    } else {
        mUnk_58.mUnk_04 = (s32) (((s64) b * i->x + 0x800) >> 12);
        mUnk_58.mUnk_08 = (s32) (((s64) c * i->y + 0x800) >> 12);
        mUnk_64 = (s32) (((s64) d * i->y + 0x800) >> 12);
        mUnk_68 = (s32) (((s64) e * i->x + 0x800) >> 12);
        mUnk_6c = (s32) (((s64) f * i->x + 0x800) >> 12);
    }
    mAngle = g;
    mUnk_53 = h;
    mUnk_44 = mUnk_68 - mUnk_6c;
    RefreshPointsFromOwner();
}

void UnkStruct_020030e8::SetupFromRecord(UnkStruct_020a0edc *a, Unk0201bc50A *b, const UnkStruct_02039208 *c) {
    mUnk_04 = a;
    if (c == 0) {
        mUnk_58.mUnk_04 = b->mUnk_00;
        mUnk_58.mUnk_08 = b->mUnk_04;
        mUnk_64 = b->mUnk_08;
        mUnk_68 = b->mUnk_0c;
        mUnk_6c = b->mUnk_10;
    } else {
        mUnk_58.mUnk_04 = (s32) (((s64) b->mUnk_00 * c->x + 0x800) >> 12);
        mUnk_58.mUnk_08 = (s32) (((s64) b->mUnk_04 * c->y + 0x800) >> 12);
        mUnk_64 = (s32) (((s64) b->mUnk_08 * c->y + 0x800) >> 12);
        mUnk_68 = (s32) (((s64) b->mUnk_0c * c->x + 0x800) >> 12);
        mUnk_6c = (s32) (((s64) b->mUnk_10 * c->x + 0x800) >> 12);
    }
    mAngle = b->mAngle;
    mUnk_53 = b->mUnk_16;
    mUnk_44 = mUnk_68 - mUnk_6c;
    RefreshPointsFromOwner();
}

void UnkStruct_020030e8::func_0201bc30(s32 a, s32 b) {
    mUnk_64 = (s32) (((s64) a * b + 0x800) >> 12);
}

void UnkStruct_020030e8::func_0201bc18(s32 a) {
    mUnk_68 = a;
    mUnk_44 = mUnk_68 - mUnk_6c;
}

void UnkStruct_020030e8::func_0201bc00(s32 a) {
    mUnk_6c = a;
    mUnk_44 = mUnk_68 - mUnk_6c;
}

void UnkStruct_020030e8::func_0201bbe4(s32 a, s32 b) {
    mUnk_6c = a;
    mUnk_68 = b;
    mUnk_44 = mUnk_68 - mUnk_6c;
}

void UnkStruct_020030e8::RefreshPointsFromOwner() {
    s32 i;
    s32 s;
    s32 c;
    s32 m;
    UnkStruct_02039208 *p;

    i = ((u16) mAngle >> 4) * 2;
    p = &mUnk_04->mPos;
    mUnk_38.mUnk_04 = mUnk_20.mUnk_04;
    mUnk_38.mUnk_08 = mUnk_20.mUnk_08;
    s = data_02080304[i];
    c = data_02080304[i + 1];
    m = p->x & data_02085aa4;
    mUnk_14.mUnk_04 =
        m + (mUnk_58.mUnk_04 + ((s32) (((s64) mUnk_68 * c + 0x800) >> 12) - (s32) (((s64) mUnk_64 * s + 0x800) >> 12)));
    mUnk_14.mUnk_08 = p->y + (mUnk_58.mUnk_08 +
                              ((s32) (((s64) mUnk_68 * s + 0x800) >> 12) + (s32) (((s64) mUnk_64 * c + 0x800) >> 12)));
    mUnk_20.mUnk_04 =
        m + (mUnk_58.mUnk_04 + ((s32) (((s64) mUnk_6c * c + 0x800) >> 12) - (s32) (((s64) mUnk_64 * s + 0x800) >> 12)));
    mUnk_20.mUnk_08 = p->y + (mUnk_58.mUnk_08 +
                              ((s32) (((s64) mUnk_6c * s + 0x800) >> 12) + (s32) (((s64) mUnk_64 * c + 0x800) >> 12)));
    mUnk_2c.mUnk_04 = mUnk_14.mUnk_04 - mUnk_20.mUnk_04;
    mUnk_2c.mUnk_08 = mUnk_14.mUnk_08 - mUnk_20.mUnk_08;
    CarryRidersAlongLine();
    mUnk_10 = 0;
    mUnk_54 = 0;
    mUnk_48 = mUnk_20.mUnk_08 - mUnk_38.mUnk_08;
}

UnkStruct_020030a4::UnkStruct_020030a4() {
    mUnk_50 = 2;
}

void UnkStruct_020030a4::func_0201b964(UnkStruct_020a0edc *a, UnkStruct_020030d8 *b, UnkStruct_020030d8 *c) {
    mUnk_04 = a;
    func_0201b8c0(*b, *c);
    RefreshPointsFromOwner();
    mUnk_44 = mUnk_2c.ComputeLength();
}

void UnkStruct_020030a4::func_0201b918(UnkStruct_020a0edc *a, s32 b, s32 c, s32 d, s32 e) {
    mUnk_04 = a;
    func_0201b88c(b, c, d, e);
    RefreshPointsFromOwner();
    mUnk_44 = mUnk_2c.ComputeLength();
}

void UnkStruct_020030a4::func_0201b8c0(UnkStruct_020391e8 a, UnkStruct_020391e8 b) {
    if (a.mUnk_04 < b.mUnk_04) {
        mUnk_58 = a;
        mUnk_64 = b;
    } else {
        mUnk_58 = b;
        mUnk_64 = a;
    }
}

void UnkStruct_020030a4::func_0201b88c(s32 a, s32 b, s32 c, s32 d) {
    if (a < c) {
        mUnk_58.mUnk_04 = a;
        mUnk_58.mUnk_08 = b;
        mUnk_64.mUnk_04 = c;
        mUnk_64.mUnk_08 = d;
    } else {
        mUnk_58.mUnk_04 = c;
        mUnk_58.mUnk_08 = d;
        mUnk_64.mUnk_04 = a;
        mUnk_64.mUnk_08 = b;
    }
}

void UnkStruct_020030a4::RefreshPointsFromOwner() {
    s32 m;
    UnkStruct_02039208 *p;

    p = &mUnk_04->mPos;
    mUnk_38.mUnk_04 = mUnk_20.mUnk_04;
    mUnk_38.mUnk_08 = mUnk_20.mUnk_08;
    m = p->x & data_02085aa4;
    mUnk_20.mUnk_04 = mUnk_58.mUnk_04 + m;
    mUnk_20.mUnk_08 = mUnk_58.mUnk_08 + p->y;
    mUnk_14.mUnk_04 = mUnk_64.mUnk_04 + m;
    mUnk_14.mUnk_08 = mUnk_64.mUnk_08 + p->y;
    mUnk_2c.mUnk_04 = mUnk_14.mUnk_04 - mUnk_20.mUnk_04;
    mUnk_2c.mUnk_08 = mUnk_14.mUnk_08 - mUnk_20.mUnk_08;
    mAngle = FX_Atan2Idx(mUnk_2c.mUnk_08, mUnk_2c.mUnk_04);
    CarryRidersAlongLine();
    mUnk_10 = 0;
    mUnk_54 = 0;
    mUnk_48 = mUnk_20.mUnk_08 - mUnk_38.mUnk_08;
}

UnkStruct_0201afec::UnkStruct_0201afec() {
    mUnk_50 = 4;
}

void UnkStruct_0201afec::func_0201b6d4(UnkStruct_020a0edc *a, UnkStruct_020030d8 *b, UnkStruct_020030d8 *c,
                                       UnkStruct_020030d8 *d, UnkStruct_020030d8 *e) {
    mUnk_04 = a;
    func_0201b67c(*b, *c);
    mUnk_88.mUnk_04 = d->mUnk_04;
    mUnk_88.mUnk_08 = d->mUnk_08;
    mUnk_94.mUnk_04 = e->mUnk_04;
    mUnk_94.mUnk_08 = e->mUnk_08;
    RefreshPointsFromOwner();
    mUnk_44 = mUnk_2c.ComputeLength();
}

void UnkStruct_0201afec::func_0201b67c(UnkStruct_020391e8 a, UnkStruct_020391e8 b) {
    if (a.mUnk_04 < b.mUnk_04) {
        mUnk_58 = a;
        mUnk_64 = b;
    } else {
        mUnk_58 = b;
        mUnk_64 = a;
    }
}

void UnkStruct_0201afec::RefreshPointsFromOwner() {
    UnkStruct_02039208 *p;
    s32 d;

    p = &mUnk_04->mPos;
    mUnk_38.mUnk_04 = mUnk_20.mUnk_04;
    mUnk_38.mUnk_08 = mUnk_20.mUnk_08;
    mUnk_20.mUnk_04 = mUnk_58.mUnk_04 + p->x;
    mUnk_20.mUnk_08 = mUnk_58.mUnk_08 + p->y;
    mUnk_14.mUnk_04 = mUnk_64.mUnk_04 + p->x;
    mUnk_14.mUnk_08 = mUnk_64.mUnk_08 + p->y;
    mUnk_2c.mUnk_04 = mUnk_14.mUnk_04 - mUnk_20.mUnk_04;
    mUnk_2c.mUnk_08 = mUnk_14.mUnk_08 - mUnk_20.mUnk_08;
    mAngle = FX_Atan2Idx(mUnk_2c.mUnk_08, mUnk_2c.mUnk_04);
    mUnk_70.mUnk_04 = mUnk_20.mUnk_04 + mUnk_88.mUnk_04;
    mUnk_70.mUnk_08 = mUnk_20.mUnk_08 + mUnk_88.mUnk_08 +
                      FX_Div((s32) (((s64) mUnk_88.mUnk_04 * mUnk_2c.mUnk_08 + 0x800) >> 12), mUnk_2c.mUnk_04);
    mUnk_7c.mUnk_04 = mUnk_70.mUnk_04 + mUnk_94.mUnk_04 - mUnk_88.mUnk_04;
    d = mUnk_94.mUnk_04 - mUnk_88.mUnk_04;
    mUnk_7c.mUnk_08 = mUnk_70.mUnk_08 + mUnk_94.mUnk_08 - mUnk_88.mUnk_08 +
                      FX_Div((s32) (((s64) d * mUnk_2c.mUnk_08 + 0x800) >> 12), mUnk_2c.mUnk_04);
    mUnk_10 = 0;
    mUnk_54 = 0;
    mUnk_48 = mUnk_20.mUnk_08 - mUnk_38.mUnk_08;
}

void UnkStruct_0201afec::func_v4() {}

UnkStruct_0201b074::UnkStruct_0201b074() {
    mUnk_50 = 5;
}

void UnkStruct_0201b074::func_0201b420(UnkStruct_020a0edc *a, s32 b, s32 c, s32 d, s32 e, s32 f, s16 g, s32 h, s32 i,
                                       u8 j) {
    mUnk_04 = a;
    mUnk_7c = b;
    mUnk_58.mUnk_04 = c;
    mUnk_58.mUnk_08 = d;
    mUnk_70.mUnk_04 = c - e;
    mUnk_70.mUnk_08 = d - f;
    mAngle = g;
    mUnk_80 = h;
    mUnk_84 = h + i;
    if (mUnk_84 > 0x10000) {
        mUnk_84 = 0x10000;
    }
    mUnk_8a = j;
    if (mUnk_8a == 0) {
        mUnk_50 = 6;
    }
    mUnk_8b = 0;
    if (mUnk_70.mUnk_04 != 0 || mUnk_70.mUnk_08 != 0) {
        mUnk_8b = 1;
    }
    mUnk_88 = g;
    RefreshPointsFromOwner();
}

void UnkStruct_0201b074::RefreshPointsFromOwner() {
    UnkStruct_020a0edc *p;
    UnkStruct_02039208 *r;
    const s16 *t;
    u16 w;
    s32 i;
    s32 j;
    s32 k;
    s32 s;
    s32 c;

    p = mUnk_04;
    mUnk_38.mUnk_04 = mUnk_64.mUnk_04;
    mUnk_38.mUnk_08 = mUnk_64.mUnk_08;
    r = &p->mPos;
    t = data_02080304;
    i = (u16) mAngle >> 4;
    s = t[i * 2];
    c = t[i * 2 + 1];
    mUnk_64.mUnk_04 = r->x + (mUnk_58.mUnk_04 + ((s32) (((s64) mUnk_70.mUnk_04 * c + 0x800) >> 12) -
                                                 (s32) (((s64) mUnk_70.mUnk_08 * s + 0x800) >> 12)));
    mUnk_64.mUnk_08 = r->y + (mUnk_58.mUnk_08 + ((s32) (((s64) mUnk_70.mUnk_04 * s + 0x800) >> 12) +
                                                 (s32) (((s64) mUnk_70.mUnk_08 * c + 0x800) >> 12)));
    w = mAngle - mUnk_80;
    j = w >> 4;
    mUnk_14.mUnk_04 = mUnk_64.mUnk_04 + (s32) (((s64) mUnk_7c * t[j * 2 + 1] + 0x800) >> 12);
    mUnk_14.mUnk_08 = mUnk_64.mUnk_08 + (s32) (((s64) mUnk_7c * t[j * 2] + 0x800) >> 12);
    k = (u16) (mUnk_84 + w) >> 4;
    mUnk_20.mUnk_04 = mUnk_64.mUnk_04 + (s32) (((s64) mUnk_7c * t[k * 2 + 1] + 0x800) >> 12);
    mUnk_20.mUnk_08 = mUnk_64.mUnk_08 + (s32) (((s64) mUnk_7c * t[k * 2] + 0x800) >> 12);
    CarryRidersAlongLine();
    mUnk_10 = NULL;
    mUnk_54 = 0;
    mUnk_88 = mAngle;
}

void UnkStruct_0201b074::CarryRidersAlongLine() {
    UnkStruct_020030d8 l;
    Unk0201b0e8B *n;
    Unk0200b2ac *q;
    s16 d;
    if (mUnk_51 == 1) {
        l.mUnk_04 = mUnk_04->mPos.x - mUnk_04->mPrevPos.x;
        l.mUnk_08 = mUnk_04->mPos.y - mUnk_04->mPrevPos.y;
        n = mUnk_10;
        while (n != 0) {
            if ((u8) (n->mUnk_32 & 4) == 0) {
                q = n->mUnk_08;
                q->mUnk_04 = q->mUnk_04 + l.mUnk_04;
                if ((mUnk_4e & 0x40) == 0) {
                    q->mUnk_08 = q->mUnk_08 + l.mUnk_08;
                }
            }
            n = n->mUnk_0c;
        }

    } else {
        d = (s16) (mAngle - mUnk_88);
        n = mUnk_10;
        if (n != 0) {
            do {
                if ((u8) (n->mUnk_32 & 4) == 0) {
                    q = n->mUnk_08;
                    l = func_0200b2ac(n->mUnk_20, n->mUnk_24, d);
                    q->mUnk_04 = l.mUnk_04 + mUnk_64.mUnk_04;
                    if ((mUnk_4e & 0x40) == 0) {
                        q->mUnk_08 = l.mUnk_08 + mUnk_64.mUnk_08;
                    }
                }
                n = n->mUnk_0c;
            } while (n != 0);
        }
    }
}

void UnkStruct_0201b074::func_v4() {}

UnkStruct_0201b074::~UnkStruct_0201b074() {}

UnkStruct_0201afec::~UnkStruct_0201afec() {}

UnkStruct_020030a4::~UnkStruct_020030a4() {}

UnkStruct_020030e8::~UnkStruct_020030e8() {}

void LineRider::ClearLine() {
    mLine = NULL;
}

void LineRider::SetObjectAndLayer(UnkStruct_020a0edc *object, u8 layer) {
    mObject = object;
    mLayer = layer;
}

BOOL LineRider::TryAttachToListedLine() {
    UnkStruct_0201a524 *line;

    if (mLine == NULL) {
        for (line = data_0208ae64; line != NULL; line = line->mPrev) {
            if (mLastLine != line && TryAttachToLine((UnkStruct_02019c88 *) line) != 0) {
                mLastLine = line;
                mLine = mLastLine;
                mLastLineTimer = 30;
                line->mUnk_18 = mObject->mMoveSpeed;
                return TRUE;
            }
        }
    }
    return FALSE;
}

void LineRider::AdvanceLastLineTimer() {
    if (mLastLineTimer != 0) {
        mLastLineTimer--;
    }
    if (mLastLineTimer == 0) {
        mLastLine = NULL;
    }
}
