#include "ov013/code_0212f900_ov013.h"
#include "main/code_020119e8.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "ov000/code_020986e0.h"

s8 data_ov013_0213be60;
s8 data_ov013_0213be64;
const s16 data_ov013_0213b358[2] = {0x4000, -16384};
const s16 data_ov013_0213b354[2] = {0x444, -1092};
const u16 data_ov013_0213b384[3] = {0xf, 0xf, 0x10};
const u16 data_ov013_0213b36c[3] = {8, 7, 8};
const u16 data_ov013_0213b3ec[3] = {0xd, 0xc, 0xd};
const u16 data_ov013_0213b374[3] = {0xd, 0xc, 0xd};
const u16 data_ov013_0213b3b4[3] = {1, 1, 1};
const u16 data_ov013_0213b35c[3] = {2, 2, 2};
const u16 data_ov013_0213b3a4[3] = {0xe, 0xe, 0xe};
const u16 data_ov013_0213b3bc[3] = {6, 6, 6};
const u16 data_ov013_0213b3cc[3] = {5, 5, 5};
const u16 data_ov013_0213b3dc[3] = {1, 1, 1};
const u16 data_ov013_0213b3c4[3] = {8, 7, 8};
const u16 data_ov013_0213b37c[3] = {9, 8, 9};
const u16 data_ov013_0213b364[3] = {0xa, 9, 0xa};
const u16 data_ov013_0213b3e4[3] = {0x800, 0xc00, 0x800};
const u16 data_ov013_0213b3d4[3] = {3, 3, 3};
const u16 data_ov013_0213b3ac[3] = {0xb, 0xa, 0xb};
const u16 data_ov013_0213b394[3] = {4, 4, 4};
const u16 data_ov013_0213b39c[3] = {0x800, 0xc00, 0x800};
const u16 data_ov013_0213b38c[3] = {1, 1, 1};
const s16 data_ov013_0213b474[4] = {0xd, 0xe, 0xf, 0xe};
const Unk0213b3f4 data_ov013_0213b3f4 = {{8, 0x10008}};
const u32 data_ov013_0213b454[2] = {0x2f000, 0x29800};
const s32 data_ov013_0213b3fc[2] = {0x2000, 0x4000};
const Unk0213b484 data_ov013_0213b484 = {{1, 3}};
const Unk0213b40c data_ov013_0213b40c = {{0xc000, 0x10000}};
const Unk0213b41c data_ov013_0213b41c = {{0x2000, -8192}};
const Unk0213b414 data_ov013_0213b414 = {{-2048, 0x800}};
const s32 data_ov013_0213b404[2] = {0x2000, 0x3200};
const s32 data_ov013_0213b424[2] = {0x1440, 0x1b00};
const Unk0213b42c data_ov013_0213b42c = {{0x1200, 0x1400}};
const s8 data_ov013_0213b434[8] = {0, 1, 1, 2, 2, 3, 4, -1};
const s8 data_ov013_0213b43c[8] = {5, 0, 1, 1, 2, 2, 3, 4};
const u32 data_ov013_0213b444[2] = {0x2b000, 0x28800};
const s16 data_ov013_0213b47c[4] = {0xc, 0xf, 0x12, 0x14};
const u32 data_ov013_0213b44c[2] = {0x2f000, 0x29800};
const u32 data_ov013_0213b45c[2] = {0x2f000, 0x29800};
const u32 data_ov013_0213b464[2] = {0x2f000, 0x29800};
const s16 data_ov013_0213b46c[4] = {9, 0xb, 0xd, 0xf};
const Unk0216c014 data_ov013_0213b4e0 = {-1073741824, 0, 0x48000};
const Unk0216c014 data_ov013_0213b4ec = {0, 0x10000, 0x8000};
const s32 data_ov013_0213b4f8[3] = {6, 5, 4};
const u32 data_ov013_0213b504[3] = {0xf, 0x10, 0x27};
const u32 data_ov013_0213b510[3] = {0x800, 0x1800, 0x800};
const u32 data_ov013_0213b51c[3] = {0, 3, 0xc};
const u32 data_ov013_0213b528[3] = {1, 4, 0xd};
const u32 data_ov013_0213b534[3] = {2, 5, 0xe};
const Unk0213b540 data_ov013_0213b540 = {{0x100, 0xc0, 0xc0}};
const s16 data_ov013_0213b48c[6] = {-25088, -29824, 0x7970, 0x6680, 0x5400, 0};
const Unk0213b498 data_ov013_0213b498 = {{0x580, 0x840, 0x580}};
const u32 data_ov013_0213b4a4[3] = {0x31800, 0x20000, 0x31800};
const u32 data_ov013_0213b4b0[3] = {0x23000, 0x10000, 0x23000};
const s32 data_ov013_0213b4bc[3] = {0x6400, 0x6400, 0x7400};
const Unk0213b4c8 data_ov013_0213b4c8 = {{2, 1, 0x102}};
const Unk0216c014 data_ov013_0213b4d4 = {0, 0, 0};
const Unk0213b54c data_ov013_0213b54c = {{{-98304, 0x18000}, {-131072, 0x20000}}};
const Unk0213b54c data_ov013_0213b55c = {{{0x30000, -196608}, {0x38000, -229376}}};
const s16 data_ov013_0213b56c[8] = {0x19, 0xc, 0x19, 0x19, 0x19, 0xc, 0xc, 0x19};
const s16 data_ov013_0213b57c[8] = {0xc, 6, 0xc, 0xc, 0xc, 6, 6, 0xc};
const s16 data_ov013_0213b58c[8] = {0x15, 0xa, 0x15, 0x15, 0x15, 0xa, 0xa, 0x15};
const Unk0213b59c data_ov013_0213b59c = {{0x4d2, 0x4d3, 0x4d4, 0x4d5, 0x4d6, 0x4d7}};
const Unk0213b5b4 data_ov013_0213b5b4[3] = {{3, 4}, {6, 7}, {0x11, 0x12}};
const Unk020a47a0 data_ov013_0213b604 = {-0x8000, 0x1d000, 0x12000, 0x1d000, 4, 0, 0x93, 2, 0, func_ov000_02098c78};
const Unk020a47a0 data_ov013_0213b620 = {0xe000, 0, 0x18000, 0xe000, 4, 0, 0x93, 2, 0, func_ov000_02098c78};
const Unk020a47a0 data_ov013_0213b5cc = {-0x5000, 0x16000, 0xd000, 0x16000, 4, 0, 0x93, 2, 0, func_ov000_02098c78};
const Unk020a47a0 data_ov013_0213b5e8 = {0x7000, 0, 0x10000, 0xa000, 4, 0, 0x93, 2, 0, func_ov000_02098c78};
const u32 data_ov013_0213b63c[3][5] = {{7, 8, 9, 0xa, 0xb}, {0xa, 0xb, 0xc, 0xd, 0xe}, {0x1b, 0x1c, 0x1d, 0x1e, 0x1f}};
Unk0204c9a4W data_ov013_0213ba78 = {{func_ov013_02138a84, 0x83, 0x95}, func_ov013_021387f4};
Unk0204c9a4W data_ov013_0213ba84 = {{func_ov013_021389a4, 0x84, 0x96}, func_ov013_0213875c};
Unk0204c9a4W data_ov013_0213ba90 = {{func_ov013_021388a8, 0x85, 0x97}, func_ov013_02138724};
const s16 *data_ov013_0213ba9c[3] = {data_ov013_0213b56c, data_ov013_0213b57c, data_ov013_0213b58c};
const s16 *data_ov013_0213baa8[3] = {data_ov013_0213b47c, data_ov013_0213b474, data_ov013_0213b46c};

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_021388a8::UnkStruct_021388a8() {}

static inline BOOL func_ov013_02137bec_inline_u16(u16 a) {
    return a != 0;
}

static inline BOOL func_ov013_02137bec_inline_s8(s8 a) {
    return a <= 0;
}

static inline void func_ov013_02138dec_inline(UnkStruct_02039208 *v, s32 a, s32 b, s32 c) {
    v->x = a;
    v->y = b;
    v->z = c;
}

static inline BOOL func_ov013_02137d88_inline(u16 a) {
    return a == 0;
}

static inline BOOL func_ov013_02137e38_inline(UnkStruct_020986e0 *a) {
    return ((UnkStruct_021284e8 *) a)->mUnk_79c != 0 || ((UnkStruct_021284e8 *) a)->mUnk_7c1 != 0;
}

static inline BOOL func_ov013_02138154_inline_fn(Unk021388a8Fn *a, Unk021388a8Fn *b) {
    return *a == *b;
}

static inline BOOL func_ov013_02137a14_inline_u16(u16 a) {
    return a != 0;
}

static inline BOOL func_ov013_02137a14_inline_s8(s8 a) {
    return a <= 0;
}

static inline BOOL func_ov013_02136b5c_inline(u16 a) {
    return a == 0;
}

static inline void func_ov013_02136990_inline(UnkStruct_02039208 *v, s32 a, s32 b, s32 c) {
    v->x = a;
    v->y = b;
    v->z = c;
}

static inline BOOL func_ov013_02137a14_inline_fn(Unk021388a8Fn *a, Unk021388a8Fn *b) {
    return *a == *b;
}

static inline BOOL func_ov013_021354c8_inline(u16 a) {
    return a == 0;
}

static inline void func_ov013_021352cc_inline(UnkStruct_02039208 *v, s32 a, s32 b, s32 c) {
    v->x = a;
    v->y = b;
    v->z = c;
}

static inline BOOL func_ov013_02133c9c_inline(u16 a) {
    return a == 0;
}

static inline void func_ov013_021343c8_inline(UnkStruct_020205ec *v, s32 a, s32 b, s32 c) {
    v->mUnk_5c.x = a;
    v->mUnk_5c.y = b;
    v->mUnk_5c.z = c;
}

static inline void func_ov013_02134054_inline(UnkStruct_02039208 *v, s32 a, s32 b, s32 c) {
    v->x = a;
    v->y = b;
    v->z = c;
}

static inline BOOL func_ov013_02135080_inline(s16 a) {
    return a == 0;
}

static inline void func_ov013_02132934_inline(UnkStruct_02039208 *v, s32 a, s32 b, s32 c) {
    v->x = a;
    v->y = b;
    v->z = c;
}

static inline BOOL func_ov013_02133008_inline(u16 a) {
    return a == 0;
}

static inline void func_ov013_021322f4_inline(UnkStruct_02039208 *v, s32 a, s32 b, s32 c) {
    v->y = b;
    v->x = a;
    v->z = c;
}

static inline BOOL func_ov013_02132570_inline(u16 a) {
    return a == 0;
}

static inline BOOL func_ov013_02130c78_inline(Unk0212f900A *a, Unk0212f900A *b) {
    BOOL r = 1;
    if (a->mUnk_00 == b->mUnk_00) {
        if (a->mUnk_04 == b->mUnk_04 || a->mUnk_00 == 0) {
            r = 0;
        }
    }
    return r == 0;
}

// non-matching: size, frame: `mov ip, #1` before `ldr r1, [r4, #2528]` with the flag tested by `cmp ip, #0`, not `mov r3, #1` after
// `cmp r2, r3` with the flag tested by `cmp r3, #0`; size 0x1b0 vs 0x1bc
static inline BOOL func_021388a8_v20_inline(const Unk0212f900A *a, const Unk0212f900A *b) {
    const Unk0212f900A *p = a;
    const Unk0212f900A *q = b;
    BOOL r = 1;
    if (p->mUnk_00 == q->mUnk_00) {
        if (p->mUnk_04 == q->mUnk_04 || p->mUnk_00 == 0) {
            r = 0;
        }
    }
    return r == 0;
}

UnkStruct_0201325c *func_ov013_02138a84() {
    return new UnkStruct_021388a8();
}

UnkStruct_0201325c *func_ov013_021389a4() {
    return new UnkStruct_021388a8();
}

UnkStruct_0212fae0::UnkStruct_0212fae0() {}

UnkStruct_0201325c *func_ov013_021388a8() {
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

s32 UnkStruct_021388a8::func_v15() {
    s32 m = mUnk_a68;
    if (m == 0) {
        void *p = func_02009cb4(0x577);
        void *q = func_02009cb4(0x576);
        if (mUnk_3f4.func_020192a8((NNSG3dResFileHeader *) p, q, 0, 0, 0) == 0) {
            return 0;
        }
        p = func_02009cb4(0x4d9);
        q = func_02009cb4(0x4da);
        if (mUnk_4b8.func_02019530((NNSG3dResFileHeader *) p, q, 0, 0, 0) == 0) {
            return 0;
        }
    } else if (m == 1) {
        void *p = func_02009cb4(0x4d9);
        void *q = func_02009cb4(0x4d8);
        if (mUnk_3f4.func_020192a8((NNSG3dResFileHeader *) p, q, 0, 0, 0) == 0) {
            return 0;
        }
        Unk0213b59c t = data_ov013_0213b59c;
        for (s32 i = 0; i < 6; i++) {
            if (mUnk_560[i].func_02019948((NNSG3dResFileHeader *) func_02009cb4(t.mUnk_00[i]), 0, 0) == 0) {
                return 0;
            }
        }
    } else if (m == 2) {
        void *p = func_02009cb4(0x577);
        void *q = func_02009cb4(0x576);
        if (mUnk_3f4.func_020192a8((NNSG3dResFileHeader *) p, q, 0, 0, 0) == 0) {
            return 0;
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_v59(UnkStruct_020a4820 *b, UnkStruct_020a4820 *c) {
    UnkStruct_020986e0 *p = (UnkStruct_020986e0 *) c->mUnk_04;
    func_ov000_020a047c(p);
    if (p->mUnk_11c != 1) {
        return 0;
    }
    if (func_ov011_0212bba4(p) == 2) {
        if (func_ov000_0209ccd0(p) != 0) {
            func_ov013_02137914((UnkStruct_020205ec *) p);
            return 1;
        }
    }
    return 0;
}

void UnkStruct_021388a8::func_v61(UnkStruct_020a4820 *b, UnkStruct_020986e0 *c) {
    if (mUnk_ab5 != 0) {
        return;
    }
    switch (((UnkStruct_021284e8 *) c)->mUnk_7ac) {
        case 3:
            if (func_ov013_02138388(b, 1) == 1) {
                mUnk_ab5 = 1;
                mUnk_ac4 = 0;
                mUnk_aec.func_ov000_020a4658();
                mUnk_b9c.func_ov000_020a4658();
                func_ov013_02137830();
                func_020200d4(c->mUnk_11e, 10);
                func_ov013_0213885c(1);
                func_ov013_02138154((UnkStruct_020205ec *) c);
            } else {
                func_ov013_0213804c((UnkStruct_020205ec *) c);
            }
            break;
        case 5:
            func_ov013_02137ed0((UnkStruct_020205ec *) c);
            break;
        default:
            (this->*mUnk_a18)((UnkStruct_020205ec *) c);
            break;
    }
}

BOOL UnkStruct_021388a8::func_ov013_02138388(UnkStruct_020a4820 *b, s32 c) {
    if ((u16) (b->mUnk_a0 & 1) == 0) {
        return 0;
    }
    return func_ov000_0209a4f0(b, func_ov000_020a3d68(b), c) != 0;
}

void UnkStruct_021388a8::func_ov013_02138154(UnkStruct_020205ec *b) {
    func_ov000_0209ab90(6, 0, 0x18000, data_02085a7c);
    if (((UnkStruct_021284e8 *) b)->mUnk_778 & 0x800000) {
        func_02012398(0x14e, &mUnk_5c);
    }
    func_02012398(222, &mUnk_5c);
    UnkStruct_02039208 v;
    if (mUnk_a68 == 1) {
        u32 x = mUnk_3f4.mUnk_90.mUnk_04;
        Unk021388a8Fn t = data_ov013_0213b950;
        if (func_ov013_02138154_inline_fn((Unk021388a8Fn *) &mUnk_9e0, &t)) {
            if (x >= 0x12000) {
                func_ov013_02138dec_inline(&v, mUnk_5c.x, mUnk_5c.y + 0x36000, mUnk_5c.z);
                func_ov013_02132ec0(&v);
                func_ov013_0213775c(this, data_ov013_0213b8a0, 1);
                return;
            }
        } else {
            Unk021388a8Fn u = data_ov013_0213b7e8;
            if (func_ov013_02138154_inline_fn((Unk021388a8Fn *) &mUnk_9e0, &u)) {
                if (x >= 0x18000 && x <= 0x2b000) {
                    func_ov013_02138dec_inline(&v, mUnk_5c.x, mUnk_5c.y + 0x36000, mUnk_5c.z);
                    func_ov013_02132ec0(&v);
                    func_ov013_0213775c(this, data_ov013_0213b810, 1);
                    return;
                }
            }
        }
    }
    func_ov013_02138dec_inline(&v, mUnk_5c.x, mUnk_5c.y + 0x4b000, mUnk_5c.z);
    func_ov013_02132ec0(&v);
    func_ov013_021374b8(1);
}

void UnkStruct_021388a8::func_ov013_0213804c(UnkStruct_020205ec *b) {
    func_02012398(337, &mUnk_5c);
    UnkStruct_02039208 *p = &func_020205ec()->mUnk_5c;
    UnkStruct_02039208 v = *p;
    UnkStruct_02039208 *q = &mUnk_5c;
    UnkStruct_02039208 w = *q;
    UnkStruct_02039208 y;
    y.x = ((v.x + w.x) >> 1) - 0x3000;
    y.y = mUnk_a6c.y;
    y.z = mUnk_5c.z;
    func_ov013_021327c0(&y);
    mUnk_ad0 = func_ov000_0209acd4(this, &mUnk_5c);
    s32 d = b->mUnk_d0;
    if (d < 0) {
        d = -d;
    }
    mUnk_a64 = 0;
    if (d > 0x3800) {
        mUnk_a64 = 1;
    }
    func_ov013_0213775c(this, data_ov013_0213b830, 1);
    func_ov013_021378a4(b);
}

void UnkStruct_021388a8::func_ov013_02137ed0(UnkStruct_020205ec *b) {
    if (func_ov011_0212bba4((UnkStruct_020986e0 *) b) == 1) {
        UnkStruct_02039208 *p = &b->mUnk_5c;
        UnkStruct_02039208 v = *p;
        UnkStruct_02039208 *q = &mUnk_5c;
        UnkStruct_02039208 w = *q;
        UnkStruct_02039208 y;
        y.x = ((v.x + w.x) >> 1) - 0x3000;
        y.y = v.y + 0x8000;
        y.z = mUnk_5c.z;
        func_ov013_021327c0(&y);
        UnkStruct_020391e8 z;
        if (mUnk_9c.mUnk_06 < 0) {
            s32 i = mUnk_a69;
            z.mUnk_04 = -data_ov013_0213b3fc[i];
            z.mUnk_08 = data_ov013_0213b404[i];
        } else {
            s32 i = mUnk_a69;
            z.mUnk_04 = data_ov013_0213b3fc[i];
            z.mUnk_08 = data_ov013_0213b404[i];
        }
        b->func_v29(&z, 0);
        mUnk_ac6 = 40;
    } else {
        (this->*mUnk_a18)(b);
    }
}

void UnkStruct_021388a8::func_ov013_02137e38(UnkStruct_020205ec *b) {
    if (mUnk_ac6 != 0) {
        return;
    }
    if (func_ov013_02137bec_inline_u16(mUnk_ada)) {
        return;
    }
    if (func_ov013_02137e38_inline((UnkStruct_020986e0 *) b)) {
        return;
    }
    b->func_v25(this, 0, 0x4000, 0);
}

void UnkStruct_021388a8::func_ov013_02137d88(UnkStruct_020205ec *b) {
    if (mUnk_ac6 != 0) {
        return;
    }
    UnkStruct_020391e8 v;
    v.mUnk_04 = -0x3800;
    v.mUnk_08 = 0x6000;
    if (func_ov013_02137d88_inline(mUnk_ada)) {
        b->func_v25(this, 0, 0x4000, 0);
    }
    *(s16 *) ((u8 *) b + 0x79c) = 127;
    b->func_v29(&v, 0);
}

void UnkStruct_021388a8::func_v60(UnkStruct_020a4820 *b, UnkStruct_020986e0 *c) {
    if (mUnk_ab5 != 0) {
        return;
    }
    if (c->mUnk_0c != 94) {
        return;
    }
    func_02012398(112, &c->mUnk_5c);
    if (c->mUnk_cc.x >= 0) {
        c->mUnk_3ee = 1;
    } else {
        c->mUnk_3ee = 0;
    }
    c->mUnk_3b4 = c->mUnk_3b4 | 0x40;
}

void UnkStruct_021388a8::func_v43() {
    if (mUnk_a68 == 1) {
        func_02012398(293, &mUnk_5c);
        return;
    }
    if (func_ov013_02137bec_inline_u16(mUnk_ada)) {
        return;
    }
    mUnk_aec.func_ov000_020a4714();
    mUnk_b9c.func_ov000_020a4714();
    mUnk_ade = 24;
    func_02012398(221, &mUnk_5c);
    mUnk_ad5 = mUnk_ad5 - 1;
    if (func_ov013_02137bec_inline_s8(mUnk_ad5) != 0) {
        mUnk_aec.func_ov000_020a4658();
        mUnk_b9c.func_ov000_020a4658();
        func_ov000_0209ab90(6, 0, 0x18000, data_02085a7c);
        func_ov013_02137830();
        mUnk_ac4 = 0;
        func_ov013_0213885c(1);
        mUnk_a64 = 1;
        func_02012398(112, &mUnk_5c);
        func_ov013_02137550(1);
    } else {
        mUnk_ad7 = 1;
        mUnk_ada = 4;
    }
}

void UnkStruct_021388a8::func_v51() {
    Unk021388a8Fn t = data_ov013_0213b7f8;
    if (func_ov013_02137a14_inline_fn((Unk021388a8Fn *) &mUnk_9e0, &t)) {
        return;
    }
    if (func_ov013_02137a14_inline_u16(mUnk_ada)) {
        return;
    }
    mUnk_ad7 = 1;
    mUnk_ada = 4;
    func_02012398(221, &mUnk_5c);
    mUnk_aec.func_ov000_020a4714();
    mUnk_b9c.func_ov000_020a4714();
    mUnk_ac6 = 40;
    if (mUnk_a68 == 2) {
        mUnk_ad5 = mUnk_ad5 - 10;
    } else {
        mUnk_ad5 = mUnk_ad5 - 3;
    }
    s32 k = data_02085a7c;
    mUnk_ad6 = mUnk_ad6 - 1;
    func_ov000_0209ab90(data_ov013_0213b4f8[mUnk_ad6], 0, 0x18000, k);
    if (func_ov013_02137a14_inline_s8(mUnk_ad5)) {
        mUnk_aec.func_ov000_020a4658();
        mUnk_b9c.func_ov000_020a4658();
        func_ov013_02137830();
        mUnk_ac4 = 0;
        func_02012398(112, &mUnk_5c);
        func_ov013_0213885c(1);
        mUnk_a64 = 0;
        func_ov013_02137550(1);
        return;
    }
    mUnk_a64 = 2;
    func_ov013_0213775c(this, data_ov013_0213ba68, 1);
}

void UnkStruct_021388a8::func_ov013_021379bc() {
    s16 f = (mUnk_ade >> 2) & 1;
    s32 r = 3 - (mUnk_ade & 3);
    s32 v;
    if (f != 0) {
        v = r * 192;
    } else {
        v = 768 - r * 192;
    }
    v += data_ov013_0213b424[mUnk_a69];
    mUnk_ec.z = v;
    mUnk_ec.y = v;
}

void UnkStruct_021388a8::func_ov013_02137914(UnkStruct_020205ec *b) {
    s32 v;
    if (b->mUnk_d0 > 0) {
        mUnk_ad0 = 1;
        b->mUnk_b4 = -0x2b00;
        v = 0x6000;
    } else if (b->mUnk_d0 < 0) {
        mUnk_ad0 = 0;
        b->mUnk_b4 = 0x2b00;
        v = 0x6000;
    } else {
        v = 0x3000;
        if (b->mUnk_5c.x > mUnk_5c.x) {
            mUnk_ad0 = 0;
            b->mUnk_b4 = 0x1b00;
        } else {
            mUnk_ad0 = 1;
            b->mUnk_b4 = -0x1b00;
        }
    }
    ((UnkStruct_021284e8 *) b)->func_ov011_0212beb8(v, 0, 1, 1, 0);
}

void UnkStruct_021388a8::func_ov013_021378a4(UnkStruct_020205ec *b) {
    Unk0213b41c t = data_ov013_0213b41c;
    UnkStruct_020391e8 w;
    w.mUnk_04 = t.mUnk_00[func_ov000_0209acd4(this, &mUnk_5c)];
    w.mUnk_08 = 0x2000;
    b->func_v27(&w);
}

void UnkStruct_021388a8::func_ov013_02137830() {
    if (mUnk_a68 == 2) {
        if (func_0204d66c(113, 0) != 0) {
            return;
        }
    }
    func_02020608(0)->mUnk_7b7 = 0;
    data_ov000_020ca298 = 0;
    data_ov000_020ca8c0 |= 1;
    func_02011e3c(60);
    func_ov010_020f98f4();
    mUnk_3e6 = 1;
}

BOOL func_ov013_0213775c(UnkStruct_021388a8 *a, Unk021388a8Fn b, s32 c) {
    if (*(Unk021388a8Fn *) &a->mUnk_9e0 != b) {
        if (a->mUnk_9e0.mUnk_00 != 0) {
            a->mUnk_a60 = -1;
            (a->*(*(void(UnkStruct_021388a8::**)(s32)) & a->mUnk_9e0))(c);
        }
        *(Unk021388a8Fn *) &a->mUnk_9e0 = b;
        a->mUnk_a60 = 0;
        (a->*(*(void(UnkStruct_021388a8::**)(s32)) & a->mUnk_9e0))(c);
    }
    return 1;
}

void UnkStruct_021388a8::func_ov013_0213772c() {
    mUnk_a62 = mUnk_a62 + 1;
    mUnk_a62 = mUnk_a62 & 1;
    mUnk_ad4 = -1;
    func_ov013_021376d8();
}

BOOL UnkStruct_021388a8::func_ov013_021376d8() {
    Unk0213b3f4 t = data_ov013_0213b3f4;
    mUnk_a64 = t.mUnk_00[mUnk_a62];
    func_ov013_0213775c(this, data_ov013_0213b880, 1);
    return 1;
}

void UnkStruct_021388a8::func_ov013_021375e8(s32 b) {
    static Unk021388a8Fn t[4] = {data_ov013_0213b768, data_ov013_0213b878, data_ov013_0213b730, data_ov013_0213b870};
    Unk0213b484 v = data_ov013_0213b484;
    u32 y = (func_0200e6f4() & 0x7fff) * 0x7fff;
    s32 x = v.mUnk_00[func_ov013_02138888()];
    func_ov013_0213775c(this, t[(u16) (y >> 15) & x], 1);
}

void UnkStruct_021388a8::func_ov013_02137550(s32 b) {
    static Unk021388a8Fn t[3] = {data_ov013_0213ba70, data_ov013_0213b848, data_ov013_0213b850};
    func_ov013_0213775c(this, t[mUnk_a68], 1);
}

void UnkStruct_021388a8::func_ov013_021374b8(s32 b) {
    static Unk021388a8Fn t[3] = {data_ov013_0213b860, data_ov013_0213b868, data_ov013_0213ba38};
    func_ov013_0213775c(this, t[mUnk_a68], 1);
}

BOOL UnkStruct_021388a8::func_ov013_02137398(s32 b) {
    BOOL t;
    if ((data_0208af3c & (1ULL << (mUnk_33d - 1))) != 0 && mUnk_ab4 == 0) {
        mUnk_ab4 = 1;
        t = 1;
    } else {
        t = 0;
    }
    if (t != 0) {
        if (mUnk_ab5 == 0) {
            mUnk_ac4 = 0;
            func_02020300(data_02085a7c, 4000);
            func_ov013_0213775c(this, data_ov013_0213b8f0, 1);
        } else if (mUnk_a68 == 2) {
            if (func_ov013_0213886c() == 0) {
                func_02020300(data_02085a7c, 4000);
            }
        }
    }
    if (mUnk_9e0.mUnk_00 == 0) {
        return 1;
    }
    return (this->*(*(Unk021388a8FnB *) &mUnk_9e0))(b);
}

void UnkStruct_021388a8::func_ov013_02137328(s32 b, s32 c) {
    func_ov010_020f982c(b, (func_020205ec())->mUnk_2be);
    UnkStruct_02039208 v;
    s32 d = mUnk_5c.z;
    s32 e = func_0200aca0(0);
    v.x = func_0200acc4(0);
    v.y = e;
    v.z = d;
    func_02012398(c, &v);
}

void UnkStruct_021388a8::func_ov013_021372c0() {
    func_ov010_020f982c(3, (func_020205ec())->mUnk_2be);
    UnkStruct_02039208 v;
    s32 d = mUnk_5c.z;
    s32 e = func_0200aca0(0);
    v.x = func_0200acc4(0);
    v.y = e;
    v.z = d;
    func_02012398(215, &v);
}

void UnkStruct_021388a8::func_ov013_021372ac() {
    func_ov010_020f982c(7, mUnk_2be);
}

void UnkStruct_021388a8::func_ov013_02137298() {
    func_ov010_020f982c(8, mUnk_2be);
}

void UnkStruct_021388a8::func_ov013_02137228() {
    mUnk_ae2 = data_ov013_0213ba9c[mUnk_a68][mUnk_ae0];
    if (mUnk_a68 == 2) {
        if (func_ov013_02138888() == 0) {
            mUnk_ae2 = mUnk_ae2 + 180;
        }
    }
    mUnk_ae0 = mUnk_ae0 + 1;
    mUnk_ae0 = mUnk_ae0 & 7;
}

void UnkStruct_021388a8::func_ov013_021371d0() {
    const s16 *p = data_ov013_0213baa8[mUnk_a68];
    u32 r = func_0200e6f4();
    mUnk_ae4 = p[((u16) ((r & 0x7fff) * 0x7fff >> 15)) & 3];
}

void UnkStruct_021388a8::func_ov013_021371c0() {
    mUnk_ae6 = 16;
}

BOOL UnkStruct_021388a8::func_ov013_02137114(s32 b) {
    u32 r = mUnk_3f4.mUnk_90.mUnk_04;
    if (mUnk_ae2 <= 0 && r == data_ov013_0213b464[b]) {
        func_ov013_021375e8(1);
        func_ov013_02137228();
        return 1;
    }
    if (mUnk_ae4 <= 0 && r == data_ov013_0213b45c[b]) {
        func_ov013_021371d0();
        if (func_ov013_02136d9c() != 0) {
            func_ov013_0213775c(this, data_ov013_0213b9f0, 1);
            return 1;
        }
    }
    return 0;
}

BOOL UnkStruct_021388a8::func_ov013_02136ffc(s32 b) {
    u32 r = mUnk_3f4.mUnk_90.mUnk_04;
    u32 x;
    u32 y;
    if (b == 1 && mUnk_cc.x > 0) {
        y = r + 0xc00;
        x = data_ov013_0213b444[b];
        if (r > x || y <= x) {
            return 0;
        }
    } else {
        y = r - 0xc00;
        x = data_ov013_0213b444[b];
        if (r < x || y >= x) {
            return 0;
        }
    }
    if (mUnk_ae2 <= 0) {
        func_ov013_021375e8(1);
        func_ov013_02137228();
        return 1;
    }
    if (mUnk_ae4 <= 0) {
        func_ov013_021371d0();
        if (func_ov013_02136d9c() != 0) {
            func_ov013_0213775c(this, data_ov013_0213b9d8, 1);
            return 1;
        }
    }
    if (mUnk_ae6 > 0) {
        return 0;
    }
    func_ov013_0213775c(this, data_ov013_0213b9e0, 1);
    func_ov013_021371c0();
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02136f50(s32 b) {
    u32 r = mUnk_3f4.mUnk_90.mUnk_04;
    if (mUnk_ae2 <= 0 && r == data_ov013_0213b44c[b]) {
        func_ov013_021375e8(1);
        func_ov013_02137228();
        return 1;
    }
    if (mUnk_ae4 <= 0 && r == data_ov013_0213b454[b]) {
        func_ov013_021371d0();
        if (func_ov013_02136d9c() != 0) {
            func_ov013_0213775c(this, data_ov013_0213ba10, 1);
            return 1;
        }
    }
    return 0;
}

BOOL UnkStruct_021388a8::func_ov013_02136d9c() {
    s32 v1 = mUnk_ab8;
    s32 v2 = mUnk_abc;
    s32 v3 = v1 + 0x20000;
    s32 v4 = v2 - 0x20000;
    s32 r6;
    Unk021388a8Fn t;
    s32 r5;
    s32 v5 = v1 + v2 >> 1;
    r6 = func_ov013_0212fdcc();
    r5 = func_ov013_0212fd78();
    t = data_ov013_0213ba18;
    if (func_ov013_02137a14_inline_fn((Unk021388a8Fn *) (&mUnk_9e0), &t)) {
        if (mUnk_5c.x < v5) {
            mUnk_a64 = 0x10000;
        } else {
            mUnk_a64 = 0;
        }
    } else {
        Unk021388a8Fn u = data_ov013_0213ba28;
        if (func_ov013_02137a14_inline_fn((Unk021388a8Fn *) (&mUnk_9e0), &u)) {
            if (mUnk_cc.x < 0) {
                if (r6 <= v3 - 0x18000) {
                    return 0;
                }
                mUnk_a64 = 0;
            } else if (mUnk_cc.x > 0) {
                u16 x = (u16) ((func_0200e6f4() & 0x7fff) * 0x7fff >> 15) & 3;
                if (x != 0) {
                    if (r6 <= v3 - 0x18000) {
                        mUnk_a64 = 0x10000;
                    } else {
                        mUnk_a64 = 0;
                    }
                } else {
                    if (r5 >= v4) {
                        return 0;
                    }
                    mUnk_a64 = 0x10000;
                }
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02136b5c() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_ad1 = 1;
        mUnk_adc = 0;
        u32 r = func_0200e6f4();
        mUnk_ad8 = (((u16) ((r & 0x7fff) * 0x7fff >> 15)) & 0x3f) + 16;
        func_ov013_021305a0();
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        func_v31();
        if ((this->*mUnk_a08)() != 0) {
            return 1;
        }
        (this->*mUnk_9f0)();
        if ((this->*mUnk_9f8)(0) != 0) {
            mUnk_a62 = mUnk_a62 + 1;
            mUnk_a62 = mUnk_a62 & 1;
            return 1;
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_c4c.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        if (mUnk_c4c.func_01ffe778(0, 0) != 0) {
            mUnk_cc.x = 0;
        }
        if (mUnk_adc > 0) {
            if (func_ov013_02135080() != 0) {
                func_ov013_0213775c(this, data_ov013_0213ba40, 1);
                return 1;
            }
        } else {
            if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c)) {
                mUnk_adc = 10;
            }
        }
        func_ov013_02130f68();
        if (mUnk_ad8 != 0) {
            mUnk_ad8 = mUnk_ad8 - 1;
        }
        if (func_ov013_02136b5c_inline(mUnk_ad8)) {
            func_ov013_0213772c();
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02136aac() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_ad1 = 0;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        if ((data_0208af3c & (1ULL << (mUnk_33c - 1))) != 0) {
            mUnk_a64 = 0;
            func_ov013_0213775c(this, data_ov013_0213b9b8, 1);
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02136990() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        func_ov013_0212fe84();
        mUnk_ad1 = 0;
        func_02012398(214, &mUnk_5c);
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        UnkStruct_02039208 v;
        UnkStruct_02039208 w;
        func_ov013_02136990_inline(&v, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
        if (((UnkStruct_02039208 *) &v)->func_ov000_020a6d3c((UnkStruct_02039208 *) &w) != 0) {
            if (mUnk_5c.y - w.y <= 0x2000) {
                if (mUnk_a68 == 1) {
                    func_ov013_0213775c(this, data_ov013_0213b9b0, 1);
                } else {
                    func_ov013_0213775c(this, data_ov013_0213b9a8, 1);
                }
            }
        }
    }
    return 1;
}

void UnkStruct_021388a8::func_ov013_0213694c() {
    func_02020608(0);
    func_ov010_0211f2ec();
    data_ov000_020ca880 &= ~1;
    data_ov000_020ca898 &= ~0x10;
}

BOOL UnkStruct_021388a8::func_ov013_021367e0() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_ad1 = 0;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        func_ov013_0212ff4c();
        mUnk_ac3 = 0;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        if (s == 1) {
            func_v31();
            func_ov000_020a08a4();
            func_ov000_0209c85c();
            if (mUnk_c4c.func_ov000_020a917c() != 0) {
                mUnk_cc.x = 0;
                mUnk_cc.y = 0;
                mUnk_cc.z = 0;
                if (mUnk_ac3 == 0) {
                    (this->*mUnk_a58)();
                    func_0202000c(1);
                    mUnk_ac3 = 1;
                }
            }
            if (mUnk_3f4.mUnk_90.mUnk_04 == 0x1c000) {
                func_ov013_021372ac();
                func_02012398(219, &mUnk_5c);
                func_02011f04(7);
            } else if (mUnk_3f4.mUnk_90.mUnk_04 == 0x5f000) {
                func_ov013_0213694c();
                data_ov000_020cac80 = 1;
                mUnk_ac4 = 1;
                func_ov010_020f98f4();
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                func_ov013_021376d8();
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02136690() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_ad1 = 0;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        func_ov013_0212ff4c();
        mUnk_ac3 = 0;
        func_02012398(214, &mUnk_5c);
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        if (s == 1) {
            func_v31();
            func_ov000_020a08a4();
            func_ov000_0209c85c();
            if (mUnk_c4c.func_ov000_020a917c() != 0) {
                mUnk_cc.x = 0;
                mUnk_cc.y = 0;
                mUnk_cc.z = 0;
                if (mUnk_ac3 == 0) {
                    func_02022134(15, mUnk_5c);
                    func_0202000c(1);
                    func_ov013_02137328(0, 216);
                    mUnk_ac3 = 1;
                }
            }
            if (mUnk_3f4.mUnk_90.mUnk_04 == 0x32000) {
                func_02011f04(7);
            } else if (mUnk_3f4.mUnk_90.mUnk_04 == 0x36000) {
                func_02012398(218, &mUnk_5c);
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                func_ov013_0213775c(this, data_ov013_0213b9a0, 1);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02136528() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_ad1 = 1;
        mUnk_3f4.func_02018fb8(1, 10, 0x40000000, 0xc00, 0);
        mUnk_cc.x = -0x840;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        data_ov000_020cac80 = 1;
        mUnk_ac4 = 1;
        func_ov013_0213694c();
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        if (s == 1) {
            func_v31();
            func_ov000_020a08a4();
            func_ov000_0209c85c();
            if (mUnk_c4c.func_ov000_020a917c() != 0) {
                mUnk_cc.y = 0;
            }
            if (mUnk_c4c.func_01ffe778(0, 0) != 0) {
                mUnk_cc.x = 0;
            }
            (this->*mUnk_a48)();
            func_ov013_02130f68();
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                func_ov013_0213775c(this, data_ov013_0213b998, 1);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_021363f4() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_ad1 = 0;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        func_0202000c(1);
        func_ov013_0212ff4c();
        mUnk_ac3 = 0;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        if (s == 1) {
            func_v31();
            func_ov000_020a08a4();
            func_ov000_0209c85c();
            if (mUnk_c4c.func_ov000_020a917c() != 0) {
                mUnk_cc.x = 0;
                mUnk_cc.y = 0;
                mUnk_cc.z = 0;
            }
            s32 x = mUnk_3f4.mUnk_90.mUnk_04;
            if (x == 0x17000) {
                func_ov013_021372ac();
                func_02012398(0xdb, &mUnk_5c);
            } else if (x == 0x60000) {
                func_ov010_020f98f4();
                func_ov013_0213694c();
                data_ov000_020cac80 = 1;
                mUnk_ac4 = 1;
                ((Unk0204d66cA *) func_0204d66c(0x74, 0))->mUnk_acd = 1;
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                func_ov013_021376d8();
            }
        }
    }
    return 1;
}

void UnkStruct_021388a8::func_ov013_021363c4() {
    if (mUnk_ae4 > 0) {
        if (mUnk_ae2 > 0) {
            mUnk_ae2--;
            mUnk_ae4--;
        }
    }
}

BOOL UnkStruct_021388a8::func_ov013_021360e4() {
    s16 w[3];
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_ad1 = 0;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_ac3 = 0;
        mUnk_3f4.func_02018fb8(0x11, 8, 0x40000000, 0x800, 0);
        mUnk_aea = 0;
        mUnk_d04 = 0;
        mUnk_d08 = 0;
        Unk021388a8FnA f = data_ov013_0213b7c8;
        mUnk_ae8 = 3;
        mUnk_a00 = f;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s == -1) {
        func_ov010_020f98f4();
        Unk021388a8FnA f = data_ov013_0213b708;
        mUnk_ae8 = 2;
        mUnk_a00 = f;
    } else if (s == 1) {
        func_v31();
        s16 k = mUnk_aea;
        s32 q;
        u32 p = mUnk_3f4.mUnk_90.mUnk_04;
        q = k * 0xd800 + 0x1c000;
        if (p >= 0x1a000 && p <= 0x4e000) {
            s32 t = (u16) data_ov013_0213b48c[k] >> 4;
            UnkStruct_02039208 v;
            v.x = (s32) (((s64) data_02080304[t * 2 + 1] * 0xa000 + 0x800) >> 12);
            v.y = (s32) (((s64) data_02080304[t * 2] * 0xa000 + 0x800) >> 12);
            v.z = 0;
            ((UnkStruct_02039208 *) &v)->func_020458b0();
            w[0] = v.x;
            w[1] = v.y;
            w[2] = v.z;
            mUnk_d04 = func_02022824(mUnk_d04, 0x15, mUnk_a6c, w, 0, 0, 0);
            mUnk_d08 = func_02022824(mUnk_d08, 0x16, mUnk_a6c, w, 0, 0, 0);
        }
        if (p >= q && p <= 0x52000) {
            if (mUnk_aea == 0) {
                func_ov013_02137298();
                func_02012398(0xdb, &mUnk_5c);
            }
            func_ov013_02135250();
            mUnk_aea++;
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            mUnk_ae2 = 12;
            mUnk_9f0 = data_ov013_0213b978;
            func_ov013_021376d8();
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02135eb4() {
    s8 s = mUnk_a60;
    if (s == 0) {
        func_ov013_02135e0c();
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        func_v31();
        if ((this->*mUnk_a08)() != 0) {
            return 1;
        }
        (this->*mUnk_9f0)();
        if ((this->*mUnk_9f8)(1) != 0) {
            return 1;
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_c4c.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        if (mUnk_c4c.func_01ffe778(0, 0) != 0) {
            mUnk_cc.x = 0;
        }
        (this->*mUnk_a48)();
        if (mUnk_adc > 0) {
            if (func_ov013_02135080() != 0) {
                func_ov013_0213775c(this, data_ov013_0213b970, 1);
                return 1;
            }
        } else {
            if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c)) {
                mUnk_adc = 10;
            }
        }
        func_ov013_02130f68();
        s32 r = func_ov013_02135dd8();
        if (r == 1) {
            func_ov013_0213775c(this, data_ov013_0213b968, 1);
        } else if (r == 2) {
            mUnk_ad4 = -1;
            mUnk_a62 = 0;
            func_ov013_021371c0();
            func_ov013_0213775c(this, data_ov013_0213b960, 1);
        }
    }
    return 1;
}

void UnkStruct_021388a8::func_ov013_02135e0c() {
    mUnk_adc = 0;
    mUnk_ad1 = 1;
    Unk0213b498 t = data_ov013_0213b498;
    if (func_ov013_02135000() == 0) {
        mUnk_cc.x = -t.mUnk_00[mUnk_a68];
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        func_ov013_021304bc();
    } else {
        mUnk_cc.x = t.mUnk_00[mUnk_a68];
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        func_ov013_02130414();
    }
}

s32 UnkStruct_021388a8::func_ov013_02135dd8() {
    return (this->*mUnk_a10)();
}

BOOL UnkStruct_021388a8::func_ov013_02135d5c() {
    s32 v = mUnk_cc.x;
    if (v < 0) {
        s32 w = mUnk_ab8;
        if (func_ov013_0212fdcc() <= w) {
            if (mUnk_3f4.mUnk_90.mUnk_04 == 0x29800) {
                return 1;
            }
        }
    } else if (v > 0) {
        s32 w = mUnk_abc;
        if (func_ov013_0212fd78() >= w - 0x8000) {
            if (mUnk_3f4.mUnk_90.mUnk_04 == 0x2000) {
                return 1;
            }
        }
    }
    return 0;
}

s32 UnkStruct_021388a8::func_ov013_02135d0c() {
    s32 v = mUnk_cc.x;
    if (v < 0) {
        s32 w = mUnk_ab8;
        if (func_ov013_0212fdcc() <= w) {
            return 1;
        }
    } else if (v > 0) {
        s32 w = mUnk_abc;
        if (func_ov013_0212fd78() >= w - 0x2000) {
            return 2;
        }
    }
    return 0;
}

BOOL UnkStruct_021388a8::func_ov013_02135c90() {
    s32 v = mUnk_cc.x;
    if (v < 0) {
        s32 w = mUnk_ab8;
        if (func_ov013_0212fdcc() <= w) {
            if (mUnk_3f4.mUnk_90.mUnk_04 == 0x29800) {
                return 1;
            }
        }
    } else if (v > 0) {
        s32 w = mUnk_abc;
        if (func_ov013_0212fd78() >= w - 0x10000) {
            if (mUnk_3f4.mUnk_90.mUnk_04 == 0x2000) {
                return 1;
            }
        }
    }
    return 0;
}

BOOL UnkStruct_021388a8::func_ov013_02135acc() {
    s8 s = mUnk_a60;
    if (s == 0) {
        func_ov013_021358d4();
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        if ((u32) mUnk_3f4.mUnk_90.mUnk_04 < data_ov013_0213b4a4[mUnk_a68]) {
            func_v31();
        }
        func_ov013_02130f68();
        if ((u32) mUnk_3f4.mUnk_90.mUnk_04 >= data_ov013_0213b4b0[mUnk_a68]) {
            func_ov000_020a08a4();
            func_ov000_0209c85c();
            UnkStruct_02039208 v;
            UnkStruct_02039208 w;
            func_ov013_021352cc_inline(&v, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
            BOOL r = ((UnkStruct_02039208 *) &v)->func_ov000_020a6d3c((UnkStruct_02039208 *) &w);
            if (mUnk_cc.y < 0 && r != 0) {
                if (mUnk_5c.y - w.y <= 0x10000) {
                    func_ov013_0213775c(this, data_ov013_0213b720, 1);
                    return 1;
                }
            }
            s32 u = mUnk_abc;
            if (func_ov013_0212fd78() >= u + 0x8000) {
                mUnk_cc.x = 0;
            }
        } else {
            if (mUnk_adc > 0) {
                if (func_ov013_02135080() != 0) {
                    func_ov013_0213775c(this, data_ov013_0213b938, 1);
                    return 1;
                }
            } else {
                if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c)) {
                    mUnk_adc = 10;
                }
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02135948() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_adc = 0;
        func_ov013_02130114();
        mUnk_ac3 = 0;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        func_v31();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov013_02130f68();
        if (mUnk_c4c.func_ov000_020a917c() != 0) {
            mUnk_cc.x = 0;
            mUnk_cc.y = 0;
            mUnk_cc.z = 0;
            if (mUnk_ac3 == 0) {
                (this->*mUnk_a58)();
                mUnk_ac3 = 1;
            }
            if (mUnk_adc > 0) {
                if (func_ov013_02135080() != 0) {
                    func_ov013_0213775c(this, data_ov013_0213b930, 1);
                    return 1;
                }
            } else {
                if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c)) {
                    mUnk_adc = 10;
                }
            }
            if (mUnk_3f4.mUnk_90.mUnk_04 >= 0x13800) {
                func_ov013_021376d8();
            }
        } else {
            s32 w = mUnk_abc;
            if (func_ov013_0212fd78() >= w + 0x8000) {
                mUnk_cc.x = 0;
            }
        }
    }
    return 1;
}

void UnkStruct_021388a8::func_ov013_021358d4() {
    Unk0213b414 t = data_ov013_0213b414;
    s32 v = data_ov013_0213b4bc[mUnk_a68];
    mUnk_ad1 = 1;
    mUnk_adc = 0;
    s32 i = func_ov013_02135000();
    mUnk_cc.x = t.mUnk_00[i];
    mUnk_cc.y = v;
    mUnk_cc.z = 0;
    func_ov013_02130178();
}

BOOL UnkStruct_021388a8::func_ov013_02135710() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_ad1 = 1;
        mUnk_adc = 0;
        func_ov013_021303b0();
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        if (s == 1) {
            func_v31();
            func_ov000_020a08a4();
            func_ov000_0209c85c();
            if ((this->*mUnk_a08)() != 0) {
                return 1;
            }
            func_ov013_02130f48();
            if (mUnk_c4c.func_ov000_020a917c() != 0) {
                mUnk_cc.y = 0;
            }
            u32 x = mUnk_3f4.mUnk_90.mUnk_04;
            if (x == 0x18000) {
                func_ov013_02132828();
            } else if (x == 0x1a000) {
                func_ov013_02135250();
            }
            if (mUnk_adc > 0) {
                if (func_ov013_02135080() != 0) {
                    func_ov013_0213775c(this, data_ov013_0213b920, 1);
                    return 1;
                }
            } else {
                if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c)) {
                    mUnk_adc = 10;
                }
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                (this->*mUnk_a20)();
                mUnk_aec.func_ov000_020a46bc();
                func_ov013_021376d8();
                return 1;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_021354c8() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_ad1 = 1;
        mUnk_adc = 0;
        func_ov013_02130304();
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        if (s == 1) {
            func_v31();
            func_ov000_020a08a4();
            func_ov000_0209c85c();
            func_ov013_02130f48();
            if (mUnk_c4c.func_ov000_020a917c() != 0) {
                mUnk_cc.y = 0;
            }
            (this->*mUnk_a40)();
            mUnk_aec.func_ov000_020a46bc();
            u32 x = mUnk_3f4.mUnk_90.mUnk_04;
            if (x == 0x22000) {
                func_ov013_02132828();
            } else if (x == 0x24000) {
                func_ov013_02135250();
            } else if (x == 0x2f000) {
                (this->*mUnk_a58)();
            } else if (x <= 0xd000 || x >= 0x32000) {
                if (mUnk_adc > 0) {
                    if (func_ov013_02135080() != 0) {
                        func_ov013_0213775c(this, data_ov013_0213b918, 1);
                        return 1;
                    }
                } else {
                    if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c)) {
                        mUnk_adc = 10;
                    }
                }
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                (this->*mUnk_a20)();
                mUnk_aec.func_ov000_020a46bc();
                mUnk_ad8 = 2;
                mUnk_a60 = 2;
            }
        } else if (s == 2) {
            if (mUnk_ad8 != 0) {
                mUnk_ad8--;
            }
            if (func_ov013_021354c8_inline(mUnk_ad8)) {
                func_ov013_021376d8();
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02135338() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_ad1 = 1;
        mUnk_adc = 0;
        func_ov013_02130368();
        mUnk_a6b = 3;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        if (s == 1) {
            func_v31();
            func_ov000_020a08a4();
            func_ov000_0209c85c();
            func_ov013_02130f28();
            if (mUnk_c4c.func_ov000_020a917c() != 0) {
                mUnk_cc.y = 0;
            }
            u32 x = mUnk_3f4.mUnk_90.mUnk_04;
            if (x == 0x16800) {
                mUnk_a6a = mUnk_a6a | 1;
            } else if (x == 0x18000) {
                mUnk_a6a = mUnk_a6a & 0xfe;
                func_ov013_021352cc();
            }
            if (mUnk_adc > 0) {
                if (func_ov013_02135080() != 0) {
                    func_ov013_0213775c(this, data_ov013_0213b790, 1);
                    return 1;
                }
            } else {
                if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c)) {
                    mUnk_adc = 10;
                }
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                mUnk_a6b = mUnk_a6b - 1;
                if (mUnk_a6b != 0) {
                    mUnk_3f4.mUnk_90.mUnk_04 = 0;
                } else {
                    func_ov013_021376d8();
                }
            }
        }
    }
    return 1;
}

void UnkStruct_021388a8::func_ov013_021352cc() {
    UnkStruct_02039208 v;
    func_ov013_021352cc_inline(&v, mUnk_a7c.x, mUnk_a7c.y, mUnk_a7c.z - 0x10000);
    func_02012398(0x135, &v);
    func_ov010_020e6964(4, &v, 0, 0, 0, 0);
}

void UnkStruct_021388a8::func_ov013_02135250() {
    UnkStruct_02039208 v;
    v.x = mUnk_a6c.x - 0xc000;
    v.y = mUnk_a6c.y - 0x6000;
    v.z = mUnk_a6c.z;
    func_02012398(0xe3, &v);
    (this->*mUnk_a00)(&v);
}

void UnkStruct_021388a8::func_ov013_02135210(UnkStruct_02039208 *a) {
    s8 m = mUnk_a68;
    s32 v = 0x1000;
    func_ov000_020a0b64(0x4e, m << 28, a, 0, &v, 0);
}

void UnkStruct_021388a8::func_ov013_021351c8(UnkStruct_02039208 *a) {
    s8 m = mUnk_a68;
    s32 v = 0x1400;
    func_ov000_020a0b64(0x4e, 0x1001 | (m << 28), a, 0, &v, 0);
}

void UnkStruct_021388a8::func_ov013_02135150(UnkStruct_02039208 *a) {
    s32 m = mUnk_a68 << 28;
    Unk0213b4c8 t = data_ov013_0213b4c8;
    s32 v = 0x1400;
    for (s32 i = 0; i < 3; i++) {
        u32 k = t.mUnk_00[i];
        func_ov000_020a0b64(0x4e, k | m, a, 0, &v, 0);
    }
}

void UnkStruct_021388a8::func_ov013_021350d4(UnkStruct_02039208 *a) {
    a->x += 0xc000;
    a->y += 0xa000;
    s16 e = mUnk_aea;
    s8 m = mUnk_a68;
    u32 f = ((data_ov013_0213b48c[e] << 4) & 0xffff0) | 3 | (m << 28);
    s32 v = 0x1400;
    func_ov000_020a0b64(0x4e, f, a, 0, &v, 0);
}

BOOL UnkStruct_021388a8::func_ov013_02135080() {
    mUnk_adc--;
    if (func_ov013_02135080_inline(mUnk_adc)) {
        if (func_ov000_0209acd4(this, &mUnk_5c) == 0) {
            return 1;
        }
    }
    return 0;
}

s32 UnkStruct_021388a8::func_ov013_02135000() {
    s8 v = mUnk_ad4;
    if (v > 0) {
        mUnk_ad4 = -1;
        mUnk_a62 = v;
        return v;
    }
    BOOL r;
    if (((u32) mUnk_a64 >> 16) & 1) {
        s32 w = mUnk_abc;
        if (func_ov013_0212fd78() >= w) {
            r = 0;
        } else {
            r = 1;
        }
    } else {
        s32 w = mUnk_ab8;
        r = func_ov013_0212fdcc() <= w;
    }
    mUnk_ad4 = r;
    mUnk_a62 = r;
    return r;
}

BOOL UnkStruct_021388a8::func_ov013_02134dd4() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_cc.x = 0;
        mUnk_ad1 = 1;
        func_ov013_02130540();
        mUnk_2bd = 1;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        mUnk_3f4.func_02019138();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_c4c.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        (this->*mUnk_a30)();
        mUnk_aec.func_ov000_020a46bc();
        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + data_ov013_0213b354[mUnk_2bd];
        func_ov013_02130f08();
        s16 v = data_ov013_0213b358[0];
        if (mUnk_9c.mUnk_06 >= v) {
            mUnk_9c.mUnk_06 = v;
            (this->*mUnk_a20)();
            mUnk_aec.func_ov000_020a46bc();
            (this->*mUnk_a28)();
            mUnk_b9c.func_ov000_020a46bc();
            func_ov013_0213775c(this, data_ov013_0213b900, 1);
        } else if (mUnk_9c.mUnk_06 <= data_ov013_0213b358[1]) {
            mUnk_9c.mUnk_06 = data_ov013_0213b358[1];
            (this->*mUnk_a20)();
            mUnk_aec.func_ov000_020a46bc();
            (this->*mUnk_a28)();
            mUnk_b9c.func_ov000_020a46bc();
            mUnk_a62 = 0;
            mUnk_a64 = 0;
            func_ov013_0213775c(this, data_ov013_0213b8f8, 1);
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02134be4() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_ad1 = 1;
        func_ov013_021302a0();
        mUnk_2bd = 0;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        mUnk_3f4.func_02019138();
        mUnk_cc.x += 66;
        if (mUnk_cc.x > 0x1080) {
            mUnk_cc.x = 0x1080;
        }
        func_ov000_0209c85c();
        if (mUnk_c4c.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        if (mUnk_c4c.func_01ffe778(0, 0) != 0) {
            mUnk_cc.x = 0;
        }
        (this->*mUnk_a30)();
        mUnk_aec.func_ov000_020a46bc();
        if (mUnk_5c.x > mUnk_abc - 0x20000) {
            mUnk_cc.x = 0;
        }
        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + data_ov013_0213b354[0];
        func_ov013_02130e58();
        if (mUnk_9c.mUnk_06 >= data_ov013_0213b358[0]) {
            mUnk_9c.mUnk_06 = data_ov013_0213b358[0];
            (this->*mUnk_a20)();
            mUnk_aec.func_ov000_020a46bc();
            (this->*mUnk_a28)();
            mUnk_b9c.func_ov000_020a46bc();
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                func_ov013_0213775c(this, data_ov013_0213b780, 1);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02134a44() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_ad1 = 1;
        func_ov013_02130240();
        mUnk_ad8 = 16;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        func_v31();
        (this->*mUnk_a50)();
        if (mUnk_5c.x > mUnk_abc - 0x12000) {
            mUnk_cc.x = 0;
        } else {
            mUnk_cc.x += 66;
            if (mUnk_cc.x > 0x1080) {
                mUnk_cc.x = 0x1080;
            }
            func_ov000_020a08a4();
        }
        if (mUnk_ad8 != 0) {
            mUnk_ad8--;
            if (mUnk_ad8 == 0) {
                (this->*mUnk_a38)();
                mUnk_aec.func_ov000_020a46bc();
            }
        }
        func_ov000_0209c85c();
        if (mUnk_c4c.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        if (mUnk_c4c.func_01ffe778(0, 0) != 0) {
            mUnk_cc.x = 0;
        }
        func_ov013_02130f68();
        if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c)) {
            func_ov013_0213775c(this, data_ov013_0213b8e8, 1);
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02134938() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_ad1 = 1;
        func_ov013_021301dc();
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        mUnk_3f4.func_02019138();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_c4c.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        if (mUnk_c4c.func_01ffe778(0, 0) != 0) {
            mUnk_cc.x = 0;
        }
        if (mUnk_5c.x > mUnk_abc - 0x12000) {
            mUnk_cc.x = 0;
        }
        func_ov013_02130e34();
        if (mUnk_cc.x > 0) {
            mUnk_cc.x -= 69;
        } else {
            mUnk_cc.x = 0;
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                func_ov013_0213775c(this, data_ov013_0213b8e0, 1);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_021346c8() {
    s8 s = mUnk_a60;
    if (s == 0) {
        func_ov013_0212fe20();
        mUnk_ad1 = 0;
        mUnk_aec.func_ov000_020a4658();
        mUnk_b9c.func_ov000_020a4658();
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_ac8 = 0x1000;
        mUnk_acc = (UnkStruct_020205ec *) func_020205ec();
        mUnk_ab0 = mUnk_acc->mUnk_d0;
        mUnk_acc->func_v45(1);
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s == -1) {
    } else if (s == 1) {
        func_v31();
        Unk0213b40c t = data_ov013_0213b40c;
        s32 w;
        s32 z;
        s32 u;
        s32 x;
        s8 k;
        k = mUnk_a69;
        u = ((mUnk_ac8 - 0x1000) << 12) / 0x2400;
        w = data_ov013_0213b424[k];
        z = t.mUnk_00[k];
        u = (s32) (u + 0x1000);
        x = MUL_FIXED12_ROUNDED(mUnk_ac8, 0xa00);
        if (x < 0x1000) {
            x = 0x1000;
        }
        mUnk_ec.z = MUL_FIXED12_ROUNDED(u, w);
        mUnk_ec.y = (w << 12) / x;
        UnkStruct_02039208 v = mUnk_acc->mUnk_5c;
        s32 y = mUnk_a6c.y + z / x;
        v.y = y;
        func_ov013_021343c8_inline(mUnk_acc, v.x, y, v.z);
        mUnk_ac8 += 0x5aa;
        if (mUnk_ac8 > 0x3200) {
            mUnk_ac8 = 0x3200;
            mUnk_acc->mUnk_b4 = mUnk_ab0;
            mUnk_acc->func_v46();
            mUnk_acc->func_v20(0x5000, 0, 1, 1, 0);
            func_ov013_021372c0();
            func_ov013_0213775c(this, data_ov013_0213b758, 1);
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_021345b0() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_a60 = s + 1;
    } else if (s != -1) {
        func_v31();
        s8 k = mUnk_a69;
        s32 w = data_ov013_0213b424[k];
        s32 u = (mUnk_ac8 - 0x1000 << 12) / 0x2400 + 0x1000;
        s32 x = (s32) ((s64) mUnk_ac8 * 0xa00 + 0x800 >> 12);
        if (x < 0x1000) {
            x = 0x1000;
        }
        mUnk_ec.z = (s32) ((s64) u * w + 0x800 >> 12);
        mUnk_ec.y = (w << 12) / x;
        mUnk_ac8 -= 0x16a8;
        if (mUnk_ac8 < 0x1000) {
            mUnk_ac8 = 0x1000;
            mUnk_ec.x = w;
            mUnk_ec.y = w;
            mUnk_ec.z = w;
            func_ov013_02137550(1);
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_021343c8() {
    s8 s = mUnk_a60;
    if (s == 0) {
        func_ov013_0212fe20();
        mUnk_ad1 = 0;
        mUnk_aec.func_ov000_020a4658();
        mUnk_b9c.func_ov000_020a4658();
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_ac8 = 0x1000;
        mUnk_acc = (UnkStruct_020205ec *) func_020205ec();
        mUnk_ab0 = mUnk_acc->mUnk_d0;
        mUnk_acc->func_v45(1);
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s == -1) {
    } else if (s == 1) {
        func_v31();
        s32 r = mUnk_ac8;
        mUnk_ec.z = MUL_FIXED12_ROUNDED((r - 0x1000) / 12 + 0x1000, 0x1440);
        mUnk_ec.y = 0x1440000 / r;
        UnkStruct_02039208 v = mUnk_acc->mUnk_5c;
        s32 y = mUnk_a6c.y + 0xc000 / r;
        v.y = y;
        func_ov013_021343c8_inline(mUnk_acc, v.x, y, v.z);
        mUnk_ac8 += 0x680;
        if (mUnk_ac8 >= 0x7180) {
            mUnk_ac8 = 0x7800;
            func_ov013_021372c0();
            mUnk_acc->func_v46();
            func_ov013_0213775c(this, data_ov013_0213b8d0, 1);
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02134054() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_d04 = 0;
        mUnk_d08 = 0;
        mUnk_ad8 = 1;
        mUnk_a60 = 1;
    } else if (s == -1) {
        func_ov000_02099884(1);
    } else if (s == 1) {
        UnkStruct_02039208 p;
        func_ov013_02134054_inline(&p, mUnk_5c.x, mUnk_5c.y + 0x18000, mUnk_5c.z);
        mUnk_d04 = func_02022824(mUnk_d04, 0, p, 0, 0, 0, (s32 *) func_02021cfc());
        mUnk_d08 = func_02022824(mUnk_d08, 1, p, 0, 0, 0, (s32 *) func_02021cfc());
        if (mUnk_ad8 != 0) {
            mUnk_ad8--;
        }
        if (func_ov013_02133c9c_inline(mUnk_ad8)) {
            UnkStruct_02039208 q;
            func_ov013_02134054_inline(&q, mUnk_5c.x, mUnk_5c.y + 0x18000, mUnk_5c.z);
            func_ov013_02130718(&q, (s8 *) data_ov013_0213b43c, 8);
            mUnk_ad8 = 200;
            mUnk_9e8 = data_ov013_0213b940;
            mUnk_a60 = 2;
        }
    } else if (s == 2) {
        func_v31();
        UnkStruct_02039208 w;
        func_ov013_02134054_inline(&w, mUnk_5c.x, mUnk_5c.y + 0x18000, mUnk_5c.z);
        mUnk_d04 = func_02022824(mUnk_d04, 0, w, 0, 0, 0, (s32 *) func_02021cfc());
        mUnk_d08 = func_02022824(mUnk_d08, 1, w, 0, 0, 0, (s32 *) func_02021cfc());
        UnkStruct_02039208 a1[1];
        UnkStruct_02039208 a2[7];
        func_ov013_0212fce8(a1, mUnk_d04, 1);
        func_ov013_0212fce8(a2, mUnk_d08, 7);
        UnkStruct_02039208 v;
        s32 i;
        UnkStruct_02039208 *s1 = a1;
        for (i = 0; i < sizeof(a1) / sizeof(a1[0]); i++) {
            v.x = (*s1).x;
            v.y = (*s1).y;
            v.z = 0x270000;
            mUnk_8c0[i].func_ov013_0212fc14(&v);
            s1++;
        }
        UnkStruct_02039208 *cursor = a2;
        for (s32 j = 0; j < sizeof(a2) / sizeof(a2[0]); j++) {
            v.x = (*cursor).x;
            v.y = (*cursor).y;
            v.z = 0x270000;
            mUnk_8c0[j + 1].func_ov013_0212fc14(&v);
            cursor++;
        }
        if (mUnk_ad8 != 0) {
            mUnk_ad8--;
        }
        if (func_ov013_02133c9c_inline(mUnk_ad8)) {
            mUnk_9e8 = 0;
            mUnk_a60 = -1;
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02133fc4() {
    s8 s = mUnk_a60;
    if (s == 0) {
        func_ov013_0212ffac();
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_ad1 = 0;
        mUnk_ab5 = 1;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        func_v31();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            func_ov013_02137550(1);
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02133f00() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_3f4.func_02018fb8(13, 2, 0x40000000, 0x800, 0);
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_ad1 = 0;
        mUnk_ab5 = 1;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        func_v31();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            func_ov013_0213775c(this, data_ov013_0213b8b8, 1);
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02133c9c() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_ad1 = 0;
        func_ov013_0212fee8();
        if (mUnk_ad0 != 0) {
            mUnk_aac = -57;
            mUnk_cc.x = 0x1200;
            mUnk_cc.y = 0x2000;
            mUnk_cc.z = 0;
        } else {
            mUnk_aac = 57;
            mUnk_cc.x = -0x1200;
            mUnk_cc.y = 0x2000;
            mUnk_cc.z = 0;
        }
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s == -1) {
        mUnk_ad2 = 0;
    } else if (s == 1) {
        func_v31();
        mUnk_cc.x += mUnk_aac;
        if (mUnk_aac < 0 && mUnk_cc.x <= 0) {
            mUnk_cc.x = 0;
        } else if (mUnk_aac > 0 && mUnk_cc.x >= 0) {
            mUnk_cc.x = 0;
        }
        func_ov000_020a08a4();
        if (mUnk_9c.mUnk_06 > 0) {
            if (mUnk_cc.x > 0) {
                s32 w = mUnk_abc;
                if (func_ov013_0212fdcc() >= w + 0x10000) {
                    mUnk_cc.x = 0;
                }
            } else if (mUnk_cc.x < 0) {
                s32 w = mUnk_ab8;
                if (func_ov013_0212fd78() <= w) {
                    mUnk_cc.x = 0;
                }
            }
        } else {
            if (mUnk_cc.x > 0) {
                s32 w = mUnk_abc;
                if (func_ov013_0212fd78() >= w + 0x10000) {
                    mUnk_cc.x = 0;
                }
            } else if (mUnk_cc.x < 0) {
                s32 w = mUnk_ab8;
                if (func_ov013_0212fdcc() <= w) {
                    mUnk_cc.x = 0;
                }
            }
        }
        func_ov000_0209c85c();
        if (mUnk_c4c.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        if (mUnk_c4c.func_01ffe778(0, 0) != 0) {
            mUnk_cc.x = 0;
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            if (func_ov000_0209acd4(this, &mUnk_5c) != 0) {
                func_ov013_0213775c(this, data_ov013_0213b948, 1);
            } else {
                func_ov013_0213775c(this, data_ov013_0213b770, 1);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_021339f0() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_ad1 = 0;
        func_ov013_0212fee8();
        Unk0213b42c t = data_ov013_0213b42c;
        s32 v = t.mUnk_00[mUnk_a64 & 1];
        if (mUnk_ad0 != 0) {
            mUnk_aac = -v / 80;
            mUnk_cc.x = v;
            mUnk_cc.y = 0x2000;
            mUnk_cc.z = 0;
        } else {
            mUnk_aac = v / 80;
            mUnk_cc.x = -v;
            mUnk_cc.y = 0x2000;
            mUnk_cc.z = 0;
        }
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s == -1) {
        mUnk_ad2 = 0;
    } else if (s == 1) {
        func_v31();
        mUnk_cc.x += mUnk_aac;
        if (mUnk_aac < 0 && mUnk_cc.x <= 0) {
            mUnk_cc.x = 0;
        } else if (mUnk_aac > 0 && mUnk_cc.x >= 0) {
            mUnk_cc.x = 0;
        }
        func_ov000_020a08a4();
        if (mUnk_9c.mUnk_06 > 0) {
            if (mUnk_cc.x > 0) {
                s32 w = mUnk_abc;
                if (func_ov013_0212fdcc() >= w + 0x10000) {
                    mUnk_cc.x = 0;
                }
            } else if (mUnk_cc.x < 0) {
                s32 w = mUnk_ab8;
                if (func_ov013_0212fd78() <= w) {
                    mUnk_cc.x = 0;
                }
            }
        } else {
            if (mUnk_cc.x > 0) {
                s32 w = mUnk_abc;
                if (func_ov013_0212fd78() >= w + 0x10000) {
                    mUnk_cc.x = 0;
                }
            } else if (mUnk_cc.x < 0) {
                s32 w = mUnk_ab8;
                if (func_ov013_0212fdcc() <= w) {
                    mUnk_cc.x = 0;
                }
            }
        }
        func_ov000_0209c85c();
        if (mUnk_c4c.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        if (mUnk_c4c.func_01ffe778(0, 0) != 0) {
            mUnk_cc.x = 0;
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            if (func_ov000_0209acd4(this, &mUnk_5c) != 0) {
                func_ov013_0213775c(this, data_ov013_0213b7f0, 1);
            } else {
                func_ov013_0213775c(this, data_ov013_0213b898, 1);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_021337c4() {
    s8 s = mUnk_a60;
    if (s == 0) {
        func_ov013_021300b4();
        func_ov010_020f98f4();
        mUnk_ab5 = 1;
        mUnk_aec.func_ov000_020a4658();
        mUnk_b9c.func_ov000_020a4658();
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_ad1 = 0;
        mUnk_ad8 = 90;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s == -1) {
    } else if (s == 1) {
        func_v31();
        func_02012314(210, &mUnk_5c);
        if (mUnk_9c.mUnk_06 != -0x4000) {
            mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + 0x444;
            if (mUnk_9c.mUnk_06 >= 0x4000) {
                mUnk_9c.mUnk_06 = 0x4000;
            }
        }
        UnkStruct_02039208 v;
        if (mUnk_ad8 != 0) {
            mUnk_ad8--;
        }
        if (func_ov013_02133008_inline(mUnk_ad8)) {
            mUnk_ad8 = 1;
            mUnk_a60 = mUnk_a60 + 1;
        } else if (mUnk_5c.x >= mUnk_abc - 0x8000) {
            mUnk_ad8 = 64;
            mUnk_a60 = mUnk_a60 + 1;
        } else if (((UnkStruct_02039208 *) &mUnk_5c)->func_ov000_020a6d3c((UnkStruct_02039208 *) &v) == 0) {
            mUnk_ad8 = 38;
            mUnk_a60 = mUnk_a60 + 1;
        }
    } else if (s == 2) {
        func_v31();
        func_02012314(210, &mUnk_5c);
        if (mUnk_9c.mUnk_06 != -0x4000) {
            mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + 0x444;
            if (mUnk_9c.mUnk_06 >= 0x4000) {
                mUnk_9c.mUnk_06 = 0x4000;
            }
        }
        if (mUnk_ad8 != 0) {
            mUnk_ad8--;
        }
        if (func_ov013_02133008_inline(mUnk_ad8)) {
            func_ov013_02137550(1);
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02133544() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_5c.z = -0x180000;
        if (func_ov000_0209acd4(this, &mUnk_5c) != 0) {
            mUnk_aac = -0x80;
            mUnk_cc.x = 0x1400;
            mUnk_cc.y = 0x2c00;
            mUnk_cc.z = 0;
        } else {
            mUnk_aac = 0x80;
            mUnk_cc.x = -0x1400;
            mUnk_cc.y = 0x2c00;
            mUnk_cc.z = 0;
        }
        mUnk_5c.z = 0x1ff000;
        mUnk_ad8 = 10;
        func_ov013_02130054();
        mUnk_ad1 = 0;
        mUnk_ab5 = 1;
        mUnk_a60 = 1;
    } else if (s == -1) {
    } else if (s == 1) {
        func_v31();
        func_ov000_020a08a4();
        mUnk_cc.x += mUnk_aac;
        if (mUnk_aac < 0 && mUnk_cc.x <= 0) {
            mUnk_cc.x = 0;
        } else if (mUnk_aac > 0 && mUnk_cc.x >= 0) {
            mUnk_cc.x = 0;
        }
        if (mUnk_cc.x > 0) {
            s32 r;
            if (mUnk_9c.mUnk_06 > 0) {
                r = func_ov013_0212fdcc();
            } else {
                r = func_ov013_0212fd78();
            }
            if (r > mUnk_abc + 0x4000) {
                mUnk_cc.x = 0;
            }
        }
        func_ov000_0209c85c();
        func_ov013_02130f68();
        if (mUnk_ad8 != 0) {
            if (mUnk_ad8 != 0) {
                mUnk_ad8--;
            }
            if (func_ov013_02133008_inline(mUnk_ad8)) {
                func_02012398(211, &mUnk_5c);
            }
        }
        if (mUnk_5c.y < data_ov000_020cae0c[data_02085a7c]) {
            mUnk_d04 = 0;
            mUnk_d08 = 0;
            func_ov013_02132fa0();
            func_ov013_02132f04();
            func_02012398(212, &mUnk_5c);
            mUnk_a60 = 2;
        }
    } else if (s == 2) {
        func_v31();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_5c.y + 0x50000 < data_ov000_020cae0c[data_02085a7c] - 0x4000) {
            func_ov013_02132f04();
            func_ov013_0213775c(this, data_ov013_0213b890, 1);
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_0213340c() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_ad1 = 0;
        func_ov013_02130010();
        func_ov013_02132f04();
        mUnk_ac1 = 0;
        mUnk_ac0 = 1;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s == -1) {
    } else if (s == 1) {
        func_v31();
        func_02012314(220, &mUnk_5c);
        func_ov013_02132f04();
        if (func_ov013_02133240() != 0) {
            mUnk_ac0 = mUnk_ac0 - 1;
            if (mUnk_ac0 <= 0) {
                mUnk_ad8 = 20;
                mUnk_a60 = 2;
            }
        }
    } else if (s == 2) {
        func_v31();
        func_02012314(220, &mUnk_5c);
        func_ov013_02132f04();
        if (mUnk_ad8 != 0) {
            mUnk_ad8--;
        }
        if (func_ov013_02133008_inline(mUnk_ad8)) {
            func_ov013_0213775c(this, data_ov013_0213b838, 1);
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02133240() {
    s32 r = 0;
    s32 v = data_ov000_020cae0c[data_02085a7c];
    switch (mUnk_ac1) {
        case 0:
            mUnk_ad8 = 20;
            mUnk_ac1 = 1;
            break;
        case 1:
            if (mUnk_ad8 != 0) {
                mUnk_ad8--;
            }
            if (func_ov013_02133008_inline(mUnk_ad8)) {
                mUnk_cc.x = 0;
                mUnk_cc.y = 0x1100;
                mUnk_cc.z = 0;
                mUnk_ac1 = 2;
            }
            break;
        case 2:
            func_ov000_0209c85c();
            if (mUnk_5c.y + 0x50000 > v) {
                mUnk_9c.mUnk_06 = data_ov013_0213b358[func_ov000_0209acd4(this, &mUnk_5c)];
                func_02012398(224, &mUnk_5c);
                mUnk_ac1 = 3;
            }
            break;
        case 3:
            func_ov000_0209c85c();
            if (mUnk_5c.y + 0x40000 > v + 0x20000) {
                mUnk_ad8 = 14;
                mUnk_ac1 = 4;
            }
            break;
        case 4:
            if (mUnk_ad8 != 0) {
                mUnk_ad8--;
            }
            if (func_ov013_02133008_inline(mUnk_ad8)) {
                mUnk_cc.x = 0;
                mUnk_cc.y = -0xd00;
                mUnk_cc.z = 0;
                mUnk_ac1 = 5;
            }
            break;
        case 5:
            func_ov000_0209c85c();
            if (mUnk_5c.y + 0x50000 < v - 0x4000) {
                mUnk_ad8 = 14;
                mUnk_9c.mUnk_06 = data_ov013_0213b358[func_ov000_0209acd4(this, &mUnk_5c)];
                r = 1;
                mUnk_ac1 = 1;
            }
            break;
    }
    return r;
}

BOOL UnkStruct_021388a8::func_ov013_02133008() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_ad1 = 0;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0x1100;
        mUnk_cc.z = 0;
        func_ov013_02132f04();
        func_02012314(220, &mUnk_5c);
        mUnk_4b8.func_02019440(0, 0, 0x800, 0);
        mUnk_9e8 = data_ov013_0213b808;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s == -1) {
        func_ov000_02099884(1);
    } else if (s == 1) {
        mUnk_4b8.mUnk_90.func_0201feb8();
        func_02012314(220, &mUnk_5c);
        func_ov013_02132f04();
        func_ov000_0209c85c();
        if (mUnk_5c.y + 0x50000 >= data_ov000_020cae0c[data_02085a7c]) {
            mUnk_9c.mUnk_06 = data_ov013_0213b358[func_ov000_0209acd4(this, &mUnk_5c)];
            mUnk_a60 = 2;
        }
    } else if (s == 2) {
        mUnk_4b8.mUnk_90.func_0201feb8();
        func_ov000_0209c85c();
        func_02012314(220, &mUnk_5c);
        func_ov013_02132f04();
        if (mUnk_5c.y + 0x30000 >= data_ov000_020cae0c[data_02085a7c] + 0x10000) {
            mUnk_ad8 = 100;
            func_02012398(224, &mUnk_5c);
            mUnk_cc.x = 0;
            mUnk_cc.y = 0;
            mUnk_cc.z = 0;
            mUnk_bc = -0x30;
            mUnk_a60 = 3;
        }
    } else if (s == 3) {
        mUnk_4b8.mUnk_90.func_0201feb8();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov013_02132f04();
        func_02012314(220, &mUnk_5c);
        if (mUnk_ad8 != 0) {
            mUnk_ad8--;
        }
        if (func_ov013_02133008_inline(mUnk_ad8)) {
            mUnk_a60 = -1;
        }
    }
    return 1;
}

void UnkStruct_021388a8::func_ov013_02132fa0() {
    UnkStruct_02039208 v;
    v.x = mUnk_5c.x;
    v.y = data_ov000_020cae0c[data_02085a7c];
    v.z = 0x200000;
    func_02022134(16, v);
    func_02022134(17, v);
}

void UnkStruct_021388a8::func_ov013_02132f04() {
    UnkStruct_02039208 v;
    v.x = mUnk_5c.x;
    v.y = data_ov000_020cae0c[data_02085a7c];
    v.z = 0x200000;
    mUnk_d04 = func_02022824(mUnk_d04, 12, v, 0, 0, 0, 0);
    mUnk_d08 = func_02022824(mUnk_d08, 13, v, 0, 0, 0, 0);
}

void UnkStruct_021388a8::func_ov013_02132ec0(UnkStruct_02039208 *a) {
    const u32 *p = data_ov013_0213b63c[mUnk_a68];
    for (s32 i = 0; i < 5; i++, p++) {
        func_02022134(*p, *a);
    }
}

void UnkStruct_021388a8::func_ov013_02132cfc() {
    UnkStruct_02039208 v;
    if (mUnk_a6a & 2) {
        func_ov013_02132934_inline(&v, mUnk_a8c.x, mUnk_a8c.y - 0x8000, mUnk_a8c.z + 0xa000);
        func_02022134(data_ov013_0213b504[mUnk_a68], mUnk_a8c);
        func_ov013_02137328(0, 208);
        mUnk_a6a &= 0xfd;
        return;
    } else if (mUnk_a6a & 4) {
        func_ov013_02132934_inline(&v, mUnk_a9c.x, mUnk_a9c.y - 0x8000, mUnk_a9c.z + 0xa000);
        func_02022134(data_ov013_0213b504[mUnk_a68], mUnk_a9c);
        func_ov013_02137328(0, 208);
        mUnk_a6a &= 0xfb;
        return;
    } else {
        s32 d = mUnk_cc.x;
        u32 x = mUnk_3f4.mUnk_90.mUnk_04;
        if (d < 0) {
            u32 y = x - data_ov013_0213b510[mUnk_a68];
            if (x >= 0x14000 && y < 0x14000) {
                mUnk_a6a |= 2;
            } else if (x >= 0x28000 && y < 0x28000) {
                mUnk_a6a |= 4;
            }
        } else if (d > 0) {
            u32 y = x + data_ov013_0213b510[mUnk_a68];
            if (x <= 0x16000 && y > 0x16000) {
                mUnk_a6a |= 4;
            } else if (x <= 0x4000 && y > 0x4000) {
                mUnk_a6a |= 2;
            }
        }
    }
}

void UnkStruct_021388a8::func_ov013_02132c0c() {
    s32 d = mUnk_cc.x;
    u32 x = mUnk_3f4.mUnk_90.mUnk_04;
    if (d < 0) {
        u32 y = x - data_ov013_0213b510[mUnk_a68];
        if (x >= 0x14000 && y < 0x14000) {
            func_02012398(209, &mUnk_5c);
        } else if (x >= 0x28000 && y < 0x28000) {
            func_02012398(209, &mUnk_5c);
        }
    } else if (d > 0) {
        u32 y = x + data_ov013_0213b510[mUnk_a68];
        if (x <= 0x16000 && y > 0x16000) {
            func_02012398(209, &mUnk_5c);
        } else if (x <= 0x4000 && y > 0x4000) {
            func_02012398(209, &mUnk_5c);
        }
    }
}

void UnkStruct_021388a8::func_ov013_02132a9c() {
    UnkStruct_02039208 v;
    if (mUnk_a6a & 2) {
        func_ov013_02132934_inline(&v, mUnk_a8c.x + 0x3000, mUnk_a8c.y - 0x8000, mUnk_a8c.z + 0xa000);
        func_02022134(data_ov013_0213b504[mUnk_a68], mUnk_a8c);
        func_ov013_02137328(0, 208);
        mUnk_a6a &= 0xfd;
        return;
    } else if (mUnk_a6a & 4) {
        func_ov013_02132934_inline(&v, mUnk_a9c.x + 0x3000, mUnk_a9c.y - 0x8000, mUnk_a9c.z + 0xa000);
        func_02022134(data_ov013_0213b504[mUnk_a68], mUnk_a9c);
        func_ov013_02137328(0, 208);
        mUnk_a6a &= 0xfb;
        return;
    } else {
        u32 x = mUnk_3f4.mUnk_90.mUnk_04;
        u32 y = x - data_ov013_0213b510[mUnk_a68];
        if (x >= 0x7000 && y < 0x7000) {
            mUnk_a6a |= 4;
        } else if (x >= 0x1800 && y < 0x1800) {
            mUnk_a6a |= 2;
        }
    }
}

void UnkStruct_021388a8::func_ov013_02132934() {
    UnkStruct_02039208 v;
    if (mUnk_a6a & 2) {
        func_ov013_02132934_inline(&v, mUnk_a8c.x + 0x3000, mUnk_a8c.y - 0x8000, mUnk_a8c.z + 0xa000);
        func_02022134(data_ov013_0213b504[mUnk_a68], mUnk_a8c);
        func_02012398(209, &mUnk_5c);
        mUnk_a6a &= 0xfd;
        return;
    } else if (mUnk_a6a & 4) {
        func_ov013_02132934_inline(&v, mUnk_a9c.x + 0x3000, mUnk_a9c.y - 0x8000, mUnk_a9c.z + 0xa000);
        func_02022134(data_ov013_0213b504[mUnk_a68], mUnk_a9c);
        func_02012398(209, &mUnk_5c);
        mUnk_a6a &= 0xfb;
        return;
    } else {
        u32 x = mUnk_3f4.mUnk_90.mUnk_04;
        u32 y = x - data_ov013_0213b510[mUnk_a68];
        if (x >= 0x1800 && y < 0x1800) {
            mUnk_a6a |= 4;
        } else if (x >= 0x8000 && y < 0x8000) {
            mUnk_a6a |= 2;
        }
    }
}

void UnkStruct_021388a8::func_ov013_0213290c() {
    func_02022134(14, mUnk_5c);
    func_ov013_02137328(3, 215);
}

void UnkStruct_021388a8::func_ov013_021328e4() {
    func_02022134(15, mUnk_5c);
    func_ov013_02137328(0, 217);
}

void UnkStruct_021388a8::func_ov013_021328bc() {
    func_02022134(34, mUnk_5c);
    func_ov013_02137328(3, 215);
}

void UnkStruct_021388a8::func_ov013_02132828() {
    switch (mUnk_ae8) {
        case 0:
            func_02022134(data_ov013_0213b5b4[mUnk_a68].mUnk_00, mUnk_a6c);
            func_02022134(data_ov013_0213b5b4[mUnk_a68].mUnk_04, mUnk_a6c);
            break;
        case 1:
        case 2:
            func_02022134(19, mUnk_a6c);
            func_02022134(20, mUnk_a6c);
            break;
    }
}

void UnkStruct_021388a8::func_ov013_021327c0(UnkStruct_02039208 *b) {
    func_02022134(data_ov013_0213b51c[mUnk_a68], *b);
    func_02022134(data_ov013_0213b528[mUnk_a68], *b);
    func_02022134(data_ov013_0213b534[mUnk_a68], *b);
}

BOOL UnkStruct_021388a8::func_ov013_02132570() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_cc.x = 0;
        mUnk_cc.y = 0x2000;
        mUnk_cc.z = 0;
        mUnk_5c.z = -0x180000;
        func_ov013_02130054();
        mUnk_ad1 = 0;
        mUnk_ad8 = 150;
        if (func_ov000_0209acd4(this, &mUnk_5c) != 0) {
            mUnk_aac = -0x80;
            mUnk_cc.x = 0x1400;
            mUnk_cc.y = 0x2c00;
            mUnk_cc.z = 0;
        } else {
            mUnk_aac = 0x80;
            mUnk_cc.x = -0x1400;
            mUnk_cc.y = 0x2c00;
            mUnk_cc.z = 0;
        }
        mUnk_ab5 = 1;
        mUnk_a60 = 1;
    } else if (s == -1) {
    } else if (s == 1) {
        func_v31();
        func_ov000_020a08a4();
        mUnk_cc.x += mUnk_aac;
        if (mUnk_aac < 0 && mUnk_cc.x <= 0) {
            mUnk_cc.x = 0;
        } else if (mUnk_aac > 0 && mUnk_cc.x >= 0) {
            mUnk_cc.x = 0;
        }
        if (mUnk_cc.x > 0) {
            s32 r;
            if (mUnk_9c.mUnk_06 > 0) {
                r = func_ov013_0212fdcc();
            } else {
                r = func_ov013_0212fd78();
            }
            if (r > mUnk_abc + 0x4000) {
                mUnk_cc.x = 0;
            }
        }
        func_ov000_0209c85c();
        if (mUnk_ad8 != 0) {
            mUnk_ad8--;
        }
        if (func_ov013_02132570_inline(mUnk_ad8)) {
            func_ov013_02137328(6, 213);
            mUnk_ad8 = 60;
            mUnk_a60 = 2;
        } else if (mUnk_ad8 == 140) {
            func_02012398(211, &mUnk_5c);
        } else if (mUnk_ad8 == 122) {
            func_02012398(225, &mUnk_5c);
        }
    } else if (s == 2) {
        if (mUnk_ad8 != 0) {
            mUnk_ad8--;
        }
        if (func_ov013_02132570_inline(mUnk_ad8)) {
            func_ov013_0213775c(this, data_ov013_0213ba30, 1);
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_021322f4() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_ad1 = 0;
        mUnk_9e8 = data_ov013_0213b910;
        UnkStruct_02039208 v;
        func_ov013_021322f4_inline(&v, mUnk_5c.x, data_ov000_020cad94[data_02085a7c] - 0x90000, mUnk_5c.z);
        mUnk_d04 = 0;
        func_ov013_02130718(&v, (s8 *) data_ov013_0213b434, 8);
        mUnk_ad8 = 200;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s == -1) {
        func_ov000_02099884(1);
    } else if (s == 1) {
        UnkStruct_02039208 w;
        w.x = mUnk_5c.x;
        w.y = -0x90000 - data_ov000_020cad94[data_02085a7c];
        w.z = 0x200000;
        mUnk_d04 = func_02022824(mUnk_d04, 2, w, 0, 0, 0, (s32 *) func_02021cfc());
        UnkStruct_02039208 v1[7];
        func_ov013_0212fce8(v1, mUnk_d04, 7);
        mUnk_8c0[0].func_ov013_0212fc14(&v1[0]);
        mUnk_8c0[1].func_ov013_0212fc14(&v1[1]);
        mUnk_8c0[2].func_ov013_0212fc14(&v1[2]);
        mUnk_8c0[3].func_ov013_0212fc14(&v1[3]);
        mUnk_8c0[4].func_ov013_0212fc14(&v1[4]);
        mUnk_8c0[5].func_ov013_0212fc14(&v1[5]);
        mUnk_8c0[6].func_ov013_0212fc14(&v1[6]);
        if (mUnk_ad8 != 0) {
            mUnk_ad8--;
        }
        if (mUnk_ad8 < 190) {
            func_ov013_0213885c(2);
        }
        if (func_ov013_02132570_inline(mUnk_ad8)) {
            mUnk_9e8 = 0;
            mUnk_a60 = -1;
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02131fb0() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_cc.x = 0;
        mUnk_cc.y = 0x2000;
        mUnk_cc.z = 0;
        mUnk_5c.z = -0x180000;
        func_ov013_02130054();
        mUnk_ad1 = 0;
        mUnk_ad8 = 180;
        if (func_ov000_0209acd4(this, &mUnk_5c) != 0) {
            mUnk_aac = -0x80;
            mUnk_cc.x = 0x1400;
            mUnk_cc.y = 0x2c00;
            mUnk_cc.z = 0;
        } else {
            mUnk_aac = 0x80;
            mUnk_cc.x = -0x1400;
            mUnk_cc.y = 0x2c00;
            mUnk_cc.z = 0;
        }
        mUnk_ab5 = 1;
        mUnk_a60 = 1;
    } else if (s == -1) {
        if (func_0204d66c(113, 0) == 0) {
            func_ov000_02099884(1);
        }
    } else if (s == 1) {
        func_v31();
        func_ov000_020a08a4();
        mUnk_cc.x += mUnk_aac;
        if (mUnk_aac < 0 && mUnk_cc.x <= 0) {
            mUnk_cc.x = 0;
        } else if (mUnk_aac > 0 && mUnk_cc.x >= 0) {
            mUnk_cc.x = 0;
        }
        if (mUnk_cc.x > 0) {
            s32 r;
            if (mUnk_9c.mUnk_06 > 0) {
                r = func_ov013_0212fdcc();
            } else {
                r = func_ov013_0212fd78();
            }
            if (r > mUnk_abc + 0x4000) {
                mUnk_cc.x = 0;
            }
        }
        func_ov000_0209c85c();
        if (mUnk_ad8 != 0) {
            mUnk_ad8--;
        }
        if (func_ov013_02132570_inline(mUnk_ad8)) {
            func_ov013_02137328(9, 215);
            mUnk_ad8 = 60;
            mUnk_a60 = 2;
        } else if (mUnk_ad8 == 170) {
            func_02012398(211, &mUnk_5c);
        } else if (mUnk_ad8 == 146) {
            func_02012398(225, &mUnk_5c);
        }
    } else if (s == 2) {
        if (mUnk_ad8 != 0) {
            mUnk_ad8--;
        }
        if (func_ov013_02132570_inline(mUnk_ad8)) {
            UnkStruct_02039208 v;
            v.x = data_ov000_020cae1c[data_02085a7c] + 0x80000;
            v.y = -0x1a0000;
            v.z = 0x101000;
            func_02022134(7, v);
            func_02022134(8, v);
            func_02022134(9, v);
            func_02022134(10, v);
            func_02022134(11, v);
            mUnk_ab5 = 2;
            mUnk_ad8 = 60;
            mUnk_a60 = 3;
        }
    } else if (s == 3) {
        if (mUnk_ad8 != 0) {
            mUnk_ad8--;
        }
        if (func_ov013_02132570_inline(mUnk_ad8)) {
            mUnk_a60 = -1;
        }
    }
    return 1;
}

s32 UnkStruct_021388a8::func_v0() {
    func_ov013_0213170c();
    Unk0213b540 t = data_ov013_0213b540;
    if (func_v13(t.mUnk_00[mUnk_a68], data_0208b720) == 0) {
        return 0;
    }
    func_ov013_021316dc();
    mUnk_ec.x = 0x1200;
    mUnk_ec.y = 0x1200;
    mUnk_ec.z = 0x1200;
    func_ov013_02131694();
    (this->*mUnk_a20)();
    mUnk_aec.func_ov000_020a46bc();
    (this->*mUnk_a28)();
    mUnk_b9c.func_ov000_020a46bc();
    mUnk_cc.x = 0;
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
    mUnk_bc = -0x300;
    mUnk_dc.x = 0x4000;
    mUnk_dc.y = -0x8000;
    mUnk_dc.z = 0;
    mUnk_ade = -1;
    mUnk_ad7 = 0;
    mUnk_ac4 = 0;
    mUnk_ad6 = 3;
    mUnk_ac6 = 0;
    mUnk_acc = 0;
    mUnk_a6a = 0;
    mUnk_ada = 0;
    if (mUnk_a68 == 2) {
        mUnk_ad5 = 30;
    } else {
        mUnk_ad5 = 9;
    }
    func_ov013_02131564();
    s32 v = data_ov013_0213b424[mUnk_a69];
    mUnk_ec.x = v;
    mUnk_ec.y = v;
    mUnk_ec.z = v;
    mUnk_ab4 = 0;
    mUnk_ab5 = 0;
    func_ov013_021315f8();
    func_ov013_02138898(0);
    func_ov013_0213885c(0);
    mUnk_3f4.func_02019838((NNSG3dSbcCallBackFunc) func_ov013_021305ec, 0, 6, 2);
    mUnk_3f4.mUnk_04.mPtrUser = this;
    mUnk_3b4 = 1;
    mUnk_3e6 = 1;
    return 1;
}

void UnkStruct_021388a8::func_ov013_02131d7c() {
    if (mUnk_ae4 <= 0) {
        return;
    }
    if (mUnk_ae2 <= 0) {
        return;
    }
    if (mUnk_ae6 <= 0) {
        return;
    }
    mUnk_ae2--;
    mUnk_ae4--;
    mUnk_ae6--;
}

void UnkStruct_021388a8::func_ov013_02131d5c() {
    mUnk_ae4 = 16;
    if (mUnk_ae2 > 0) {
        mUnk_ae2--;
    }
}

BOOL UnkStruct_021388a8::func_ov013_02131d0c() {
    if (func_ov013_0213886c(this) == 0) {
        return 0;
    }
    func_ov013_0213775c(this, data_ov013_0213b858, 1);
    mUnk_a08 = data_ov013_0213b8c0;
    return 1;
}

void UnkStruct_021388a8::func_ov013_0213170c() {
    if (mUnk_0c == 0x83) {
        void (UnkStruct_021388a8::*v1)(UnkStruct_02039208 *);
        Unk021388a8Fn v2;
        Unk021388a8Fn v3;
        Unk021388a8Fn v4;
        Unk021388a8Fn v5;
        Unk021388a8Fn v6;
        Unk021388a8Fn v7;
        mUnk_a68 = 0;
        mUnk_a69 = 0;
        mUnk_9e8 = data_ov013_0213b958;
        mUnk_9f0 = data_ov013_0213b980;
        mUnk_9f8 = data_ov013_0213b9c0;
        v1 = data_ov013_0213b9c8;
        mUnk_ae8 = 0;
        mUnk_a00 = v1;
        mUnk_a08 = data_ov013_0213b9e8;
        mUnk_a10 = data_ov013_0213b9f8;
        mUnk_a18 = data_ov013_0213ba20;
        v5 = data_ov013_0213b710;
        v4 = data_ov013_0213b990;
        v3 = data_ov013_0213b7d8;
        v2 = data_ov013_0213b7e0;
        mUnk_a20 = data_ov013_0213ba48;
        mUnk_a28 = v2;
        mUnk_a30 = v3;
        mUnk_a38 = v4;
        mUnk_a40 = v5;
        v7 = data_ov013_0213b7b0;
        v6 = data_ov013_0213b7b8;
        mUnk_a48 = data_ov013_0213b7c0;
        mUnk_a50 = v6;
        mUnk_a58 = v7;
    } else if (mUnk_0c == 0x84) {
        void (UnkStruct_021388a8::*v1)(UnkStruct_02039208 *);
        Unk021388a8Fn v2;
        Unk021388a8Fn v3;
        Unk021388a8Fn v4;
        Unk021388a8Fn v5;
        Unk021388a8Fn v6;
        Unk021388a8Fn v7;
        mUnk_a68 = 1;
        mUnk_a69 = 0;
        mUnk_9e8 = data_ov013_0213b7a8;
        mUnk_9f0 = data_ov013_0213b7a0;
        mUnk_9f8 = data_ov013_0213b928;
        v1 = data_ov013_0213b798;
        mUnk_ae8 = 0;
        mUnk_a00 = v1;
        mUnk_a08 = data_ov013_0213b740;
        mUnk_a10 = data_ov013_0213b908;
        mUnk_a18 = data_ov013_0213b750;
        v5 = data_ov013_0213b8b0;
        v4 = data_ov013_0213ba60;
        v3 = data_ov013_0213b828;
        v2 = data_ov013_0213b8c8;
        mUnk_a20 = data_ov013_0213b778;
        mUnk_a28 = v2;
        mUnk_a30 = v3;
        mUnk_a38 = v4;
        mUnk_a40 = v5;
        v7 = data_ov013_0213b888;
        v6 = data_ov013_0213b800;
        mUnk_a48 = data_ov013_0213b8a8;
        mUnk_a50 = v6;
        mUnk_a58 = v7;
    } else if (mUnk_0c == 0x85) {
        void (UnkStruct_021388a8::*v1)(UnkStruct_02039208 *);
        Unk021388a8Fn v2;
        Unk021388a8Fn v3;
        Unk021388a8Fn v4;
        Unk021388a8Fn v5;
        Unk021388a8Fn v6;
        Unk021388a8Fn v7;
        mUnk_a68 = 2;
        mUnk_a69 = 1;
        mUnk_9e8 = data_ov013_0213b818;
        mUnk_9f0 = data_ov013_0213b820;
        mUnk_9f8 = data_ov013_0213b840;
        v1 = data_ov013_0213ba58;
        mUnk_ae8 = 1;
        mUnk_a00 = v1;
        mUnk_a08 = data_ov013_0213b8d8;
        mUnk_a10 = data_ov013_0213ba00;
        mUnk_a18 = data_ov013_0213b988;
        v5 = data_ov013_0213b7d0;
        v4 = data_ov013_0213b700;
        v3 = data_ov013_0213ba50;
        v2 = data_ov013_0213ba08;
        mUnk_a20 = data_ov013_0213b9d0;
        mUnk_a28 = v2;
        mUnk_a30 = v3;
        mUnk_a38 = v4;
        mUnk_a40 = v5;
        v7 = data_ov013_0213b738;
        v6 = data_ov013_0213b728;
        mUnk_a48 = data_ov013_0213b718;
        mUnk_a50 = v6;
        mUnk_a58 = v7;
    }
}

void UnkStruct_021388a8::func_ov013_021316dc() {
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_9c.mUnk_06 = data_ov013_0213b358[mUnk_2bd];
}

void UnkStruct_021388a8::func_ov013_02131694() {
    ((UnkStruct_020a6c28 *) &mUnk_c4c)
        ->func_ov000_020ab010(this, &data_ov013_0213b4d4, &data_ov013_0213b4e0, &data_ov013_0213b4ec, 0);
}

void UnkStruct_021388a8::func_ov013_021315f8() {
    mUnk_a62 = 0;
    if (mUnk_a68 == 2) {
        mUnk_ae2 = 24;
    } else {
        mUnk_ae2 = 1;
    }
    mUnk_ae4 = 2;
    mUnk_ae6 = 4;
    if (mUnk_a68 == 2) {
        func_ov013_0213775c(this, data_ov013_0213b748, 1);
        return;
    }
    u32 f = mUnk_08 & 0xf;
    if (f != 0) {
        func_ov013_0213772c();
        return;
    }
    func_ov013_0213775c(this, data_ov013_0213b788, 1);
}

void UnkStruct_021388a8::func_ov013_02131564() {
    switch (mUnk_a68) {
        case 0:
        case 1:
            mUnk_ab8 = (mUnk_5c.x & 0xf00000) + 0x40000;
            mUnk_abc = mUnk_ab8 + 0x84000;
            mUnk_ab8 = mUnk_ab8 - 0x4000;
            mUnk_abc = mUnk_abc - 0x4000;
            break;
        case 2:
            mUnk_ab8 = (mUnk_5c.x & 0xf00000) + 0x40000;
            mUnk_abc = mUnk_ab8 + 0x84000;
            mUnk_ab8 = mUnk_ab8 - 0xa0000;
            mUnk_abc = mUnk_abc - 0x90000;
            break;
    }
}

void UnkStruct_021388a8::func_ov013_02131504() {
    mUnk_aec.func_ov000_020a47a0(this, &data_ov013_0213b5cc, 0);
    if (mUnk_9c.mUnk_06 < 0) {
        return;
    }
    mUnk_aec.mUnk_14.mUnk_00 = 0x8000 - data_ov013_0213b5cc.mUnk_00;
    mUnk_aec.mUnk_14.mUnk_04 = data_ov013_0213b5cc.mUnk_04;
    mUnk_aec.mUnk_14.mUnk_08 = (s32) data_ov013_0213b5cc.mUnk_08;
    mUnk_aec.mUnk_14.mUnk_0c = data_ov013_0213b5cc.mUnk_0c;
}

void UnkStruct_021388a8::func_ov013_021314a4() {
    mUnk_aec.func_ov000_020a47a0(this, &data_ov013_0213b604, 0);
    if (mUnk_9c.mUnk_06 < 0) {
        return;
    }
    mUnk_aec.mUnk_14.mUnk_00 = 0x8000 - data_ov013_0213b604.mUnk_00;
    mUnk_aec.mUnk_14.mUnk_04 = data_ov013_0213b604.mUnk_04;
    mUnk_aec.mUnk_14.mUnk_08 = (s32) data_ov013_0213b604.mUnk_08;
    mUnk_aec.mUnk_14.mUnk_0c = data_ov013_0213b604.mUnk_0c;
}

void UnkStruct_021388a8::func_ov013_02131408() {
    mUnk_b9c.func_ov000_020a47a0(this, &data_ov013_0213b5e8, 0);
    UnkStruct_020391e8 v(mUnk_a6c.x - mUnk_5c.x, mUnk_a6c.y - mUnk_5c.y);
    if (mUnk_9c.mUnk_06 < 0) {
        v.mUnk_04 += data_ov013_0213b5e8.mUnk_00;
        v.mUnk_08 += data_ov013_0213b5e8.mUnk_04;
    } else {
        v.mUnk_04 -= data_ov013_0213b5e8.mUnk_00;
        v.mUnk_08 += data_ov013_0213b5e8.mUnk_04;
    }
    mUnk_b9c.mUnk_14.mUnk_00 = v.mUnk_04;
    mUnk_b9c.mUnk_14.mUnk_04 = v.mUnk_08;
    mUnk_b9c.mUnk_14.mUnk_08 = data_ov013_0213b5e8.mUnk_08;
    mUnk_b9c.mUnk_14.mUnk_0c = data_ov013_0213b5e8.mUnk_0c;
}

void UnkStruct_021388a8::func_ov013_02131370() {
    mUnk_b9c.func_ov000_020a47a0(this, &data_ov013_0213b620, 0);
    UnkStruct_020391e8 v(mUnk_a6c.x - mUnk_5c.x, mUnk_a6c.y - mUnk_5c.y);
    if (mUnk_9c.mUnk_06 < 0) {
        v.mUnk_04 += data_ov013_0213b620.mUnk_00;
        v.mUnk_08 += data_ov013_0213b620.mUnk_04;
    } else {
        v.mUnk_04 -= data_ov013_0213b620.mUnk_00;
        v.mUnk_08 += data_ov013_0213b620.mUnk_04;
    }
    mUnk_b9c.mUnk_14.mUnk_00 = v.mUnk_04;
    mUnk_b9c.mUnk_14.mUnk_04 = v.mUnk_08;
    mUnk_b9c.mUnk_14.mUnk_08 = 0x16000;
    mUnk_b9c.mUnk_14.mUnk_0c = 0xd000;
}

void UnkStruct_021388a8::func_ov013_0213132c() {
    mUnk_aec.func_ov000_020a47a0(this, &data_ov013_0213b620, 0);
    mUnk_aec.mUnk_14.mUnk_00 = 0;
    mUnk_aec.mUnk_14.mUnk_04 = 0x14000;
    mUnk_aec.mUnk_14.mUnk_08 = 0x14000;
    mUnk_aec.mUnk_14.mUnk_0c = 0x14000;
}

void UnkStruct_021388a8::func_ov013_021312e4() {
    mUnk_aec.func_ov000_020a47a0(this, &data_ov013_0213b620, 0);
    mUnk_aec.mUnk_14.mUnk_00 = 0;
    mUnk_aec.mUnk_14.mUnk_04 = 0x1b000;
    mUnk_aec.mUnk_14.mUnk_08 = 0x16000;
    mUnk_aec.mUnk_14.mUnk_0c = 0x1b000;
}

void UnkStruct_021388a8::func_ov013_0213128c() {
    mUnk_aec.func_ov000_020a47a0(this, &data_ov013_0213b5cc, 0);
    mUnk_aec.mUnk_14.mUnk_00 = 0xd000 - data_ov013_0213b5cc.mUnk_00;
    mUnk_aec.mUnk_14.mUnk_04 = data_ov013_0213b5cc.mUnk_04;
    mUnk_aec.mUnk_14.mUnk_08 = (s32) data_ov013_0213b5cc.mUnk_08 + 0x5000;
    mUnk_aec.mUnk_14.mUnk_0c = data_ov013_0213b5cc.mUnk_0c;
}

void UnkStruct_021388a8::func_ov013_02131230() {
    mUnk_aec.func_ov000_020a47a0(this, &data_ov013_0213b5cc, 0);
    mUnk_aec.mUnk_14.mUnk_00 = 0x12000 - data_ov013_0213b604.mUnk_00;
    mUnk_aec.mUnk_14.mUnk_04 = data_ov013_0213b604.mUnk_04;
    mUnk_aec.mUnk_14.mUnk_08 = (s32) data_ov013_0213b604.mUnk_08 + 0x9000;
    mUnk_aec.mUnk_14.mUnk_0c = data_ov013_0213b604.mUnk_0c;
}

void UnkStruct_021388a8::func_ov013_021311c4() {
    mUnk_aec.func_ov000_020a47a0(this, &data_ov013_0213b5cc, 0);
    UnkStruct_02039208 v(mUnk_a6c.x - mUnk_5c.x, mUnk_a6c.y - mUnk_5c.y, 0);
    s32 x = v.x;
    s32 y = v.y;
    mUnk_aec.mUnk_14.mUnk_00 = x + 0x12000;
    mUnk_aec.mUnk_14.mUnk_04 = y - 0x12000;
    mUnk_aec.mUnk_14.mUnk_08 = 0xe000;
    mUnk_aec.mUnk_14.mUnk_0c = 0x1c000;
}

void UnkStruct_021388a8::func_ov013_02131158() {
    mUnk_aec.func_ov000_020a47a0(this, &data_ov013_0213b5cc, 0);
    UnkStruct_02039208 v(mUnk_a6c.x - mUnk_5c.x, mUnk_a6c.y - mUnk_5c.y, 0);
    s32 x = v.x;
    s32 y = v.y;
    mUnk_aec.mUnk_14.mUnk_00 = x + 0x12000;
    mUnk_aec.mUnk_14.mUnk_04 = y - 0x1a000;
    mUnk_aec.mUnk_14.mUnk_08 = 0x14000;
    mUnk_aec.mUnk_14.mUnk_0c = 0x22000;
}

void UnkStruct_021388a8::func_ov013_02131114() {
    MtxFx43 m;
    mUnk_3f4.func_0201972c(15, &m);
    Vec3 v = {0, 0, 0};
    MTX_MultVec43(&v, &m, &mUnk_a6c);
}

void UnkStruct_021388a8::func_ov013_021310d0() {
    MtxFx43 m;
    mUnk_3f4.func_0201972c(10, &m);
    Vec3 v = {0, 0, 0};
    MTX_MultVec43(&v, &m, &mUnk_a7c);
}

void UnkStruct_021388a8::func_ov013_0213108c() {
    MtxFx43 m;
    mUnk_3f4.func_0201972c(3, &m);
    Vec3 v = {0, 0, 0};
    MTX_MultVec43(&v, &m, &mUnk_a8c);
}

void UnkStruct_021388a8::func_ov013_02131048() {
    MtxFx43 m;
    mUnk_3f4.func_0201972c(6, &m);
    Vec3 v = {0, 0, 0};
    MTX_MultVec43(&v, &m, &mUnk_a9c);
}

void UnkStruct_021388a8::func_ov013_02130f68() {
    UnkStruct_021284e8 *r5 = (UnkStruct_021284e8 *) func_02020608(0);
    UnkStruct_02039208 v = func_ov011_0212bbdc(r5);
    Vec3 *q = &r5->mUnk_2c4.mUnk_1cc[4].mRows[3];
    UnkStruct_02039208 w(*q);
    s16 t = func_02043b6c(v.x - mUnk_a6c.x, -(v.y - mUnk_a6c.y));
    s16 h;
    if (mUnk_9c.mUnk_06 < 0) {
        h = t + 0x4200;
    } else {
        h = 0x4200 - t;
    }
    func_020433f8((s16 *) &mUnk_ad2, h, 0x400);
    if (*(s16 *) &mUnk_ad2 < -0x2000) {
        *(s16 *) &mUnk_ad2 = -0x2000;
    } else if (*(s16 *) &mUnk_ad2 > 0x2000) {
        *(s16 *) &mUnk_ad2 = 0x2000;
    }
}

BOOL UnkStruct_021388a8::func_ov013_02130f48() {
    return func_020433f8((s16 *) &mUnk_ad2, 0, 0x400);
}

BOOL UnkStruct_021388a8::func_ov013_02130f28() {
    return func_020433f8((s16 *) &mUnk_ad2, 0, 0x400);
}

BOOL UnkStruct_021388a8::func_ov013_02130f08() {
    return func_020433f8((s16 *) &mUnk_ad2, 0, 0x400);
}

void UnkStruct_021388a8::func_ov013_02130e58() {
    UnkStruct_021284e8 *r5 = (UnkStruct_021284e8 *) func_02020608(0);
    UnkStruct_02039208 v = func_ov011_0212bbdc(r5);
    Vec3 *q = &r5->mUnk_2c4.mUnk_1cc[4].mRows[3];
    UnkStruct_02039208 w(*q);
    if (v.y - 0x10000 >= mUnk_a6c.y) {
        func_020433f8((s16 *) &mUnk_ad2, -0x2000, 0x400);
    } else {
        func_020433f8((s16 *) &mUnk_ad2, 0, 0x400);
    }
}

BOOL UnkStruct_021388a8::func_ov013_02130e34() {
    return func_020433f8((s16 *) &mUnk_ad2, -0x800, 0x400);
}

BOOL UnkStruct_021388a8::func_v20() {
    if (mUnk_ada != 0) {
        mUnk_ada--;
        mUnk_ada &= 3;
        if (mUnk_ada == 0) {
            mUnk_ad7 ^= 1;
        }
    }
    if (mUnk_ac6 != 0) {
        mUnk_ac6--;
    }
    if (mUnk_ab5 == 0) {
        (this->*mUnk_a28)();
        mUnk_b9c.func_ov000_020a46bc();
    }
    if (mUnk_ac4 != 0) {
        func_ov010_020fa838(mUnk_5c.x);
    }
    Unk0212f900A t = data_ov013_0213b760;
    if (!func_021388a8_v20_inline(&mUnk_9e0, &t) && mUnk_ab5 != 2) {
        UnkStruct_02039208 v;
        v.func_ov010_02105640_inline(mUnk_a6c.x, mUnk_a6c.y - 0x8000, mUnk_a6c.z);
        {
            UnkStruct_02039208 w = v;
            func_0202004c((Unk0202004c *) &w);
        }
        func_0202002c(1);
    }
    func_ov013_02137398(0);
    if (mUnk_ade >= 0) {
        mUnk_ade--;
        func_ov013_021379bc();
    }
    return 1;
}

s32 UnkStruct_021388a8::func_v9() {
    if (mUnk_9e8 == 0) {
        return 1;
    }
    (this->*mUnk_9e8)();
    return 1;
}

void UnkStruct_021388a8::func_ov013_02130ae4() {
    UnkStruct_02039208 v = mUnk_5c;
    UnkStruct_020391f8 r = mUnk_9c;
    func_02044814(&data_0208b6e8, v.x, v.y, v.z);
    func_020448e0(&data_0208b6e8, r.mUnk_04, r.mUnk_06, r.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    if (mUnk_ad7 != 0) {
        func_02059e90(mUnk_3f4.mUnk_58, 1);
        UnkStruct_02018fb8 *p = &mUnk_3f4;
        p->func_v3(&mUnk_ec);
        func_02059e90(mUnk_3f4.mUnk_58, 0);
    } else {
        UnkStruct_02018fb8 *p = &mUnk_3f4;
        p->func_v3(&mUnk_ec);
    }
    func_ov013_02131114();
    if (mUnk_a6a & 2) {
        func_ov013_0213108c();
    }
    if (mUnk_a6a & 4) {
        func_ov013_02131048();
    }
}

void UnkStruct_021388a8::func_ov013_02130a14() {
    UnkStruct_02039208 v = mUnk_5c;
    UnkStruct_020391f8 r = mUnk_9c;
    func_02044814(&data_0208b6e8, v.x, v.y, v.z);
    func_020448e0(&data_0208b6e8, r.mUnk_04, r.mUnk_06, r.mUnk_08);
    mUnk_4b8.mUnk_60 = data_0208b6e8;
    UnkStruct_020194e0 *p = &mUnk_4b8;
    p->func_v3(&mUnk_ec);
}

void UnkStruct_021388a8::func_ov013_021308bc() {
    UnkStruct_02039208 v = mUnk_5c;
    UnkStruct_020391f8 r = mUnk_9c;
    func_02044814(&data_0208b6e8, v.x, v.y, v.z);
    func_020448e0(&data_0208b6e8, r.mUnk_04, r.mUnk_06, r.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    if (mUnk_ad7 != 0) {
        func_02059e90(mUnk_3f4.mUnk_58, 1);
        UnkStruct_02018fb8 *p = &mUnk_3f4;
        p->func_v3(&mUnk_ec);
        func_02059e90(mUnk_3f4.mUnk_58, 0);
    } else {
        UnkStruct_02018fb8 *p = &mUnk_3f4;
        p->func_v3(&mUnk_ec);
    }
    func_ov013_02131114();
    if (mUnk_a6a & 1) {
        func_ov013_021310d0();
    }
    if (mUnk_a6a & 2) {
        func_ov013_0213108c();
    }
    if (mUnk_a6a & 4) {
        func_ov013_02131048();
    }
}

void UnkStruct_021388a8::func_ov013_0213077c() {
    UnkStruct_02039208 v = mUnk_5c;
    UnkStruct_020391f8 r = mUnk_9c;
    func_02044814(&data_0208b6e8, v.x, v.y, v.z);
    func_020448e0(&data_0208b6e8, r.mUnk_04, r.mUnk_06, r.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    if (mUnk_ad7 != 0) {
        func_02059e90(mUnk_3f4.mUnk_58, 1);
        UnkStruct_02018fb8 *p = &mUnk_3f4;
        p->func_v3(&mUnk_ec);
        func_02059e90(mUnk_3f4.mUnk_58, 0);
    } else {
        UnkStruct_02018fb8 *p = &mUnk_3f4;
        p->func_v3(&mUnk_ec);
    }
    func_ov013_02131114();
    if (mUnk_a6a & 2) {
        func_ov013_0213108c();
    }
    if (mUnk_a6a & 4) {
        func_ov013_02131048();
    }
}

void UnkStruct_021388a8::func_ov013_02130718(UnkStruct_02039208 *a, s8 *b, s32 c) {
    s32 i;
    for (i = 0; i < 8; i++) {
        if (i >= c) {
            mUnk_8c0[i].func_ov013_0212fc40(a, -1);
        } else {
            mUnk_8c0[i].func_ov013_0212fc40(a, b[i]);
        }
    }
}

void UnkStruct_021388a8::func_ov013_021306e8() {
    s32 i;
    for (i = 0; i < 8; i++) {
        mUnk_8c0[i].func_ov013_0212fb14(mUnk_560);
    }
}

void func_ov013_021305ec(Unk02021108A *a) {
    s32 r1;
    s32 r7;
    Unk02021108C *r4 = a->mUnk_b4;
    Unk02021108D *d = a->mUnk_04;
    MtxFx43 m;
    MtxFx43 n;
    if ((a->mUnk_08 & 0x10) != 0) {
        r1 = a->mUnk_ae;
    } else {
        r1 = -1;
    }
    UnkStruct_021388a8 *p = (UnkStruct_021388a8 *) d->mUnk_2c;
    if (p->mUnk_ad1 == 0) {
        return;
    }
    if (r1 != 14) {
        return;
    }
    r7 = p->mUnk_ad2;
    *(u32 *) r4 &= ~2;
    MTX_Copy33To43_((const MtxFx33 *) &r4->mUnk_28, &m);
    s16 s = data_02080304[1];
    s16 c = data_02080304[0];
    MTX_RotX43_(&n, c, s);
    MTX_Concat43(&m, &n, &m);
    MTX_RotY43_(&n, c, s);
    MTX_Concat43(&m, &n, &m);
    s32 i = (r7 >> 4) * 2;
    MTX_RotZ43_(&n, data_02080304[i], data_02080304[i + 1]);
    MTX_Concat43(&m, &n, &m);
    func_0200b26c(m.mAxes.mElements, r4->mUnk_28.mAxes.mElements);
}

void UnkStruct_021388a8::func_ov013_021305a0() {
    u16 t[3] = {0, 0, 0};
    mUnk_3f4.func_02018fb8(*((volatile u16 *) ((s32) (t + mUnk_a68))), 10, 0, 0x800, 0);
}

void UnkStruct_021388a8::func_ov013_02130540() {
    u16 t[3] = {data_ov013_0213b38c[0], data_ov013_0213b38c[1], data_ov013_0213b38c[2]};
    mUnk_3f4.func_02018fb8(*((volatile u16 *) ((s32) (t + mUnk_a68))), 4, 0, 0x800, 0);
}

void UnkStruct_021388a8::func_ov013_021304bc() {
    struct T3 {
        u16 a[3];
    };
    T3 t = *(T3 *) data_ov013_0213b3dc;
    T3 u = *(T3 *) data_ov013_0213b39c;
    s32 i = mUnk_a68;
    mUnk_3f4.func_02018fb8(t.a[i], 10, 0, u.a[i], 0);
}

void UnkStruct_021388a8::func_ov013_02130414() {
    u16 t[3] = {data_ov013_0213b3b4[0], data_ov013_0213b3b4[1], data_ov013_0213b3b4[2]};
    u16 u[3] = {data_ov013_0213b3e4[0], data_ov013_0213b3e4[1], data_ov013_0213b3e4[2]};
    s32 i = mUnk_a68;
    u32 n = mUnk_3f4.mUnk_90.func_0201fe88();
    mUnk_3f4.func_02018fb8(t[i], 10, 0, -u[i], (u16) (n - 1));
}

void UnkStruct_021388a8::func_ov013_021303b0() {
    u16 t[3] = {data_ov013_0213b3cc[0], data_ov013_0213b3cc[1], data_ov013_0213b3cc[2]};
    mUnk_3f4.func_02018fb8(*((volatile u16 *) ((s32) (t + mUnk_a68))), 10, 0x40000000, 0x800, 0);
}

void UnkStruct_021388a8::func_ov013_02130368() {
    if (mUnk_a68 != 1) {
        return;
    }
    mUnk_3f4.func_02018fb8(0x10, 10, 0x40000000, 0xc00, 0);
}

void UnkStruct_021388a8::func_ov013_02130304() {
    u16 t[3] = {data_ov013_0213b3bc[0], data_ov013_0213b3bc[1], data_ov013_0213b3bc[2]};
    mUnk_3f4.func_02018fb8(*((volatile u16 *) ((s32) (t + mUnk_a68))), 10, 0x40000000, 0x800, 0);
}

void UnkStruct_021388a8::func_ov013_021302a0() {
    u16 t[3] = {data_ov013_0213b3d4[0], data_ov013_0213b3d4[1], data_ov013_0213b3d4[2]};
    mUnk_3f4.func_02018fb8(*((volatile u16 *) ((s32) (t + mUnk_a68))), 4, 0x40000000, 0x800, 0);
}

void UnkStruct_021388a8::func_ov013_02130240() {
    u16 t[3] = {data_ov013_0213b35c[0], data_ov013_0213b35c[1], data_ov013_0213b35c[2]};
    mUnk_3f4.func_02018fb8(*((volatile u16 *) ((s32) (t + mUnk_a68))), 4, 0, 0x800, 0);
}

void UnkStruct_021388a8::func_ov013_021301dc() {
    u16 t[3] = {data_ov013_0213b394[0], data_ov013_0213b394[1], data_ov013_0213b394[2]};
    mUnk_3f4.func_02018fb8(*((volatile u16 *) ((s32) (t + mUnk_a68))), 4, 0x40000000, 0x800, 0);
}

void UnkStruct_021388a8::func_ov013_02130178() {
    u16 t[3] = {data_ov013_0213b36c[0], data_ov013_0213b36c[1], data_ov013_0213b36c[2]};
    mUnk_3f4.func_02018fb8(*((volatile u16 *) ((s32) (t + mUnk_a68))), 10, 0x40000000, 0x800, 0);
}

void UnkStruct_021388a8::func_ov013_02130114() {
    u16 t[3] = {data_ov013_0213b37c[0], data_ov013_0213b37c[1], data_ov013_0213b37c[2]};
    mUnk_3f4.func_02018fb8(*((volatile u16 *) ((s32) (t + mUnk_a68))), 4, 0x40000000, 0x800, 0);
}

void UnkStruct_021388a8::func_ov013_021300b4() {
    u16 t[3] = {data_ov013_0213b364[0], data_ov013_0213b364[1], data_ov013_0213b364[2]};
    mUnk_3f4.func_02018fb8(*((volatile u16 *) ((s32) (t + mUnk_a68))), 10, 0, 0x800, 0);
}

void UnkStruct_021388a8::func_ov013_02130054() {
    u16 t[3] = {data_ov013_0213b3ac[0], data_ov013_0213b3ac[1], data_ov013_0213b3ac[2]};
    mUnk_3f4.func_02018fb8(*((volatile u16 *) ((s32) (t + mUnk_a68))), 4, 0, 0x800, 0);
}

void UnkStruct_021388a8::func_ov013_02130010() {
    if (mUnk_a68 != 0) {
        return;
    }
    mUnk_3f4.func_02018fb8(12, 4, 0, 0x800, 0);
}

void UnkStruct_021388a8::func_ov013_0212ffac() {
    u16 t[3] = {data_ov013_0213b374[0], data_ov013_0213b374[1], data_ov013_0213b374[2]};
    mUnk_3f4.func_02018fb8(*((volatile u16 *) ((s32) (t + mUnk_a68))), 10, 0x40000000, 0x800, 0);
}

void UnkStruct_021388a8::func_ov013_0212ff4c() {
    u16 t[3] = {data_ov013_0213b384[0], data_ov013_0213b384[1], data_ov013_0213b384[2]};
    mUnk_3f4.func_02018fb8(*((volatile u16 *) ((s32) (t + mUnk_a68))), 0, 0x40000000, 0x800, 0);
}

void UnkStruct_021388a8::func_ov013_0212fee8() {
    u16 t[3] = {data_ov013_0213b3a4[0], data_ov013_0213b3a4[1], data_ov013_0213b3a4[2]};
    mUnk_3f4.func_02018fb8(*((volatile u16 *) ((s32) (t + mUnk_a68))), 10, 0x40000000, 0x800, 0);
}

void UnkStruct_021388a8::func_ov013_0212fe84() {
    u16 t[3] = {data_ov013_0213b3c4[0], data_ov013_0213b3c4[1], data_ov013_0213b3c4[2]};
    mUnk_3f4.func_02018fb8(*((volatile u16 *) ((s32) (t + mUnk_a68))), 0, 0x40000000, 0x800, 0x22);
}

void UnkStruct_021388a8::func_ov013_0212fe20() {
    u16 t[3] = {data_ov013_0213b3ec[0], data_ov013_0213b3ec[1], data_ov013_0213b3ec[2]};
    mUnk_3f4.func_02018fb8(*((volatile u16 *) ((s32) (t + mUnk_a68))), 10, 0x40000000, 0x1000, 0);
}

s32 UnkStruct_021388a8::func_ov013_0212fdcc() {
    Unk0213b54c t = data_ov013_0213b55c;
    s32 v1 = mUnk_9c.mUnk_06 < 0;
    return mUnk_5c.x + t.mUnk_00[mUnk_a69][v1];
}

s32 UnkStruct_021388a8::func_ov013_0212fd78() {
    Unk0213b54c t = data_ov013_0213b54c;
    s32 v1 = mUnk_9c.mUnk_06 < 0;
    return mUnk_5c.x + t.mUnk_00[mUnk_a69][v1];
}

void UnkStruct_021388a8::func_ov013_0212fce8(UnkStruct_02039208 *a, u32 b, u32 c) {
    Unk0212fce8A *p;
    u32 i;
    Unk02021bf0 *r = func_02022a04(b);
    if (r == 0) {
        return;
    }
    p = (Unk0212fce8A *) r->mUnk_08;
    i = 0;
    if (p == 0) {
        return;
    }
    do {
        s32 x1 = p->mUnk_08;
        s32 x2 = p->mUnk_38;
        s32 y1 = p->mUnk_0c;
        s32 y2 = p->mUnk_3c;
        s32 z1 = p->mUnk_10;
        s32 z2 = p->mUnk_40;
        a->x = x1 + x2;
        a->y = y1 + y2;
        a->z = z1 + z2;
        i++;
        p = p->mUnk_00;
        a++;
        if (i >= c) {
            return;
        }
    } while (p != 0);
}

void UnkStruct_021388a8::func_v12() {}

s32 UnkStruct_021388a8::func_v3() {
    mUnk_aec.func_ov000_020a4658();
    mUnk_b9c.func_ov000_020a4658();
    func_ov013_0213885c(2);
    return 1;
}

void UnkStruct_0212fae0::func_ov013_0212fc40(UnkStruct_02039208 *a, s32 b) {
    u32 r = func_0200e6f4();
    mUnk_00 = b;
    mUnk_04.mUnk_04 = 0;
    mUnk_04.mUnk_06 = 0;
    mUnk_04.mUnk_08 = (((r & 0x7fff) * 0x7fff >> 15) & 15) * 0x1000 - 0x8000;
    mUnk_10 = 0x300;
    mUnk_14.x = a->x;
    mUnk_14.y = a->y;
    mUnk_14.z = a->z;
}

void UnkStruct_0212fae0::func_ov013_0212fc14(UnkStruct_02039208 *a) {
    mUnk_14.x = a->x;
    mUnk_14.y = a->y;
    mUnk_14.z = a->z;
    mUnk_04.mUnk_08 += mUnk_10;
}

void UnkStruct_0212fae0::func_ov013_0212fb14(UnkStruct_02019948 *a) {
    s32 i = mUnk_00;
    if (i < 0 || i >= 6) {
        return;
    }
    UnkStruct_02039208 *q = &mUnk_14;
    UnkStruct_02039208 v(*q);
    UnkStruct_020391f8 r(*(UnkStruct_020391f8 *) ((u8 *) this + 4));
    UnkStruct_02039208 s;
    s.x = 0x1000;
    s.y = 0x1000;
    s.z = 0x1000;
    func_02044814(&data_0208b6e8, v.x, v.y, v.z);
    func_020448e0(&data_0208b6e8, r.mUnk_04, r.mUnk_06, r.mUnk_08);
    a[i].mUnk_60 = data_0208b6e8;
    a[i].func_v3(&s);
}

void UnkStruct_021388a8::func_v31() {
    mUnk_3f4.func_02019138();
}

BOOL UnkStruct_021388a8::func_v21() {
    return 0;
}

UnkStruct_0212fae0::~UnkStruct_0212fae0() {}

UnkStruct_021388a8::~UnkStruct_021388a8() {}
