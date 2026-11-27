#include "ov013/code_02139138.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

static inline void func_ov013_02139e40_inline(UnkStruct_02039208 *v, s32 a, s32 b, s32 c) {
    v->mUnk_04 = a;
    v->mUnk_08 = b;
    v->mUnk_0c = c;
}

static inline BOOL func_ov013_02139290_inline(s16 a) {
    return a == 0;
}

static inline BOOL func_ov013_02139c88_inline(s16 a) {
    return a != 0;
}

static inline BOOL func_ov013_02139c88_inline_s8(s8 a) {
    return a == 3;
}

static inline BOOL func_ov013_02139c88_inline_79c(UnkStruct_020986e0 *a) {
    return a->mUnk_79c != 0 || a->mUnk_7c1 != 0;
}

static inline BOOL func_ov013_0213a1f4_inline(void (UnkStruct_0213b30c::**a)(s32), void (UnkStruct_0213b30c::**b)(s32)) {
    return *a == *b;
}

void UnkStruct_0213b30c::func_ov013_0213a414(s32 a) {
    (this->*mUnk_498)(a);
}

BOOL UnkStruct_0213b30c::func_ov013_0213a3f4() {
    func_ov013_0213a414(0);
    mUnk_3f4.func_ov000_020ab2cc();
    return 1;
}

// non-matching: the zero for strh [r0, #174] and strh [r0, #168] is in r1, not r3 (mov r1, #0 after the add r0, r4, #1024);
// 3 words differ (first +0x88)
BOOL UnkStruct_0213b30c::func_ov013_0213a320() {
    *(u8 *) ((u8 *) this + 0x4b0) = mUnk_08 & 1;
    mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + 0x8000;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_3f4.func_ov000_020ab81c((UnkStruct_020986e0 *) this, -0x8000, 0x10000, 0x10000, 0, (void *) func_ov013_0213b2dc, (Unk020abcfcFn) func_ov013_0213b2d8, (Unk020abcfcFn) func_ov013_0213b2d4, 0, 0, 0);
    mUnk_3f4.func_ov000_020ab3b4();
    mUnk_4ae = 0;
    mUnk_4a8 = 0;
    mUnk_488 = 0x3ffff;
    func_ov013_0213b1dc(this, data_ov013_0213bd14);
    mUnk_3e6 = 1;
    mUnk_3b4 = 1;
    return 1;
}

// non-matching: push {r4, r5, r6, lr} with the compare flag in r5, not push {r4, lr} and ip; ldrh r1, [r0, #160] after str r1, [sp, #36],
// not before it, and the ldrh of +0xa2 and +0xa4 and the later ldr/str rows in another order, with r4 and r6 as extra temporaries;
// 42 words differ (first +0x0)
BOOL UnkStruct_0213b30c::func_ov013_0213a1f4() {
    Unk0200c600 s;
    void (UnkStruct_0213b30c::*t)(s32) = data_ov013_0213bd0c;
    if (func_ov013_0213a1f4_inline(&mUnk_498, &t) == 0) {
        UnkStruct_020391f8 a;
        a.mUnk_04 = *(u16 *) &mUnk_a0;
        a.mUnk_06 = *(u16 *) &mUnk_a2;
        a.mUnk_08 = *(u16 *) ((u8 *) this + 0xa4);
        UnkStruct_020391e8 v(0);
        v.mUnk_04 = 0x1000;
        v.mUnk_08 = 0x1000;
        s.mUnk_00 = 0;
        s.mUnk_02 = -8;
        func_0200d578(data_0216fda4[data_ov013_0213b6dc[mUnk_4a8]], mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, 0, 0, 0, (s32 *) &v, *(u16 *) &a.mUnk_08, &s, 0);
    }
    return 1;
}

BOOL UnkStruct_0213b30c::func_ov013_0213a1d8() {
    mUnk_3f4.func_ov000_020ab350();
    return 1;
}

UnkStruct_0213b30c::~UnkStruct_0213b30c() {
}

// non-matching: add r0, r4, #780 and a bl for each of the members at +0x30c, +0x31c, +0x35c, +0x36c, +0x378, +0x384, +0x390, +0x39c,
// and add r0, r4, r0 and a bl for each of +0x484, +0x4cc, +0x4d8, not str r0, [r4, #1228] and str r0, [r4, #1240] after the +0x484 bl;
// size 0xa8 vs 0x58
UnkStruct_02138b6c *func_ov013_0213a090() {
    return new UnkStruct_02138b6c();
}

BOOL func_ov013_0213a05c() {
    func_02009c64(0x578, 0);
    func_02009c64(0x579, 0);
    return 1;
}

BOOL func_ov013_0213a008() {
    func_02009c64(0x578, 0);
    func_02009c64(0x579, 0);
    func_02009c64(0x57a, 0);
    func_02009c64(0x57b, 0);
    return 1;
}

BOOL func_ov013_02139f78(UnkStruct_021388a8 *a) {
    u32 i = a->mUnk_08 & 15;
    if (a->mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(data_ov013_0213b688[i]), 0, 0) == 0) {
        return 0;
    }
    void *p = func_02009cb4(data_ov013_0213b698[i]);
    return ((UnkStruct_02018c3c *) ((u8 *) a + 0x484))->func_02018cf4((Unk02018e74B *) ((u8 *) a + 0x3f8), p, 0, *(u32 *) ((u8 *) a + 0x450)) != 0;
}

BOOL func_ov013_02139ea4(UnkStruct_021388a8 *a, Unk021388a8Fn b, s32 c) {
    if (*(Unk021388a8Fn *) ((u8 *) a + 0x4b0) != b) {
        if (*(s32 *) ((u8 *) a + 0x4b0) != 0) {
            *(s8 *) ((u8 *) a + 0x4b8) = -1;
            (a->**(Unk021388a8FnB *) ((u8 *) a + 0x4b0))(c);
        }
        *(Unk021388a8Fn *) ((u8 *) a + 0x4b0) = b;
        *(s8 *) ((u8 *) a + 0x4b8) = 0;
        (a->**(Unk021388a8FnB *) ((u8 *) a + 0x4b0))(c);
    }
    return 1;
}

void func_ov013_02139e40(UnkStruct_021388a8 *a) {
    UnkStruct_02039208 v;
    func_ov013_02139e40_inline(&v, a->mUnk_5c.mUnk_04, a->mUnk_5c.mUnk_08, 0x101000);
    func_02022220(v);
    func_02012398(0x70, (Unk02012038 *) &a->mUnk_5c);
    ((UnkStruct_020986e0 *) a)->func_ov000_02099884(1);
}

BOOL func_ov013_02139df8(UnkStruct_021388a8 *a, s32 b) {
    if (*(s32 *) ((u8 *) a + 0x4b0) == 0) {
        return 1;
    }
    return (a->**(Unk021388a8FnB *) ((u8 *) a + 0x4b0))(b);
}

s32 func_ov013_02139c88(UnkStruct_021388a8 *a) {
    if ((u16) (*(u16 *) ((u8 *) a + 0x1c0) & 1) != 0) {
        UnkStruct_020986e0 *p = (UnkStruct_020986e0 *) func_ov000_020a3d68((Unk02099b6c *) ((u8 *) a + 0x120));
        if (func_ov013_02139c88_inline(data_0208b350[p->mUnk_11e]) == 0) {
            if (func_ov011_0212bba4(p) == 1) {
                func_02012398(0x125, (Unk02012038 *) &a->mUnk_5c);
                return 1;
            }
            if (func_ov011_0212bba4(p) == 2) {
                func_02012398(0x125, (Unk02012038 *) &a->mUnk_5c);
                return 1;
            }
            if (func_ov013_02139c88_inline_s8(p->mUnk_7ac) != 0) {
                func_02012398(0x125, (Unk02012038 *) &a->mUnk_5c);
                return 1;
            }
            if (func_ov013_02139c88_inline_79c(p) == 0) {
                if (func_ov000_02098dd8(a->mUnk_5c.mUnk_08, (UnkStruct_02098c78 *) ((u8 *) a + 0x120), p->mUnk_11e) != 0) {
                    return 2;
                }
                ((UnkStruct_0209a0f4 *) p)->func_v25((UnkStruct_0209a0f4 *) a, 0, 0x4000, 0);
                return 1;
            }
        }
    }
    return 0;
}

BOOL func_ov013_02139b6c(UnkStruct_021388a8 *a) {
    s8 s = *(s8 *) ((u8 *) a + 0x4b8);
    if (s == 0) {
        a->mUnk_d0 = -0x1400;
        a->mUnk_d4 = 0;
        a->mUnk_d8 = 0;
        *(s16 *) ((u8 *) a + 0x4f0) = 0xf3;
        func_ov013_02139058(a);
        func_ov013_02139010(a);
        ((UnkStruct_02018c3c *) ((u8 *) a + 0x484))->func_02018c74(0, 0, 0x800, 0);
        *(s8 *) ((u8 *) a + 0x4b8) = *(s8 *) ((u8 *) a + 0x4b8) + 1;
    } else if (s != -1) {
        ((UnkStruct_020986e0 *) a)->func_ov000_020a0a70();
        ((UnkStruct_02018c3c *) ((u8 *) a + 0x484))->func_02018c54();
        *(s16 *) ((u8 *) a + 0x4f0) = *(s16 *) ((u8 *) a + 0x4f0) - 1;
        if (func_ov013_02139290_inline(*(s16 *) ((u8 *) a + 0x4f0)) != 0) {
            UnkStruct_02039208 v;
            func_ov013_02139e40_inline(&v, a->mUnk_5c.mUnk_04, a->mUnk_5c.mUnk_08, 0x101000);
            func_02022220(v);
            ((UnkStruct_020986e0 *) a)->func_ov000_02099884(1);
            return 1;
        }
    }
    return 1;
}

BOOL func_ov013_02139974(UnkStruct_021388a8 *a) {
    s8 s = *(s8 *) ((u8 *) a + 0x4b8);
    if (s == 0) {
        func_ov013_0213901c(a);
        func_ov013_02138f28(a);
        *(s32 *) ((u8 *) a + 0x4e4) = 0x3000;
        s32 i = *(u16 *) ((u8 *) a + 0x4ee) >> 4;
        s32 k = *(s32 *) ((u8 *) a + 0x4e4);
        a->mUnk_d0 = (s32) (((s64) k * data_02080304[i * 2 + 1] + 0x800) >> 12);
        a->mUnk_d4 = (s32) (((s64) k * data_02080304[i * 2] + 0x800) >> 12);
        a->mUnk_d8 = 0;
        *(s16 *) ((u8 *) a + 0x4f0) = 0x17c;
        ((UnkStruct_02018c3c *) ((u8 *) a + 0x484))->func_02018c74(0, 0, 0x800, 0);
        *(s8 *) ((u8 *) a + 0x4b8) = *(s8 *) ((u8 *) a + 0x4b8) + 1;
    } else if (s != -1) {
        if (*(s16 *) ((u8 *) a + 0x4f0) >= 0x170) {
            s32 i = *(u16 *) ((u8 *) a + 0x4ee) >> 4;
            s32 k = *(s32 *) ((u8 *) a + 0x4e4);
            a->mUnk_d0 = (s32) (((s64) k * data_02080304[i * 2 + 1] + 0x800) >> 12);
            a->mUnk_d4 = (s32) (((s64) k * data_02080304[i * 2] + 0x800) >> 12);
            a->mUnk_d8 = 0;
            *(s32 *) ((u8 *) a + 0x4e4) -= 0x32a;
        }
        ((UnkStruct_020986e0 *) a)->func_ov000_020a0a70();
        ((UnkStruct_02018c3c *) ((u8 *) a + 0x484))->func_02018c54();
        *(s16 *) ((u8 *) a + 0x4f0) = *(s16 *) ((u8 *) a + 0x4f0) - 1;
        if (func_ov013_02139290_inline(*(s16 *) ((u8 *) a + 0x4f0)) != 0) {
            UnkStruct_02039208 v;
            func_ov013_02139e40_inline(&v, a->mUnk_5c.mUnk_04, a->mUnk_5c.mUnk_08, 0x101000);
            func_02022220(v);
            ((UnkStruct_020986e0 *) a)->func_ov000_02099884(1);
            return 1;
        }
    }
    return 1;
}

BOOL func_ov013_02139658(UnkStruct_021388a8 *a) {
    s8 s = *(s8 *) ((u8 *) a + 0x4b8);
    if (s == 0) {
        *(s16 *) ((u8 *) a + 0x4e8) = -1;
        *(s16 *) ((u8 *) a + 0x4f0) = 0x10e;
        if (((a->mUnk_08 >> 12) & 15) != 0) {
            *(s16 *) ((u8 *) a + 0x4f0) = 200;
        }
        ((UnkStruct_02018c3c *) ((u8 *) a + 0x484))->func_02018c74(0, 0, 0x800, 0);
        *(s32 *) ((u8 *) a + 0x4e4) = 0x3000;
        func_ov013_02139044(a);
        func_ov013_02139004(a);
        *(s16 *) ((u8 *) a + 0x4ee) = -0x8000;
        *(s8 *) ((u8 *) a + 0x4b8) = *(s8 *) ((u8 *) a + 0x4b8) + 1;
    } else if (s != -1) {
        if (s == 1) {
            a->mUnk_5c.mUnk_04 = a->mUnk_5c.mUnk_04 - *(s32 *) ((u8 *) a + 0x4e4);
            ((UnkStruct_02018c3c *) ((u8 *) a + 0x484))->func_02018c54();
            *(s16 *) ((u8 *) a + 0x4f0) = *(s16 *) ((u8 *) a + 0x4f0) - 1;
            if (((a->mUnk_08 >> 12) & 15) != 0) {
                if (*(s16 *) ((u8 *) a + 0x4f0) > 0xbc) {
                    *(s32 *) ((u8 *) a + 0x4e4) -= 0x32a;
                } else if (*(s16 *) ((u8 *) a + 0x4f0) < 0xaa) {
                    *(s8 *) ((u8 *) a + 0x4b8) = 2;
                }
            } else {
                if (*(s16 *) ((u8 *) a + 0x4f0) > 0x102) {
                    *(s32 *) ((u8 *) a + 0x4e4) -= 0x32a;
                } else if (*(s16 *) ((u8 *) a + 0x4f0) < 0xf0) {
                    *(s8 *) ((u8 *) a + 0x4b8) = 2;
                }
            }
        } else if (s == 2) {
            *(s16 *) ((u8 *) a + 0x4e8) = *(s16 *) ((u8 *) a + 0x4e8) + 1;
            *(s16 *) ((u8 *) a + 0x4e8) = *(s16 *) ((u8 *) a + 0x4e8) & 0x1f;
            if (*(s16 *) ((u8 *) a + 0x4e8) == 0) {
                UnkStruct_020986e0 *p = (UnkStruct_020986e0 *) func_020205ec();
                UnkStruct_020391e8 v(0);
                v.mUnk_04 = p->mUnk_5c.mUnk_04;
                v.mUnk_08 = p->mUnk_5c.mUnk_08;
                *(s16 *) ((u8 *) a + 0x4ea) = func_ov013_02139248(a, &v);
                *(s16 *) ((u8 *) a + 0x4ec) = 7;
            }
            if (*(s16 *) ((u8 *) a + 0x4ec) > 0) {
                func_020433f8((s16 *) ((u8 *) a + 0x4ee), *(s16 *) ((u8 *) a + 0x4ea), 0x100);
                *(s16 *) ((u8 *) a + 0xa4) = *(s16 *) ((u8 *) a + 0x4ee) + 0x8000;
                s32 i = *(u16 *) ((u8 *) a + 0x4ee) >> 4;
                a->mUnk_d0 = (s32) (((s64) data_02080304[i * 2 + 1] * 0xa00 + 0x800) >> 12);
                a->mUnk_d4 = (s32) (((s64) data_02080304[i * 2] * 0xa00 + 0x800) >> 12);
                a->mUnk_d8 = 0;
                *(s16 *) ((u8 *) a + 0x4ec) = *(s16 *) ((u8 *) a + 0x4ec) - 1;
            }
            ((UnkStruct_020986e0 *) a)->func_ov000_0209c85c();
            ((UnkStruct_02018c3c *) ((u8 *) a + 0x484))->func_02018c54();
            *(s16 *) ((u8 *) a + 0x4f0) = *(s16 *) ((u8 *) a + 0x4f0) - 1;
            if (func_ov013_02139290_inline(*(s16 *) ((u8 *) a + 0x4f0)) != 0) {
                UnkStruct_02039208 v;
                func_ov013_02139e40_inline(&v, a->mUnk_5c.mUnk_04, a->mUnk_5c.mUnk_08, 0x101000);
                func_02022220(v);
                ((UnkStruct_020986e0 *) a)->func_ov000_02099884(1);
                return 1;
            }
        }
    }
    return 1;
}

BOOL func_ov013_02139290(UnkStruct_021388a8 *a) {
    s8 s = *(s8 *) ((u8 *) a + 0x4b8);
    if (s == 0) {
        *(s16 *) ((u8 *) a + 0x4e8) = -1;
        *(s16 *) ((u8 *) a + 0x4f0) = 0x10e;
        ((UnkStruct_02018c3c *) ((u8 *) a + 0x484))->func_02018c74(0, 0, 0x800, 0);
        *(s32 *) ((u8 *) a + 0x4e4) = 0x1800;
        func_ov013_02139030(a);
        func_ov013_02138f48(a);
        *(s8 *) ((u8 *) a + 0x4b8) = *(s8 *) ((u8 *) a + 0x4b8) + 1;
    } else if (s != -1) {
        if (s == 1) {
            if (*(s16 *) ((u8 *) a + 0x4f0) > 0x102) {
                *(s32 *) ((u8 *) a + 0x4e4) -= 0x12a;
            }
            *(s16 *) ((u8 *) a + 0x4e8) = *(s16 *) ((u8 *) a + 0x4e8) + 1;
            *(s16 *) ((u8 *) a + 0x4e8) = *(s16 *) ((u8 *) a + 0x4e8) & 0x1f;
            if (*(s16 *) ((u8 *) a + 0x4e8) == 0) {
                *(s16 *) ((u8 *) a + 0x4ea) = func_ov013_02139248(a, (UnkStruct_020391e8 *) ((u8 *) a + 0x4cc));
                *(s16 *) ((u8 *) a + 0x4ec) = 7;
                *(s32 *) ((u8 *) a + 0x4d0) = *(s32 *) ((u8 *) a + 0x4d0) + *(s32 *) ((u8 *) a + 0x4dc);
                *(s32 *) ((u8 *) a + 0x4d4) = *(s32 *) ((u8 *) a + 0x4d4) + *(s32 *) ((u8 *) a + 0x4e0);
            }
            if (*(s16 *) ((u8 *) a + 0x4ec) > 0) {
                func_020433f8((s16 *) ((u8 *) a + 0x4ee), *(s16 *) ((u8 *) a + 0x4ea), 0x100);
                *(s16 *) ((u8 *) a + 0xa4) = *(s16 *) ((u8 *) a + 0x4ee) + 0x8000;
                s32 i = *(u16 *) ((u8 *) a + 0x4ee) >> 4;
                s32 k = *(s32 *) ((u8 *) a + 0x4e4);
                a->mUnk_d0 = (s32) (((s64) k * data_02080304[i * 2 + 1] + 0x800) >> 12);
                a->mUnk_d4 = (s32) (((s64) k * data_02080304[i * 2] + 0x800) >> 12);
                a->mUnk_d8 = 0;
                *(s16 *) ((u8 *) a + 0x4ec) = *(s16 *) ((u8 *) a + 0x4ec) - 1;
            }
            ((UnkStruct_020986e0 *) a)->func_ov000_0209c85c();
            ((UnkStruct_02018c3c *) ((u8 *) a + 0x484))->func_02018c54();
            *(s16 *) ((u8 *) a + 0x4f0) = *(s16 *) ((u8 *) a + 0x4f0) - 1;
            if (*(s16 *) ((u8 *) a + 0x4f0) < 0xf0) {
                *(s8 *) ((u8 *) a + 0x4b8) = 2;
            }
        } else if (s == 2) {
            *(s16 *) ((u8 *) a + 0x4e8) = *(s16 *) ((u8 *) a + 0x4e8) + 1;
            *(s16 *) ((u8 *) a + 0x4e8) = *(s16 *) ((u8 *) a + 0x4e8) & 0x1f;
            if (*(s16 *) ((u8 *) a + 0x4e8) == 0) {
                UnkStruct_020986e0 *p = (UnkStruct_020986e0 *) func_020205ec();
                UnkStruct_020391e8 v(0);
                v.mUnk_04 = p->mUnk_5c.mUnk_04;
                v.mUnk_08 = p->mUnk_5c.mUnk_08;
                *(s16 *) ((u8 *) a + 0x4ea) = func_ov013_02139248(a, &v);
                *(s16 *) ((u8 *) a + 0x4ec) = 7;
            }
            if (*(s16 *) ((u8 *) a + 0x4ec) > 0) {
                func_020433f8((s16 *) ((u8 *) a + 0x4ee), *(s16 *) ((u8 *) a + 0x4ea), 0x100);
                *(s16 *) ((u8 *) a + 0xa4) = *(s16 *) ((u8 *) a + 0x4ee) + 0x8000;
                s32 i = *(u16 *) ((u8 *) a + 0x4ee) >> 4;
                a->mUnk_d0 = (s32) (((s64) data_02080304[i * 2 + 1] * 0xa00 + 0x800) >> 12);
                a->mUnk_d4 = (s32) (((s64) data_02080304[i * 2] * 0xa00 + 0x800) >> 12);
                a->mUnk_d8 = 0;
                *(s16 *) ((u8 *) a + 0x4ec) = *(s16 *) ((u8 *) a + 0x4ec) - 1;
            }
            ((UnkStruct_020986e0 *) a)->func_ov000_0209c85c();
            ((UnkStruct_02018c3c *) ((u8 *) a + 0x484))->func_02018c54();
            *(s16 *) ((u8 *) a + 0x4f0) = *(s16 *) ((u8 *) a + 0x4f0) - 1;
            if (func_ov013_02139290_inline(*(s16 *) ((u8 *) a + 0x4f0)) != 0) {
                UnkStruct_02039208 v;
                func_ov013_02139e40_inline(&v, a->mUnk_5c.mUnk_04, a->mUnk_5c.mUnk_08, 0x101000);
                func_02022220(v);
                ((UnkStruct_020986e0 *) a)->func_ov000_02099884(1);
                return 1;
            }
        }
    }
    return 1;
}

// non-matching: no ldr r1, [pc, #20] and no and r0, r0, r1 between the add r0, r0, #49152 and the lsl r0, r0, #16;
// size 0x3c vs 0x48
s16 func_ov013_02139248(UnkStruct_021388a8 *a, UnkStruct_020391e8 *b) {
    s16 r = func_02043b6c(b->mUnk_04 - a->mUnk_5c.mUnk_04, -(b->mUnk_08 - a->mUnk_5c.mUnk_08));
    return (r + 0xc000) & 0xffff;
}

BOOL func_ov013_02139138(UnkStruct_021388a8 *a) {
    if (a->func_v13(0x60, data_0208b720) == 0) {
        return 0;
    }
    data_ov013_0213bbc8 = (s8) (data_ov013_0213bbc8 + 1) % 5;
    *(s8 *) ((u8 *) a + 0x4f2) = data_ov013_0213bbc8;
    func_ov000_020a47a0((UnkStruct_020a4820 *) ((u8 *) a + 0x120), (Unk020ca8b8 *) a, &data_ov013_0213b6c0, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) ((u8 *) a + 0x120));
    a->mUnk_d0 = data_ov013_0213b680[*(u8 *) ((u8 *) a + 0x2bd)];
    a->mUnk_d4 = 0;
    a->mUnk_d8 = 0;
    *(u16 *) ((u8 *) a + 0x2c6) = 0x2ff0;
    a->mUnk_36c.mUnk_04 = 0x30;
    a->mUnk_36c.mUnk_08 = 4;
    a->mUnk_384.mUnk_04 = 0;
    a->mUnk_384.mUnk_08 = 0;
    a->mUnk_378.mUnk_04 = 0x30;
    a->mUnk_378.mUnk_08 = 4;
    *(s32 *) ((u8 *) a + 0x4bc) = 0;
    *(s32 *) ((u8 *) a + 0x4c0) = 0;
    func_ov013_02139088(a);
    return 1;
}
