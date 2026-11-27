#include "ov013/code_02137bec.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}


inline UnkStruct_021388a8::UnkStruct_021388a8() {
    func_ov000_020a4868(mUnk_aec);
    func_ov000_020a4868(mUnk_b9c);
    func_ov000_020ab13c(&mUnk_c4c);
}

static inline BOOL func_ov013_02137bec_inline_u16(u16 a) {
    return a != 0;
}

static inline BOOL func_ov013_02137bec_inline_s8(s8 a) {
    return a <= 0;
}

static inline BOOL func_ov013_02137d88_inline(u16 a) {
    return a == 0;
}

static inline BOOL func_ov013_02137e38_inline(UnkStruct_020986e0 *a) {
    return a->mUnk_79c != 0 || a->mUnk_7c1 != 0;
}

static inline void func_ov013_02138dec_inline(UnkStruct_02039208 *v, s32 a, s32 b, s32 c) {
    v->mUnk_04 = a;
    v->mUnk_08 = b;
    v->mUnk_0c = c;
}

static inline BOOL func_ov013_02138154_inline_fn(Unk021388a8Fn *a, Unk021388a8Fn *b) {
    return *a == *b;
}

void func_ov013_02139088(UnkStruct_021388a8 *a) {
    static Unk021388a8Fn t[4] = {data_ov013_0213bbe4, data_ov013_0213bbd4, data_ov013_0213bbdc, data_ov013_0213bbcc};
    func_ov013_02139ea4(a, t[a->mUnk_08 & 15], 1);
}

void func_ov013_02139058(UnkStruct_021388a8 *a) {
    s32 i = (a->mUnk_08 >> 28) & 15;
    *(s32 *) ((u8 *) a + 0x4c4) = data_ov013_0213b6a8[i][0];
    *(s32 *) ((u8 *) a + 0x4c8) = data_ov013_0213b6ac[i][0];
}

void func_ov013_02139044(UnkStruct_021388a8 *a) {
    *(s32 *) ((u8 *) a + 0x4c4) = 25;
    *(s32 *) ((u8 *) a + 0x4c8) = 26;
}

void func_ov013_02139030(UnkStruct_021388a8 *a) {
    *(s32 *) ((u8 *) a + 0x4c4) = 25;
    *(s32 *) ((u8 *) a + 0x4c8) = 26;
}

void func_ov013_0213901c(UnkStruct_021388a8 *a) {
    *(s32 *) ((u8 *) a + 0x4c4) = 23;
    *(s32 *) ((u8 *) a + 0x4c8) = 24;
}

void func_ov013_02139010(UnkStruct_021388a8 *a) {
    *(s16 *) ((u8 *) a + 0xa4) = 0;
}

void func_ov013_02139004(UnkStruct_021388a8 *a) {
    *(s16 *) ((u8 *) a + 0xa4) = 0;
}

// non-matching: cmp r1, #0 before str r0, [sp, #8], then movgt r1, #0 .. strgt r0, [r4, #1248] predicated, not str r0, [sp, #8]
// before the cmp and ble 0x78 over unpredicated mov r1, #0 .. str r0, [r4, #1248]; size 0xb8 vs 0xbc
void func_ov013_02138f48(UnkStruct_021388a8 *a) {
    UnkStruct_020986e0 *p = (UnkStruct_020986e0 *) func_020205ec();
    UnkStruct_020391e8 v(0);
    v.mUnk_04 = p->mUnk_5c.mUnk_04;
    v.mUnk_08 = p->mUnk_5c.mUnk_08;
    s32 s = data_ov013_0213b678[(a->mUnk_08 >> 8) & 3];
    v.mUnk_04 = v.mUnk_04 - 0x30000;
    v.mUnk_08 = v.mUnk_08 + s;
    if (s <= 0) {
        *(s32 *) ((u8 *) a + 0x4dc) = 0;
        *(s32 *) ((u8 *) a + 0x4e0) = 0x20000;
    } else {
        *(s32 *) ((u8 *) a + 0x4dc) = 0;
        *(s32 *) ((u8 *) a + 0x4e0) = -0x20000;
    }
    *(s32 *) ((u8 *) a + 0x4d0) = v.mUnk_04;
    *(s32 *) ((u8 *) a + 0x4d4) = v.mUnk_08;
    s16 r = func_ov013_02139248(a, &v);
    *(s16 *) ((u8 *) a + 0x4ee) = r;
    *(s16 *) ((u8 *) a + 0xa4) = r + 0x8000;
}

void func_ov013_02138f28(UnkStruct_021388a8 *a) {
    *(s16 *) ((u8 *) a + 0x4ee) = a->mUnk_08 >> 4;
    *(s16 *) ((u8 *) a + 0xa4) = *(s16 *) ((u8 *) a + 0x4ee) + 0x8000;
}

BOOL func_ov013_02138dec(UnkStruct_021388a8 *a) {
    func_ov013_02139df8(a, 1);
    UnkStruct_02039208 v;
    func_ov013_02138dec_inline(&v, a->mUnk_5c.mUnk_04, a->mUnk_5c.mUnk_08, a->mUnk_5c.mUnk_0c + 0x1000);
    *(u32 *) ((u8 *) a + 0x4bc) = func_02022824(*(u32 *) ((u8 *) a + 0x4bc), *(u32 *) ((u8 *) a + 0x4c4), v, 0, 0, 0, 0);
    *(u32 *) ((u8 *) a + 0x4c0) = func_02022824(*(u32 *) ((u8 *) a + 0x4c0), *(u32 *) ((u8 *) a + 0x4c8), v, 0, 0, 0, 0);
    func_02012314(223, &a->mUnk_5c);
    s32 r = func_ov013_02139c88(a);
    if (r != 0) {
        if (r == 1) {
            UnkStruct_02039208 w;
            func_ov013_02138dec_inline(&w, a->mUnk_5c.mUnk_04, a->mUnk_5c.mUnk_08, 0x101000);
            func_02022220(w);
        }
        ((UnkStruct_020986e0 *) a)->func_ov000_02099884(1);
        return 1;
    }
    if (func_ov013_02138d74(a) == 0) {
        return 1;
    }
    ((UnkStruct_020986e0 *) a)->func_ov000_02099884(1);
    return 1;
}

BOOL func_ov013_02138d74(UnkStruct_021388a8 *a) {
    s32 i = data_02085a7c;
    if (a->mUnk_5c.mUnk_04 + 0x14000 < data_020cae1c[i] - 0x20000) {
        return 1;
    }
    s32 z = data_020cad94[i];
    s32 y = a->mUnk_5c.mUnk_08;
    if (y - 0x14000 > 0x20000 - z) {
        return 1;
    }
    return y + 0x14000 < -0xe0000 - z;
}

// non-matching: str r5, [sp, #16] before ldrh r5, [r4, #160] and the three ldrh load into r5, not lr, ip, ip, with
// str r5, [sp, #16] after strh ip, [sp, #24]; 7 words differ (first +0x34)
BOOL func_ov013_02138c90(UnkStruct_021388a8 *a) {
    UnkStruct_02039208 v = a->mUnk_5c;
    UnkStruct_020391f8 r;
    r.mUnk_04 = *(u16 *) ((u8 *) a + 0xa0);
    r.mUnk_06 = *(u16 *) ((u8 *) a + 0xa2);
    r.mUnk_08 = *(u16 *) ((u8 *) a + 0xa4);
    func_02044814(&data_0208b6e8, v.mUnk_04, v.mUnk_08, v.mUnk_0c);
    func_02044888(&data_0208b6e8, r.mUnk_06);
    func_0204485c(&data_0208b6e8, r.mUnk_08);
    a->mUnk_3f4.mUnk_60 = data_0208b6e8;
    func_02059f10((Unk0205a094 *) a->mUnk_3f4.mUnk_58, *(s8 *) ((u8 *) a + 0x4f2) + 5);
    a->mUnk_3f4.func_v3((Vec3 *) &a->mUnk_f0);
    return 1;
}

void func_ov013_02138c8c(UnkStruct_021388a8 *a) {
}

BOOL func_ov013_02138c84(UnkStruct_021388a8 *a) {
    return 1;
}

BOOL func_ov013_02138c7c(UnkStruct_021388a8 *a) {
    return 0;
}

// non-matching: no str r1, [r4] (r1 from ldr r1, [pc, #68]) between the bl at +0x2c and the store to [r4, #924];
// size 0x78 vs 0x84 (D1) and 0x80 vs 0x8c (D0)
UnkStruct_02138b6c::~UnkStruct_02138b6c() {
}

BOOL func_ov013_02138b64(UnkStruct_021388a8 *a) {
    return 0;
}

// non-matching: add r0, r4, #780 and bl for each of the members at +0x30c, +0x31c, +0x35c, +0x36c, +0x378, +0x384, +0x390 and +0x39c,
// and a bl for each of the four members at +0xa6c .. +0xa9c, not str r1, [r4, #2668] and the three following stores; size 0x148 vs 0xe0
UnkStruct_021388a8 *func_ov013_02138a84() {
    return new UnkStruct_021388a8();
}

// non-matching: add r0, r4, #780 and bl for each of the members at +0x30c, +0x31c, +0x35c, +0x36c, +0x378, +0x384, +0x390 and +0x39c,
// and a bl for each of the four members at +0xa6c .. +0xa9c, not str r1, [r4, #2668] and the three following stores; size 0x148 vs 0xe0
UnkStruct_021388a8 *func_ov013_021389a4() {
    return new UnkStruct_021388a8();
}

UnkStruct_0212fae0::UnkStruct_0212fae0() {
}

// non-matching: add r0, r4, #780 and bl for each of the members at +0x30c, +0x31c, +0x35c, +0x36c, +0x378, +0x384, +0x390 and +0x39c,
// and a bl for each of the four members at +0xa6c .. +0xa9c, not str r1, [r4, #2668] and the three following stores; size 0x148 vs 0xe0
UnkStruct_021388a8 *func_ov013_021388a8() {
    return new UnkStruct_021388a8();
}

void func_ov013_02138898(s32 a) {
    data_ov013_0213be60 = a;
}

s32 func_ov013_02138888() {
    return data_ov013_0213be60;
}

BOOL func_ov013_0213886c(UnkStruct_021388a8 *a) {
    return data_ov013_0213be60 == 1;
}

void func_ov013_0213885c(s32 a) {
    data_ov013_0213be64 = a;
}

s32 func_ov013_0213884c() {
    return data_ov013_0213be64;
}

BOOL func_ov013_021387f4() {
    func_ov013_0213a05c();
    func_02009c64(0x577, 0);
    func_02009c64(0x576, 0);
    func_02009c14(0x4d9, 0);
    func_02009c14(0x4da, 0);
    return 1;
}

BOOL func_ov013_0213875c() {
    func_ov013_0213a05c();
    func_02009c14(0x4d9, 0);
    func_02009c64(0x4d8, 0);
    func_02009c14(0x4d2, 0);
    func_02009c14(0x4d3, 0);
    func_02009c14(0x4d4, 0);
    func_02009c14(0x4d5, 0);
    func_02009c14(0x4d6, 0);
    func_02009c14(0x4d7, 0);
    return 1;
}

BOOL func_ov013_02138724() {
    func_ov013_0213a008();
    func_02009c14(0x577, 0);
    func_02009c64(0x576, 0);
    return 1;
}

BOOL func_ov013_02138560(UnkStruct_021388a8 *a) {
    s32 m = a->mUnk_a68;
    if (m == 0) {
        void *p = func_02009cb4(0x577);
        void *q = func_02009cb4(0x576);
        if (a->mUnk_3f4.func_020192a8((NNSG3dResFileHeader *) p, q, 0, 0, 0) == 0) {
            return 0;
        }
        p = func_02009cb4(0x4d9);
        q = func_02009cb4(0x4da);
        if (a->mUnk_4b8.func_02019530((NNSG3dResFileHeader *) p, q, 0, 0, 0) == 0) {
            return 0;
        }
    } else if (m == 1) {
        void *p = func_02009cb4(0x4d9);
        void *q = func_02009cb4(0x4d8);
        if (a->mUnk_3f4.func_020192a8((NNSG3dResFileHeader *) p, q, 0, 0, 0) == 0) {
            return 0;
        }
        Unk0213b59c t = data_ov013_0213b59c;
        for (s32 i = 0; i < 6; i++) {
            if (a->mUnk_560[i].func_02019948((NNSG3dResFileHeader *) func_02009cb4(t.mUnk_00[i]), 0, 0) == 0) {
                return 0;
            }
        }
    } else if (m == 2) {
        void *p = func_02009cb4(0x577);
        void *q = func_02009cb4(0x576);
        if (a->mUnk_3f4.func_020192a8((NNSG3dResFileHeader *) p, q, 0, 0, 0) == 0) {
            return 0;
        }
    }
    return 1;
}

BOOL func_ov013_021384ec(UnkStruct_021388a8 *a, Unk02099b6c *b, UnkStruct_02098c78 *c) {
    UnkStruct_020986e0 *p = c->mUnk_04;
    ((UnkStruct_020986e0 *) a)->func_ov000_020a047c(p);
    if (p->mUnk_11c != 1) {
        return 0;
    }
    if (func_ov011_0212bba4(p) == 2) {
        if (((UnkStruct_020986e0 *) a)->func_ov000_0209ccd0(p) != 0) {
            func_ov013_02137914(a, (UnkStruct_020205ec *) p);
            return 1;
        }
    }
    return 0;
}

void func_ov013_021383dc(UnkStruct_021388a8 *a, Unk02099b6c *b, UnkStruct_020205ec *c) {
    if (a->mUnk_ab5 != 0) {
        return;
    }
    switch (((UnkStruct_020986e0 *) c)->mUnk_7ac) {
    case 3:
        if (func_ov013_02138388(a, b, 1) == 1) {
            a->mUnk_ab5 = 1;
            a->mUnk_ac4 = 0;
            func_ov000_020a4658(a->mUnk_aec);
            func_ov000_020a4658(a->mUnk_b9c);
            func_ov013_02137830(a);
            func_020200d4(((UnkStruct_020986e0 *) c)->mUnk_11e, 10);
            func_ov013_0213885c(1);
            func_ov013_02138154(a, c);
        } else {
            func_ov013_0213804c(a, c);
        }
        break;
    case 5:
        func_ov013_02137ed0(a, c);
        break;
    default:
        (a->*(*(void (UnkStruct_021388a8::**)(UnkStruct_020205ec *)) ((u8 *) a + 0xa18)))(c);
        break;
    }
}

BOOL func_ov013_02138388(UnkStruct_021388a8 *a, Unk02099b6c *b, s32 c) {
    if ((u16) (b->mUnk_a0 & 1) == 0) {
        return 0;
    }
    return ((UnkStruct_0209a0f4 *) a)->func_ov000_0209a4f0(b, func_ov000_020a3d68(b), c) != 0;
}

void func_ov013_02138154(UnkStruct_021388a8 *a, UnkStruct_020205ec *b) {
    ((UnkStruct_020986e0 *) a)->func_ov000_0209ab90(6, 0, 0x18000, data_02085a7c);
    if (((UnkStruct_020986e0 *) b)->mUnk_778 & 0x800000) {
        func_02012398(0x14e, (Unk02012038 *) &a->mUnk_5c);
    }
    func_02012398(222, (Unk02012038 *) &a->mUnk_5c);
    UnkStruct_02039208 v;
    if (a->mUnk_a68 == 1) {
        u32 x = a->mUnk_3f4.mUnk_90.mUnk_04;
        Unk021388a8Fn t = data_ov013_0213b950;
        if (func_ov013_02138154_inline_fn((Unk021388a8Fn *) &a->mUnk_9e0, &t)) {
            if (x >= 0x12000) {
                func_ov013_02138dec_inline(&v, a->mUnk_5c.mUnk_04, a->mUnk_5c.mUnk_08 + 0x36000, a->mUnk_5c.mUnk_0c);
                a->func_ov013_02132ec0(&v);
                func_ov013_0213775c(a, data_ov013_0213b8a0, 1);
                return;
            }
        } else {
            Unk021388a8Fn u = data_ov013_0213b7e8;
            if (func_ov013_02138154_inline_fn((Unk021388a8Fn *) &a->mUnk_9e0, &u)) {
                if (x >= 0x18000 && x <= 0x2b000) {
                    func_ov013_02138dec_inline(&v, a->mUnk_5c.mUnk_04, a->mUnk_5c.mUnk_08 + 0x36000, a->mUnk_5c.mUnk_0c);
                    a->func_ov013_02132ec0(&v);
                    func_ov013_0213775c(a, data_ov013_0213b810, 1);
                    return;
                }
            }
        }
    }
    func_ov013_02138dec_inline(&v, a->mUnk_5c.mUnk_04, a->mUnk_5c.mUnk_08 + 0x4b000, a->mUnk_5c.mUnk_0c);
    a->func_ov013_02132ec0(&v);
    func_ov013_021374b8(a, 1);
}

void func_ov013_0213804c(UnkStruct_021388a8 *a, UnkStruct_020205ec *b) {
    func_02012398(337, (Unk02012038 *) &a->mUnk_5c);
    UnkStruct_02039208 *p = &((UnkStruct_020986e0 *) func_020205ec())->mUnk_5c;
    UnkStruct_02039208 v = *p;
    UnkStruct_02039208 *q = &a->mUnk_5c;
    UnkStruct_02039208 w = *q;
    UnkStruct_02039208 y;
    y.mUnk_04 = ((v.mUnk_04 + w.mUnk_04) >> 1) - 0x3000;
    y.mUnk_08 = a->mUnk_a6c.mUnk_08;
    y.mUnk_0c = a->mUnk_5c.mUnk_0c;
    func_ov013_021327c0(a, &y);
    a->mUnk_ad0 = func_ov000_0209acd4(a, &a->mUnk_5c);
    s32 d = b->mUnk_d0;
    if (d < 0) {
        d = -d;
    }
    a->mUnk_a64 = 0;
    if (d > 0x3800) {
        a->mUnk_a64 = 1;
    }
    func_ov013_0213775c(a, data_ov013_0213b830, 1);
    func_ov013_021378a4(a, b);
}

void func_ov013_02137ed0(UnkStruct_021388a8 *a, UnkStruct_020205ec *b) {
    if (func_ov011_0212bba4((UnkStruct_020986e0 *) b) == 1) {
        UnkStruct_02039208 *p = &b->mUnk_5c;
        UnkStruct_02039208 v = *p;
        UnkStruct_02039208 *q = &a->mUnk_5c;
        UnkStruct_02039208 w = *q;
        UnkStruct_02039208 y;
        y.mUnk_04 = ((v.mUnk_04 + w.mUnk_04) >> 1) - 0x3000;
        y.mUnk_08 = v.mUnk_08 + 0x8000;
        y.mUnk_0c = a->mUnk_5c.mUnk_0c;
        func_ov013_021327c0(a, &y);
        UnkStruct_020391e8 z(0);
        if (a->mUnk_a2 < 0) {
            s32 i = a->mUnk_a69;
            z.mUnk_04 = -data_ov013_0213b3fc[i];
            z.mUnk_08 = data_ov013_0213b404[i];
        } else {
            s32 i = a->mUnk_a69;
            z.mUnk_04 = data_ov013_0213b3fc[i];
            z.mUnk_08 = data_ov013_0213b404[i];
        }
        b->func_v29(&z, 0);
        a->mUnk_ac6 = 40;
    } else {
        (a->*(*(void (UnkStruct_021388a8::**)(UnkStruct_020205ec *)) ((u8 *) a + 0xa18)))(b);
    }
}

void func_ov013_02137e38(UnkStruct_021388a8 *a, UnkStruct_020205ec *b) {
    if (a->mUnk_ac6 != 0) {
        return;
    }
    if (func_ov013_02137bec_inline_u16(a->mUnk_ada)) {
        return;
    }
    if (func_ov013_02137e38_inline((UnkStruct_020986e0 *) b)) {
        return;
    }
    b->func_v25(a, 0, 0x4000, 0);
}

void func_ov013_02137d88(UnkStruct_021388a8 *a, UnkStruct_020205ec *b) {
    if (a->mUnk_ac6 != 0) {
        return;
    }
    UnkStruct_020391e8 v(0);
    v.mUnk_04 = -0x3800;
    v.mUnk_08 = 0x6000;
    if (func_ov013_02137d88_inline(a->mUnk_ada)) {
        b->func_v25(a, 0, 0x4000, 0);
    }
    *(s16 *) ((u8 *) b + 0x79c) = 127;
    b->func_v29(&v, 0);
}

void func_ov013_02137d30(UnkStruct_021388a8 *a, Unk02099b6c *b, UnkStruct_020986e0 *c) {
    if (a->mUnk_ab5 != 0) {
        return;
    }
    if (c->mUnk_0c != 94) {
        return;
    }
    func_02012398(112, (Unk02012038 *) &c->mUnk_5c);
    if (c->mUnk_d0 >= 0) {
        c->mUnk_3ee = 1;
    } else {
        c->mUnk_3ee = 0;
    }
    c->mUnk_3b4 = c->mUnk_3b4 | 0x40;
}

// non-matching: bne 0xc0 after the cmp r0, #0 at +0x9c, with mov r0, #1, strb r0, [r4, #2775], strh r1, [r0, #218] and the
// return unpredicated, not moveq/strbeq/addeq/strheq/addeq/popeq on that cmp; size 0x148 vs 0x144
void func_ov013_02137bec(UnkStruct_021388a8 *a) {
    if (a->mUnk_a68 == 1) {
        func_02012398(293, (Unk02012038 *) &a->mUnk_5c);
        return;
    }
    if (func_ov013_02137bec_inline_u16(a->mUnk_ada)) {
        return;
    }
    func_ov000_020a4714(a->mUnk_aec);
    func_ov000_020a4714(a->mUnk_b9c);
    a->mUnk_ade = 24;
    func_02012398(221, (Unk02012038 *) &a->mUnk_5c);
    a->mUnk_ad5 = a->mUnk_ad5 - 1;
    if (func_ov013_02137bec_inline_s8(a->mUnk_ad5) == 0) {
        a->mUnk_ad7 = 1;
        a->mUnk_ada = 4;
    } else {
        func_ov000_020a4658(a->mUnk_aec);
        func_ov000_020a4658(a->mUnk_b9c);
        ((UnkStruct_020986e0 *) a)->func_ov000_0209ab90(6, 0, 0x18000, data_02085a7c);
        func_ov013_02137830(a);
        a->mUnk_ac4 = 0;
        func_ov013_0213885c(1);
        a->mUnk_a64 = 1;
        func_02012398(112, (Unk02012038 *) &a->mUnk_5c);
        func_ov013_02137550(a, 1);
    }
}
