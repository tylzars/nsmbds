#include "main/code_0201b518.h"
#include "main/code_020a0edc.h"


UnkStruct_0201c0f4::UnkStruct_0201c0f4() {
    func_0201c0d8();
    mUnk_4e = 0;
}

UnkStruct_0201c0f4::~UnkStruct_0201c0f4() {
    func_0201c01c();
}

void UnkStruct_0201c0f4::func_0201c0d8() {
    mUnk_08 = 0;
    mUnk_0c = 0;
    mUnk_10 = 0;
    mUnk_51 = 0;
    mUnk_52 = 0;
}

void UnkStruct_0201c0f4::func_0201c080() {
    if (mUnk_52 != 0) {
        return;
    }
    mUnk_08 = data_0208ae94;
    data_0208ae94 = this;
    if (mUnk_08 == 0) {
        mUnk_0c = data_0208ae90;
        data_0208ae90 = this;
    } else {
        mUnk_0c = mUnk_08->mUnk_0c;
        mUnk_08->mUnk_0c = this;
    }
    mUnk_52 = 1;
}

void UnkStruct_0201c0f4::func_0201c01c() {
    if (mUnk_52 == 0) {
        return;
    }
    if (mUnk_08 != 0) {
        mUnk_08->mUnk_0c = mUnk_0c;
    } else {
        data_0208ae90 = mUnk_0c;
    }
    if (mUnk_0c != 0) {
        mUnk_0c->mUnk_08 = mUnk_08;
    } else {
        data_0208ae94 = mUnk_08;
    }
    func_0201c0d8();
}

void UnkStruct_0201c0f4::func_v2() {}

void UnkStruct_0201c0f4::func_v3() {
    s32 i;
    s32 s;
    s32 c;
    Unk0201b0e8B *n;
    Unk0200b2ac *o;

    i = ((u16) mUnk_4c >> 4) * 2;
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

void UnkStruct_020030e8::func_0201bd60(UnkStruct_020a0edc *a, s32 b, s32 c, s32 d, s32 e, s32 f, s16 g, u8 h,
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
    mUnk_4c = g;
    mUnk_53 = h;
    mUnk_44 = mUnk_68 - mUnk_6c;
    func_v2();
}

void UnkStruct_020030e8::func_0201bc50(UnkStruct_020a0edc *a, Unk0201bc50A *b, const UnkStruct_02039208 *c) {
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
    mUnk_4c = b->mUnk_14;
    mUnk_53 = b->mUnk_16;
    mUnk_44 = mUnk_68 - mUnk_6c;
    func_v2();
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

void UnkStruct_020030e8::func_v2() {
    s32 i;
    s32 s;
    s32 c;
    s32 m;
    UnkStruct_02039208 *p;

    i = ((u16) mUnk_4c >> 4) * 2;
    p = &mUnk_04->mUnk_5c;
    mUnk_38.mUnk_04 = mUnk_20.mUnk_04;
    mUnk_38.mUnk_08 = mUnk_20.mUnk_08;
    s = data_02080304[i];
    c = data_02080304[i + 1];
    m = p->x & data_02085aa4;
    mUnk_14.mUnk_04 =
        m + (mUnk_58.mUnk_04 + ((s32) (((s64) mUnk_68 * c + 0x800) >> 12) - (s32) (((s64) mUnk_64 * s + 0x800) >> 12)));
    mUnk_14.mUnk_08 =
        p->y +
        (mUnk_58.mUnk_08 + ((s32) (((s64) mUnk_68 * s + 0x800) >> 12) + (s32) (((s64) mUnk_64 * c + 0x800) >> 12)));
    mUnk_20.mUnk_04 =
        m + (mUnk_58.mUnk_04 + ((s32) (((s64) mUnk_6c * c + 0x800) >> 12) - (s32) (((s64) mUnk_64 * s + 0x800) >> 12)));
    mUnk_20.mUnk_08 =
        p->y +
        (mUnk_58.mUnk_08 + ((s32) (((s64) mUnk_6c * s + 0x800) >> 12) + (s32) (((s64) mUnk_64 * c + 0x800) >> 12)));
    mUnk_2c.mUnk_04 = mUnk_14.mUnk_04 - mUnk_20.mUnk_04;
    mUnk_2c.mUnk_08 = mUnk_14.mUnk_08 - mUnk_20.mUnk_08;
    func_v3();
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
    func_v2();
    mUnk_44 = mUnk_2c.func_02045e10();
}

void UnkStruct_020030a4::func_0201b918(UnkStruct_020a0edc *a, s32 b, s32 c, s32 d, s32 e) {
    mUnk_04 = a;
    func_0201b88c(b, c, d, e);
    func_v2();
    mUnk_44 = mUnk_2c.func_02045e10();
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

void UnkStruct_020030a4::func_v2() {
    s32 m;
    UnkStruct_02039208 *p;

    p = &mUnk_04->mUnk_5c;
    mUnk_38.mUnk_04 = mUnk_20.mUnk_04;
    mUnk_38.mUnk_08 = mUnk_20.mUnk_08;
    m = p->x & data_02085aa4;
    mUnk_20.mUnk_04 = mUnk_58.mUnk_04 + m;
    mUnk_20.mUnk_08 = mUnk_58.mUnk_08 + p->y;
    mUnk_14.mUnk_04 = mUnk_64.mUnk_04 + m;
    mUnk_14.mUnk_08 = mUnk_64.mUnk_08 + p->y;
    mUnk_2c.mUnk_04 = mUnk_14.mUnk_04 - mUnk_20.mUnk_04;
    mUnk_2c.mUnk_08 = mUnk_14.mUnk_08 - mUnk_20.mUnk_08;
    mUnk_4c = func_01ffcedc(mUnk_2c.mUnk_08, mUnk_2c.mUnk_04);
    func_v3();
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
    func_v2();
    mUnk_44 = mUnk_2c.func_02045e10();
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

void UnkStruct_0201afec::func_v2() {
    UnkStruct_02039208 *p;
    s32 d;

    p = &mUnk_04->mUnk_5c;
    mUnk_38.mUnk_04 = mUnk_20.mUnk_04;
    mUnk_38.mUnk_08 = mUnk_20.mUnk_08;
    mUnk_20.mUnk_04 = mUnk_58.mUnk_04 + p->x;
    mUnk_20.mUnk_08 = mUnk_58.mUnk_08 + p->y;
    mUnk_14.mUnk_04 = mUnk_64.mUnk_04 + p->x;
    mUnk_14.mUnk_08 = mUnk_64.mUnk_08 + p->y;
    mUnk_2c.mUnk_04 = mUnk_14.mUnk_04 - mUnk_20.mUnk_04;
    mUnk_2c.mUnk_08 = mUnk_14.mUnk_08 - mUnk_20.mUnk_08;
    mUnk_4c = func_01ffcedc(mUnk_2c.mUnk_08, mUnk_2c.mUnk_04);
    mUnk_70.mUnk_04 = mUnk_20.mUnk_04 + mUnk_88.mUnk_04;
    mUnk_70.mUnk_08 = mUnk_20.mUnk_08 + mUnk_88.mUnk_08 +
                      func_01ffc9c0((s32) (((s64) mUnk_88.mUnk_04 * mUnk_2c.mUnk_08 + 0x800) >> 12), mUnk_2c.mUnk_04);
    mUnk_7c.mUnk_04 = mUnk_70.mUnk_04 + mUnk_94.mUnk_04 - mUnk_88.mUnk_04;
    d = mUnk_94.mUnk_04 - mUnk_88.mUnk_04;
    mUnk_7c.mUnk_08 = mUnk_70.mUnk_08 + mUnk_94.mUnk_08 - mUnk_88.mUnk_08 +
                      func_01ffc9c0((s32) (((s64) d * mUnk_2c.mUnk_08 + 0x800) >> 12), mUnk_2c.mUnk_04);
    mUnk_10 = 0;
    mUnk_54 = 0;
    mUnk_48 = mUnk_20.mUnk_08 - mUnk_38.mUnk_08;
}

void UnkStruct_0201afec::func_v4() {}


UnkStruct_0201b074::UnkStruct_0201b074() {
    mUnk_50 = 5;
}

void UnkStruct_0201b074::func_0201b420(UnkStruct_020a0edc *a, s32 b, s32 c, s32 d, s32 e, s32 f, s16 g, s32 h, s32 i, u8 j) {
    mUnk_04 = a;
    mUnk_7c = b;
    mUnk_58.mUnk_04 = c;
    mUnk_58.mUnk_08 = d;
    mUnk_70.mUnk_04 = c - e;
    mUnk_70.mUnk_08 = d - f;
    mUnk_4c = g;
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
    func_v2();
}

void UnkStruct_0201b074::func_v2() {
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
    r = &p->mUnk_5c;
    t = data_02080304;
    i = (u16) mUnk_4c >> 4;
    s = t[i * 2];
    c = t[i * 2 + 1];
    mUnk_64.mUnk_04 = r->x + (mUnk_58.mUnk_04 + ((s32) (((s64) mUnk_70.mUnk_04 * c + 0x800) >> 12) -
                                                       (s32) (((s64) mUnk_70.mUnk_08 * s + 0x800) >> 12)));
    mUnk_64.mUnk_08 = r->y + (mUnk_58.mUnk_08 + ((s32) (((s64) mUnk_70.mUnk_04 * s + 0x800) >> 12) +
                                                       (s32) (((s64) mUnk_70.mUnk_08 * c + 0x800) >> 12)));
    w = mUnk_4c - mUnk_80;
    j = w >> 4;
    mUnk_14.mUnk_04 = mUnk_64.mUnk_04 + (s32) (((s64) mUnk_7c * t[j * 2 + 1] + 0x800) >> 12);
    mUnk_14.mUnk_08 = mUnk_64.mUnk_08 + (s32) (((s64) mUnk_7c * t[j * 2] + 0x800) >> 12);
    k = (u16) (mUnk_84 + w) >> 4;
    mUnk_20.mUnk_04 = mUnk_64.mUnk_04 + (s32) (((s64) mUnk_7c * t[k * 2 + 1] + 0x800) >> 12);
    mUnk_20.mUnk_08 = mUnk_64.mUnk_08 + (s32) (((s64) mUnk_7c * t[k * 2] + 0x800) >> 12);
    func_v3();
    mUnk_10 = NULL;
    mUnk_54 = 0;
    mUnk_88 = mUnk_4c;
}

void UnkStruct_0201b074::func_v3() {
    UnkStruct_020030d8 l;
    Unk0201b0e8B *n;
    Unk0200b2ac *q;
    s16 d;
    if (mUnk_51 == 1) {
        l.mUnk_04 = mUnk_04->mUnk_5c.x - mUnk_04->mUnk_6c.x;
        l.mUnk_08 = mUnk_04->mUnk_5c.y - mUnk_04->mUnk_6c.y;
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
        d = (s16) (mUnk_4c - mUnk_88);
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

void UnkStruct_0201a544::func_0201af74() {
    mUnk_08 = NULL;
}

void UnkStruct_0201a544::func_0201af68(UnkStruct_020a0edc *a, u8 b) {
    mUnk_00 = a;
    mUnk_19 = b;
}

BOOL UnkStruct_0201a544::func_0201aed8() {
    UnkStruct_0201a524 *p;

    if (mUnk_08 == NULL) {
        for (p = data_0208ae64; p != NULL; p = p->mUnk_08) {
            if (mUnk_0c != p && func_0201ae24((UnkStruct_02019c88 *) p) != 0) {
                mUnk_0c = p;
                mUnk_08 = mUnk_0c;
                mUnk_1b = 30;
                p->mUnk_18 = mUnk_00->mUnk_b4;
                return TRUE;
            }
        }
    }
    return FALSE;
}

void UnkStruct_0201a544::func_0201aeb4() {
    if (mUnk_1b != 0) {
        mUnk_1b--;
    }
    if (mUnk_1b == 0) {
        mUnk_0c = NULL;
    }
}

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
    s32 tp;

    f = 1;
    if (mUnk_19 == a->mUnk_22) {
        w = a->func_v2();
        s = data_02080304[(w >> 4) * 2];
        c = data_02080304[(w >> 4) * 2 + 1];
        e = mUnk_00->mUnk_5c.y;
        h = mUnk_00->mUnk_8c.y;
        d = mUnk_00->mUnk_8c.x;
        tp = e + h * 2;
        g = mUnk_00->mUnk_5c.x;
        v2 = a->mUnk_14 - 0x4000;
        for (u = 0x4000; u <= v2; u += 0x8000) {
            s32 p2 = (s32) (((s64) u * c + 0x800) >> 12);
            y = p2 + a->mUnk_28[1].mUnk_08;
            s32 p1 = (s32) (((s64) u * s + 0x800) >> 12);
            x = g - (a->mUnk_28[1].mUnk_04 - p1);
            if (x > 0x4000 || x < -0x4000) {
                continue;
            }
            z = tp - y;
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
    s32 sl;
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
    s32 tp;
    s32 u;

    f = 1;
    if (mUnk_19 == a->mUnk_22) {
        t = 0x4000;
        e = mUnk_00->mUnk_5c.y;
        v1 = 0;
        v2 = a->mUnk_14 - 0x4000;
        h = mUnk_00->mUnk_8c.y;
        tp = e + h * 2;
        d = mUnk_00->mUnk_8c.x;
        g = mUnk_00->mUnk_5c.x;
        for (u = 0x4000, i = 0; u <= v2; u += 0x8000, t += 0x8000) {
            w = a->mUnk_64[i];
            s = data_02080304[(w >> 4) * 2];
            c = data_02080304[(w >> 4) * 2 + 1];
            sl = a->mUnk_58[i];
            if (t >= sl) {
                i++;
                t -= sl;
                v1 += sl;
                w += a->mUnk_64[i];
                s = data_02080304[(w >> 4) * 2];
                c = data_02080304[(w >> 4) * 2 + 1];
            }
            s32 p1 = (s32) (((s64) t * c + 0x800) >> 12);
            s32 p2 = (s32) (((s64) t * s + 0x800) >> 12);
            y = a->mUnk_28[i].mUnk_08 - p1;
            x = p2 + a->mUnk_28[i].mUnk_04;
            z = g - x;
            if (z > 0x4000 || z < -0x4000) {
                continue;
            }
            v3 = tp - y;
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
