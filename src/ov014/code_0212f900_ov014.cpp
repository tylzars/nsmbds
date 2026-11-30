#include "ov014/code_0212f900.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030a4::~UnkStruct_020030a4() {}

UnkStruct_021330fc::~UnkStruct_021330fc() {}

BOOL UnkStruct_021330fc::func_ov014_0212faa8() {
    func_ov000_020a4658((u8 *) &mUnk_4e8);
    mUnk_5b8.func_0201c01c();
    mUnk_628.func_0201c01c();
    mUnk_698.func_0201c01c();
    return 1;
}

void UnkStruct_021330fc::func_ov014_0212faf8() {
    mUnk_3f4.func_020196dc(2, (Unk020196dc *) &mUnk_728);
    mUnk_3f4.func_020196dc(3, (Unk020196dc *) &mUnk_738);
    mUnk_3f4.func_020196dc(5, (Unk020196dc *) &mUnk_708);
    mUnk_3f4.func_020196dc(6, (Unk020196dc *) &mUnk_718);
}

BOOL UnkStruct_021330fc::func_ov014_0212fb64() {
    func_ov014_02132264();
    if (mUnk_778 != 0) {
        mUnk_778--;
    }
    if (mUnk_77e != 0) {
        mUnk_77e--;
    }
    if (mUnk_79a != 0) {
        mUnk_79a--;
    }
    if (mUnk_7a0 != 0) {
        mUnk_7a0--;
    }
    if (mUnk_7a2 != 0) {
        mUnk_7a2--;
        if (mUnk_7a2 == 1) {
            mUnk_4b8 = 0;
        }
        func_ov014_0213209c();
    }
    func_ov014_02132d00(0);
    func_ov014_021320f0();
    if (mUnk_7b3 != 0) {
        {
            UnkStruct_02039208 v = mUnk_708;
            func_0202004c((Unk0202004c *) &v);
        }
        func_0202002c(1);
    }
    if (mUnk_79c != 0) {
        mUnk_5b8.func_v2();
        mUnk_698.func_v2();
        mUnk_628.func_v2();
    }
    if (mUnk_7ae != 0) {
        func_ov010_020fa838(mUnk_5c.mUnk_04);
        mUnk_760 &= ~4;
    }
    func_ov000_020a4714((u8 *) &mUnk_4e8);
    mUnk_75c = func_02020608(data_02085a7c)->mUnk_cc.mUnk_08;
    return 1;
}

BOOL UnkStruct_021330fc::func_ov014_0212fd00() {
    if (func_v13(0xa0, data_0208b720) == 0) {
        return 0;
    }
    mUnk_748 = mUnk_5c.mUnk_04;
    mUnk_5c.mUnk_04 += 0x48000;
    func_ov000_020a47a0((UnkStruct_020a4820 *) mUnk_120, (Unk020ca8b8 *) this, &data_ov014_02132f9c, 0);
    ((UnkStruct_020a4820 *) mUnk_120)->mUnk_aa = 3;
    ((UnkStruct_020a4820 *) mUnk_120)->mUnk_8c = -0xc000;
    ((UnkStruct_020a4820 *) mUnk_120)->mUnk_90 = 0xc000;
    ((UnkStruct_020a4820 *) mUnk_120)->mUnk_94 = -0x30000;
    ((UnkStruct_020a4820 *) mUnk_120)->mUnk_98 = 0x30000;
    ((UnkStruct_020a4820 *) mUnk_120)->mUnk_9c = 0;
    mUnk_7aa = 0xff;
    func_ov014_021320f0();
    func_ov000_020a47a0(&mUnk_4e8, (Unk020ca8b8 *) this, &data_ov014_02132fb8, 0);
    mUnk_4e8.mUnk_9c = 1;
    mUnk_3ec = 2;
    mUnk_f0 = 0x1200;
    mUnk_f4 = 0x1200;
    mUnk_f8 = 0x1200;
    ((UnkStruct_020abcfc *) &mUnk_1d0)
        ->func_ov000_020ab010((s32) this, &data_ov014_02132f84, 0, &data_ov014_02132f74, 0);
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_a2 = data_ov000_020c4ec8[mUnk_2bd];
    mUnk_754 = 0;
    mUnk_782 = 0;
    s32 t = mUnk_754;
    mUnk_4a4 = 0;
    mUnk_4a8 = 0x40000;
    mUnk_4b0 = 0;
    mUnk_4b4 = t;
    u8 u = func_ov000_0209a0e8() > 16 ? 1 : 0;
    mUnk_77c = u + 0x100;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_786 = 0;
    mUnk_77a = 0;
    mUnk_780 = 0;
    mUnk_760 = 0;
    mUnk_796 = 0;
    mUnk_778 = 0;
    mUnk_7b0 = 0;
    mUnk_776 = 0x80;
    mUnk_774 = 0;
    mUnk_798 = 0;
    mUnk_79c = 0;
    mUnk_7a4 = 0;
    mUnk_7ae = 0;
    mUnk_76c = 0;
    mUnk_770 = 0;
    mUnk_3e9 = 1;
    mUnk_7b3 = 0;
    mUnk_4b4 = 0x6000;
    mUnk_36c.mUnk_04 = 0x100;
    mUnk_36c.mUnk_08 = 0x100;
    mUnk_378.mUnk_04 = 0x100;
    mUnk_378.mUnk_08 = 0x100;
    mUnk_3b4 = 1;
    func_ov014_02132d68(data_ov014_021330d8, 0);
    return 1;
}

BOOL UnkStruct_021330fc::func_ov014_0212ff24() {
    void *a = func_02009cb4(0x583);
    void *b = func_02009cb4(0x582);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) a, b, 0, 0, 0) == 0) {
        return 0;
    }
    void *c = func_02009cb4(0x584);
    return mUnk_4bc.func_02018cf4((Unk02018e74B *) &mUnk_3f4.mUnk_04, c, 0, (u32) mUnk_3f4.mUnk_5c) != 0;
}

BOOL UnkStruct_021330fc::func_ov014_0212ffbc() {
    s32 s = mUnk_7b4;
    if (s == 0) {
        mUnk_7b4 = s + 1;
        UnkStruct_02039208 v = mUnk_5c;
        v.mUnk_08 += 0x40000;
        func_ov000_020a0b64(0x5d, 0, &v, 0, 0, 0);
        data_ov000_020cac80 = 0;
        mUnk_760 |= 8;
        v.mUnk_08 = mUnk_5c.mUnk_08;
        v.mUnk_08 += 0x10000;
        func_02022134(0, v);
        func_02022134(1, v);
        func_02022134(2, v);
        func_02022134(3, v);
        func_02022134(4, v);
        func_02022134(5, v);
        ((UnkStruct_020986e0 *) this)->func_ov000_02099884(1);
    }
    return 1;
}

BOOL UnkStruct_021330fc::func_ov014_021300b8() {
    s32 s = mUnk_7b4;
    if (s == 0) {
        mUnk_2cd = 2;
        mUnk_7b4 = mUnk_7b4 + 1;
        data_ov000_020ca298 = 0;
        mUnk_7ae = 0;
        data_ov000_020ca8c0 |= 1;
        func_02011e3c(0x3c);
        mUnk_3e6 = 1;
        mUnk_7de = 0;
        func_ov014_02131a18();
        if (mUnk_7a4 == 0) {
            func_02020608(data_ov000_020ca298)->mUnk_7b7 = 0;
        }
    } else if (s != -1) {
        UnkStruct_02039208 v = mUnk_5c;
        v.mUnk_08 += 0x10000;
        mUnk_76c = func_02022824(mUnk_76c, 6, v, 0, 0, 0, (s32 *) func_02021cfc());
        mUnk_770 = func_02022824(mUnk_770, 7, v, 0, 0, 0, (s32 *) func_02021cfc());
        func_ov014_02131a18();
        if (mUnk_2cd == 1) {
            func_02012398(0x62, (Unk02012038 *) &mUnk_5c);
            func_02012398(0x1b3, (Unk02012038 *) &mUnk_5c);
        }
        if (mUnk_2cd == 0) {
            mUnk_f0 -= 0x200;
            if (mUnk_f0 <= 0) {
                mUnk_f0 = 0;
            }
            mUnk_f4 = mUnk_f0;
            mUnk_f8 = mUnk_f0;
            if (mUnk_f0 == 0) {
                func_02012398(0x63, (Unk02012038 *) &mUnk_5c);
                func_ov014_02132d68(data_ov014_02132ff8, 0);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021330fc::func_ov014_0213028c() {
    s32 s = mUnk_7b4;
    if (s == 0) {
        mUnk_2cd = 0x80;
        mUnk_7b4 = mUnk_7b4 + 1;
        if (mUnk_7a4 == 0) {
            ((UnkStruct_020986e0 *) func_02020608(mUnk_7b2))->func_ov000_0209d2a0();
        }
        mUnk_3f4.func_02019440(5, 0x40000000, 0x800, 0);
        mUnk_4bc.func_02018c74(3, 0x40000000, 0x800, 0);
        mUnk_780 = 0;
        if (func_ov014_02131650() != 0) {
            func_02011e3c(0x1e);
        }
    } else if (s != -1) {
        s32 t = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
        if (mUnk_780 != 0) {
            mUnk_780--;
        }
        if (mUnk_780 == 0 && t == 0x2c000) {
            mUnk_780 = 3;
            func_02012398(0x61, (Unk02012038 *) &mUnk_5c);
            func_ov010_020f982c(4, mUnk_2be);
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            func_02012398(0x8a, (Unk02012038 *) &mUnk_5c);
            func_ov014_02132d68(data_ov014_021330e0, 0);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
        mUnk_4bc.func_02018c54();
    }
    return 1;
}

BOOL UnkStruct_021330fc::func_ov014_0213040c() {
    s32 s = mUnk_7b4;
    if (s == 0) {
        mUnk_7b4 = s + 1;
        mUnk_3f4.func_02019440(1, 0x40000000, 0x800, 0);
        mUnk_4bc.func_02018c74(1, 0x40000000, 0x800, 0);
        UnkStruct_02039208 v = mUnk_5c;
        v = UnkStruct_02039208(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + 0x4c000, mUnk_5c.mUnk_0c);
        func_02022134(11, v);
        func_02022134(12, v);
        func_02022134(13, v);
        func_02022134(14, v);
        func_02022134(15, v);
        mUnk_7ae = 0;
        data_ov000_020cad08 |= 1;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_a2 = 0;
        mUnk_2cc = 0x40;
        mUnk_796 = 1;
    } else if (s != -1) {
        if (mUnk_7a4 == 0) {
            Unk02020608 *p = func_02020608(mUnk_7b2);
            UnkStruct_02039208 *w = &p->mUnk_5c;
            s32 z = w->mUnk_0c;
            s32 x = w->mUnk_04;
            s32 y = mUnk_718.mUnk_08;
            p->mUnk_5c.mUnk_04 = x;
            p->mUnk_5c.mUnk_08 = y;
            p->mUnk_5c.mUnk_0c = z;
            if (mUnk_798 != 0) {
                p->mUnk_cc.mUnk_04 = 0;
                p->mUnk_b4 = 0;
            }
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            func_ov014_02132d68(data_ov014_02133030, 0);
            func_ov010_020f982c(4, mUnk_2be);
            mUnk_798 = 0;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
        mUnk_4bc.func_02018c54();
    }
    return 1;
}

BOOL UnkStruct_021330fc::func_ov014_021305f8() {
    s32 s = mUnk_7b4;
    if (s == 0) {
        mUnk_7b4 = s + 1;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_3f4.func_02019440(6, 0x40000000, 0x800, 0);
        mUnk_4bc.func_02018c74(5, 0x40000000, 0x800, 0);
        data_ov000_020cad08 |= 1;
    } else if (s != -1) {
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        ((UnkStruct_020986e0 *) this)->func_ov000_020991f8();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            func_02012398(0x8a, (Unk02012038 *) &mUnk_5c);
            func_ov014_02132d68(data_ov014_02132fe0, 0);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
        mUnk_4bc.func_02018c54();
    }
    return 1;
}

BOOL UnkStruct_021330fc::func_ov014_02130700() {
    s32 s = mUnk_7b4;
    if (s == 0) {
        mUnk_7b4 = s + 1;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_794 = func_ov000_0209acd4(this, &mUnk_5c);
        mUnk_790 = 0x2000;
        mUnk_768 = 0;
        mUnk_792 = 0x80;
        mUnk_796 = 1;
    } else if (s != -1) {
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        ((UnkStruct_020986e0 *) this)->func_ov000_020991f8();
        mUnk_768 = mUnk_768 + (u16) mUnk_790;
        mUnk_790 = mUnk_790 - mUnk_792;
        if (mUnk_790 <= 0x100) {
            mUnk_790 = 0x100;
        }
        if (mUnk_794 != 0) {
            mUnk_a2 = (s16) mUnk_a2 + mUnk_790;
        } else {
            mUnk_a2 = (s16) mUnk_a2 - mUnk_790;
        }
        if (mUnk_768 >= 0x10000) {
            if ((s16) mUnk_a2 < 0x4000 && (s16) mUnk_a2 > -0x4000) {
                mUnk_792 = 0x100;
                if ((s16) mUnk_a2 < 0x400 && (s16) mUnk_a2 > -0x400) {
                    mUnk_a2 = 0;
                    func_ov014_02132d68(data_ov014_02132fe8, 0);
                }
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021330fc::func_ov014_02130858() {
    s32 s = mUnk_7b4;
    if (s == 0) {
        Unk02020608 *p = func_02020608(mUnk_7b2);
        mUnk_7b1 = mUnk_7b2;
        ((UnkStruct_020986e0 *) p)->func_ov000_0209d2a0();
        UnkStruct_02039208 v;
        UnkStruct_02039208 *w = &p->mUnk_5c;
        v.mUnk_04 = w->mUnk_04;
        v.mUnk_08 = w->mUnk_08;
        v.mUnk_0c = w->mUnk_0c;
        Unk02020608A *q = &p->mUnk_cc;
        s32 f = v.mUnk_04 < mUnk_5c.mUnk_04 ? -0x6000 : 0x6000;
        q->mUnk_04 = f;
        p->mUnk_b4 = f;
        s32 z = ((s32 *) q)[3];
        s32 y = q->mUnk_08;
        s32 x = q->mUnk_04;
        p->mUnk_cc.mUnk_04 = x;
        p->mUnk_cc.mUnk_08 = y;
        p->mUnk_d8 = z;
        func_ov011_0212beb8((UnkStruct_0209a0f4 *) p, 0x3800, 8, 1, 1, 0);
        s32 t = mUnk_758;
        s32 c = v.mUnk_0c;
        s32 a = v.mUnk_04;
        v.mUnk_08 = t;
        p->mUnk_5c.mUnk_04 = a;
        p->mUnk_5c.mUnk_08 = t;
        p->mUnk_5c.mUnk_0c = c;
        p->mUnk_77c |= 0x80000000;
        mUnk_7b4 = mUnk_7b4 + 1;
        mUnk_3f4.func_02019440(2, 0x40000000, 0x800, 0);
        mUnk_4bc.func_02018c74(4, 0x40000000, 0x800, 0);
        mUnk_5b0 = data_ov014_02133010;
    } else if (s == -1) {
        func_02020608(mUnk_7b1)->mUnk_778 &= ~0x80000;
    } else {
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        ((UnkStruct_020986e0 *) this)->func_ov000_020991f8();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            func_ov014_02132d68(data_ov014_021330a0, 0);
            mUnk_78c = 0;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
        mUnk_4bc.func_02018c54();
    }
    return 1;
}

// non-matching: frame, regs, order: `ldr r2, [r4, #100]` before `ldr r3, [r4, #96]` with `add r2, r2, #311296`, `str
// r3, [sp, #8]` and `str r2, [sp, #12]`, not `ldr r3, [r4, #100]` first with `add r3, r3, #311296`, `str r2, [sp, #8]`
// and `str r3, [sp, #12]`; the second copy uses `add r1, r0, #92` as base, not `add r3, r0, #92`; 14 words differ
BOOL UnkStruct_021330fc::func_ov014_02130a44() {
    s32 s = mUnk_7b4;
    if (s == 0) {
        mUnk_7b4 = s + 1;
        mUnk_3f4.func_02019440(1, 0x40000000, 0x800, 0);
        mUnk_4bc.func_02018c74(1, 0x40000000, 0x800, 0);
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_2cc = 0x20;
        UnkStruct_02039208 v = mUnk_5c;
        s32 z = mUnk_5c.mUnk_0c;
        s32 y = mUnk_5c.mUnk_08;
        s32 x = mUnk_5c.mUnk_04;
        v.mUnk_04 = x;
        v.mUnk_08 = y + 0x4c000;
        v.mUnk_0c = z;
        func_02022134(11, v);
        func_02022134(12, v);
        func_02022134(13, v);
        func_02022134(14, v);
        func_02022134(15, v);
    } else if (s != -1) {
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        ((UnkStruct_020986e0 *) this)->func_ov000_020991f8();
        Unk02020608 *p = func_02020608(mUnk_7b2);
        UnkStruct_02039208 w;
        UnkStruct_02039208 *q = &p->mUnk_5c;
        s32 x = q->mUnk_04;
        s32 y = q->mUnk_08;
        s32 z = q->mUnk_0c;
        w.mUnk_04 = x;
        w.mUnk_08 = y;
        w.mUnk_0c = z;
        s32 t = mUnk_718.mUnk_08;
        w.mUnk_08 = t;
        p->mUnk_5c.mUnk_04 = x;
        p->mUnk_5c.mUnk_08 = t;
        p->mUnk_5c.mUnk_0c = z;
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && mUnk_2cc == 0) {
            func_ov014_02132d68(data_ov014_02133028, 0);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
        mUnk_4bc.func_02018c54();
    }
    return 1;
}

static inline BOOL func_ov014_02130c10_inline(Unk021330fcFn *a, Unk021330fcFn *b) {
    return *a == *b;
}

BOOL UnkStruct_021330fc::func_ov014_02130c10() {
    s32 s = mUnk_7b4;
    if (s == 0) {
        mUnk_7b4 = s + 1;
        mUnk_3f4.func_02019440(7, 0x40000000, 0x800, 0);
        mUnk_4bc.func_02018c74(2, 0x40000000, 0x800, 0);
        mUnk_c4 = 0x200;
    } else if (s != -1) {
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08c4();
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        ((UnkStruct_020986e0 *) this)->func_ov000_020991f8();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            Unk021330fcFn t = data_ov014_02132ff0;
            if (func_ov014_02130c10_inline(&mUnk_5a8, &t)) {
                func_ov014_02132d68(mUnk_5b0, 0);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
        mUnk_4bc.func_02018c54();
    }
    return 1;
}
