#include "ov019/code_0212f900_ov019.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"



static inline BOOL func_ov019_0212f99c_inline(s32 a, s32 b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_0213746c::func_v57() {
    mUnk_cc.y = 0x4000;
}

void UnkStruct_0213746c::func_v56() {
    mUnk_cc.y = 0x2000;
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

void UnkStruct_0213746c::func_ov019_0212f99c(UnkStruct_021284e8 *b) {
    if ((u8) (data_ov000_020ca850 & 4)) {
        return;
    }
    if (data_ov000_020ca8d0 & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(b->mUnk_11c, 1)) {
        return;
    }
    UnkStruct_020391e8 e;
    u8 c = ((b->mUnk_5c.x - mUnk_5c.x) & 0x80000000) >> 31;
    if (func_ov019_0212f99c_inline(b->mUnk_7ac, 3) || func_ov011_0212bba4((UnkStruct_020986e0 *) b) == 1) {
        UnkStruct_02039208 f;
        e.mUnk_04 = data_ov019_0213704c[c];
        if (c != b->mUnk_2bd) {
            e.mUnk_04 = e.mUnk_04 << 1;
        }
        e.mUnk_08 = 0x2000;
        func_ov010_021045ec(b, &e);
        if (c != 0) {
            f.x = mUnk_5c.x + mUnk_d14[2].x - mUnk_978[2].mUnk_04;
        } else {
            f.x = mUnk_5c.x + mUnk_d14[2].x + mUnk_978[2].mUnk_04;
        }
        f.y = mUnk_5c.y + mUnk_d14[2].y;
        f.z = 0x200000;
        if (func_ov019_0212f99c_inline(b->mUnk_7ac, 3)) {
            func_02022134(0x13, f);
        }
        func_02022134(0x14, f);
        func_02022134(0x15, f);
        func_02012398(0x151, (Unk02012038 *) &f);
    } else {
        if (mUnk_8ac == 0) {
            e.mUnk_04 = data_ov000_020c4ec4[c] * 0x1800;
            b->mUnk_b4 = e.mUnk_04;
        }
    }
}

void UnkStruct_0213746c::func_ov019_0212fb74(UnkStruct_021284e8 *b) {
    if ((u8) (data_ov000_020ca850 & 4)) {
        return;
    }
    if (data_ov000_020ca8d0 & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(b->mUnk_11c, 1)) {
        return;
    }
    UnkStruct_020391e8 e;
    u8 c = ((b->mUnk_5c.x - mUnk_5c.x) & 0x80000000) >> 31;
    if (func_ov019_0212f99c_inline(b->mUnk_7ac, 3) || func_ov011_0212bba4((UnkStruct_020986e0 *) b) == 1) {
        UnkStruct_02039208 f;
        e.mUnk_04 = data_ov019_0213704c[c];
        if (c != b->mUnk_2bd) {
            e.mUnk_04 = e.mUnk_04 << 1;
        }
        e.mUnk_08 = 0x2000;
        func_ov010_021045ec(b, &e);
        if (c != 0) {
            f.x = mUnk_5c.x + mUnk_d14[1].x - mUnk_978[1].mUnk_04;
        } else {
            f.x = mUnk_5c.x + mUnk_d14[1].x + mUnk_978[1].mUnk_04;
        }
        f.y = mUnk_5c.y + mUnk_d14[1].y;
        f.z = 0x200000;
        if (func_ov019_0212f99c_inline(b->mUnk_7ac, 3)) {
            func_02022134(0x13, f);
        }
        func_02022134(0x14, f);
        func_02022134(0x15, f);
        func_02012398(0x151, (Unk02012038 *) &f);
    } else {
        if (mUnk_8ac == 0) {
            e.mUnk_04 = data_ov000_020c4ec4[c] * 0x1800;
            b->mUnk_b4 = e.mUnk_04;
        }
    }
}

void func_ov019_0212fd4c(UnkStruct_0213746c *a, UnkStruct_021284e8 *b) {
    if ((u8) (data_ov000_020ca850 & 4)) {
        return;
    }
    if (data_ov000_020ca8d0 & 1) {
        return;
    }
    if (func_ov019_0212f99c_inline(b->mUnk_11c, 1)) {
        UnkStruct_020391e8 e;
        u8 c = ((b->mUnk_5c.x - a->mUnk_5c.x) & 0x80000000) >> 31;
        if (func_ov019_0212f99c_inline(b->mUnk_7ac, 3) || func_ov011_0212bba4((UnkStruct_020986e0 *) b) == 1) {
            UnkStruct_02039208 f;
            e.mUnk_04 = data_ov019_0213704c[c];
            if (c != b->mUnk_2bd) {
                e.mUnk_04 = e.mUnk_04 << 1;
            }
            e.mUnk_08 = 0x2000;
            func_ov010_021045ec(b, &e);
            if (c != 0) {
                f.x = a->mUnk_5c.x + a->mUnk_d14[0].x - a->mUnk_978[0].mUnk_04;
            } else {
                f.x = a->mUnk_5c.x + a->mUnk_d14[0].x + a->mUnk_978[0].mUnk_04;
            }
            f.y = a->mUnk_5c.y + a->mUnk_d14[0].y;
            f.z = 0x200000;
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
        if (((UnkStruct_020986e0 *) b)->mUnk_340 == 5) {
            return;
        }
        if ((b->mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
            return;
        }
        func_ov042_0214bdf8(b);
    }
}

void UnkStruct_0213746c::func_ov019_0212ff78(UnkStruct_021284e8 *b) {
    if ((u8) (data_ov000_020ca850 & 4)) {
        return;
    }
    if (data_ov000_020ca8d0 & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(b->mUnk_11c, 1)) {
        return;
    }
    UnkStruct_020391e8 e;
    u8 c = ((b->mUnk_5c.x - mUnk_5c.x) & 0x80000000) >> 31;
    if (func_ov019_0212f99c_inline(b->mUnk_7ac, 3) || func_ov011_0212bba4((UnkStruct_020986e0 *) b) == 1) {
        UnkStruct_02039208 f;
        e.mUnk_04 = data_ov019_0213704c[c];
        if (c != b->mUnk_2bd) {
            e.mUnk_04 = e.mUnk_04 << 1;
        }
        e.mUnk_08 = 0x2000;
        func_ov010_021045ec(b, &e);
        if (c != 0) {
            f.x = mUnk_5c.x + mUnk_d44[2].x - mUnk_954[2].mUnk_04;
        } else {
            f.x = mUnk_5c.x + mUnk_d44[2].x + mUnk_954[2].mUnk_04;
        }
        f.y = mUnk_5c.y + mUnk_d44[2].y;
        f.z = 0x200000;
        if (func_ov019_0212f99c_inline(b->mUnk_7ac, 3)) {
            func_02022134(0x13, f);
        }
        func_02022134(0x14, f);
        func_02022134(0x15, f);
        func_02012398(0x151, (Unk02012038 *) &f);
    } else {
        if (mUnk_8ac == 0) {
            e.mUnk_04 = data_ov000_020c4ec4[c] * 0x1800;
            b->mUnk_b4 = e.mUnk_04;
        }
    }
}

void UnkStruct_0213746c::func_ov019_02130150(UnkStruct_021284e8 *b) {
    if ((u8) (data_ov000_020ca850 & 4)) {
        return;
    }
    if (data_ov000_020ca8d0 & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(b->mUnk_11c, 1)) {
        return;
    }
    UnkStruct_020391e8 e;
    u8 c = ((b->mUnk_5c.x - mUnk_5c.x) & 0x80000000) >> 31;
    if (func_ov019_0212f99c_inline(b->mUnk_7ac, 3) || func_ov011_0212bba4((UnkStruct_020986e0 *) b) == 1) {
        UnkStruct_02039208 f;
        e.mUnk_04 = data_ov019_0213704c[c];
        if (c != b->mUnk_2bd) {
            e.mUnk_04 = e.mUnk_04 << 1;
        }
        e.mUnk_08 = 0x2000;
        func_ov010_021045ec(b, &e);
        if (c != 0) {
            f.x = mUnk_5c.x + mUnk_d44[1].x - mUnk_954[1].mUnk_04;
        } else {
            f.x = mUnk_5c.x + mUnk_d44[1].x + mUnk_954[1].mUnk_04;
        }
        f.y = mUnk_5c.y + mUnk_d44[1].y;
        f.z = 0x200000;
        if (func_ov019_0212f99c_inline(b->mUnk_7ac, 3)) {
            func_02022134(0x13, f);
        }
        func_02022134(0x14, f);
        func_02022134(0x15, f);
        func_02012398(0x151, (Unk02012038 *) &f);
    } else {
        if (mUnk_8ac == 0) {
            e.mUnk_04 = data_ov000_020c4ec4[c] * 0x1800;
            b->mUnk_b4 = e.mUnk_04;
        }
    }
}

void func_ov019_02130328(UnkStruct_0213746c *a, UnkStruct_021284e8 *b) {
    if ((u8) (data_ov000_020ca850 & 4)) {
        return;
    }
    if (data_ov000_020ca8d0 & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(b->mUnk_11c, 1)) {
        return;
    }
    UnkStruct_020391e8 e;
    u8 c = ((b->mUnk_5c.x - a->mUnk_5c.x) & 0x80000000) >> 31;
    if (func_ov019_0212f99c_inline(b->mUnk_7ac, 3) || func_ov011_0212bba4((UnkStruct_020986e0 *) b) == 1) {
        UnkStruct_02039208 f;
        e.mUnk_04 = data_ov019_0213704c[c];
        if (c != b->mUnk_2bd) {
            e.mUnk_04 = e.mUnk_04 << 1;
        }
        e.mUnk_08 = 0x2000;
        func_ov010_021045ec(b, &e);
        if (c != 0) {
            f.x = a->mUnk_5c.x + a->mUnk_d44[0].x - a->mUnk_954[0].mUnk_04;
        } else {
            f.x = a->mUnk_5c.x + a->mUnk_d44[0].x + a->mUnk_954[0].mUnk_04;
        }
        f.y = a->mUnk_5c.y + a->mUnk_d44[0].y;
        f.z = 0x200000;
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

void func_ov019_02130500(UnkStruct_0213746c *a, UnkStruct_021284e8 *b) {
    if ((u8) (data_ov000_020ca850 & 4)) {
        return;
    }
    if (data_ov000_020ca8d0 & 1) {
        return;
    }
    if (func_ov019_0212f99c_inline(b->mUnk_11c, 1)) {
        UnkStruct_020391e8 e;
        u8 c = ((b->mUnk_5c.x - a->mUnk_5c.x) & 0x80000000) >> 31;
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
        if (((UnkStruct_020986e0 *) b)->mUnk_340 == 5) {
            return;
        }
        if ((b->mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
            return;
        }
        func_ov042_0214bdf8(b);
    }
}

void func_ov019_02130674(UnkStruct_0213746c *a, UnkStruct_021284e8 *b) {
    if ((u8) (data_ov000_020ca850 & 4)) {
        return;
    }
    if (data_ov000_020ca8d0 & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(b->mUnk_11c, 2)) {
        return;
    }
    if (*(u16 *) ((u8 *) b + 0xc) != 0x23) {
        return;
    }
    if (((UnkStruct_020986e0 *) b)->mUnk_340 == 5) {
        return;
    }
    func_ov042_0214bdf8(b);
}

void func_ov019_021306fc(UnkStruct_0213746c *a, UnkStruct_021284e8 *b) {
    if ((u8) (data_ov000_020ca850 & 4)) {
        return;
    }
    if (data_ov000_020ca8d0 & 1) {
        return;
    }
    if (!func_ov019_0212f99c_inline(b->mUnk_11c, 1)) {
        return;
    }
    if (func_ov019_0212f99c_inline(b->mUnk_7ac, 3)) {
        if (b->mUnk_cc.y >= 0) {
            return;
        }
        if (b->mUnk_778 & 0x800000) {
            UnkStruct_02039208 f;
            s32 c = a->mUnk_5c.y;
            s32 d = a->mUnk_5c.x;
            s32 g = c + 0x4c000;
            f.x = d;
            f.y = g;
            f.z = 0x200000;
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

void UnkStruct_0213746c::func_v51() {
    UnkStruct_021284e8 *p = func_02020608(mUnk_11e);
    UnkStruct_020391e8 e;
    p->mUnk_b4 = data_ov019_0213704c[mUnk_3ee ^ 1];
    func_ov011_0212be70(p, 0x4000, 0, 0, 1, 0);
    s32 v = mUnk_870;
    func_ov019_02130ff8(0x1000);
    s32 w = mUnk_870 >> 12;
    func_02012398(0x1ae, (Unk02012038 *) &mUnk_5c);
    if (w > (v >> 12)) {
        s32 c = mUnk_80c.y - mUnk_5c.y + 0x18000;
        s32 d = mUnk_80c.x - mUnk_5c.x;
        e.mUnk_04 = d;
        e.mUnk_08 = c;
        func_ov000_0209ab90(data_ov019_02137180[w - 1], e.mUnk_04, e.mUnk_08, mUnk_11e);
    }
}

void UnkStruct_0213746c::func_v42() {
    UnkStruct_020391e8 e;
    s32 v = mUnk_870;
    func_ov019_02130ff8(0x800);
    s32 w = mUnk_870 >> 12;
    if (w > (v >> 12)) {
        s32 c = mUnk_80c.y - mUnk_5c.y + 0x18000;
        s32 d = mUnk_80c.x - mUnk_5c.x;
        e.mUnk_04 = d;
        e.mUnk_08 = c;
        func_ov000_0209ab90(data_ov019_02137180[w - 1], e.mUnk_04, e.mUnk_08, mUnk_11e);
    }
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
}

void UnkStruct_0213746c::func_v46() {
    func_ov019_021309b8();
}

void UnkStruct_0213746c::func_ov019_021309b8() {
    UnkStruct_021284e8 *p = func_02020608(0);
    s32 v = mUnk_5c.x - p->mUnk_5c.x;
    mUnk_3f4.func_ov019_02136f18();
    func_020121e4(0x1ba);
    func_020121e4(0x1be);
    mUnk_8be = 1;
    mUnk_8c1 = 1;
    mUnk_2cc = 0;
    mUnk_3ee = ((u32) v & 0x80000000) >> 31;
    func_ov000_0209ab90(6, mUnk_d44[mUnk_8b2].x, mUnk_d44[mUnk_8b2].y + 0x18000, 0);
    mUnk_764.func_ov000_020ab350();
    mUnk_7fc.x = mUnk_5c.x;
    mUnk_7fc.y = mUnk_5c.y;
    mUnk_7fc.z = mUnk_5c.z;
    mUnk_858.x = data_ov000_020c4ec4[mUnk_3ee] * 0xe00;
    mUnk_858.y = 0x5000;
    mUnk_858.z = 0;
    func_ov019_021366b8(data_ov019_02137378);
    func_ov019_0213651c(data_ov019_02137428);
    func_02012398(0x1af, (Unk02012038 *) &mUnk_5c);
    if (p->mUnk_778 & 0x800000) {
        func_02012398(0x1b2, (Unk02012038 *) &mUnk_5c);
    }
}

void UnkStruct_0213746c::func_v50() {
    UnkStruct_021284e8 *p = func_02020608(mUnk_11e);
    UnkStruct_020391e8 e;
    if (p->mUnk_778 & 0x800000) {
        func_02012398(0x1b2, (Unk02012038 *) &mUnk_5c);
    }
    p->mUnk_b4 = data_ov019_0213704c[mUnk_3ee ^ 1];
    func_ov011_0212be70(p, 0x4000, 0, 0, 1, 0);
    s32 v = mUnk_870;
    func_ov019_02130ff8(0x2000);
    s32 w = mUnk_870 >> 12;
    if (w > (v >> 12)) {
        s32 c = mUnk_80c.y - mUnk_5c.y + 0x18000;
        s32 d = mUnk_80c.x - mUnk_5c.x;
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
    f.x = h;
    f.y = g;
    f.z = 0x200000;
    func_02022b64(0xba, &f);
    func_02022b64(0xbb, &f);
    func_02022b64(0xbc, &f);
}

void UnkStruct_0213746c::func_v44() {
    UnkStruct_021284e8 *p = func_02020608(mUnk_11e);
    UnkStruct_020391e8 e;
    p->mUnk_b4 = data_ov019_0213704c[mUnk_3ee ^ 1];
    func_ov011_0212be70(p, 0x4000, 0, 0, 1, 0);
    s32 v = (s64) mUnk_870;
    func_ov019_02130ff8(0x1000);
    s32 w = mUnk_870 >> 12;
    if (w > v >> 12) {
        s32 c = mUnk_80c.y - mUnk_5c.y + 0x18000;
        s32 d = mUnk_80c.x - mUnk_5c.x;
        e.mUnk_04 = d;
        e.mUnk_08 = c;
        func_ov000_0209ab90(data_ov019_02137180[w - 1], e.mUnk_04, e.mUnk_08, mUnk_11e);
    }
}

void UnkStruct_0213746c::func_v43() {
    UnkStruct_020391e8 e;
    s32 v = mUnk_870;
    func_ov019_02130ff8(0x600);
    s32 w = mUnk_870 >> 12;
    if (w > (v >> 12)) {
        s32 c = mUnk_80c.y - mUnk_5c.y + 0x18000;
        s32 d = mUnk_80c.x - mUnk_5c.x;
        e.mUnk_04 = d;
        e.mUnk_08 = c;
        func_ov000_0209ab90(data_ov019_02137180[w - 1], e.mUnk_04, e.mUnk_08, mUnk_11e);
    }
    func_02012398(0x1ae, (Unk02012038 *) &mUnk_5c);
}
