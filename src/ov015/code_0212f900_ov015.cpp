#include "ov015/code_0212f900.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov015/code_02130c90.h"
#include "ov010/code_02108bec.h"
#include "ov015/code_02131064.h"
#include "ov015/code_021316b4.h"
#include "ov015/code_02131dbc.h"
#include "ov015/code_021327a0.h"
#include "ov015/code_02132f80.h"
#include "ov015/code_02133568.h"
#include "ov015/code_02133594.h"
#include "ov015/code_02133cd0.h"
#include "ov015/code_02134200.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

static inline BOOL func_ov015_02132f80_inline(s8 a, s32 b) {
    return a == b;
}

static inline BOOL func_ov015_02132f80_inline_b(Unk0213473cFn *a, Unk0213473cFn *b) {
    return *a == *b;
}

static inline BOOL func_ov015_02133594_inline(s8 a, s32 b) {
    return a == b;
}

static inline BOOL func_ov015_0213388c_inline(Unk0213473cFn *a, Unk0213473cFn *b) {
    return *a == *b;
}

static inline BOOL func_ov015_02133cd0_inline(s8 a, s32 b) {
    return a == b;
}

static inline BOOL func_ov015_02133cd0_inline_b(Unk0213473cFn *a, Unk0213473cFn *b) {
    return *a == *b;
}

const s16 data_ov015_021344e8[2] = {-0x3000, 0x3000};
const s16 data_ov015_021344ec[2] = {-0x3000, 0x3000};
const s16 data_ov015_021344f0[2] = {-0x400, 0x400};
const s16 data_ov015_021344f4[2] = {-0x400, 0x400};
const s32 data_ov015_021344f8[2] = {0x2000, -0x2000};
const Vec3 data_ov015_02134500 = {0x18000, 0, 0};
const s16 data_ov015_0213450c[3][2] = {{0x3000, -0x3000}, {0x3400, -0x3400}, {0x3800, -0x3800}};
const s16 data_ov015_02134518[3][2] = {{0x3000, -0x3000}, {0x3800, -0x3800}, {0x4000, -0x4000}};
const s32 data_ov015_02134524[4] = {4, 5, 6, 6};
const Unk020a47a0 data_ov015_02134534 = {0x18000, 0x10000, 0x14000, 0x10000, 4,
                                         0,       0xd3,    0xfffe,  0,       func_ov000_02098c78};
Unk0204c9a4W data_ov015_02134728 = {{func_ov015_02134444, 0x77, 0x8a}, UnkStruct_0213473c::func_ov015_02134380};

UnkStruct_0201325c *func_ov015_02134444() {
    return new UnkStruct_0213473c();
}

void UnkStruct_0213473c::func_v12() {
    mUnk_120.func_ov000_020a4658();
    mUnk_4b8.func_0201c01c();
    mUnk_528.func_0201c01c();
    mUnk_598.func_0201c01c();
}

s32 UnkStruct_0213473c::func_v3() {
    mUnk_120.func_ov000_020a4658();
    mUnk_4b8.func_0201c01c();
    mUnk_528.func_0201c01c();
    mUnk_598.func_0201c01c();
    return 1;
}

BOOL UnkStruct_0213473c::func_ov015_02134380() {
    func_02009c14(0x4dd, 0);
    func_02009c64(0x4dc, 0);
    func_ov040_021462c8();
    return 1;
}

s32 UnkStruct_0213473c::func_v15() {
    void *b = func_02009cb4(0x4dd);
    void *c = func_02009cb4(0x4dc);
    return mUnk_3f4.func_020192a8((NNSG3dResFileHeader *) b, c, 0, 0, 0) != 0;
}

void UnkStruct_0213473c::func_ov015_02134200(s32 a) {
    mUnk_6de += a;
    if (a != 0) {
        mUnk_6ee = 1;
    }
    if (a > 10 || mUnk_6de >= 0x5a) {
        s32 c = mUnk_6de;
        if (c > 0x5a) {
            c = 0x5a;
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_0209ab90(data_ov015_02134524[c / 0x1e - 1], 0, 0x18000, 0);
    }
    func_02012398(0xc0, &mUnk_5c);
    mUnk_120.func_ov000_020a4658();
    mUnk_610 = 0x10000;
    mUnk_4b8.func_0201c01c();
    mUnk_528.func_0201c01c();
    mUnk_598.func_0201c01c();
    if (mUnk_6de < 0x5a) {
        mUnk_6e9 = 1;
        if (a == 10) {
            mUnk_6dc = 4;
        } else {
            mUnk_6dc = 0x50;
        }
        return;
    }
    mUnk_6e9 = 1;
    mUnk_6dc = 0x50;
}

void UnkStruct_0213473c::func_v61(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    UnkStruct_02039208 v;
    UnkStruct_02039208 *s = &((UnkStruct_021284e8 *) b)->mUnk_5c;
    v.x = s->x;
    v.y = s->y;
    v.z = s->z;
    if (mUnk_6dc != 0) {
        return;
    }
    if (mUnk_6e5 != 0) {
        return;
    }
    if (mUnk_6a8 != 0) {
        return;
    }
    s32 t = mUnk_34c;
    if (((UnkStruct_021284e8 *) b)->mUnk_7ac == 4) {
        mUnk_34c = -1;
    }
    s32 c = 0x480;
    if (func_ov015_02133cd0_inline(((UnkStruct_021284e8 *) b)->mUnk_7ac, 3)) {
        c = 0;
    }
    s32 v1 = ((UnkStruct_020986e0 *) this)->func_ov000_0209a80c(a, c, 0, 1);
    mUnk_34c = t;
    if (mUnk_6ea == 1) {
        if (v1 == 1) {
            if (func_ov015_02133cd0_inline(((UnkStruct_021284e8 *) b)->mUnk_7ac, 3)) {
                func_02012398(0x1af, &mUnk_5c);
                func_ov015_02134200(0x5a);
                func_020200d4(0, 10);
                func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02130c90, 0);
            } else {
                if (func_ov015_02133cd0_inline(((UnkStruct_021284e8 *) b)->mUnk_7ac, 4)) {
                    func_02022b64(0xe2, &v);
                }
                func_ov015_02134200(0x1e);
                ((UnkStruct_021284e8 *) b)->func_v20(0x4480, 0, 0, 1, 0);
                if (mUnk_6de < 0x5a) {
                    s32 x;
                    if (v.x < mUnk_628.x) {
                        x = -0x3000;
                        if (v.x <= data_ov000_020cad6c[0] + 0x40000) {
                            x = -x;
                        }
                    } else {
                        x = 0x3000;
                        if (v.x >= data_ov000_020cadec[0] - 0x40000) {
                            x = -x;
                        }
                    }
                    ((UnkStruct_021284e8 *) b)->mUnk_b4 = x;
                    func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_021317f0, 0);
                } else {
                    ((UnkStruct_021284e8 *) b)->func_v20(0x2480, 0, 0, 1, 0);
                    s32 q;
                    if (mUnk_2bd != 0) {
                        q = 0x1800;
                    } else {
                        q = -0x1800;
                    }
                    ((UnkStruct_021284e8 *) b)->mUnk_b4 = q;
                    func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_021307bc, 0);
                }
            }
        } else if (v1 == 2) {
            func_02012398(0x149, &mUnk_5c);
        } else {
            func_ov011_0212bdb8((UnkStruct_021284e8 *) b, (-a->mUnk_3c[0]) << 1);
            s32 z;
            if (v.x < mUnk_628.x) {
                z = -0x1000;
            } else {
                z = 0x1000;
            }
            ((UnkStruct_021284e8 *) b)->mUnk_b4 = z;
        }
    } else if (func_ov011_0212bba4(b) == 1) {
        u8 i = func_ov000_0209acd4(this, &mUnk_5c);
        UnkStruct_020391e8 w;
        w.mUnk_04 = data_ov015_021344f8[i];
        w.mUnk_08 = 0x2000;
        ((UnkStruct_021284e8 *) b)->func_v27(&w);
        mUnk_6a8 = 8;
        func_02012398(0x151, &mUnk_5c);
        func_02022b64(0x56, &v);
        func_02022b64(0x57, &v);
    } else {
        s32 x;
        if (v.x < mUnk_628.x) {
            x = -0x3000;
            if (v.x <= data_ov000_020cad6c[0] + 0x40000) {
                x = -x;
            }
        } else {
            x = 0x3000;
            if (v.x >= data_ov000_020cadec[0] - 0x40000) {
                x = -x;
            }
        }
        ((UnkStruct_021284e8 *) b)->mUnk_b4 = x;
        if (func_ov015_02133cd0_inline(((UnkStruct_021284e8 *) b)->mUnk_7ac, 3)) {
            Unk0213473cFn y = (Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02130e8c;
            if (!func_ov015_02133cd0_inline_b(&mUnk_6d0, &y) && mUnk_6ea == 0 && mUnk_3bc == 0) {
                mUnk_3bc = 0x18;
                UnkStruct_02039208 u(mUnk_638);
                u.y += 0x10000;
                if (mUnk_2bd == 0) {
                    if (mUnk_5c.x > v.x) {
                        u.x -= 0x10000;
                    } else {
                        u.x += 0x10000;
                    }
                } else if (mUnk_5c.x < v.x) {
                    u.x += 0x10000;
                } else {
                    u.x -= 0x10000;
                }
                func_02022134(0xe, u);
                func_02022134(0xf, u);
                func_02022134(0x10, u);
                func_02012398(0x151, &mUnk_5c);
                func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02130e8c, 0);
            }
        } else {
            mUnk_6e5 = 1;
            ((UnkStruct_020986e0 *) this)->UnkStruct_020986e0::func_v61(a, b);
        }
    }
}

void UnkStruct_0213473c::func_ov015_02133a98(s32 a) {
    if (mUnk_6dc != 0) {
        return;
    }
    Unk0213473cFn t = (Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02132c88;
    if (func_ov015_0213388c_inline(&mUnk_6d0, &t)) {
        return;
    }
    Unk0213473cFn u = (Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02132af8;
    if (func_ov015_0213388c_inline(&mUnk_6d0, &u)) {
        return;
    }
    Unk0213473cFn w = (Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02132914;
    if (func_ov015_0213388c_inline(&mUnk_6d0, &w)) {
        return;
    }
    func_02012398(0x1ae, &mUnk_5c);
    func_ov015_02134200(10);
    if (mUnk_6de < 0x5a) {
        return;
    }
    func_02012398(0x70, &mUnk_5c);
    if (mUnk_6ea == 1) {
        func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_021307bc, 0);
        return;
    }
    Unk0213473cFn x = (Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02130e8c;
    if (func_ov015_0213388c_inline(&mUnk_6d0, &x)) {
        return;
    }
    func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02130e8c, 0);
}

void UnkStruct_0213473c::func_ov015_0213388c(s32 a) {
    if (mUnk_6dc != 0) {
        return;
    }
    if (mUnk_6a8 != 0) {
        return;
    }
    mUnk_6a8 = 8;
    UnkStruct_021284e8 *p = (UnkStruct_021284e8 *) func_02020608(mUnk_11e);
    UnkStruct_02039208 v;
    UnkStruct_02039208 *s = &p->mUnk_5c;
    v.x = s->x;
    v.y = s->y;
    v.z = s->z;
    func_02012398(0x1ae, &mUnk_5c);
    func_ov015_02134200(0x1e);
    p->mUnk_b4 = -p->mUnk_b4;
    p->func_v20(0x4480, 0, 0, 1, 0);
    if (mUnk_6de >= 0x5a) {
        func_02012398(0x70, &mUnk_5c);
        if (mUnk_6ea == 1) {
            func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_021307bc, 0);
        } else {
            Unk0213473cFn t = (Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02130e8c;
            if (!func_ov015_0213388c_inline(&mUnk_6d0, &t)) {
                func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02130e8c, 0);
            }
        }
    } else {
        Unk0213473cFn t = (Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02130e8c;
        if (!func_ov015_0213388c_inline(&mUnk_6d0, &t)) {
            func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02130e8c, 0);
        }
    }
}

void UnkStruct_0213473c::func_ov015_02133594(s32 a) {
    if (mUnk_6dc != 0) {
        return;
    }
    UnkStruct_021284e8 *p = (UnkStruct_021284e8 *) func_02020608(mUnk_11e);
    UnkStruct_02039208 v;
    UnkStruct_02039208 *s = &p->mUnk_5c;
    v.x = s->x;
    v.y = s->y;
    v.z = s->z;
    if (mUnk_6ea == 1) {
        if (func_ov015_02133594_inline(p->mUnk_7ac, 3)) {
            func_02012398(0x1af, &mUnk_5c);
            func_02012398(0x14e, &mUnk_5c);
            func_ov015_02134200(0x5a);
            func_020200d4(0, 10);
        } else {
            func_02012398(0x1b2, &mUnk_5c);
            func_ov015_02134200(0x3c);
        }
        v.z += 0x40000;
        if (func_ov015_02133594_inline(p->mUnk_7ac, 4) || func_ov015_02133594_inline(p->mUnk_7ac, 0)) {
            func_02022b64(0xe2, &v);
        } else {
            func_02022b64(0xe1, &v);
        }
        if (mUnk_6de < 0x5a) {
            p->func_v20(0x4480, 0, 0, 1, 0);
            s32 r;
            if (mUnk_2bd == 0) {
                r = 0x3000;
                if (v.x >= data_ov000_020cadec[0] - 0x40000) {
                    r = -r;
                }
            } else {
                r = -0x3000;
                if (v.x <= data_ov000_020cad6c[0] + 0x40000) {
                    r = -r;
                }
            }
            p->mUnk_b4 = r;
            func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_021317f0, 0);
        } else if (func_ov015_02133594_inline(p->mUnk_7ac, 3)) {
            func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02130c90, 0);
        } else {
            p->func_v20(0x4480, 0, 0, 1, 0);
            s32 r;
            if (mUnk_2bd != 0) {
                r = 0x1800;
            } else {
                r = -0x1800;
            }
            p->mUnk_b4 = r;
            func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_021307bc, 0);
        }
    } else {
        mUnk_6e5 = 1;
        p->func_v25((UnkStruct_021284e8 *) this, 0, 0x4000, 0);
        s32 r;
        if (mUnk_2bd == 0) {
            r = 0x3000;
            if (v.x >= data_ov000_020cadec[0] - 0x40000) {
                r = -r;
            }
        } else {
            r = -0x3000;
            if (v.x <= data_ov000_020cad6c[0] + 0x40000) {
                r = -r;
            }
        }
        p->mUnk_b4 = r;
    }
}

void UnkStruct_0213473c::func_v44() {
    func_ov015_02134200(0x5a);
    func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02130e8c, 0);
}

s32 UnkStruct_0213473c::func_ov015_02132f80() {
    if (mUnk_6dc != 0 || mUnk_6ea != 1) {
        return 0;
    }
    s32 r = 0;
    Unk02132f80A *n = (Unk02132f80A *) mUnk_598.mUnk_10;
    while (n != 0) {
        u8 c = n->mUnk_04->mUnk_11c;
        if (c == 1) {
            r = 2;
        } else if (c == 0) {
            r = 3;
        }
        n = n->mUnk_0c;
    }
    if (r == 0) {
        n = (Unk02132f80A *) mUnk_4b8.mUnk_10;
        while (n != 0) {
            u8 c = n->mUnk_04->mUnk_11c;
            if (c == 1) {
                r = 1;
            } else if (c == 0) {
                r = 3;
            }
            n = n->mUnk_0c;
        }
        if (r == 0) {
            n = (Unk02132f80A *) mUnk_528.mUnk_10;
            while (n != 0) {
                u8 c = n->mUnk_04->mUnk_11c;
                if (c == 1) {
                    r = 2;
                } else if (c == 0) {
                    r = 3;
                }
                n = n->mUnk_0c;
            }
        }
    }
    if (r == 0) {
        return r;
    }
    if (r != 3) {
        UnkStruct_021284e8 *p = (UnkStruct_021284e8 *) func_02020608(0);
        if (((UnkStruct_021284e8 *) func_02020608(0))->mUnk_7ac == 4 && (p->mUnk_778 & 0x800000) == 0) {
            p->func_v20(0x4480, 0, 0, 1, 0);
            return 1;
        }
        UnkStruct_02039208 v;
        UnkStruct_02039208 *s = &p->mUnk_5c;
        v.x = s->x;
        v.y = s->y;
        v.z = s->z;
        s32 w;
        if (((UnkStruct_021284e8 *) func_02020608(0))->mUnk_7ac != 4) {
            if ((p->mUnk_778 & 0x800000) != 0) {
                v.z += 0x40000;
                if (func_ov015_02132f80_inline(p->mUnk_7ac, 3)) {
                    func_02012398(0x1af, &mUnk_5c);
                    func_02012398(0x14e, &mUnk_5c);
                    func_02022b64(0xe1, &v);
                    w = 0x5a;
                    func_020200d4(0, 10);
                } else {
                    func_02012398(0x1b2, &mUnk_5c);
                    func_02022b64(0xe2, &v);
                    w = 0x3c;
                }
            } else if (func_ov015_02132f80_inline(p->mUnk_7ac, 3)) {
                func_02012398(0x1af, &mUnk_5c);
                w = 0x5a;
                func_020200d4(0, 10);
            } else {
                w = 0x1e;
            }
        } else {
            func_02022b64(0xe2, &v);
            w = 0x1e;
        }
        func_ov015_02134200(w);
        if (mUnk_6de < 0x5a) {
            Unk0213473cFn t = (Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02132c88;
            s32 x;
            if (!func_ov015_02132f80_inline_b(&mUnk_6d0, &t)) {
                p->func_v20(0x4480, 0, 0, 1, 0);
                if (v.x < mUnk_628.x) {
                    x = -0x3000;
                    if (v.x <= data_ov000_020cad6c[0] + 0x20000) {
                        x = -x;
                    }
                } else {
                    x = 0x3000;
                    if (v.x >= data_ov000_020cadec[0] - 0x20000) {
                        x = -x;
                    }
                }
                func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_021317f0, 0);
            }
            p->mUnk_b4 = x;
            return 1;
        }
        if (func_ov015_02132f80_inline(p->mUnk_7ac, 3)) {
            func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02130c90, 0);
        } else {
            p->func_v20(0x2480, 0, 0, 1, 0);
            s32 q;
            if (mUnk_2bd != 0) {
                q = 0x1800;
            } else {
                q = -0x1800;
            }
            p->mUnk_b4 = q;
            func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_021307bc, 0);
        }
        return -1;
    }
    Unk0213473cFn t = (Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02132c88;
    if (!func_ov015_02132f80_inline_b(&mUnk_6d0, &t)) {
        Unk0213473cFn u = (Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02132af8;
        if (!func_ov015_02132f80_inline_b(&mUnk_6d0, &u)) {
            Unk0213473cFn y = (Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02132914;
            if (!func_ov015_02132f80_inline_b(&mUnk_6d0, &y)) {
                func_02012398(0x1ae, &mUnk_5c);
                func_ov015_02134200(10);
                if (mUnk_6de >= 0x5a) {
                    func_02012398(0x70, &mUnk_5c);
                    func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_021307bc, 0);
                }
            }
        }
    }
    return r;
}

BOOL UnkStruct_0213473c::func_ov015_02132e98(Unk0213473cFn a, s32 b) {
    if (mUnk_6d0 != a) {
        if (mUnk_6d0 != 0) {
            mUnk_6d8 = -1;
            (this->*mUnk_6d0)(b);
        }
        mUnk_6d0 = a;
        if (mUnk_6d0 != 0) {
            mUnk_6d8 = 0;
            (this->*mUnk_6d0)(b);
        }
    }
    return 1;
}

BOOL UnkStruct_0213473c::func_ov015_02132c88() {
    if (mUnk_6d8 == 0) {
        mUnk_698 = 7;
        mUnk_3f4.func_02018fb8(7, 0, 0, 0x800, 0);
        mUnk_6ea = 0;
        mUnk_69c = 0;
        mUnk_6d8++;
    } else if (mUnk_6d8 != -1) {
        mUnk_3f4.func_02019138();
        if (func_020129b0() != 0) {
            s32 t = mUnk_3f4.mUnk_90.mUnk_04 >> 12;
            if ((u16) t == 0 && mUnk_69c == 0) {
                func_02012398(0xbb, &mUnk_5c);
                mUnk_69c = 1;
            } else if ((u16) t == 0x42 && mUnk_69c == 1) {
                func_02012398(0xbc, &mUnk_5c);
                mUnk_69c = 0;
            }
            if ((mUnk_334 & data_0208af3c) != 0) {
                mUnk_120.func_ov000_020a46bc();
                func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02132914, 0);
            }
        } else {
            s32 t = mUnk_3f4.mUnk_90.mUnk_04 >> 12;
            if ((u16) t == 0 && mUnk_69c == 0) {
                func_02012398(0xbb, &mUnk_5c);
                mUnk_69c = 1;
            } else if ((u16) t == 0x42 && mUnk_69c == 1) {
                func_02012398(0xbc, &mUnk_5c);
                mUnk_69c = 0;
            }
            if ((mUnk_334 & data_0208af3c) != 0) {
                func_ov015_02134200(0);
                mUnk_6dc = 0x5a;
                mUnk_120.func_ov000_020a46bc();
                func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02132af8, 0);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_0213473c::func_ov015_02132af8() {
    if (mUnk_6d8 == 0) {
        s32 v[4];
        mUnk_698 = 8;
        mUnk_3f4.func_02018fb8(8, 10, 0x40000000, 0x800, 0);
        func_0201eef8(0, v);
        mUnk_670 = v[0];
        mUnk_674 = v[0] + v[2];
        data_ov000_020ca880 |= 1;
        *(u32 *) ((u8 *) func_02020608(0) + 0x77c) |= 0x80;
        mUnk_69c = 0;
        mUnk_6d8++;
    } else if (mUnk_6d8 != -1) {
        mUnk_3f4.func_02019138();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            mUnk_69c = 0;
            func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02131dbc, 0);
            func_ov010_0211f2ec(func_02020608(0));
            data_ov000_020ca880 &= ~1;
            data_ov000_020ca898 &= ~0x10;
        } else if (mUnk_69c == 0 && ((u32) mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16 == 35) {
            mUnk_69c = 1;
            func_0202000c(1);
        } else if (mUnk_69c == 1 && ((u32) mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16 == 61) {
            func_02011f04(7);
            mUnk_69c = 2;
        }
    }
    return 1;
}

BOOL UnkStruct_0213473c::func_ov015_02132914() {
    if (mUnk_6d8 == 0) {
        s32 v[4];
        mUnk_698 = 9;
        mUnk_3f4.func_02018fb8(9, 10, 0x40000000, 0x800, 0);
        func_0201eef8(0, v);
        mUnk_670 = v[0];
        mUnk_674 = v[0] + v[2];
        data_ov000_020ca880 |= 1;
        *(u32 *) ((u8 *) func_02020608(0) + 0x77c) |= 0x80;
        mUnk_6e8 = 0;
        mUnk_6e3 = 0;
        mUnk_6da = 5;
        mUnk_6d8++;
    } else if (mUnk_6d8 != -1) {
        switch (mUnk_6da) {
            case 5:
                mUnk_3f4.func_02019138();
                if (((u32) mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16 == 22) {
                    mUnk_69c = 0;
                    mUnk_6da = 10;
                }
                break;
            case 10:
                mUnk_3f4.func_02019138();
                if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                    func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02131dbc, 0);
                    func_ov010_0211f2ec(func_02020608(0));
                    data_ov000_020ca880 &= ~1;
                    data_ov000_020ca898 &= ~0x10;
                } else if (mUnk_69c == 0 && ((u32) mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16 == 90) {
                    mUnk_69c = 1;
                    func_0202000c(1);
                } else if (mUnk_69c == 1 && ((u32) mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16 == 121) {
                    func_02011f04(7);
                    mUnk_69c = 2;
                }
                break;
        }
    }
    return 1;
}

void UnkStruct_0213473c::func_ov015_021327a0() {
    mUnk_cc.x = 0;
    if (mUnk_6de < 30) {
        mUnk_678 = 0x1000;
        mUnk_67c = 0x200;
        mUnk_688 = 0xa00;
        mUnk_c0 = -0x800;
        mUnk_bc = -0x5c;
        mUnk_cc.y = 0xa00;
        mUnk_680 = 0x200;
        mUnk_694 = 0x50;
        mUnk_690 = 0x80;
        mUnk_684 = 0x100;
        mUnk_69c = 0x5a;
    } else if (mUnk_6de < 60) {
        mUnk_678 = 0x1400;
        mUnk_67c = 0x400;
        mUnk_688 = 0xa00;
        mUnk_c0 = -0x800;
        mUnk_bc = -0x3c;
        mUnk_cc.y = 0xc00;
        mUnk_680 = 0x400;
        s32 r = 0x50;
        mUnk_694 = r;
        mUnk_690 = 0x80;
        mUnk_684 = 0x180;
        mUnk_69c = r;
    } else {
        mUnk_678 = 0x1800;
        mUnk_67c = 0x600;
        mUnk_688 = 0xa00;
        mUnk_c0 = -0x800;
        mUnk_bc = -0x2c;
        mUnk_cc.y = 0xe00;
        mUnk_680 = 0x600;
        mUnk_694 = 0x50;
        mUnk_690 = 0x80;
        mUnk_684 = 0x200;
        mUnk_69c = 0x46;
    }
    mUnk_698 = 4;
    mUnk_3f4.func_02018fb8(4, 10, 0, mUnk_688, 0);
    mUnk_3f4.mUnk_90.mUnk_04 = 0x17000;
    mUnk_6e3 = 0;
    mUnk_6e5 = 0;
}

BOOL UnkStruct_0213473c::func_ov015_02131dbc(s32 a) {
    if (mUnk_6d8 == 0) {
        func_ov015_021327a0();
        if (a == 2) {
            mUnk_6e3 = 1;
        }
        if (a == 3) {
            mUnk_6e3 = 2;
        }
        mUnk_6da = 9;
        mUnk_6d8++;
    } else if (mUnk_6d8 != -1) {
        mUnk_3f4.func_02019138();
        switch (mUnk_6da) {
            case 0:
                if ((u16) (mUnk_3f4.mUnk_90.mUnk_04 >> 12) == 0) {
                    func_02012398(0xbd, &mUnk_5c);
                }
                if (mUnk_cc.y >= mUnk_c0) {
                    mUnk_6a4 = (func_0200e6f4() & 0x6000) >> 13;
                    mUnk_6a4++;
                    if (mUnk_6a4 >= 4) {
                        mUnk_6a4 >>= 1;
                    }
                    mUnk_6e2 = 0;
                    mUnk_6e5 = 0;
                    mUnk_c4 = mUnk_684;
                    mUnk_dc.x = data_ov015_0213450c[mUnk_6de / 30][mUnk_2bd];
                    mUnk_6e0 = 0;
                    mUnk_678 >>= 1;
                    mUnk_6da = 2;
                } else {
                    ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
                    ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
                }
                break;
            case 2: {
                if (mUnk_3f4.mUnk_90.mUnk_08 > mUnk_678) {
                    mUnk_3f4.mUnk_90.mUnk_08 -= 0x100;
                }
                mUnk_6e0++;
                if (mUnk_6e0 <= 26) {
                    mUnk_cc.y = -0x800;
                } else {
                    mUnk_cc.y = 0x800;
                    if (mUnk_6e0 == 52) {
                        mUnk_6e0 = 0;
                    }
                }
                ((UnkStruct_020986e0 *) this)->func_ov000_020a08c4();
                ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
                if ((u16) (mUnk_3f4.mUnk_90.mUnk_04 >> 12) == 0) {
                    func_02012398(0xbd, &mUnk_5c);
                }
                BOOL v = 0;
                if (mUnk_6e2 == 0 && mUnk_6e3 == 0) {
                    if (mUnk_2bd == 0) {
                        if (mUnk_658.mUnk_04 >= 32 && mUnk_658.mUnk_04 <= mUnk_694) {
                            mUnk_6e2 = 1;
                            mUnk_6a4--;
                            if (mUnk_6a4 == 0) {
                                v = 1;
                                mUnk_cc.x = data_ov015_02134518[mUnk_6de / 30][mUnk_2bd];
                                mUnk_c4 = 0x100;
                                if (mUnk_5c.x >= data_ov000_020cadec[0] - 0x30000) {
                                    mUnk_cc.x = mUnk_cc.x >> 1;
                                }
                                if (mUnk_5c.x >= data_ov000_020cadec[0] - 0x20000) {
                                    mUnk_cc.x = mUnk_cc.x >> 2;
                                }
                            }
                        }
                    } else {
                        if (mUnk_658.mUnk_04 <= -32 && mUnk_658.mUnk_04 >= -mUnk_694) {
                            mUnk_6e2 = 1;
                            mUnk_6a4--;
                            if (mUnk_6a4 == 0) {
                                v = 1;
                                mUnk_cc.x = data_ov015_02134518[mUnk_6de / 30][mUnk_2bd];
                                mUnk_c4 = 0x100;
                                if (mUnk_5c.x <= data_ov000_020cad6c[0] + 0x30000) {
                                    mUnk_cc.x = mUnk_cc.x >> 1;
                                }
                                if (mUnk_5c.x <= data_ov000_020cad6c[0] + 0x20000) {
                                    mUnk_cc.x = mUnk_cc.x >> 2;
                                }
                            }
                        }
                    }
                }
                if (v != 0) {
                    mUnk_6da = 20;
                    break;
                }
                BOOL w = 0;
                if (mUnk_2bd == 0) {
                    if (mUnk_5c.x >= data_ov000_020cadec[0] - ((mUnk_694 - 24) << 12)) {
                        w = 1;
                    }
                } else {
                    if (mUnk_5c.x <= ((mUnk_694 - 24) << 12) + data_ov000_020cad6c[0]) {
                        w = 1;
                    }
                }
                if (w != 0) {
                    mUnk_c4 = mUnk_684;
                    mUnk_2bd ^= 1;
                    mUnk_dc.x = data_ov015_0213450c[mUnk_6de / 30][mUnk_2bd];
                    mUnk_6e3 = 1;
                    mUnk_68c = 0x40;
                }
                if (mUnk_6e3 != 0) {
                    if (mUnk_68c < 0x400) {
                        mUnk_68c += mUnk_690;
                    }
                    if (mUnk_2bd == 0) {
                        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + mUnk_68c;
                        if (mUnk_9c.mUnk_06 >= 0x2800) {
                            mUnk_9c.mUnk_06 = 0x2800;
                            mUnk_6e3 = 0;
                            mUnk_6e2 = 0;
                        }
                    } else {
                        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 - mUnk_68c;
                        if (mUnk_9c.mUnk_06 <= -0x2800) {
                            mUnk_9c.mUnk_06 = -0x2800;
                            mUnk_6e3 = 0;
                            mUnk_6e2 = 0;
                        }
                    }
                }
                break;
            }
            case 20: {
                u32 x = (((u32) mUnk_3f4.mUnk_90.mUnk_04) << 4) >> 16;
                if (x >= 22 && x < 25) {
                    mUnk_c0 = -0x8000;
                    mUnk_bc = -0xc00;
                    mUnk_698 = 0;
                    mUnk_3f4.func_02018fb8(0, 10, 0x40000000, 0x800, 0);
                    func_02012398(0xc1, &mUnk_5c);
                    mUnk_6e6 = 1;
                    mUnk_6e5 = 0;
                    mUnk_6da = 3;
                } else if (mUnk_3f4.mUnk_90.mUnk_08 < 0x2000) {
                    mUnk_3f4.mUnk_90.mUnk_08 += 0x400;
                }
                break;
            }
            case 3:
                if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                    mUnk_698 = 1;
                    mUnk_3f4.func_02018fb8(1, 10, 0, 0x2000, 0);
                    mUnk_6e6 = 2;
                    mUnk_69c = 5;
                    mUnk_6da = 4;
                }
                break;
            case 4: {
                ((UnkStruct_020986e0 *) this)->func_ov000_020a085c();
                ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
                if (mUnk_69c == 0) {
                    BOOL f = 0;
                    if (mUnk_cc.y < 0) {
                        if (mUnk_5c.y <= mUnk_618.y) {
                            mUnk_5c.y = mUnk_618.y;
                            f = 1;
                        }
                    }
                    if (f) {
                        func_020220d8(0x12, mUnk_5c, &mUnk_5c.y);
                        func_02022134(0x13, mUnk_5c);
                        if (mUnk_6e5 != 0) {
                            mUnk_698 = 5;
                            mUnk_3f4.func_02018fb8(5, 10, 0x40000000, 0x800, 0);
                            func_ov010_020f982c(6, mUnk_2be);
                            mUnk_6da = 5;
                        } else {
                            func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02131bd0, 0);
                        }
                        mUnk_6e6 = 0;
                    }
                } else {
                    mUnk_69c--;
                }
                break;
            }
            case 5:
                if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                    mUnk_698 = 6;
                    mUnk_3f4.func_02018fb8(6, 10, 0x40000000, 0x800, 0);
                    mUnk_cc.x = 0;
                    mUnk_cc.y = 0;
                    mUnk_6da = 6;
                } else if (mUnk_69c != 0) {
                    mUnk_69c--;
                }
                break;
            case 6:
                if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                    func_ov015_021327a0();
                    mUnk_6da = 9;
                }
                mUnk_3f4.func_02019138();
                break;
            case 9: {
                if (mUnk_6e3 == 1) {
                    mUnk_9c.mUnk_06 += data_ov015_021344f4[mUnk_2bd];
                    if (mUnk_9c.mUnk_06 == data_ov015_021344ec[mUnk_2bd]) {
                        mUnk_2bd ^= 1;
                        mUnk_6e3 = 0;
                    }
                } else if (mUnk_6e3 == 2) {
                    if (mUnk_68c < 0x400) {
                        mUnk_68c += mUnk_690;
                    }
                    if (mUnk_2bd == 0) {
                        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + mUnk_68c;
                        if (mUnk_9c.mUnk_06 >= 0x2800) {
                            mUnk_9c.mUnk_06 = 0x2800;
                            mUnk_6e3 = 0;
                            mUnk_6e2 = 0;
                        }
                    } else {
                        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 - mUnk_68c;
                        if (mUnk_9c.mUnk_06 <= -0x2800) {
                            mUnk_9c.mUnk_06 = -0x2800;
                            mUnk_6e3 = 0;
                            mUnk_6e2 = 0;
                        }
                    }
                }
                ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
                ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
                if ((u16) (mUnk_3f4.mUnk_90.mUnk_04 >> 12) == 0) {
                    func_02012398(0xbd, &mUnk_5c);
                }
                s32 y = mUnk_678;
                s32 z = mUnk_3f4.mUnk_90.mUnk_08;
                if (z < y) {
                    if (mUnk_688 == z && (((u32) mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16) == 25) {
                        s32 t = z + mUnk_67c;
                        if (t >= y) {
                            t = y;
                        }
                        mUnk_3f4.mUnk_90.mUnk_08 = t;
                    }
                    s32 n = mUnk_688 + mUnk_67c;
                    if (n == mUnk_3f4.mUnk_90.mUnk_08 && (u16) (mUnk_3f4.mUnk_90.mUnk_04 >> 12) == 0) {
                        mUnk_680 += 0xa00;
                        mUnk_cc.y = mUnk_680;
                        mUnk_688 = mUnk_688 + mUnk_67c;
                    }
                }
                if (mUnk_69c == 0 && mUnk_678 == mUnk_3f4.mUnk_90.mUnk_08) {
                    mUnk_c0 = 0x1800;
                    mUnk_6da = 0;
                    if (mUnk_6de < 30) {
                        mUnk_bc = 0x80;
                    } else if (mUnk_6de < 60) {
                        mUnk_bc = 0x200;
                    } else {
                        mUnk_bc = 0x400;
                    }
                } else if (mUnk_69c != 0) {
                    mUnk_69c--;
                }
                break;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_0213473c::func_ov015_02131bd0() {
    if (mUnk_6d8 == 0) {
        mUnk_698 = 10;
        mUnk_3f4.func_02018fb8(10, 10, 0x40000000, 0x800, 0);
        func_ov010_020f982c(3, mUnk_2be);
        func_02012398(0xbe, &mUnk_5c);
        mUnk_cc.x >>= 10;
        mUnk_cc.y = 0;
        mUnk_69c = 40;
        mUnk_6da = 0;
        mUnk_6ed = 0;
        mUnk_6ee = 0;
        mUnk_6d8++;
    } else if (mUnk_6d8 != -1) {
        mUnk_3f4.func_02019138();
        s32 t = mUnk_3f4.mUnk_90.mUnk_04 >> 12;
        if ((u16) t == 22 && mUnk_6ed == 0) {
            mUnk_6ed = 1;
            if (mUnk_2bd != 0) {
                func_02022134(20, mUnk_5c);
                func_02022134(21, mUnk_5c);
            } else {
                func_02022134(22, mUnk_5c);
                func_02022134(23, mUnk_5c);
            }
        } else if (mUnk_6ea != 1 && (u16) t == 31) {
            mUnk_6ea = 1;
            func_02012398(0xba, &mUnk_5c);
            func_ov010_020f982c(6, mUnk_2be);
            if (mUnk_2bd != 0) {
                func_020220d8(8, mUnk_5c, &mUnk_5c.y);
                func_020220d8(9, mUnk_5c, &mUnk_5c.y);
                func_020220d8(10, mUnk_5c, &mUnk_5c.y);
            } else {
                func_020220d8(11, mUnk_5c, &mUnk_5c.y);
                func_020220d8(12, mUnk_5c, &mUnk_5c.y);
                func_020220d8(13, mUnk_5c, &mUnk_5c.y);
            }
            func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_021318f4, 0);
        }
    }
    return 1;
}

BOOL UnkStruct_0213473c::func_ov015_021318f4() {
    if (mUnk_6d8 == 0) {
        mUnk_c4 = 0;
        mUnk_cc.x = 0;
        mUnk_6da = 0;
        mUnk_6d8++;
    } else if (mUnk_6d8 != -1) {
        BOOL v = 1;
        if (mUnk_6de < 0x5a) {
            if (func_ov015_02132f80() == -1) {
                return v;
            }
            if (mUnk_6ee == 1) {
                v = 0;
            }
        } else {
            v = 0;
        }
        mUnk_3f4.func_02019138();
        switch (mUnk_6da) {
            case 0:
                if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                    if (mUnk_6de < 0x5a) {
                        if (mUnk_6ee == 0) {
                            mUnk_698 = 12;
                            mUnk_3f4.func_02018fb8(12, 10, 0, 0x800, 0);
                            mUnk_69c = (3 - mUnk_6de / 30) * 180;
                            mUnk_6da = 1;
                        } else {
                            func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_021316b4, 0);
                        }
                    } else {
                        func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_021307bc, 0);
                    }
                }
                break;
            case 1:
                if (mUnk_6ee == 0) {
                    if (mUnk_69c != 0) {
                        mUnk_69c--;
                    } else {
                        mUnk_698 = 3;
                        mUnk_3f4.func_02018fb8(3, 10, 0x40000000, 0x800, 0);
                        mUnk_6da = 2;
                    }
                } else {
                    func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_021316b4, 0);
                }
                break;
            case 2:
                if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                    if (mUnk_6de < 0x5a) {
                        func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_021316b4, 0);
                    } else {
                        func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_021307bc, 0);
                    }
                } else if ((((u32) mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16) >= 10) {
                    v = 0;
                }
                break;
        }
        if (v != 0) {
            UnkStruct_02039208 w(mUnk_628);
            w.y = w.y - 0x8000;
            mUnk_664 = func_02022824(mUnk_664, 0x18, w, 0, 0, 0, 0);
            func_02012314(0xbf, &mUnk_5c);
        }
    }
    return 1;
}

BOOL UnkStruct_0213473c::func_ov015_021317f0() {
    if (mUnk_6d8 == 0) {
        mUnk_698 = 2;
        mUnk_3f4.func_02018fb8(2, 0, 0x40000000, 0x800, 0);
        mUnk_6ea = 0;
        mUnk_6d8++;
    } else if (mUnk_6d8 != -1) {
        mUnk_3f4.func_02019138();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            if (mUnk_6de < 0x5a) {
                func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_021316b4, 0);
            } else {
                func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_021307bc, 0);
            }
        } else if (mUnk_6de >= 0x5a) {
            func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_021307bc, 0);
        }
    }
    return 1;
}

BOOL UnkStruct_0213473c::func_ov015_021316b4() {
    if (mUnk_6d8 == 0) {
        mUnk_698 = 11;
        mUnk_3f4.func_02018fb8(11, 10, 0x40000000, 0x800, 0);
        mUnk_6ea = 0;
        mUnk_6d8++;
    } else if (mUnk_6d8 != -1) {
        mUnk_3f4.func_02019138();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c)) {
                if (mUnk_6de >= 0x3c) {
                    func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02131064, 2);
                } else {
                    func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02131dbc, 2);
                }
            } else if (mUnk_6de >= 0x3c) {
                func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02131064, 0);
            } else {
                func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02131dbc, 1);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_0213473c::func_ov015_02131064(s32 a) {
    if (mUnk_6d8 == 0) {
        mUnk_698 = 4;
        mUnk_3f4.func_02018fb8(4, 10, 0, 0x800, 0);
        mUnk_cc.x = 0;
        mUnk_6e5 = 0;
        mUnk_6ea = 0;
        mUnk_6e8 = 1;
        if (a == 2) {
            mUnk_6e3 = 1;
        }
        mUnk_6da = 0;
        mUnk_6d8++;
    } else if (mUnk_6d8 != -1) {
        switch (mUnk_6da) {
            case 0:
                mUnk_5c.y -= 0x1000;
                mUnk_6ac.mUnk_06 -= 0x800;
                mUnk_6b8.mUnk_06 += 0x800;
                if (mUnk_6ac.mUnk_06 == -0x3000) {
                    mUnk_6da = 10;
                    mUnk_69c = 5;
                }
                break;
            case 10:
                mUnk_69c--;
                if (mUnk_69c == 0) {
                    func_02012398(0xbd, &mUnk_5c);
                    mUnk_6da = 1;
                }
                break;
            case 1:
                if (mUnk_6e3 != 0) {
                    mUnk_9c.mUnk_06 += data_ov015_021344f0[mUnk_2bd];
                    if (mUnk_9c.mUnk_06 == data_ov015_021344e8[mUnk_2bd]) {
                        mUnk_2bd ^= 1;
                        mUnk_6e3 = 0;
                    }
                }
                mUnk_5c.y += 0x2000;
                mUnk_6ac.mUnk_06 += 0x1000;
                mUnk_6b8.mUnk_06 -= 0x1000;
                if (mUnk_6ac.mUnk_06 == 0) {
                    mUnk_6e8 = 0;
                    mUnk_6e5 = 0;
                    mUnk_cc.y = 0x4800;
                    mUnk_bc = -0x200;
                    mUnk_6da = 2;
                    func_02022134(0x11, mUnk_5c);
                }
                break;
            case 2: {
                if (mUnk_6e3 != 0) {
                    mUnk_9c.mUnk_06 += data_ov015_021344f0[mUnk_2bd];
                    if (mUnk_9c.mUnk_06 == data_ov015_021344e8[mUnk_2bd]) {
                        mUnk_2bd ^= 1;
                        mUnk_6e3 = 0;
                    }
                }
                ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
                ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
                BOOL f = 0;
                if (mUnk_cc.y < 0) {
                    if (mUnk_5c.y <= mUnk_618.y) {
                        mUnk_5c.y = mUnk_618.y;
                        f = 1;
                    }
                }
                if (f) {
                    func_02022134(0x11, mUnk_5c);
                    if (mUnk_2bd == 0) {
                        mUnk_cc.x = 0x1800;
                    } else {
                        mUnk_cc.x = -0x1800;
                    }
                    mUnk_cc.y = 0x4800;
                    mUnk_69c = (u8) (((func_0200e6f4() & 0x1000) >> 12) + 1);
                    mUnk_6ea = 0;
                    mUnk_6e5 = 0;
                    func_02012398(0xbd, &mUnk_5c);
                    mUnk_6da = 3;
                }
                if (mUnk_cc.y <= 0 || mUnk_cc.y >= 0x3000 || ((((u32) mUnk_3f4.mUnk_90.mUnk_04) << 4) >> 16) != 12) {
                    mUnk_3f4.func_02019138();
                }
                break;
            }
            case 3: {
                ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
                ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
                BOOL f = 0;
                if (mUnk_cc.y < 0) {
                    if (mUnk_5c.y <= mUnk_618.y) {
                        mUnk_5c.y = mUnk_618.y;
                        f = 1;
                    }
                }
                if (f) {
                    func_02022134(0x11, mUnk_5c);
                    if (mUnk_6e5 != 0 || mUnk_69c == 0) {
                        mUnk_6da = 4;
                        mUnk_6ea = 0;
                    } else {
                        mUnk_69c--;
                        mUnk_cc.y = 0x4800;
                        func_02012398(0xbd, &mUnk_5c);
                    }
                } else if (mUnk_2bd == 0) {
                    if (mUnk_5c.x >= data_ov000_020cadec[0] - 0x10000) {
                        mUnk_cc.x = -mUnk_cc.x;
                        mUnk_6e3 = 1;
                        mUnk_68c = 0x80;
                        mUnk_2bd ^= 1;
                    }
                } else {
                    if (mUnk_5c.x <= data_ov000_020cad6c[0] + 0x10000) {
                        mUnk_cc.x = -mUnk_cc.x;
                        mUnk_6e3 = 1;
                        mUnk_68c = 0x80;
                        mUnk_2bd ^= 1;
                    }
                }
                if (mUnk_cc.y <= 0 || mUnk_cc.y >= 0x3000 || ((((u32) mUnk_3f4.mUnk_90.mUnk_04) << 4) >> 16) != 12) {
                    mUnk_3f4.func_02019138();
                }
                break;
            }
            case 4:
                mUnk_3f4.func_02019138();
                if (mUnk_6e3 == 0 && ((((u32) mUnk_3f4.mUnk_90.mUnk_04) << 4) >> 16) == 25) {
                    if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c)) {
                        mUnk_6da = 5;
                    } else {
                        func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02131dbc, 0);
                    }
                }
                break;
            case 5:
                mUnk_3f4.func_02019138();
                mUnk_9c.mUnk_06 += data_ov015_021344f0[mUnk_2bd];
                if (data_ov015_021344e8[mUnk_2bd] == mUnk_9c.mUnk_06) {
                    mUnk_2bd ^= 1;
                    mUnk_69c = 20;
                    mUnk_6da = 6;
                }
                break;
            case 6:
                if (mUnk_69c == 0 && ((((u32) mUnk_3f4.mUnk_90.mUnk_04) << 4) >> 16) == 25) {
                    func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02131dbc, 0);
                } else {
                    mUnk_3f4.func_02019138();
                    if (mUnk_69c != 0) {
                        mUnk_69c--;
                    }
                }
                break;
        }
        if (mUnk_6da >= 3 && mUnk_6da <= 4 && mUnk_6e3 != 0) {
            if (mUnk_68c < 0x400) {
                mUnk_68c += 0x80;
            }
            if (mUnk_2bd == 0) {
                mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + mUnk_68c;
                if (mUnk_9c.mUnk_06 >= 0x2800) {
                    mUnk_9c.mUnk_06 = 0x2800;
                    mUnk_6e3 = 0;
                }
            } else {
                mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 - mUnk_68c;
                if (mUnk_9c.mUnk_06 <= -0x2800) {
                    mUnk_9c.mUnk_06 = -0x2800;
                    mUnk_6e3 = 0;
                }
            }
        }
    }
    return 1;
}

BOOL UnkStruct_0213473c::func_ov015_02130e8c() {
    if (mUnk_6d8 == 0) {
        mUnk_6ea = 2;
        mUnk_c4 = 0;
        mUnk_cc.x = 0;
        mUnk_6da = 0;
        if ((u32) mUnk_698 <= 1) {
            mUnk_6da = 5;
        } else if (mUnk_698 == 4) {
            mUnk_698 = 0;
            mUnk_3f4.func_02018fb8(0, 10, 0x40000000, 0x800, 0);
            mUnk_c0 = -0x8000;
            mUnk_bc = -0xc00;
            mUnk_6da = 0;
        } else if (mUnk_698 == 11) {
            func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02131bd0, 0);
        } else if (mUnk_6de < 0x5a) {
            func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_021317f0, 0);
        } else {
            func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_021307bc, 0);
        }
        mUnk_6d8++;
    } else if (mUnk_6d8 != -1) {
        mUnk_3f4.func_02019138();
        switch (mUnk_6da) {
            case 0:
                if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                    mUnk_698 = 1;
                    mUnk_3f4.func_02018fb8(1, 10, 0, 0x2000, 0);
                    mUnk_6da = 5;
                }
                break;
            case 5:
                ((UnkStruct_020986e0 *) this)->func_ov000_020a085c();
                ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
                if (mUnk_cc.y < 0 && mUnk_5c.y <= mUnk_618.y) {
                    mUnk_5c.y = mUnk_618.y;
                    func_02022134(0x11, mUnk_5c);
                    func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02131bd0, 0);
                }
                break;
        }
    }
    return 1;
}

BOOL UnkStruct_0213473c::func_ov015_02130c90() {
    if (mUnk_6d8 == 0) {
        *(s8 *) ((u8 *) func_02020608(0) + 0x7b7) = 0;
        data_ov000_020ca298 = 0;
        data_ov000_020ca898 |= 0x10;
        func_02011e3c(0x3c);
        mUnk_3e6 = 1;
        func_02022134(0x19, mUnk_5c);
        func_02022134(0x1a, mUnk_5c);
        func_02022134(0x1b, mUnk_5c);
        func_02022134(0x1c, mUnk_5c);
        func_02022134(0x1d, mUnk_5c);
        mUnk_718 = 1;
        mUnk_719 = 0;
        mUnk_6d8++;
    } else if (mUnk_6d8 != -1) {
        if (mUnk_719 < 8) {
            mUnk_71c.x += 0x400;
            mUnk_71c.y -= 0x200;
        } else {
            mUnk_71c.x -= 0x400;
            mUnk_71c.y += 0x200;
        }
        mUnk_35c.x = MUL_FIXED12_ROUNDED(mUnk_71c.x, mUnk_ec.x);
        mUnk_35c.y = MUL_FIXED12_ROUNDED(mUnk_71c.y, mUnk_ec.y);
        mUnk_35c.z = MUL_FIXED12_ROUNDED(mUnk_71c.z, mUnk_ec.z);
        mUnk_719++;
        if (mUnk_719 == 7) {
            ((UnkStruct_021284e8 *) func_02020608(0))->func_v20(0x6480, 0, 0, 1, 0);
        }
        if (mUnk_719 >= 0x10) {
            mUnk_35c.x = mUnk_ec.x;
            mUnk_35c.y = mUnk_ec.y;
            mUnk_35c.z = mUnk_ec.z;
            func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_021307bc, 0);
        }
    }
    return 1;
}

BOOL UnkStruct_0213473c::func_ov015_021307bc() {
    if (mUnk_6d8 == 0) {
        *(s8 *) ((u8 *) func_02020608(0) + 0x7b7) = 0;
        data_ov000_020ca298 = 0;
        data_ov000_020ca8c0 |= 1;
        func_02011e3c(0x3c);
        mUnk_3e6 = 1;
        mUnk_698 = 2;
        mUnk_3f4.func_02018fb8(2, 0, 0x40000000, 0x800, 0);
        mUnk_6da = 0;
        mUnk_6d8++;
    } else if (mUnk_6d8 != -1) {
        mUnk_3f4.func_02019138();
        switch (mUnk_6da) {
            case 0:
                if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && mUnk_6e9 == 0) {
                    mUnk_698 = 13;
                    mUnk_3f4.func_02018fb8(13, 2, 0x40000000, 0x800, 0);
                    mUnk_6ef = 1;
                    mUnk_6f2 = 0;
                    G3X_SetFog(1, 0, 2, 0x1800);
                    mUnk_6f4 = 0x80;
                    u32 v = mUnk_6f4;
                    v = (v << 24) | (v << 16) | (v << 8) | v;
                    for (s32 i = 0; i < 8; i++) {
                        mUnk_6f8[i] = v;
                    }
                    G3X_SetFogTable(mUnk_6f8);
                    reg_G3X_FOG_COLOR = 0x1f7fff;
                    mUnk_6e9 = 1;
                    mUnk_668 = 0;
                    mUnk_66c = 0;
                    mUnk_6da = 1;
                    mUnk_6f3 = 0;
                }
                break;
            case 1:
                if ((u16) (((u32) mUnk_3f4.mUnk_90.mUnk_04) >> 12) == 0x22) {
                    mUnk_6f2 = 1;
                    mUnk_6f1 = 6;
                    mUnk_6da = 2;
                    mUnk_6f0 = 0;
                    func_02021f58(0x8000);
                }
                break;
            case 2:
                if (mUnk_6ef == 1) {
                    mUnk_6f4 += 12;
                    mUnk_6f1--;
                    if (mUnk_6f1 == 0) {
                        mUnk_6f1 = 4;
                        mUnk_6ef = 2;
                    }
                } else if (mUnk_6ef == 2) {
                    mUnk_6f4 -= 12;
                    mUnk_6f1--;
                    if (mUnk_6f1 == 0) {
                        mUnk_6f1 = 6;
                        mUnk_6ef = 1;
                        mUnk_6f3++;
                        if (mUnk_6f3 == 2) {
                            mUnk_6da = 3;
                        }
                    }
                }
                {
                    u32 v = mUnk_6f4;
                    v = (v << 24) | (v << 16) | (v << 8) | v;
                    for (s32 i = 0; i < 8; i++) {
                        mUnk_6f8[i] = v;
                    }
                }
                G3X_SetFogTable(mUnk_6f8);
                break;
            case 3:
                if (mUnk_6f4 < 0xff) {
                    if (mUnk_6f4 >= 0xf8) {
                        mUnk_6f4 = 0xff;
                    } else {
                        mUnk_6f4 += 8;
                    }
                } else {
                    mUnk_6f1 = 20;
                    mUnk_6da = 4;
                }
                {
                    u32 v = mUnk_6f4;
                    v = (v << 24) | (v << 16) | (v << 8) | v;
                    for (s32 i = 0; i < 8; i++) {
                        mUnk_6f8[i] = v;
                    }
                }
                G3X_SetFogTable(mUnk_6f8);
                break;
            case 4:
                if (mUnk_6f0 >= 0x50) {
                    UnkStruct_02039208 w(mUnk_638);
                    if (mUnk_2bd == 0) {
                        w.x = w.x - 0x10000;
                    } else {
                        w.x = w.x + 0x10000;
                    }
                    func_ov000_020a0b64(0x5d, 0, &w, 0, 0, 0);
                    func_02022134(0, w);
                    func_02022134(1, w);
                    func_02022134(2, w);
                    func_02022134(3, w);
                    func_02022134(4, w);
                    func_02022134(5, w);
                    func_02021f30();
                    ((UnkStruct_020986e0 *) this)->func_ov000_02099884(1);
                }
                break;
        }
        if (mUnk_6f2 != 0) {
            mUnk_6f0++;
            UnkStruct_02039208 w(mUnk_638);
            if (mUnk_2bd == 0) {
                w.x = w.x - 0x10000;
            } else {
                w.x = w.x + 0x10000;
            }
            if (mUnk_668 == 0) {
                func_02012398(0x1b3, &mUnk_5c);
            }
            mUnk_668 = func_02022824(mUnk_668, 6, w, 0, 0, 0, (s32 *) func_02021cfc());
            mUnk_66c = func_02022824(mUnk_66c, 7, w, 0, 0, 0, (s32 *) func_02021cfc());
        }
    }
    return 1;
}

void UnkStruct_0213473c::func_ov015_02130768(s32 a) {
    ((UnkStruct_020986e0 *) this)->func_ov000_020a069c(&mUnk_658.mUnk_04, &mUnk_658.mUnk_08);
    (this->*mUnk_6d0)(a);
}

void UnkStruct_0213473c::func_ov015_02130704() {
    if (mUnk_6ef != 0) {
        return;
    }
    if (mUnk_6dc <= 0) {
        return;
    }
    mUnk_6dc--;
    if ((mUnk_6dc & 3) == 0) {
        mUnk_6e9 ^= 1;
    }
    if (mUnk_6dc != 0) {
        return;
    }
    mUnk_120.func_ov000_020a46bc();
    mUnk_6e9 = 0;
}

void UnkStruct_0213473c::func_ov015_0213067c(s32 a, s32 b, s16 c) {
    mUnk_4b8.func_0201bd60(this, a, b + (mUnk_628.y - mUnk_5c.y), -0x1000, 0x10000, -0x10000, c, 0, 0);
    mUnk_4b8.mUnk_4e = 0x200;
    mUnk_4b8.func_0201c080();
}

void UnkStruct_0213473c::func_ov015_021305f4(s32 a, s32 b, s16 c) {
    mUnk_528.func_0201bd60(this, a, b + (mUnk_628.y - mUnk_5c.y), -0x1000, 0x10000, -0x10000, c, 0, 0);
    mUnk_528.mUnk_4e = 0x200;
    mUnk_528.func_0201c080();
}

void UnkStruct_0213473c::func_ov015_0213056c(s32 a, s32 b) {
    mUnk_598.func_0201bd60(this, a, b + (mUnk_628.y - mUnk_5c.y), -0x1000, 0xe000, -0xe000, 0, 0, 0);
    mUnk_598.mUnk_4e = 0x200;
    mUnk_598.func_0201c080();
}

BOOL UnkStruct_0213473c::func_v20() {
    func_ov015_02130768(0);
    func_ov015_02130704();
    if (mUnk_6dc != 0 || mUnk_6d0 == (Unk0213473cFn) &UnkStruct_0213473c::func_ov015_021307bc || mUnk_6de >= 0x5a) {
        mUnk_120.func_ov000_020a4658();
        mUnk_4b8.func_0201c01c();
        mUnk_528.func_0201c01c();
        mUnk_598.func_0201c01c();
    } else if (mUnk_6d0 == (Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02132c88) {
        func_ov015_0213067c(mUnk_628.x - mUnk_5c.x + 0x14000, 0xe000, -0x2000);
        func_ov015_021305f4(mUnk_628.x - mUnk_5c.x - 0x1c000, 0xe000, 0x2000);
        mUnk_608 = mUnk_638.x - mUnk_5c.x + 0x20000;
        mUnk_60c = mUnk_638.y - mUnk_5c.y;
        mUnk_610 = 0x2c000;
        mUnk_614 = 0x10000;
        mUnk_120.mUnk_14.mUnk_00 = mUnk_608;
        mUnk_120.mUnk_14.mUnk_04 = mUnk_60c;
        mUnk_120.mUnk_14.mUnk_08 = mUnk_610;
        mUnk_120.mUnk_14.mUnk_0c = mUnk_614;
        UnkStruct_0201c0f4 *p = &mUnk_4b8;
        p->func_v2();
        p = &mUnk_528;
        p->func_v2();
        p = &mUnk_598;
        p->func_v2();
    } else if (mUnk_6ea == 1) {
        if (mUnk_2bd == 0) {
            s32 t = mUnk_628.x - mUnk_5c.x - 0x14000;
            func_ov015_0213067c(t, 0x18000, 0x2000);
            func_ov015_0213056c(t + 0x1a000, 0x26000);
            func_ov015_021305f4(mUnk_628.x - mUnk_5c.x + 0x20000, 0x18000, -0x2000);
            mUnk_608 = mUnk_638.x - mUnk_5c.x - 0x20000;
        } else {
            func_ov015_0213067c(mUnk_628.x - mUnk_5c.x + 0x14000, 0x18000, -0x2000);
            s32 t = mUnk_628.x - mUnk_5c.x - 0x20000;
            func_ov015_021305f4(t, 0x18000, 0x2000);
            func_ov015_0213056c(t + 0x1a000, 0x26000);
            mUnk_608 = mUnk_638.x - mUnk_5c.x + 0x20000;
        }
        mUnk_60c = mUnk_638.y - mUnk_5c.y;
        if (mUnk_6d0 == (Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02131bd0) {
            mUnk_608 = mUnk_638.x - mUnk_5c.x;
            mUnk_610 = 0x10000;
        } else {
            mUnk_610 = 0x2c000;
        }
        mUnk_614 = 0x10000;
        mUnk_120.mUnk_14.mUnk_00 = mUnk_608;
        mUnk_120.mUnk_14.mUnk_04 = mUnk_60c;
        mUnk_120.mUnk_14.mUnk_08 = mUnk_610;
        mUnk_120.mUnk_14.mUnk_0c = mUnk_614;
        UnkStruct_0201c0f4 *p = &mUnk_4b8;
        p->func_v2();
        p = &mUnk_528;
        p->func_v2();
        p = &mUnk_598;
        p->func_v2();
    } else {
        mUnk_608 = mUnk_638.x - mUnk_5c.x;
        mUnk_60c = mUnk_638.y - mUnk_5c.y + 0x4000;
        mUnk_610 = 0x10000;
        mUnk_614 = 0x12000;
        mUnk_120.mUnk_14.mUnk_00 = mUnk_608;
        mUnk_120.mUnk_14.mUnk_04 = mUnk_60c;
        mUnk_120.mUnk_14.mUnk_08 = mUnk_610;
        mUnk_120.mUnk_14.mUnk_0c = mUnk_614;
        mUnk_4b8.func_0201c01c();
        mUnk_528.func_0201c01c();
        mUnk_598.func_0201c01c();
    }
    mUnk_6a0 = func_v21();
    ((UnkStruct_020986e0 *) this)->func_ov000_0209adb0(0);
    {
        UnkStruct_02039208 w(mUnk_628);
        func_0202004c((Unk0202004c *) &w);
    }
    func_0202002c(1);
    if (mUnk_6a8 != 0) {
        mUnk_6a8--;
    }
    return 1;
}

void UnkStruct_0213473c::func_ov015_021300f8(void *a) {
    mUnk_3f4.mUnk_04.mPtrUser = a;
}

void func_ov015_0212ff90(NNSG3dRS *a) {
    UnkStruct_0213473c *p = (UnkStruct_0213473c *) a->mRenderObj->mPtrUser;
    if (p->mUnk_6e8 == 1) {
        if (a->mC[1] == 1) {
            a->mJntAnmResult->mFlag &= ~2;
            func_020446b4(&data_0208b6e8, p->mUnk_6ac.mUnk_08);
            func_02044888(&data_0208b6e8, p->mUnk_6ac.mUnk_06);
            func_020448b4(&data_0208b6e8, p->mUnk_6ac.mUnk_04);
            func_0200b26c((s32 *) &data_0208b6e8, (s32 *) &a->mJntAnmResult->mRot);
        } else if (a->mC[1] == 2) {
            a->mJntAnmResult->mFlag &= ~2;
            func_020446b4(&data_0208b6e8, p->mUnk_6b8.mUnk_08);
            func_02044888(&data_0208b6e8, p->mUnk_6b8.mUnk_06);
            func_020448b4(&data_0208b6e8, p->mUnk_6b8.mUnk_04);
            func_0200b26c((s32 *) &data_0208b6e8, (s32 *) &a->mJntAnmResult->mRot);
        }
    } else if (p->mUnk_6e8 == 2) {
        if (a->mC[1] == 4) {
            a->mJntAnmResult->mFlag &= ~2;
            func_020446b4(&data_0208b6e8, p->mUnk_6c4.mUnk_08);
            func_02044888(&data_0208b6e8, p->mUnk_6c4.mUnk_06);
            func_020448b4(&data_0208b6e8, p->mUnk_6c4.mUnk_04);
            func_0200b26c((s32 *) &data_0208b6e8, (s32 *) &a->mJntAnmResult->mRot);
        }
    }
}

void UnkStruct_0213473c::func_ov015_0212ff68(NNSG3dSbcCallBackFunc a) {
    mUnk_3f4.func_02019838(a, 0, 6, 2);
}

void UnkStruct_0213473c::func_ov015_0212fea8() {
    MtxFx43 m;
    mUnk_3f4.func_0201972c(5, &m);
    Vec3 a = data_ov015_02134500;
    MTX_MultVec43(&a, &m, (Vec3 *) &mUnk_628.x);
    mUnk_3f4.func_0201972c(3, &m);
    Vec3 b = {0, 0, 0};
    MTX_MultVec43(&b, &m, (Vec3 *) &mUnk_638.x);
    mUnk_3f4.func_0201972c(7, &m);
    Vec3 c = {0, 0, 0};
    MTX_MultVec43(&c, &m, (Vec3 *) &mUnk_648.x);
}

s32 UnkStruct_0213473c::func_v9() {
    UnkStruct_02039208 v(mUnk_5c);
    func_02044814(&data_0208b6e8, v.x, v.y, v.z);
    func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    if (mUnk_718 == 0) {
        ((UnkStruct_020986e0 *) this)->func_ov000_02099440();
    }
    if (mUnk_6e9 != 0) {
        func_02059e90((Unk0205a094 *) mUnk_3f4.mUnk_58, 1);
        UnkStruct_02018fb8 *p = &mUnk_3f4;
        p->func_v3((Vec3 *) &mUnk_35c.x);
        func_02059e90((Unk0205a094 *) mUnk_3f4.mUnk_58, 0);
    } else {
        UnkStruct_02018fb8 *p = &mUnk_3f4;
        p->func_v3((Vec3 *) &mUnk_35c.x);
    }
    func_ov015_0212fea8();
    return 1;
}

s32 UnkStruct_0213473c::func_v0() {
    if (func_v13(0xc0, data_0208b720) == 0) {
        return 0;
    }
    func_ov015_0212ff68(func_ov015_0212ff90);
    func_ov015_021300f8(this);
    mUnk_ec.x = 0x1200;
    mUnk_ec.y = 0x1200;
    mUnk_ec.z = 0x1200;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_9c.mUnk_06 = -0x3000;
    mUnk_618.x = mUnk_5c.x;
    mUnk_618.y = mUnk_5c.y;
    mUnk_618.z = mUnk_5c.z;
    mUnk_120.func_ov000_020a47a0(this, &data_ov015_02134534, 0);
    mUnk_120.func_ov000_020a4658();
    mUnk_4b8.func_0201bd60(this, 0, 0x10000, -0x1000, 0x18000, -0x18000, 0x2000, 0, 0);
    mUnk_4b8.mUnk_4e = 0x200;
    mUnk_528.func_0201bd60(this, 0, 0x10000, -0x1000, 0x18000, -0x18000, -0x2000, 0, 0);
    mUnk_528.mUnk_4e = 0x200;
    mUnk_598.func_0201bd60(this, 0, 0x10000, -0x1000, 0x18000, -0x18000, 0, 0, 0);
    mUnk_598.mUnk_4e = 0x200;
    mUnk_610 = 0x10000;
    mUnk_4b8.func_0201c01c();
    mUnk_528.func_0201c01c();
    mUnk_598.func_0201c01c();
    mUnk_6e9 = 0;
    mUnk_6dc = 0;
    mUnk_6ac.mUnk_04 = 0;
    mUnk_6ac.mUnk_06 = 0;
    mUnk_6ac.mUnk_08 = -0x8000;
    mUnk_6b8.mUnk_04 = 0;
    mUnk_6b8.mUnk_06 = 0;
    mUnk_6b8.mUnk_08 = 0;
    mUnk_6c4.mUnk_04 = 0xa00;
    mUnk_6c4.mUnk_06 = -0x800;
    mUnk_6c4.mUnk_08 = 0x2000;
    mUnk_6de = 0;
    mUnk_6e5 = 0;
    mUnk_6ea = 1;
    mUnk_6e8 = 0;
    mUnk_6e4 = 0;
    mUnk_6ec = 0;
    mUnk_6e6 = 0;
    mUnk_664 = 0;
    mUnk_668 = 0;
    mUnk_66c = 0;
    mUnk_6ef = 0;
    mUnk_6a8 = 0;
    mUnk_718 = 0;
    mUnk_71c.x = 0x1000;
    mUnk_71c.y = 0x1000;
    mUnk_71c.z = 0x1000;
    func_ov015_02132e98((Unk0213473cFn) &UnkStruct_0213473c::func_ov015_02132c88, 0);
    mUnk_36c.mUnk_04 = 0x200;
    mUnk_36c.mUnk_08 = 0x200;
    mUnk_378.mUnk_04 = 0x100;
    mUnk_378.mUnk_08 = 0x100;
    mUnk_3b4 = 1;
    return 1;
}

UnkStruct_0213473c::~UnkStruct_0213473c() {}
