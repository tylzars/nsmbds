#include "ov019/code_0212f900_ov019.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

static inline BOOL func_ov019_0212f99c_inline(s32 a, s32 b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_0213746c::func_ov000_0209cac0() {
    mUnk_d4 = 0x4000;
}

void UnkStruct_0213746c::func_ov000_0209cac4() {
    mUnk_d4 = 0x2000;
}

void UnkStruct_0213746c::func_ov019_0212f918() {
    G3X_SetFog(1, 0, 2, 0x1800);
    mUnk_8c8 = 0x80;
    mUnk_8c6 = 0;
    u32 a = mUnk_8c8;
    u32 b = a << 24 | a << 16 | a << 8 | a;
    for (s32 i = 0; i < 8; i++) {
        mUnk_8cc[i] = b;
    }
    G3X_SetFogTable(&mUnk_8cc);
    reg_G3X_FOG_COLOR = 0x1f7fff;
    mUnk_8c3 = 1;
}

void func_ov019_0212f99c(UnkStruct_0213746c *a, Unk02020608 *b) {
    if ((u8) (data_020ca850 & 4)) {
        return;
    }
    if (data_020ca8d0 & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(b->mUnk_11c, 1)) {
        return;
    }
    UnkStruct_020391e8 e(0);
    u8 c = ((b->mUnk_5c.mUnk_04 - a->mUnk_5c.mUnk_04) & 0x80000000) >> 31;
    if (func_ov019_0212f99c_inline(b->mUnk_7ac, 3) || func_ov011_0212bba4((UnkStruct_020986e0 *) b) == 1) {
        UnkStruct_02039208 f;
        e.mUnk_04 = data_ov019_0213704c[c];
        if (c != b->mUnk_2bd) {
            e.mUnk_04 = e.mUnk_04 << 1;
        }
        e.mUnk_08 = 0x2000;
        func_ov010_021045ec(b, &e);
        if (c != 0) {
            f.mUnk_04 = a->mUnk_5c.mUnk_04 + a->mUnk_d14[2].mUnk_04 - a->mUnk_978[2].mUnk_04;
        } else {
            f.mUnk_04 = a->mUnk_5c.mUnk_04 + a->mUnk_d14[2].mUnk_04 + a->mUnk_978[2].mUnk_04;
        }
        f.mUnk_08 = a->mUnk_5c.mUnk_08 + a->mUnk_d14[2].mUnk_08;
        f.mUnk_0c = 0x200000;
        if (func_ov019_0212f99c_inline(b->mUnk_7ac, 3)) {
            func_02022134(0x13, f);
        }
        func_02022134(0x14, f);
        func_02022134(0x15, f);
        func_02012398(0x151, (Unk02012038 *) &f);
    } else {
        if (a->mUnk_8ac == 0) {
            e.mUnk_04 = data_ov000_020c4ec4[c] * 0x1800;
            b->mUnk_b4 = e.mUnk_04;
        }
    }
}

void func_ov019_0212fb74(UnkStruct_0213746c *a, Unk02020608 *b) {
    if ((u8) (data_020ca850 & 4)) {
        return;
    }
    if (data_020ca8d0 & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(b->mUnk_11c, 1)) {
        return;
    }
    UnkStruct_020391e8 e(0);
    u8 c = ((b->mUnk_5c.mUnk_04 - a->mUnk_5c.mUnk_04) & 0x80000000) >> 31;
    if (func_ov019_0212f99c_inline(b->mUnk_7ac, 3) || func_ov011_0212bba4((UnkStruct_020986e0 *) b) == 1) {
        UnkStruct_02039208 f;
        e.mUnk_04 = data_ov019_0213704c[c];
        if (c != b->mUnk_2bd) {
            e.mUnk_04 = e.mUnk_04 << 1;
        }
        e.mUnk_08 = 0x2000;
        func_ov010_021045ec(b, &e);
        if (c != 0) {
            f.mUnk_04 = a->mUnk_5c.mUnk_04 + a->mUnk_d14[1].mUnk_04 - a->mUnk_978[1].mUnk_04;
        } else {
            f.mUnk_04 = a->mUnk_5c.mUnk_04 + a->mUnk_d14[1].mUnk_04 + a->mUnk_978[1].mUnk_04;
        }
        f.mUnk_08 = a->mUnk_5c.mUnk_08 + a->mUnk_d14[1].mUnk_08;
        f.mUnk_0c = 0x200000;
        if (func_ov019_0212f99c_inline(b->mUnk_7ac, 3)) {
            func_02022134(0x13, f);
        }
        func_02022134(0x14, f);
        func_02022134(0x15, f);
        func_02012398(0x151, (Unk02012038 *) &f);
    } else {
        if (a->mUnk_8ac == 0) {
            e.mUnk_04 = data_ov000_020c4ec4[c] * 0x1800;
            b->mUnk_b4 = e.mUnk_04;
        }
    }
}

void func_ov019_0212fd4c(UnkStruct_0213746c *a, Unk02020608 *b) {
    if ((u8) (data_020ca850 & 4)) {
        return;
    }
    if (data_020ca8d0 & 1) {
        return;
    }
    if (func_ov019_0212f99c_inline(b->mUnk_11c, 1)) {
        UnkStruct_020391e8 e(0);
        u8 c = ((b->mUnk_5c.mUnk_04 - a->mUnk_5c.mUnk_04) & 0x80000000) >> 31;
        if (func_ov019_0212f99c_inline(b->mUnk_7ac, 3) || func_ov011_0212bba4((UnkStruct_020986e0 *) b) == 1) {
            UnkStruct_02039208 f;
            e.mUnk_04 = data_ov019_0213704c[c];
            if (c != b->mUnk_2bd) {
                e.mUnk_04 = e.mUnk_04 << 1;
            }
            e.mUnk_08 = 0x2000;
            func_ov010_021045ec(b, &e);
            if (c != 0) {
                f.mUnk_04 = a->mUnk_5c.mUnk_04 + a->mUnk_d14[0].mUnk_04 - a->mUnk_978[0].mUnk_04;
            } else {
                f.mUnk_04 = a->mUnk_5c.mUnk_04 + a->mUnk_d14[0].mUnk_04 + a->mUnk_978[0].mUnk_04;
            }
            f.mUnk_08 = a->mUnk_5c.mUnk_08 + a->mUnk_d14[0].mUnk_08;
            f.mUnk_0c = 0x200000;
            if (func_ov019_0212f99c_inline(b->mUnk_7ac, 3)) {
                func_02022134(0x13, f);
            }
            func_02022134(0x14, f);
            func_02022134(0x15, f);
            func_02012398(0x151, (Unk02012038 *) &f);
        } else {
            if (a->mUnk_8ac == 0) {
                e.mUnk_04 = data_ov000_020c4ec4[c] * 0x1800;
                b->mUnk_b4 = e.mUnk_04;
            }
        }
    } else if (func_ov019_0212f99c_inline(b->mUnk_11c, 2)) {
        if (*(u16 *) ((u8 *) b + 0xc) != 0x23) {
            return;
        }
        if (b->mUnk_340 == 5) {
            return;
        }
        if ((b->mUnk_24c & 0x1f40) == 0) {
            return;
        }
        func_ov042_0214bdf8(b);
    }
}

void func_ov019_0212ff78(UnkStruct_0213746c *a, Unk02020608 *b) {
    if ((u8) (data_020ca850 & 4)) {
        return;
    }
    if (data_020ca8d0 & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(b->mUnk_11c, 1)) {
        return;
    }
    UnkStruct_020391e8 e(0);
    u8 c = ((b->mUnk_5c.mUnk_04 - a->mUnk_5c.mUnk_04) & 0x80000000) >> 31;
    if (func_ov019_0212f99c_inline(b->mUnk_7ac, 3) || func_ov011_0212bba4((UnkStruct_020986e0 *) b) == 1) {
        UnkStruct_02039208 f;
        e.mUnk_04 = data_ov019_0213704c[c];
        if (c != b->mUnk_2bd) {
            e.mUnk_04 = e.mUnk_04 << 1;
        }
        e.mUnk_08 = 0x2000;
        func_ov010_021045ec(b, &e);
        if (c != 0) {
            f.mUnk_04 = a->mUnk_5c.mUnk_04 + a->mUnk_d44[2].mUnk_04 - a->mUnk_954[2].mUnk_04;
        } else {
            f.mUnk_04 = a->mUnk_5c.mUnk_04 + a->mUnk_d44[2].mUnk_04 + a->mUnk_954[2].mUnk_04;
        }
        f.mUnk_08 = a->mUnk_5c.mUnk_08 + a->mUnk_d44[2].mUnk_08;
        f.mUnk_0c = 0x200000;
        if (func_ov019_0212f99c_inline(b->mUnk_7ac, 3)) {
            func_02022134(0x13, f);
        }
        func_02022134(0x14, f);
        func_02022134(0x15, f);
        func_02012398(0x151, (Unk02012038 *) &f);
    } else {
        if (a->mUnk_8ac == 0) {
            e.mUnk_04 = data_ov000_020c4ec4[c] * 0x1800;
            b->mUnk_b4 = e.mUnk_04;
        }
    }
}

void func_ov019_02130150(UnkStruct_0213746c *a, Unk02020608 *b) {
    if ((u8) (data_020ca850 & 4)) {
        return;
    }
    if (data_020ca8d0 & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(b->mUnk_11c, 1)) {
        return;
    }
    UnkStruct_020391e8 e(0);
    u8 c = ((b->mUnk_5c.mUnk_04 - a->mUnk_5c.mUnk_04) & 0x80000000) >> 31;
    if (func_ov019_0212f99c_inline(b->mUnk_7ac, 3) || func_ov011_0212bba4((UnkStruct_020986e0 *) b) == 1) {
        UnkStruct_02039208 f;
        e.mUnk_04 = data_ov019_0213704c[c];
        if (c != b->mUnk_2bd) {
            e.mUnk_04 = e.mUnk_04 << 1;
        }
        e.mUnk_08 = 0x2000;
        func_ov010_021045ec(b, &e);
        if (c != 0) {
            f.mUnk_04 = a->mUnk_5c.mUnk_04 + a->mUnk_d44[1].mUnk_04 - a->mUnk_954[1].mUnk_04;
        } else {
            f.mUnk_04 = a->mUnk_5c.mUnk_04 + a->mUnk_d44[1].mUnk_04 + a->mUnk_954[1].mUnk_04;
        }
        f.mUnk_08 = a->mUnk_5c.mUnk_08 + a->mUnk_d44[1].mUnk_08;
        f.mUnk_0c = 0x200000;
        if (func_ov019_0212f99c_inline(b->mUnk_7ac, 3)) {
            func_02022134(0x13, f);
        }
        func_02022134(0x14, f);
        func_02022134(0x15, f);
        func_02012398(0x151, (Unk02012038 *) &f);
    } else {
        if (a->mUnk_8ac == 0) {
            e.mUnk_04 = data_ov000_020c4ec4[c] * 0x1800;
            b->mUnk_b4 = e.mUnk_04;
        }
    }
}

void func_ov019_02130328(UnkStruct_0213746c *a, Unk02020608 *b) {
    if ((u8) (data_020ca850 & 4)) {
        return;
    }
    if (data_020ca8d0 & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(b->mUnk_11c, 1)) {
        return;
    }
    UnkStruct_020391e8 e(0);
    u8 c = ((b->mUnk_5c.mUnk_04 - a->mUnk_5c.mUnk_04) & 0x80000000) >> 31;
    if (func_ov019_0212f99c_inline(b->mUnk_7ac, 3) || func_ov011_0212bba4((UnkStruct_020986e0 *) b) == 1) {
        UnkStruct_02039208 f;
        e.mUnk_04 = data_ov019_0213704c[c];
        if (c != b->mUnk_2bd) {
            e.mUnk_04 = e.mUnk_04 << 1;
        }
        e.mUnk_08 = 0x2000;
        func_ov010_021045ec(b, &e);
        if (c != 0) {
            f.mUnk_04 = a->mUnk_5c.mUnk_04 + a->mUnk_d44[0].mUnk_04 - a->mUnk_954[0].mUnk_04;
        } else {
            f.mUnk_04 = a->mUnk_5c.mUnk_04 + a->mUnk_d44[0].mUnk_04 + a->mUnk_954[0].mUnk_04;
        }
        f.mUnk_08 = a->mUnk_5c.mUnk_08 + a->mUnk_d44[0].mUnk_08;
        f.mUnk_0c = 0x200000;
        if (func_ov019_0212f99c_inline(b->mUnk_7ac, 3)) {
            func_02022134(0x13, f);
        }
        func_02022134(0x14, f);
        func_02022134(0x15, f);
        func_02012398(0x151, (Unk02012038 *) &f);
    } else {
        if (a->mUnk_8ac == 0) {
            e.mUnk_04 = data_ov000_020c4ec4[c] * 0x1800;
            b->mUnk_b4 = e.mUnk_04;
        }
    }
}

void func_ov019_02130500(UnkStruct_0213746c *a, Unk02020608 *b) {
    if ((u8) (data_020ca850 & 4)) {
        return;
    }
    if (data_020ca8d0 & 1) {
        return;
    }
    if (func_ov019_0212f99c_inline(b->mUnk_11c, 1)) {
        UnkStruct_020391e8 e(0);
        u8 c = ((b->mUnk_5c.mUnk_04 - a->mUnk_5c.mUnk_04) & 0x80000000) >> 31;
        if (func_ov019_0212f99c_inline(b->mUnk_7ac, 3) || func_ov011_0212bba4((UnkStruct_020986e0 *) b) == 1) {
            e.mUnk_04 = data_ov019_0213704c[c];
            if (c != b->mUnk_2bd) {
                e.mUnk_04 = e.mUnk_04 << 1;
            }
            e.mUnk_08 = 0x2000;
            func_ov010_021045ec(b, &e);
        } else {
            if (a->mUnk_8ac == 0) {
                e.mUnk_04 = data_ov000_020c4ec4[c] * 0x1800;
                b->mUnk_b4 = e.mUnk_04;
            }
        }
    } else if (func_ov019_0212f99c_inline(b->mUnk_11c, 2)) {
        if (*(u16 *) ((u8 *) b + 0xc) != 0x23) {
            return;
        }
        if (b->mUnk_340 == 5) {
            return;
        }
        if ((b->mUnk_24c & 0x1f40) == 0) {
            return;
        }
        func_ov042_0214bdf8(b);
    }
}

void func_ov019_02130674(UnkStruct_0213746c *a, Unk02020608 *b) {
    if ((u8) (data_020ca850 & 4)) {
        return;
    }
    if (data_020ca8d0 & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(b->mUnk_11c, 2)) {
        return;
    }
    if (*(u16 *) ((u8 *) b + 0xc) != 0x23) {
        return;
    }
    if (b->mUnk_340 == 5) {
        return;
    }
    func_ov042_0214bdf8(b);
}

void func_ov019_021306fc(UnkStruct_0213746c *a, Unk02020608 *b) {
    if ((u8) (data_020ca850 & 4)) {
        return;
    }
    if (data_020ca8d0 & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(b->mUnk_11c, 1)) {
        return;
    }
    if (func_ov019_0212f99c_inline(b->mUnk_7ac, 3)) {
        if (b->mUnk_cc.mUnk_08 >= 0) {
            return;
        }
        if (b->mUnk_778 & 0x800000) {
            UnkStruct_02039208 f;
            s32 c = a->mUnk_5c.mUnk_08;
            s32 d = a->mUnk_5c.mUnk_04;
            s32 g = c + 0x4c000;
            f.mUnk_04 = d;
            f.mUnk_08 = g;
            f.mUnk_0c = 0x200000;
            func_02022134(0x20, f);
            func_02022134(0x21, f);
            func_02022134(0x22, f);
            func_02022134(0x23, f);
            func_02022134(0x24, f);
        }
        a->func_ov019_021309b8();
    } else {
        a->mUnk_8b4 = 1;
        a->mUnk_2cd = 0xc0;
    }
}

void UnkStruct_0213746c::func_ov000_0209cbf8() {
    Unk02020608 *p = func_02020608(mUnk_11e);
    UnkStruct_020391e8 e(0);
    p->mUnk_b4 = data_ov019_0213704c[mUnk_3ee ^ 1];
    func_ov011_0212be70(p, 0x4000, 0, 0, 1, 0);
    s32 v = mUnk_870;
    func_ov019_02130ff8(0x1000);
    s32 w = mUnk_870 >> 12;
    func_02012398(0x1ae, (Unk02012038 *) &mUnk_5c);
    if (w > (v >> 12)) {
        s32 c = mUnk_80c.mUnk_08 - mUnk_5c.mUnk_08 + 0x18000;
        s32 d = mUnk_80c.mUnk_04 - mUnk_5c.mUnk_04;
        e.mUnk_04 = d;
        e.mUnk_08 = c;
        func_ov000_0209ab90(data_ov019_02137180[w - 1], e.mUnk_04, e.mUnk_08, mUnk_11e);
    }
}

void UnkStruct_0213746c::func_ov000_0209d920() {
    UnkStruct_020391e8 e(0);
    s32 v = mUnk_870;
    func_ov019_02130ff8(0x800);
    s32 w = mUnk_870 >> 12;
    if (w > (v >> 12)) {
        s32 c = mUnk_80c.mUnk_08 - mUnk_5c.mUnk_08 + 0x18000;
        s32 d = mUnk_80c.mUnk_04 - mUnk_5c.mUnk_04;
        e.mUnk_04 = d;
        e.mUnk_08 = c;
        func_ov000_0209ab90(data_ov019_02137180[w - 1], e.mUnk_04, e.mUnk_08, mUnk_11e);
    }
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
}

void UnkStruct_0213746c::func_ov000_0209d2a0() {
    func_ov019_021309b8();
}

void UnkStruct_0213746c::func_ov019_021309b8() {
    Unk02020608 *p = func_02020608(0);
    s32 v = mUnk_5c.mUnk_04 - p->mUnk_5c.mUnk_04;
    mUnk_3f4.func_ov019_02136f18();
    func_020121e4(0x1ba);
    func_020121e4(0x1be);
    mUnk_8be = 1;
    mUnk_8c1 = 1;
    mUnk_2cc = 0;
    mUnk_3ee = ((u32) v & 0x80000000) >> 31;
    func_ov000_0209ab90(6, mUnk_d44[mUnk_8b2].mUnk_04, mUnk_d44[mUnk_8b2].mUnk_08 + 0x18000, 0);
    mUnk_764.func_ov000_020ab350();
    mUnk_7fc.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_7fc.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_7fc.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_858.mUnk_04 = data_ov000_020c4ec4[mUnk_3ee] * 0xe00;
    mUnk_858.mUnk_08 = 0x5000;
    mUnk_858.mUnk_0c = 0;
    func_ov019_021366b8(data_ov019_02137378);
    func_ov019_0213651c(data_ov019_02137428);
    func_02012398(0x1af, (Unk02012038 *) &mUnk_5c);
    if (p->mUnk_778 & 0x800000) {
        func_02012398(0x1b2, (Unk02012038 *) &mUnk_5c);
    }
}

void UnkStruct_0213746c::func_ov000_0209ce08() {
    Unk02020608 *p = func_02020608(mUnk_11e);
    UnkStruct_020391e8 e(0);
    if (p->mUnk_778 & 0x800000) {
        func_02012398(0x1b2, (Unk02012038 *) &mUnk_5c);
    }
    p->mUnk_b4 = data_ov019_0213704c[mUnk_3ee ^ 1];
    func_ov011_0212be70(p, 0x4000, 0, 0, 1, 0);
    s32 v = mUnk_870;
    func_ov019_02130ff8(0x2000);
    s32 w = mUnk_870 >> 12;
    if (w > (v >> 12)) {
        s32 c = mUnk_80c.mUnk_08 - mUnk_5c.mUnk_08 + 0x18000;
        s32 d = mUnk_80c.mUnk_04 - mUnk_5c.mUnk_04;
        e.mUnk_04 = d;
        e.mUnk_08 = c;
        func_ov000_0209ab90(data_ov019_02137180[w - 1], e.mUnk_04, e.mUnk_08, mUnk_11e);
    }
    s8 s = p->mUnk_7ac;
    if (func_ov019_0212f99c_inline(s, 4) || func_ov019_0212f99c_inline(s, 0)) {
        func_02022b64(0xe2, &mUnk_5c);
    } else {
        func_02022b64(0xe1, &mUnk_5c);
    }
    UnkStruct_02039208 f;
    s32 g = (mUnk_390.mUnk_08 + mUnk_39c.mUnk_08) >> 1;
    s32 h = (mUnk_390.mUnk_04 + mUnk_39c.mUnk_04) >> 1;
    f.mUnk_04 = h;
    f.mUnk_08 = g;
    f.mUnk_0c = 0x200000;
    func_02022b64(0xba, &f);
    func_02022b64(0xbb, &f);
    func_02022b64(0xbc, &f);
}

// non-matching: the ldrb at +0x24 loads into ip, not r5, and the eor at +0x30, ldr at +0x34 and str [r0, #180] at +0x3c
// use ip, not r5; 4 words differ (first +0x24)
void UnkStruct_0213746c::func_ov000_0209d568() {
    Unk02020608 *p = func_02020608(mUnk_11e);
    UnkStruct_020391e8 e(0);
    p->mUnk_b4 = data_ov019_0213704c[mUnk_3ee ^ 1];
    func_ov011_0212be70(p, 0x4000, 0, 0, 1, 0);
    s32 v = mUnk_870;
    func_ov019_02130ff8(0x1000);
    s32 w = mUnk_870 >> 12;
    if (w > (v >> 12)) {
        s32 c = mUnk_80c.mUnk_08 - mUnk_5c.mUnk_08 + 0x18000;
        s32 d = mUnk_80c.mUnk_04 - mUnk_5c.mUnk_04;
        e.mUnk_04 = d;
        e.mUnk_08 = c;
        func_ov000_0209ab90(data_ov019_02137180[w - 1], e.mUnk_04, e.mUnk_08, mUnk_11e);
    }
}

void UnkStruct_0213746c::func_ov000_0209d84c() {
    UnkStruct_020391e8 e(0);
    s32 v = mUnk_870;
    func_ov019_02130ff8(0x600);
    s32 w = mUnk_870 >> 12;
    if (w > (v >> 12)) {
        s32 c = mUnk_80c.mUnk_08 - mUnk_5c.mUnk_08 + 0x18000;
        s32 d = mUnk_80c.mUnk_04 - mUnk_5c.mUnk_04;
        e.mUnk_04 = d;
        e.mUnk_08 = c;
        func_ov000_0209ab90(data_ov019_02137180[w - 1], e.mUnk_04, e.mUnk_08, mUnk_11e);
    }
    func_02012398(0x1ae, (Unk02012038 *) &mUnk_5c);
}
