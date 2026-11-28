#include "ov018/code_021313b8_ov018.h"

static inline BOOL func_ov018_021318d8_inline(s32 a, s32 b) {
    return a == b;
}

static inline BOOL func_ov018_021317f0_inline(Unk0213250cFn *a, Unk0213250cFn *b) {
    return *a == *b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_0213250c::func_ov018_021313b8(s32 a) {
    if (mUnk_538 == 0) {
        mUnk_3f4.func_02019440(3, 0, 0x800, 0);
        mUnk_57b = 0;
        mUnk_579 = 0;
        mUnk_538++;
    } else if (mUnk_538 != -1) {
        Unk02020608 *p = ((UnkStruct_020986e0 *) this)->func_ov000_020a069c(0, 0);
        s8 r = p->mUnk_11e;
        ((UnkStruct_020986e0 *) this)->func_ov000_020a0a70();
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08c4();
        s32 g = data_ov000_020cae0c[data_02085a7c];
        if (mUnk_5c.mUnk_08 + 0xc000 < g) {
            mUnk_d4 += 0x200;
            if (mUnk_d4 > 0x400) {
                mUnk_d4 = 0x400;
            }
        } else {
            mUnk_5c.mUnk_08 = g - 0xc000;
            mUnk_d4 = 0;
            mUnk_c4 = 0x200;
        }
        s32 t = mUnk_d0;
        if (mUnk_e0 == t) {
            if ((t > 0 && data_020cae1c[r] + data_020cada4[r] - 0x30000 < mUnk_5c.mUnk_04) ||
                (t < 0 && data_020cae1c[r] + 0x30000 > mUnk_5c.mUnk_04)) {
                mUnk_e0 = -mUnk_e0;
            }
        }
        mUnk_2bd = ((u32) mUnk_d0 & 0x80000000) >> 31;
        if (mUnk_e0 > 0 && mUnk_d0 > -0x200) {
            mUnk_9c.mUnk_06 += 0x800;
            s16 m = data_ov000_020c4ec8[0];
            if (mUnk_9c.mUnk_06 > m) {
                mUnk_9c.mUnk_06 = m;
            }
        } else if (mUnk_e0 < 0 && mUnk_d0 < 0x200) {
            mUnk_9c.mUnk_06 -= 0x800;
            s16 m = data_ov000_020c4ec8[1];
            if (mUnk_9c.mUnk_06 < m) {
                mUnk_9c.mUnk_06 = m;
            }
        }
        s32 v = mUnk_d0;
        if ((v < 0 ? -v : v) > 0x1000) {
            s16 w = func_02043b6c(-mUnk_d4, v * data_ov000_020c4ec4[mUnk_2bd]);
            mUnk_9c.mUnk_04 = w;
            func_02043604(&mUnk_9c.mUnk_04, w, 0x40, 0x800);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
        if (mUnk_9c.mUnk_06 == data_ov000_020c4ec8[mUnk_2bd]) {
            BOOL k = 1;
            if (mUnk_2bd == 0) {
                if (mUnk_5c.mUnk_04 > mUnk_4ec - 0x70000) {
                    k = 0;
                }
            } else {
                if (mUnk_5c.mUnk_04 < mUnk_4e8 + 0x70000) {
                    k = 0;
                }
            }
            if (k != 0 && func_ov018_021301ac(3) == 0) {
                mUnk_579 = 1;
                func_ov018_021317f0(data_ov018_021324b8, 0);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_0213250c::func_ov018_02131690(s32 a) {
    if (mUnk_538 == 0) {
        mUnk_c4 = 0x100;
        mUnk_3f4.func_02019440(3, 0, 0x800, 0);
        mUnk_57b = 0;
        mUnk_5c.mUnk_04 += 0x30000;
        mUnk_4c8.mUnk_04 = mUnk_5c.mUnk_04;
        mUnk_4c8.mUnk_08 = mUnk_5c.mUnk_08;
        mUnk_4c8.mUnk_0c = mUnk_5c.mUnk_0c;
        mUnk_538++;
    } else if (mUnk_538 != -1) {
        if ((mUnk_334 & data_0208af3c) != 0) {
            func_ov010_0211f2ec(func_02020608(0));
            mUnk_4e8 = data_020cae1c[0];
            mUnk_4ec = mUnk_4e8 + 0x100000;
            data_ov000_020ca880 &= ~1;
            data_ov000_020ca898 &= ~0x10;
            func_ov018_021317f0(data_ov018_021324c0, 0);
            for (s32 i = 0; i < 4; i++) {
                mUnk_569[i] = 0;
            }
            mUnk_575 = 4;
            func_ov018_021300dc(3);
            mUnk_57a = 1;
        }
    }
    return 1;
}

BOOL UnkStruct_0213250c::func_ov018_021317f0(Unk0213250cFn a, s32 b) {
    if (!(mUnk_530 == a)) {
        if (mUnk_530 != 0) {
            mUnk_538 = -1;
            (this->*mUnk_530)(b);
        }
        mUnk_530 = a;
        if (mUnk_530 != 0) {
            mUnk_538 = 0;
            (this->*mUnk_530)(b);
        }
    }
    return 1;
}

void UnkStruct_0213250c::func_ov000_0209ce08() {
    if (mUnk_53c != 0) {
        return;
    }
    UnkStruct_0209a0f4 *p = (UnkStruct_0209a0f4 *) func_02020608(mUnk_11e);
    UnkStruct_02039208 *q = &p->mUnk_5c;
    UnkStruct_02039208 v;
    v.mUnk_04 = q->mUnk_04;
    v.mUnk_08 = q->mUnk_08;
    v.mUnk_0c = q->mUnk_0c;
    if (func_ov018_021318d8_inline(p->mUnk_7ac, 3)) {
        func_02012398(0x1af, (Unk02012038 *) &mUnk_5c);
        func_02012398(0x14e, (Unk02012038 *) &mUnk_5c);
        func_ov018_02132164(90);
        func_020200d4(0, 10);
    } else {
        func_02012398(0x1b2, (Unk02012038 *) &mUnk_5c);
        func_ov018_02132164(60);
    }
    if (mUnk_53e < 90) {
        p->func_v20(0x4480, 0, 1, 1, 0);
        p->mUnk_b4 = mUnk_2bd != 0 ? -0x3000 : 0x3000;
    } else {
        p->func_v20(0x4480, 0, 1, 1, 0);
        p->mUnk_b4 = mUnk_2bd != 0 ? 0x1800 : -0x1800;
    }
    v.mUnk_0c += 0x40000;
    if (func_ov018_021318d8_inline(p->mUnk_7ac, 4) || func_ov018_021318d8_inline(p->mUnk_7ac, 0)) {
        func_02022b64(0xe2, &v);
    } else {
        func_02022b64(0xe1, &v);
    }
    if (mUnk_53e >= 90) {
        mUnk_3f4.func_02019440(0, 0x40000000, 0x800, 0);
        mUnk_49c.func_02018c74(0, 0x40000000, 0x800, 0);
        mUnk_57c = mUnk_57b;
        mUnk_57b = 2;
        if (func_ov018_021318d8_inline(p->mUnk_7ac, 3)) {
            func_ov018_021317f0(data_ov018_021324d0, 0);
        } else {
            func_ov018_021317f0(data_ov018_021324c8, 0);
        }
    }
}

void UnkStruct_0213250c::func_ov000_0209cbf8() {
    if (mUnk_53c != 0) {
        return;
    }
    if (mUnk_524 != 0) {
        return;
    }
    UnkStruct_0209a0f4 *p = (UnkStruct_0209a0f4 *) func_02020608(mUnk_11e);
    UnkStruct_02039208 *q = &p->mUnk_5c;
    UnkStruct_02039208 v;
    v.mUnk_04 = q->mUnk_04;
    v.mUnk_08 = q->mUnk_08;
    v.mUnk_0c = q->mUnk_0c;
    func_02012398(0x1ae, (Unk02012038 *) &mUnk_5c);
    func_ov018_02132164(30);
    p->mUnk_b4 = -p->mUnk_b4;
    p->func_v20(0x4480, 0, 1, 1, 0);
    if (mUnk_53e >= 90) {
        mUnk_3f4.func_02019440(0, 0x40000000, 0x800, 0);
        mUnk_49c.func_02018c74(0, 0x40000000, 0x800, 0);
        mUnk_57c = mUnk_57b;
        mUnk_57b = 2;
        func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
        func_ov018_021317f0(data_ov018_021324d8, 0);
    }
}

void UnkStruct_0213250c::func_ov000_0209d84c() {
    if (mUnk_53c != 0) {
        return;
    }
    func_ov018_02132164(10);
    func_02012398(0x1ae, (Unk02012038 *) &mUnk_5c);
    if (mUnk_53e < 90) {
        return;
    }
    mUnk_3f4.func_02019440(0, 0x40000000, 0x800, 0);
    mUnk_49c.func_02018c74(0, 0x40000000, 0x800, 0);
    mUnk_57c = mUnk_57b;
    mUnk_57b = 2;
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    func_ov018_021317f0(data_ov018_021324e0, 0);
}

// non-matching: bcc to the end after cmp r0, #90 at +0x20c, with no ldr r1, [sp, #16], ldr r0, [r7, #96] and cmp r1, r0 before the b, not bcs over them; pool loads and branch targets after it differ by 0x10; size 0x40c vs 0x41c
void UnkStruct_0213250c::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    UnkStruct_0209a0f4 *p = (UnkStruct_0209a0f4 *) b;
    UnkStruct_02039208 *q = &p->mUnk_5c;
    UnkStruct_02039208 v;
    v.mUnk_04 = q->mUnk_04;
    v.mUnk_08 = q->mUnk_08;
    v.mUnk_0c = q->mUnk_0c;
    if (mUnk_53c != 0) {
        return;
    }
    if (mUnk_524 != 0) {
        return;
    }
    s32 r = 0;
    if (func_ov011_0212bba4(b) == 1) {
        s32 i = func_ov000_0209acd4(this, &mUnk_5c);
        UnkStruct_020391e8 w(0);
        w.mUnk_04 = data_ov018_021323a0[i];
        w.mUnk_08 = 0x2000;
        p->func_v27(&w);
        mUnk_524 = 8;
        func_02012398(0x151, (Unk02012038 *) &mUnk_5c);
        func_02022b64(0x56, &v);
        func_02022b64(0x57, &v);
    } else {
        Unk0213250cFn t = data_ov018_02132488;
        if (func_ov018_021317f0_inline(&mUnk_530, &t)) {
            s32 k = mUnk_34c;
            if (p->mUnk_7ac == 4) {
                mUnk_34c = -1;
            }
            r = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x480, 1, 1);
            mUnk_34c = k;
        }
        if (r == 1) {
            if (func_ov018_021318d8_inline(p->mUnk_7ac, 3)) {
                func_02012398(0x1af, (Unk02012038 *) &mUnk_5c);
                func_ov018_02132164(90);
                func_020200d4(0, 10);
            } else {
                if (func_ov018_021318d8_inline(p->mUnk_7ac, 4)) {
                    func_02012398(0x6e, (Unk02012038 *) &mUnk_5c);
                    func_02022b64(0xe2, &v);
                }
                func_ov018_02132164(30);
            }
            if (mUnk_53e >= 90) {
                if (func_ov018_021318d8_inline(p->mUnk_7ac, 3)) {
                    func_ov018_021317f0(data_ov018_021324f0, 0);
                } else {
                    func_ov018_021317f0(data_ov018_021324e8, 0);
                }
            }
        } else if (r == 2) {
            func_02012398(0x149, (Unk02012038 *) &mUnk_5c);
        } else if (func_ov018_021318d8_inline(p->mUnk_7ac, 3)) {
            if (mUnk_57d == 0) {
                r = 1;
                if (mUnk_2bd == 0) {
                    if (mUnk_5c.mUnk_04 > v.mUnk_04) {
                        r = 0;
                    }
                } else {
                    if (mUnk_5c.mUnk_04 < v.mUnk_04) {
                        r = 0;
                    }
                }
                p->mUnk_b4 = func_ov000_0209acd4(this, &mUnk_5c) != 0 ? -0x3000 : 0x3000;
                if (r != 0) {
                    mUnk_d0 = -mUnk_d0;
                }
                mUnk_57d = 1;
                mUnk_24c = 0;
                UnkStruct_02039208 u;
                u.mUnk_04 = mUnk_5c.mUnk_04;
                u.mUnk_08 = mUnk_5c.mUnk_08;
                u.mUnk_0c = mUnk_5c.mUnk_0c;
                if (mUnk_2bd == 0) {
                    if (mUnk_5c.mUnk_04 > v.mUnk_04) {
                        u.mUnk_04 = u.mUnk_04 - 0x10000;
                    } else {
                        u.mUnk_04 = u.mUnk_04 + 0x10000;
                    }
                } else {
                    if (mUnk_5c.mUnk_04 < v.mUnk_04) {
                        u.mUnk_04 = u.mUnk_04 + 0x10000;
                    } else {
                        u.mUnk_04 = u.mUnk_04 - 0x10000;
                    }
                }
                func_02022134(8, u);
                func_02022134(9, u);
                func_02022134(10, u);
                func_02012398(0x151, (Unk02012038 *) &mUnk_5c);
            }
        } else {
            p->func_v25((UnkStruct_0209a0f4 *) this, 0, 0x4000, 0);
        }
    }
}

void UnkStruct_0213250c::func_ov018_02132164(s32 a) {
    mUnk_53e += a;
    if (a > 10 || mUnk_53e >= 90) {
        s32 t = mUnk_53e;
        if (t > 90) {
            t = 90;
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_0209ab90(data_ov018_021323d4[t / 30 - 1], 0, 0x18000, 0);
    }
    mUnk_576 = 1;
    if (a == 10) {
        mUnk_53c = 4;
    } else {
        mUnk_53c = 80;
    }
    if (a < 30) {
        return;
    }
    mUnk_3f4.func_02019440(0, 0x40000000, 0x800, 0);
    mUnk_49c.func_02018c74(0, 0x40000000, 0x800, 0);
    mUnk_57c = mUnk_57b;
    mUnk_57b = 2;
}

BOOL UnkStruct_0213250c::func_ov018_02132268() {
    void *a = func_02009cb4(0x4df);
    void *b = func_02009cb4(0x4de);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) a, b, 0, 0, 0) == 0) {
        return 0;
    }
    void *c = func_02009cb4(0x4e0);
    return mUnk_49c.func_02018cf4((Unk02018e74B *) &mUnk_3f4.mUnk_04, c, 0, (u32) mUnk_3f4.mUnk_5c) != 0;
}

BOOL UnkStruct_0213250c::func_ov018_021322fc() {
    func_02009c64(0x4df, 0);
    func_02009c64(0x4de, 0);
    func_02009c64(0x4e0, 0);
    func_ov050_0214822c();
    func_ov040_021462c8();
    return 1;
}

UnkStruct_0213250c *func_ov018_02132344(void) {
    return new UnkStruct_0213250c();
}
