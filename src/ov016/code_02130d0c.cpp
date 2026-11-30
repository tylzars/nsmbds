#include "ov016/code_02130d0c.h"

static inline BOOL func_ov016_02131b38_inline(s32 a, s32 b) {
    return a == b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {
}

BOOL UnkStruct_02133a9c::func_ov016_02130d0c() {
    s8 s = mUnk_985;
    if (s == 0) {
        mUnk_985 = s + 1;
        Unk02020608 *p = func_02020608(mUnk_981);
        mUnk_983 = mUnk_981;
        ((UnkStruct_020986e0 *) p)->func_ov000_0209d2a0();
        UnkStruct_02039208 v;
        {
            UnkStruct_02039208 *a = &p->mUnk_5c;
            v.mUnk_04 = a->mUnk_04;
            v.mUnk_08 = a->mUnk_08;
            v.mUnk_0c = a->mUnk_0c;
        }
        UnkStruct_02039208 *q = (UnkStruct_02039208 *) &p->mUnk_cc;
        s32 x;
        if (v.mUnk_04 < mUnk_5c.mUnk_04) {
            x = -0x6000;
        } else {
            x = 0x6000;
        }
        q->mUnk_04 = x;
        p->mUnk_b4 = x;
        s32 c = q->mUnk_0c;
        s32 b = q->mUnk_08;
        s32 d = q->mUnk_04;
        p->mUnk_cc.mUnk_04 = d;
        p->mUnk_cc.mUnk_08 = b;
        p->mUnk_d8 = c;
        ((UnkStruct_0209a0f4 *) p)->func_ov011_0212beb8(0x3800, 8, 1, 1, 0);
        s32 y = mUnk_92c;
        s32 z = v.mUnk_0c;
        s32 w = v.mUnk_04;
        v.mUnk_08 = y;
        p->mUnk_5c.mUnk_04 = w;
        p->mUnk_5c.mUnk_08 = y;
        p->mUnk_5c.mUnk_0c = z;
        p->mUnk_77c |= 0x80000000;
        mUnk_d0 = 0;
        mUnk_d4 = 0x3000;
    } else if (s == -1) {
        Unk02020608 *p = func_02020608(mUnk_983);
        p->mUnk_778 &= ~0x80000;
        func_ov016_02132578();
    } else {
        u32 f = 0;
        if (mUnk_5c.mUnk_08 >= mUnk_930) {
            mUnk_5c.mUnk_08 = mUnk_930;
            f = 1;
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && f != 0) {
            mUnk_d0 = 0;
            func_ov016_02133544(&data_ov016_02133c18);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_02133a9c::func_ov016_02130eb8() {
    s8 s = mUnk_985;
    if (s == 0) {
        mUnk_985 = s + 1;
        s32 z = 0;
        mUnk_3f4.func_02019440(5, 0x40000000, 0x800, z);
        mUnk_2cc = 0x20;
        mUnk_930 = mUnk_5c.mUnk_08;
        mUnk_d0 = 0;
        mUnk_d4 = -0x3000;
        mUnk_3e9 = 1;
    } else if (s == -1) {
        mUnk_3e9 = 0;
    } else {
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        Unk02020608 *p = func_02020608(mUnk_981);
        UnkStruct_02039208 v;
        UnkStruct_02039208 *a = &p->mUnk_5c;
        s32 w = a->mUnk_04;
        v.mUnk_04 = w;
        v.mUnk_08 = a->mUnk_08;
        s32 z = a->mUnk_0c;
        v.mUnk_0c = z;
        s32 y = mUnk_8ec.mUnk_08 + 0x6000;
        v.mUnk_08 = y;
        p->mUnk_5c.mUnk_04 = w;
        p->mUnk_5c.mUnk_08 = y;
        p->mUnk_5c.mUnk_0c = z;
        if (mUnk_5c.mUnk_08 <= mUnk_930 - 0x8000) {
            mUnk_5c.mUnk_08 = mUnk_930 - 0x8000;
        }
        s32 r = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
        if (r == 0xf000) {
            func_ov016_02133544(&data_ov016_02133c20);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_02133a9c::func_ov016_02130ff4() {
    s8 s = mUnk_985;
    if (s == 0) {
        mUnk_985 = s + 1;
        mUnk_3f4.func_02019440(3, 0x40000000, 0x800, 0);
        if (mUnk_5c.mUnk_08 <= mUnk_920) {
            mUnk_d4 = 0x3800;
        } else {
            mUnk_d4 = 0x2000;
        }
        if (mUnk_94c != 0) {
            func_ov010_020f98f4();
            mUnk_94c = 0;
        }
        s32 z = 0;
        mUnk_d0 = z;
        *(s32 *) ((u8 *) this + 0xbc) = -0x300;
        *(s32 *) ((u8 *) this + 0xe0) = z;
        *(s32 *) ((u8 *) this + 0xe4) = -0x4000;
        *(s32 *) ((u8 *) this + 0xe8) = z;
        func_ov016_021323d0();
        func_02012398(0xc4, (Unk02012038 *) &mUnk_5c);
    } else if (s != -1) {
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        u32 f = 0;
        if (mUnk_5c.mUnk_08 <= mUnk_91c) {
            mUnk_5c.mUnk_08 = mUnk_91c;
            f = 1;
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && f != 0) {
            func_ov016_02133544(&data_ov016_02133be0);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_02133a9c::func_ov016_02131128() {
    s8 s = mUnk_985;
    if (s == 0) {
        mUnk_985 = s + 1;
        s32 z = 0;
        mUnk_3f4.func_02019440(4, 0x40000000, 0x800, z);
        mUnk_d4 = -0x3000;
        func_ov016_021323d0();
        func_02012398(0xc4, (Unk02012038 *) &mUnk_5c);
        func_ov010_020f982c(7, mUnk_2be);
        mUnk_94c = 1;
    } else if (s == -1) {
        func_ov016_021325e8();
    } else {
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        u32 f = 0;
        if (mUnk_5c.mUnk_08 <= mUnk_91c) {
            mUnk_5c.mUnk_08 = mUnk_91c;
            f = 1;
        }
        if (mUnk_5c.mUnk_08 < mUnk_91c + 0x8000) {
            func_ov016_021325e8();
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && f != 0) {
            if (mUnk_94c != 0) {
                func_ov010_020f98f4();
                mUnk_94c = 0;
            }
            func_ov016_02133544(&data_ov016_02133be0);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_02133a9c::func_ov016_02131258() {
    s8 s = mUnk_985;
    if (s == 0) {
        mUnk_985 = s + 1;
        s32 z = 0;
        mUnk_3f4.func_02019440(z, z, 0x800, z);
        mUnk_958 = data_ov016_0213370c[func_ov016_021327a0()];
    } else if (s != -1) {
        func_ov016_021322a0();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (mUnk_958 != 0) {
            mUnk_958--;
        } else {
            mUnk_d0 = 0;
            func_ov016_02133544(&data_ov016_02133c18);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_02133a9c::func_ov016_0213131c() {
    s8 s = mUnk_985;
    if (s == 0) {
        mUnk_985 = s + 1;
        s32 z = 0;
        mUnk_3f4.func_02019440(1, 0x40000000, 0x800, z);
        mUnk_910 = z;
        mUnk_96a = 1;
        mUnk_97c = z;
        mUnk_93c = 0x1000;
        mUnk_96c = z;
        mUnk_d4 = z;
        if (mUnk_2bd != 0) {
            mUnk_972 = z;
        } else {
            mUnk_972 = 0x100;
        }
    } else if (s != -1) {
        func_ov016_021322a0();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (mUnk_96c == 0) {
            if (func_ov016_02132454() != 0) {
                u16 t;
                if (mUnk_2bd != 0) {
                    t = 0x9000 - mUnk_974;
                } else {
                    t = mUnk_974 + 0x1000;
                }
                if ((s16) t >= 0x3000) {
                    t = 0x3000;
                }
                if ((s16) t < -0x800) {
                    t = 0xf800;
                }
                mUnk_93c = t;
                mUnk_96c = 1;
                if (mUnk_2bd != 0) {
                    mUnk_974 = 0x9000 - t;
                } else {
                    mUnk_974 = t - 0x1000;
                }
            } else {
                func_ov016_02133544(&data_ov016_02133bf0);
                mUnk_96a = 0;
                mUnk_96c = 0;
            }
        } else {
            s32 r = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
            if (r == 0xc000 && mUnk_910 != r) {
                s16 h = mUnk_974;
                UnkStruct_02039208 v;
                v.mUnk_04 = mUnk_8fc.mUnk_04;
                v.mUnk_08 = mUnk_8fc.mUnk_08;
                v.mUnk_0c = mUnk_8fc.mUnk_0c;
                UnkStruct_02039208 w;
                w.mUnk_04 = 0x1000;
                w.mUnk_08 = 0x1000;
                w.mUnk_0c = 0x1000;
                func_ov010_020e6964(3, &v, 0, h, &w, 0);
                mUnk_910 = r;
                func_02012398(0xc5, (Unk02012038 *) &mUnk_5c);
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                func_ov016_02133544(&data_ov016_02133bf0);
                mUnk_96a = 0;
            }
            mUnk_3f4.mUnk_90.func_0201feb8();
        }
    }
    return 1;
}

BOOL UnkStruct_02133a9c::func_ov016_02131560() {
    s8 s = mUnk_985;
    if (s == 0) {
        mUnk_985 = s + 1;
        s32 z = 0;
        mUnk_3f4.func_02019440(2, 0x40000000, 0x800, z);
        func_02012398(0xc2, (Unk02012038 *) &mUnk_5c);
        if (mUnk_97a != 0) {
            mUnk_958 = 0x20;
        } else {
            mUnk_d4 = 0x4000;
            mUnk_958 = z;
        }
    } else if (s == -1) {
        mUnk_97a = 0;
    } else {
        if (mUnk_958 != 0) {
            mUnk_958--;
        }
        if (mUnk_958 == 1) {
            mUnk_d4 = 0x4000;
            func_ov016_021323d0();
            func_02012398(0xc3, (Unk02012038 *) &mUnk_5c);
        }
        if (mUnk_958 == 0) {
            ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
            u32 f = 0;
            if (mUnk_5c.mUnk_08 >= mUnk_914) {
                mUnk_5c.mUnk_08 = mUnk_914;
                f = 1;
            }
            if (mUnk_5c.mUnk_08 >= mUnk_918) {
                if (mUnk_94c != 0) {
                    func_ov010_020f98f4();
                    mUnk_94c = 0;
                }
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && f != 0) {
                func_ov016_02133544(&data_ov016_02133c28);
            }
            UnkStruct_02039208 v;
            v.mUnk_04 = mUnk_5c.mUnk_04;
            v.mUnk_08 = mUnk_5c.mUnk_08;
            v.mUnk_0c = mUnk_5c.mUnk_0c;
            v.mUnk_08 = mUnk_88c.mUnk_08 - 0x8000;
            mUnk_948 = func_02022824(mUnk_948, 0x1f, v, 0, 0, 0, 0);
            mUnk_3f4.mUnk_90.func_0201feb8();
        } else {
            func_ov016_0213233c();
        }
    }
    return 1;
}

BOOL UnkStruct_02133a9c::func_ov016_0213173c() {
    s8 s = mUnk_985;
    if (s == 0) {
        mUnk_985 = s + 1;
        s32 z = 0;
        mUnk_3f4.func_02019440(z, z, 0x800, z);
        s32 i = func_ov016_021327a0();
        mUnk_958 = data_ov016_021336fc[i];
        if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c)) {
            mUnk_964 = 1;
            mUnk_966 = 0;
            mUnk_984 = 1;
            mUnk_93e = 0;
            mUnk_96a = 1;
            mUnk_97c = 1;
            mUnk_96e = 0;
        } else if (mUnk_96e != 0) {
            mUnk_958 = data_ov016_02133704[i];
        }
        if (mUnk_2bd != 0) {
            mUnk_972 = 0;
        } else {
            mUnk_972 = 0x100;
        }
    } else if (s != -1) {
        func_ov016_021322a0();
        mUnk_d4 = 0;
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (mUnk_958 != 0) {
            mUnk_958--;
        }
        if (mUnk_958 == 0 && mUnk_964 == 0) {
            mUnk_96a = 0;
            if (mUnk_96e == 1) {
                func_ov016_02133544(&data_ov016_02133c18);
            } else if (mUnk_96e == 2) {
                if (mUnk_2bd == func_ov000_0209acd4(this, &mUnk_5c)) {
                    func_ov016_02133544(&data_ov016_02133c28);
                } else {
                    func_ov016_02133544(&data_ov016_02133c18);
                }
            } else {
                if (mUnk_2bd == func_ov000_0209acd4(this, &mUnk_5c)) {
                    mUnk_97a = 0;
                    func_ov016_02133544(&data_ov016_02133c30);
                } else {
                    func_ov016_02133544(&data_ov016_02133c18);
                }
            }
        }
        if (mUnk_964 != 0) {
            if (func_ov016_021321b4() != 0) {
                mUnk_966++;
                if (mUnk_966 < 2) {
                    mUnk_984 ^= 1;
                } else {
                    mUnk_964 = 0;
                    mUnk_96a = 0;
                }
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_02133a9c::func_ov016_0213198c() {
    s8 s = mUnk_985;
    if (s == 0) {
        mUnk_985 = s + 1;
        s32 z = 0;
        mUnk_3f4.func_02019440(2, 0x40000000, 0x800, z);
        mUnk_958 = 0x20;
        mUnk_920 = mUnk_91c + 0x38000;
        mUnk_924 = mUnk_91c + 0x30000;
        if (mUnk_96e != 0 && mUnk_96e != 2) {
            mUnk_920 = mUnk_91c + 0x20000;
            mUnk_924 = mUnk_91c + 0x18000;
        }
        func_02012398(0xc2, (Unk02012038 *) &mUnk_5c);
    } else if (s != -1) {
        if (mUnk_958 != 0) {
            mUnk_958--;
        }
        if (mUnk_958 == 1) {
            mUnk_d4 = 0x2000;
            mUnk_960 = 10;
            func_ov016_021323d0();
            func_ov016_02132578();
            func_02012398(0xc3, (Unk02012038 *) &mUnk_5c);
        }
        if (mUnk_958 == 0) {
            ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
            u32 f = 0;
            if (mUnk_5c.mUnk_08 >= mUnk_920) {
                mUnk_5c.mUnk_08 = mUnk_920;
                f = 1;
            }
            if (mUnk_5c.mUnk_08 >= mUnk_924) {
                if (mUnk_94c != 0) {
                    func_ov010_020f98f4();
                    mUnk_94c = 0;
                }
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && f != 0) {
                func_ov016_02133544(&data_ov016_02133c38);
            }
            mUnk_3f4.mUnk_90.func_0201feb8();
        } else {
            func_ov016_0213233c();
        }
    }
    return 1;
}

// non-matching: this in r9, not sl, with push {r4, r5, r6, r7, r8, r9, lr}, not push {r4, r5, r6, r7, r8, r9, sl, fp, lr};
// mov r2, #6 and mov r2, #1 inside the loop, not mov r4, #1 and mov fp, #6 before it;
// add r0, r9, #2304 recomputed in the loop, not stored by str r0, [sp]; str r1, [sp] at +0xfc, not str r1, [sp, #4]; size 0x330 vs 0x338
BOOL UnkStruct_02133a9c::func_ov016_02131b38() {
    s8 s = mUnk_985;
    if (s == 0) {
        mUnk_985 = s + 1;
        mUnk_958 = 0x40;
        mUnk_97f = ((func_0200e6f4() & 0x7fff) * 10) >> 15;
        if (((1 << mUnk_97f) & mUnk_968) != 0) {
            u8 t = ((func_0200e6f4() & 0x7fff) * 5) >> 15;
            if (mUnk_97f < 5) {
                mUnk_97f = t + 5;
            } else {
                mUnk_97f = t;
            }
        }
        mUnk_980 = ((func_0200e6f4() & 0x7fff) << 1) >> 15;
    } else if (s != -1) {
        s32 v1 = mUnk_88c.mUnk_04 + 0x20000;
        u8 k = mUnk_97f;
        u8 j = mUnk_980;
        v1 += k << 16;
        if (mUnk_958 != 0) {
            mUnk_958--;
        } else {
            s32 w = v1 + (j << 15);
            Unk02020608 *p = ((UnkStruct_020986e0 *) this)->func_ov000_020a069c(0, 0);
            UnkStruct_02039208 v;
            UnkStruct_02039208 *a = &p->mUnk_5c;
            v.mUnk_04 = a->mUnk_04;
            v.mUnk_08 = a->mUnk_08;
            v.mUnk_0c = a->mUnk_0c;
            s32 d = 0x20000;
            u8 i = 0;
            u32 v2 = 1;
            s32 v3 = 6;
            u8 *q = &mUnk_97f;
            if (func_ov016_02131b38_inline(p->mUnk_7ac, 3)) {
                d = 0x40000;
            }
            do {
                if (w - d > v.mUnk_04) {
                    break;
                }
                if (w + d < v.mUnk_04) {
                    break;
                }
                mUnk_97f = ((func_0200e6f4() & 0x7fff) * v3) >> 15;
                if (k < 6) {
                    *q += 6;
                }
                if (((v2 << mUnk_97f) & mUnk_968) != 0) {
                    (*q)++;
                }
                k = mUnk_97f;
                w = mUnk_88c.mUnk_04 + 0x20000 + (k << 16);
                if (w >= mUnk_88c.mUnk_04 + 0xc8000) {
                    w = mUnk_88c.mUnk_04 + 0xc8000;
                }
                i++;
            } while (i < 6);
            mUnk_968 = 0;
            mUnk_968 |= 1 << mUnk_97f;
            mUnk_5c.mUnk_04 = w;
            mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
            mUnk_a2 = data_ov000_020c4ec8[mUnk_2bd];
            mUnk_96e = 0;
            mUnk_97a = 0;
            u32 f = 0;
            s32 n = func_ov016_021327a0();
            if (n != 0) {
                u8 x;
                if (n == 1) {
                    x = data_ov016_02133714[mUnk_97b];
                } else {
                    x = data_ov016_0213372c[mUnk_97b];
                }
                mUnk_97b++;
                if (mUnk_97b >= 6) {
                    mUnk_97b = 0;
                }
                if (x == 0) {
                    mUnk_97a = 1;
                    func_ov016_02133544(&data_ov016_02133c30);
                    func_ov016_02132578();
                    mUnk_960 = 10;
                    f = 1;
                } else if (x == 2) {
                    mUnk_96e = 1;
                } else {
                    mUnk_96e = 2;
                }
            }
            if (f == 0) {
                func_ov016_02133544(&data_ov016_02133c40);
            }
            func_ov010_020f982c(7, mUnk_2be);
            mUnk_94c = 1;
        }
    }
    return 1;
}

BOOL UnkStruct_02133a9c::func_ov016_02131e70() {
    s8 s = mUnk_985;
    if (s == 0) {
        mUnk_985 = s + 1;
        s32 z = 0;
        mUnk_3f4.func_02019440(z, z, 0x800, z);
        mUnk_958 = 0x80;
    } else if (s != -1) {
        if (mUnk_958 == 0x60) {
            func_ov010_0211f2ec(func_02020608(mUnk_981));
            mUnk_97e = 0;
            data_ov000_020ca880 &= ~1;
            data_ov000_020ca898 &= ~0x10;
        }
        if (mUnk_958 != 0) {
            mUnk_958--;
        } else {
            mUnk_97b = ((func_0200e6f4() & 0x7fff) * 6) >> 15;
            func_ov016_02133544(&data_ov016_02133c28);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_02133a9c::func_ov016_02131f74() {
    s8 s = mUnk_985;
    if (s == 0) {
        mUnk_985 = s + 1;
        mUnk_958 = 0x40;
        mUnk_982 = 1;
    } else if (s != -1) {
        if (mUnk_958 != 0) {
            mUnk_958--;
        }
        if (mUnk_958 == 0x20) {
            mUnk_3f4.func_02019440(2, 0x40000000, 0x800, 0);
            func_02012398(0xc2, (Unk02012038 *) &mUnk_5c);
        }
        if (mUnk_958 == 1) {
            mUnk_d4 = 0x4000;
            func_ov016_021323d0();
            func_02012398(0xc3, (Unk02012038 *) &mUnk_5c);
            func_02011f04(7);
            func_0202000c(1);
        }
        if (mUnk_958 == 0) {
            ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
            u32 f = 0;
            if (mUnk_5c.mUnk_08 >= mUnk_914) {
                mUnk_5c.mUnk_08 = mUnk_914;
                f = 1;
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && f != 0) {
                func_ov010_020f98f4();
                mUnk_94c = 0;
                func_ov016_02133544(&data_ov016_02133c00);
            }
            mUnk_3f4.mUnk_90.func_0201feb8();
        } else if (mUnk_958 <= 0x20) {
            func_ov016_0213233c();
        }
    }
    return 1;
}

// non-matching: ldr r1, [r4, #2192] and the shifted value in r1 with the pool load (ldr r0, [pc, #40]) in r0,
// not ldr r0, [r4, #2192] with the shifted value in r0 and the pool load in r3; 7 words differ
BOOL UnkStruct_02133a9c::func_ov016_021320d8() {
    s8 s = mUnk_985;
    if (s == 0) {
        mUnk_985 = s + 1;
        s32 z = 0;
        mUnk_d0 = z;
        mUnk_d4 = z;
        mUnk_d8 = z;
    } else if (s != -1) {
        if ((data_0208af3c & ((u64) 1 << (*(u8 *) ((u8 *) this + 0x33c) - 1))) != 0) {
            func_ov016_02133544(&data_ov016_02133be8);
            func_ov010_020f982c(7, mUnk_2be);
            mUnk_94c = 1;
            s16 h = (u32) ((mUnk_88c.mUnk_04 - 0x20000) << 4) >> 16;
            ((Unk020bbbdcA *) data_ov000_020cad40)->func_ov000_020acf50(h, 1);
        }
    }
    return 1;
}
