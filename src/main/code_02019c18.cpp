#include "main/code_02019c88.h"
#include "main/code_020a0edc.h"
#include "main/code_02018fb8.h"
#include "main/code_02025a44.h"
#include "main/code_0201b518.h"
#include "main/code_0200aed8.h"

inline UnkStruct_02019c18::~UnkStruct_02019c18() {}

static inline Unk0201a544Fn func_0201a630_inline() {
    return &UnkStruct_0201a544::func_0201a630;
}

s32 data_0208ae58;
u8 data_0208ae54[2];
UnkStruct_0201a524 *data_0208ae60;

BOOL UnkStruct_0201a544::func_0201ae24(UnkStruct_02019c88 *a) {
    static Unk0201a834Fn data_0208ae7c[2] = {&UnkStruct_0201a544::func_0201ab20, &UnkStruct_0201a544::func_0201a834};

    return (this->*data_0208ae7c[a->mUnk_20])(a);
}

BOOL UnkStruct_0201a544::func_0201ab20(UnkStruct_02019c88 *a) {
    s32 s;
    s32 h;
    u16 w;
    s32 y;
    s32 k;
    s32 f;
    s32 u;
    s32 v2;
    s32 d;
    s32 g;
    s32 v1;
    UnkStruct_0201a544 *p;
    s32 c;
    UnkStruct_0201a544 *q;
    s32 z;
    s32 x;
    s32 e;
    s32 ePlus2h;

    f = 1;
    if (mUnk_19 == a->mUnk_22) {
        w = a->GetAngle();
        s = data_02080304[(w >> 4) * 2];
        c = data_02080304[(w >> 4) * 2 + 1];
        e = mUnk_00->mUnk_5c.y;
        h = mUnk_00->mUnk_8c.y;
        d = mUnk_00->mUnk_8c.x;
        ePlus2h = e + h * 2;
        g = mUnk_00->mUnk_5c.x;
        v2 = a->mUnk_14 - 0x4000;
        for (u = 0x4000; u <= v2; u += 0x8000) {
            s32 uTimesC = (s32) (((s64) u * c + 0x800) >> 12);
            y = uTimesC + a->mUnk_28[1].mUnk_08;
            s32 uTimesS = (s32) (((s64) u * s + 0x800) >> 12);
            x = g - (a->mUnk_28[1].mUnk_04 - uTimesS);
            if (x > 0x4000 || x < -0x4000) {
                continue;
            }
            z = ePlus2h - y;
            if (z > 0x4000 || z < -0x4000) {
                z = e - y;
                if (z > 0x4000 || z < -0x4000) {
                    continue;
                }
            }
            {
                UnkStruct_020030d8 l;

                l.mUnk_04 = d + mUnk_00->mUnk_5c.x - a->mUnk_28[1].mUnk_04;
                l.mUnk_08 = h + mUnk_00->mUnk_5c.y - a->mUnk_28[1].mUnk_08;
                l = func_0200b2ac(l.mUnk_04, l.mUnk_08, -w);
                mUnk_10 = l.mUnk_08 - h;
                k = a->mUnk_14 - h * 2;
                v1 = (a->mUnk_23 & 2) ? 0 : -h;
                if (mUnk_10 <= k && mUnk_10 >= v1) {
                    p = a->mUnk_10;
                    for (q = p; q != NULL; q = q->mUnk_04) {
                        if (q == this) {
                            f = 0;
                            break;
                        }
                    }
                    if (f != 0) {
                        mUnk_04 = p;
                        a->mUnk_10 = this;
                    }
                    if (x < 0) {
                        a->mUnk_24 |= 1;
                    } else {
                        a->mUnk_24 |= 2;
                    }
                    return 1;
                }
            }
        }
    }
    return 0;
}

BOOL UnkStruct_0201a544::func_0201a834(UnkStruct_02019c88 *a) {
    s32 f;
    s32 s;
    s32 v3;
    s32 elem58;
    s32 x;
    s32 z;
    UnkStruct_0201a544 *q;
    s32 c;
    s32 v2;
    u16 w;
    UnkStruct_0201a544 *r;
    s32 d;
    s32 g;
    s32 t;
    s32 h;
    s32 e;
    s32 v1;
    s32 y;
    s32 i;
    s32 ePlus2h;
    s32 u;

    f = 1;
    if (mUnk_19 == a->mUnk_22) {
        t = 0x4000;
        e = mUnk_00->mUnk_5c.y;
        v1 = 0;
        v2 = a->mUnk_14 - 0x4000;
        h = mUnk_00->mUnk_8c.y;
        ePlus2h = e + h * 2;
        d = mUnk_00->mUnk_8c.x;
        g = mUnk_00->mUnk_5c.x;
        for (u = 0x4000, i = 0; u <= v2; u += 0x8000, t += 0x8000) {
            w = a->mUnk_64[i];
            s = data_02080304[(w >> 4) * 2];
            c = data_02080304[(w >> 4) * 2 + 1];
            elem58 = a->mUnk_58[i];
            if (t >= elem58) {
                i++;
                t -= elem58;
                v1 += elem58;
                w += a->mUnk_64[i];
                s = data_02080304[(w >> 4) * 2];
                c = data_02080304[(w >> 4) * 2 + 1];
            }
            s32 tTimesC = (s32) (((s64) t * c + 0x800) >> 12);
            s32 tTimesS = (s32) (((s64) t * s + 0x800) >> 12);
            y = a->mUnk_28[i].mUnk_08 - tTimesC;
            x = tTimesS + a->mUnk_28[i].mUnk_04;
            z = g - x;
            if (z > 0x4000 || z < -0x4000) {
                continue;
            }
            v3 = ePlus2h - y;
            if (v3 > 0x4000 || v3 < -0x4000) {
                v3 = e - y;
                if (v3 > 0x4000 || v3 < -0x4000) {
                    continue;
                }
            }
            {
                UnkStruct_020030d8 l;

                l.mUnk_04 = d + (a->mUnk_28[i].mUnk_04 - mUnk_00->mUnk_5c.x);
                l.mUnk_08 = h + (a->mUnk_28[i].mUnk_08 - mUnk_00->mUnk_5c.y);
                l = func_0200b2ac(l.mUnk_04, l.mUnk_08, -w);
                mUnk_10 = v1 + (l.mUnk_08 - h);
                mUnk_14 = l.mUnk_08 - h;
                v3 = a->mUnk_14;
                if (!(a->mUnk_23 & 2)) {
                    v3 += h;
                }
                if (mUnk_10 >= h * 2 && mUnk_10 <= v3) {
                    q = a->mUnk_10;
                    for (r = q; r != NULL; r = r->mUnk_04) {
                        if (r == this) {
                            f = 0;
                            break;
                        }
                    }
                    if (f != 0) {
                        mUnk_04 = q;
                        a->mUnk_10 = this;
                    }
                    if (z < 0) {
                        a->mUnk_24 |= 1;
                    } else {
                        a->mUnk_24 |= 2;
                    }
                    mUnk_1a = i;
                    return 1;
                }
            }
        }
    }
    return 0;
}

UnkStruct_0201a524 *data_0208ae64;

u32 UnkStruct_0201a544::func_0201a784(s32 a) {
    if (mUnk_08 == NULL) {
        return 2;
    }
    static Unk0201a544Fn v1[2] = {&UnkStruct_0201a544::func_0201a6f0, func_0201a630_inline()};
    mUnk_1b = 30;
    return (this->*v1[mUnk_08->mUnk_20])(a);
}

u32 UnkStruct_0201a544::func_0201a6f0(s32 a) {
    UnkStruct_02019c18 *o;
    s32 k;
    u32 r;
    u32 f;
    s32 e;
    o = (UnkStruct_02019c18 *) mUnk_08;
    mUnk_10 += a;
    r = 0;
    k = mUnk_00->mUnk_8c.y;
    e = o->mUnk_14 - (k << 1);
    f = o->mUnk_23 & 2;
    if (f != 0) {
        k = 0;
    } else {
        k = -k;
    }
    if (mUnk_10 >= e) {
        mUnk_10 = e;
        if (o->mUnk_23 & 1) {
            r = 4;
        } else {
            r = 1;
        }
    } else if (mUnk_10 <= k) {
        if (f != 0) {
            mUnk_10 = k;
            r = 8;
        } else {
            o->func_0201a034(this);
            func_0201a5d4();
            r = 2;
        }
    }
    return r;
}

u32 UnkStruct_0201a544::func_0201a630(s32 a) {
    UnkStruct_02019c88 *o;
    s32 k;
    s32 l;
    s32 e;
    s32 t;
    u32 f;
    u32 r;
    u8 i;

    o = (UnkStruct_02019c88 *) mUnk_08;
    mUnk_10 -= a;
    k = mUnk_00->mUnk_8c.y;
    e = o->mUnk_14;
    f = o->mUnk_23 & 2;
    l = k * 2;
    if (f == 0) {
        e += k;
    }
    r = 0;
    if (mUnk_10 <= l) {
        mUnk_10 = l;
        if (o->mUnk_23 & 1) {
            r = 4;
        } else {
            r = 1;
        }
    } else if (mUnk_10 >= e) {
        if (f != 0) {
            mUnk_10 = e;
            r = 8;
        } else {
            func_0201a5d4();
            r = 2;
        }
    }
    t = mUnk_10;
    i = 0;
    do {
        s32 w = o->mUnk_58[i];
        if (t <= w) {
            break;
        }
        i++;
        t -= w;
    } while (i < 2);
    mUnk_1a = i;
    mUnk_14 = t;
    return r;
}

void UnkStruct_0201a544::func_0201a5d4() {
    UnkStruct_0201a524 *o = mUnk_08;
    UnkStruct_0201a544 *p;
    UnkStruct_0201a544 *q;

    if (o == NULL) {
        return;
    }
    p = o->mUnk_10;
    if (p == this) {
        o->mUnk_10 = mUnk_04;
        mUnk_08 = NULL;
        return;
    }
    if (p == NULL) {
        return;
    }
    do {
        q = p;
        p = p->mUnk_04;
        if (p == this) {
            q->mUnk_04 = mUnk_04;
            mUnk_08 = NULL;
            return;
        }
    } while (p != NULL);
}

s32 UnkStruct_0201a544::func_0201a544() {
    UnkStruct_0201a524 *o = mUnk_08;
    u32 i;

    if (o != NULL) {
        switch (o->mUnk_20) {
            case 0:
                return o->GetAngle();
            case 1:
                i = mUnk_1a;
                if (((UnkStruct_02019c88 *) o)->mUnk_58[i] == 0) {
                    do {
                        if (i == 0) {
                            break;
                        }
                        i--;
                    } while (((UnkStruct_02019c88 *) o)->mUnk_58[i] == 0);
                }
                return ((UnkStruct_02019c88 *) o)->func_02019ee8(i);
        }
    }
    return 0;
}

UnkStruct_0201a524::UnkStruct_0201a524() {
    func_0201a4a0();
}

UnkStruct_0201a524::~UnkStruct_0201a524() {
    func_0201a3e4();
}

void UnkStruct_0201a524::func_0201a4a0() {
    mUnk_08 = NULL;
    mUnk_0c = NULL;
    mUnk_10 = NULL;
    mUnk_21 = 0;
    mUnk_24 = 0;
}

void UnkStruct_0201a524::func_0201a448() {
    if (mUnk_21 != 0) {
        return;
    }
    mUnk_08 = data_0208ae64;
    data_0208ae64 = this;
    if (mUnk_08 == NULL) {
        mUnk_0c = data_0208ae60;
        data_0208ae60 = this;
    } else {
        mUnk_0c = mUnk_08->mUnk_0c;
        mUnk_08->mUnk_0c = this;
    }
    mUnk_21 = 1;
}

void UnkStruct_0201a524::func_0201a3e4() {
    if (mUnk_21 == 0) {
        return;
    }
    if (mUnk_08 != NULL) {
        mUnk_08->mUnk_0c = mUnk_0c;
    } else {
        data_0208ae60 = mUnk_0c;
    }
    if (mUnk_0c != NULL) {
        mUnk_0c->mUnk_08 = mUnk_08;
    } else {
        data_0208ae64 = mUnk_08;
    }
    func_0201a4a0();
}

void UnkStruct_02019c18::func_0201a2f8(UnkStruct_020a0edc *a, s32 b, s32 c, s32 d, s32 e, s16 f, u8 g,
                                       UnkStruct_02039208 *h, u8 i, u8 j) {
    mUnk_20 = 0;
    if (h == NULL) {
        mUnk_40.mUnk_04 = b;
        mUnk_40.mUnk_08 = c;
        mUnk_4c = d;
        mUnk_50 = e;
    } else {
        mUnk_40.mUnk_04 = (s32) (((s64) b * h->x + 0x800) >> 12);
        mUnk_40.mUnk_08 = (s32) (((s64) c * h->y + 0x800) >> 12);
        mUnk_4c = (s32) (((s64) d * h->y + 0x800) >> 12);
        mUnk_50 = (s32) (((s64) e * h->y + 0x800) >> 12);
    }
    mUnk_04 = a;
    mUnk_14 = mUnk_4c - mUnk_50;
    mUnk_58 = f;
    mUnk_22 = g;
    mUnk_23 = i;
    mUnk_25 = j;
    func_0201a1fc();
}

void UnkStruct_02019c18::func_0201a1fc() {
    UnkStruct_02039208 *v;
    u32 a = ((u16) mUnk_58 >> 4) * 2;
    s32 s = data_02080304[a];
    s32 c;
    v = &mUnk_04->mUnk_5c;
    mUnk_28.mUnk_04 = mUnk_40.mUnk_04 + v->x - (s32) ((s64) mUnk_4c * s + 0x800 >> 12);
    c = data_02080304[a + 1];
    mUnk_28.mUnk_08 = mUnk_40.mUnk_08 + v->y + (s32) ((s64) mUnk_4c * c + 0x800 >> 12);
    mUnk_34.mUnk_04 = mUnk_40.mUnk_04 + v->x - (s32) ((s64) mUnk_50 * s + 0x800 >> 12);
    mUnk_34.mUnk_08 = mUnk_40.mUnk_08 + v->y + (s32) ((s64) mUnk_50 * c + 0x800 >> 12);
    func_0201a0e4();
    mUnk_24 = 0;
}

void UnkStruct_02019c18::func_0201a0e4() {
    u32 a = (u16) mUnk_58 >> 4;
    s32 s = data_02080304[a * 2];
    s32 c = data_02080304[a * 2 + 1];
    UnkStruct_0201a544 *p = mUnk_10;
    UnkStruct_02039208 *v;
    u32 m;
    s32 x;
    s32 d;
    if (p == 0) {
        return;
    }
    do {
        s32 b = p->mUnk_10;
        v = &p->mUnk_00->mUnk_5c;
        m = data_02085aa4;
        x = (s32) ((s64) b * s + 0x800 >> 12);
        d = mUnk_34.mUnk_04 - x;
        v->x = (v->x & ~m) + (d & m);
        v->y = mUnk_34.mUnk_08 + (s32) ((s64) b * c + 0x800 >> 12);
        p = p->mUnk_04;
    } while (p != 0);
}

void UnkStruct_02019c18::func_0201a034(UnkStruct_0201a544 *a) {
    UnkStruct_020a0edc *t = a->mUnk_00;
    u32 i = (u16) mUnk_58 >> 4;
    s32 b = a->mUnk_10;
    s32 y;
    u32 m;
    UnkStruct_02039208 *v;
    u32 c;
    y = -((s32) ((s64) b * data_02080304[i * 2] + 0x800 >> 12));
    m = data_02085aa4;
    v = &t->mUnk_5c;
    c = mUnk_34.mUnk_04 + y;
    v->x = (v->x & ~m) + (c & m);
    v->x = mUnk_34.mUnk_04 + y;
    v->y = mUnk_34.mUnk_08 + (s32) ((s64) b * data_02080304[i * 2 + 1] + 0x800 >> 12);
}

void UnkStruct_02019c18::func_0201a020(s16 a) {
    mUnk_1c = a - mUnk_58;
    mUnk_58 = a;
}

void UnkStruct_02019c88::func_02019fb0(UnkStruct_020a0edc *a, s32 b, s32 c, s32 d, s16 e, s16 f, s16 g, u8 h,
                                       UnkStruct_020030d8 *i, u8 j, u8 k) {
    mUnk_20 = 1;
    func_02019f04(b, c, d, i);
    func_02019ef4(e, f, g);
    mUnk_04 = a;
    mUnk_22 = h;
    mUnk_23 = j;
    mUnk_25 = k;
    func_02019e18();
}

void UnkStruct_02019c88::func_02019f04(s32 a, s32 b, s32 c, UnkStruct_020030d8 *d) {
    s32 i;

    if (d == NULL) {
        mUnk_58[0] = a;
        mUnk_58[1] = b;
        mUnk_58[2] = c;
    } else {
        mUnk_58[0] = (s32) (((s64) a * d->mUnk_08 + 0x800) >> 12);
        mUnk_58[1] = (s32) (((s64) b * d->mUnk_08 + 0x800) >> 12);
        mUnk_58[2] = (s32) (((s64) c * d->mUnk_08 + 0x800) >> 12);
    }
    mUnk_14 = 0;
    for (i = 0; i < 3; i++) {
        mUnk_14 += mUnk_58[i];
    }
}

void UnkStruct_02019c88::func_02019ef4(s16 a, s16 b, s16 c) {
    mUnk_64[0] = a;
    mUnk_64[1] = b;
    mUnk_64[2] = c;
}

s16 UnkStruct_02019c88::func_02019ee8(u32 a) {
    return mUnk_64[a];
}

void UnkStruct_02019c88::func_02019e18() {
    UnkStruct_02039208 *v = &mUnk_04->mUnk_5c;
    s32 i;

    mUnk_28[0].mUnk_04 = v->x;
    mUnk_28[0].mUnk_08 = v->y;
    for (i = 0; i < 3; i++) {
        u32 a = (u16) mUnk_64[i] >> 4;
        s32 s = data_02080304[a * 2];
        s32 c = data_02080304[a * 2 + 1];
        mUnk_28[i + 1].mUnk_04 = mUnk_28[i].mUnk_04 + (s32) (((s64) s * mUnk_58[i] + 0x800) >> 12);
        mUnk_28[i + 1].mUnk_08 = mUnk_28[i].mUnk_08 - (s32) (((s64) c * mUnk_58[i] + 0x800) >> 12);
    }
    func_02019d20();
    mUnk_24 = 0;
}

void UnkStruct_02019c88::func_02019d20() {
    s32 b;
    u32 a;
    UnkStruct_02039208 *v;
    u8 i;
    UnkStruct_0201a544 *p = mUnk_10;
    if (p == 0) {
        return;
    }
    do {
        s32 d;
        i = p->mUnk_1a;
        b = p->mUnk_14;
        if (mUnk_58[i] == 0) {
            do {
                if (i == 0) {
                    break;
                }
                i = i - 1;
                b = p->mUnk_10;
            } while (mUnk_58[i] == 0);
        }
        a = (u16) func_02019ee8(i) >> 4;
        v = &p->mUnk_00->mUnk_5c;
        d = (s32) ((s64) b * data_02080304[a * 2] + 0x800 >> 12);
        v->x = mUnk_28[i].mUnk_04 + d;
        v->y = mUnk_28[i].mUnk_08 - (s32) ((s64) b * data_02080304[a * 2 + 1] + 0x800 >> 12);
        p = p->mUnk_04;
    } while (p != 0);
}

s32 UnkStruct_0201a524::GetAngle() {
    return 0;
}

s32 UnkStruct_02019c18::GetAngle() {
    return mUnk_58;
}

s32 UnkStruct_02019c88::GetAngle() {
    return mUnk_64[0];
}
