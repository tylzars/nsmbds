#include "ov014/code_0212f900.h"
#include "registers.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

static inline BOOL func_ov014_02130f30_inline(Unk021330fcFn *a, Unk021330fcFn *b) {
    return *a == *b;
}

static inline BOOL func_ov014_02131cf8_inline(Unk021330fcFn *a, Unk021330fcFn *b) {
    return *a == *b;
}

BOOL UnkStruct_021330fc::func_ov014_02130d60() {
    s32 s = mUnk_7b4;
    if (s == 0) {
        mUnk_7b4 = s + 1;
        mUnk_e0 = 0x1000;
        mUnk_e4 = -0x8000;
        mUnk_e8 = 0;
        mUnk_bc = -0x300;
        mUnk_2bd ^= 1;
        mUnk_784 = 0x20;
        mUnk_78e = 0;
        mUnk_3f4.mUnk_90.func_0201fe74(0x40000000);
    } else if (s != -1) {
        func_ov014_021311e0();
        func_ov014_02131934();
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        ((UnkStruct_020986e0 *) this)->func_ov000_020991f8();
        if (mUnk_78e == 0) {
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                mUnk_78e++;
                mUnk_d0 = 0;
                mUnk_d4 = 0;
                mUnk_d8 = 0;
            }
            func_ov014_02131684();
        } else {
            if (mUnk_784 != 0) {
                mUnk_784--;
            }
            if (mUnk_784 == 1) {
                mUnk_3f4.mUnk_90.func_0201fe74(0);
            }
            if (mUnk_784 == 0) {
                if (mUnk_78c != 0) {
                    if (((UnkStruct_020986e0 *) this)->func_ov000_020993ec(data_ov000_020c4ec8, data_ov014_02132f28) != 0) {
                        func_ov014_02132d68(data_ov014_02133000, 0);
                    }
                } else {
                    if (((UnkStruct_020986e0 *) this)->func_ov000_020993ec(data_ov000_020c4ec8, data_ov014_02132f2c) != 0) {
                        func_ov014_02132d68(data_ov014_02133050, 0);
                    }
                }
                func_ov014_02131684();
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_021330fc::func_ov014_02130f30() {
    s32 s = mUnk_7b4;
    u8 t = mUnk_2bd;
    if (s == 0) {
        mUnk_7b4 = s + 1;
        mUnk_77a = 0;
        mUnk_4bc.func_02018c74(0, 0x40000000, 0x1000, 0);
        if (mUnk_782 == 0) {
            mUnk_3f4.func_02019440(0, 0, 0xc00, 0);
            mUnk_d0 = data_ov014_02132f30[t];
            mUnk_d4 = 0;
            mUnk_d8 = 0;
            mUnk_4bc.mUnk_20.mUnk_08 = 0xc00;
        } else if (mUnk_782 == 1) {
            mUnk_3f4.func_02019440(0, 0, 0x1000, 0);
            mUnk_d0 = data_ov014_02132f40[t];
            mUnk_d4 = 0;
            mUnk_d8 = 0;
        } else {
            mUnk_3f4.func_02019440(0, 0, 0x1400, 0);
            mUnk_d0 = data_ov014_02132f38[t];
            mUnk_d4 = 0;
            mUnk_d8 = 0;
            mUnk_4bc.mUnk_20.mUnk_08 = 0x1400;
        }
        mUnk_bc = -0x300;
        mUnk_74c = mUnk_f4;
    } else if (s != -1) {
        func_ov014_021311e0();
        func_ov014_02131934();
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if ((((UnkStruct_020986e0 *) this)->func_ov000_020991f8() & 4) != 0) {
            func_ov014_02132d68(data_ov014_02133018, 0);
            mUnk_78c = 0;
            mUnk_77c += 0x20;
        }
        func_ov014_02131684();
        if (mUnk_77c != 0) {
            mUnk_77c--;
        } else {
            u32 r = func_ov000_0209a0e8() >> 16;
            if (mUnk_782 == 2) {
                mUnk_77c = (r & 0x7f) + 0x80;
            } else {
                mUnk_77c = (u16) ((r >> 8) & 0xff) + 0xc0;
            }
            BOOL f = 1;
            if ((r & 2) != 0) {
                f = 0;
            }
            if (f) {
                Unk021330fcFn u = data_ov014_02133068;
                if (!func_ov014_02130f30_inline(&mUnk_5a8, &u)) {
                    func_ov014_02132d68(data_ov014_02133008, 0);
                    mUnk_78c = 1;
                }
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void UnkStruct_021330fc::func_ov014_021311e0() {
    if (mUnk_776 != 0) {
        mUnk_776--;
    } else {
        u32 r = func_ov000_0209a0e8() >> 16;
        if ((r & 1) != 0) {
            mUnk_776 = (r & 0x7f) + 0x40;
            mUnk_774 = 1;
            mUnk_4bc.func_02018c3c(0);
        }
    }
    if (mUnk_774 == 0) {
        return;
    }
    mUnk_4bc.func_02018c54();
    if (mUnk_4bc.mUnk_20.func_0201fe34() != 0) {
        mUnk_774 = 0;
    }
}

BOOL UnkStruct_021330fc::func_ov014_0213127c() {
    s32 s = mUnk_7b4;
    if (s == 0) {
        mUnk_7b4 = s + 1;
        mUnk_3f4.func_02019440(4, 0x40000000, 0x800, 0);
        func_02012398(0x5e, (Unk02012038 *) &mUnk_5c);
        func_02011e7c(7, 0);
        func_ov010_020f982c(7, mUnk_2be);
        mUnk_7ae = 1;
        func_0202000c(1);
    } else if (s == -1) {
        mUnk_760 &= ~1;
        func_ov014_02132204();
    } else {
        mUnk_f0 += 0x400;
        mUnk_754 += 0x3d7;
        if (mUnk_754 >= 0x6000) {
            mUnk_754 = 0x6000;
        }
        if (mUnk_f0 >= 0x7330) {
            mUnk_f0 = 0x7330;
        }
        mUnk_f4 = mUnk_f0;
        mUnk_f8 = mUnk_f0;
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            func_ov010_0211f2ec(func_02020608(0));
            data_ov000_020ca880 &= ~1;
            data_ov000_020ca898 &= ~0x10;
            func_ov014_02132c04();
            func_ov014_02132b80();
            func_ov014_02132afc();
            mUnk_754 = 0x6000;
            mUnk_4b4 = mUnk_754;
            func_ov010_020f98f4();
            func_ov014_02132d68(data_ov014_021330b8, 0);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_021330fc::func_ov014_02131410() {
    s32 s = mUnk_7b4;
    if (s == 0) {
        mUnk_7b4 = s + 1;
        mUnk_3f4.func_02019440(0, 0, 0xc00, 0);
        mUnk_d0 = -0x800;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_7a8 = 0;
        mUnk_7b3 = 1;
    } else if (s != -1) {
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (mUnk_7a8 == 0) {
            func_ov014_0213186c();
            if (mUnk_5c.mUnk_04 <= mUnk_748) {
                mUnk_5c.mUnk_04 = mUnk_748;
                mUnk_7a8 = 1;
                mUnk_7a6 = 30;
                mUnk_d0 = 0;
                mUnk_d4 = 0;
                mUnk_d8 = 0;
                mUnk_3f4.func_02019440(3, 0, 0x800, 0);
            }
        } else {
            if (mUnk_7a6 != 0) {
                mUnk_7a6--;
            }
            if (mUnk_7a6 == 0) {
                func_ov014_02132d68(data_ov014_021330c8, 0);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_021330fc::func_ov014_02131544() {
    s32 s = mUnk_7b4;
    if (s == 0) {
        mUnk_7b4 = s + 1;
        mUnk_784 = 0x10;
        mUnk_3f4.func_02019440(3, 0, 0x800, 0);
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
    } else if (s != -1) {
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        ((UnkStruct_020986e0 *) this)->func_ov000_020991f8();
        if ((data_0208af3c & ((u64) 1 << (mUnk_33c - 1))) != 0) {
            func_ov014_02132d68(data_ov014_021330d0, 0);
            mUnk_760 |= 0x80000001;
            data_ov000_020cac80 = 3;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_021330fc::func_ov014_02131650() {
    u8 o = func_02020608(((Unk02020608 *) func_020205ec())->mUnk_11e)->mUnk_2be;
    if (o == mUnk_2be) {
        mUnk_7b0 = 1;
        return 1;
    }
    return 0;
}

// non-matching: movne r4, #1 before strh r1, [r0, #172] at +0x164, not after it; 2 words differ
void UnkStruct_021330fc::func_ov014_02131684() {
    s32 t = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
    if (mUnk_780 != 0) {
        mUnk_780--;
    }
    s32 r = 0;
    if (mUnk_780 == 0) {
        if (mUnk_782 == 2) {
            if (t == 0x1000 || t == 0x2000 || t == 0x10000 || t == 0x11000) {
                mUnk_780 = 4;
                func_ov010_020f982c(4, mUnk_2be);
                func_02012398(0x5f, (Unk02012038 *) &mUnk_5c);
            }
        } else if (t == 0x1000 || t == 0x10000) {
            mUnk_780 = 3;
            func_ov010_020f982c(4, mUnk_2be);
            func_02012398(0x5f, (Unk02012038 *) &mUnk_5c);
        }
    }
    if (mUnk_7ac != 0) {
        mUnk_7ac--;
    }
    if (mUnk_7ac == 0) {
        if (mUnk_782 == 2) {
            if (t == 0xf000 || t == 0x10000 || t == 0x1e000 || t == 0x1f000) {
                mUnk_7ac = 4;
                if (t == 0xf000 || t == 0x10000) {
                    r = 2;
                } else {
                    r = 1;
                }
            }
        } else if (t == 0xf000 || t == 0x1e000) {
            if (t == 0xf000) {
                r = 2;
            } else {
                r = 1;
            }
            mUnk_7ac = 3;
        }
    }
    if (r == 0) {
        return;
    }
    if ((s16) mUnk_a2 >= 0) {
        if (r == 1) {
            func_02022134(18, mUnk_728);
        } else {
            func_02022134(19, mUnk_738);
        }
    } else {
        if (r == 1) {
            func_02022134(20, mUnk_728);
        } else {
            func_02022134(21, mUnk_738);
        }
    }
}

void UnkStruct_021330fc::func_ov014_0213186c() {
    s32 t = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
    if (mUnk_780 != 0) {
        mUnk_780--;
    }
    if (mUnk_780 != 0) {
        return;
    }
    if (mUnk_782 == 2) {
        if (t == 0x1000 || t == 0x2000 || t == 0x10000 || t == 0x11000) {
            mUnk_780 = 4;
            func_02012398(0x65, (Unk02012038 *) &mUnk_5c);
        }
    } else if (t == 0x1000 || t == 0x10000) {
        mUnk_780 = 3;
        func_02012398(0x65, (Unk02012038 *) &mUnk_5c);
    }
}

void UnkStruct_021330fc::func_ov014_02131934() {
    if (mUnk_77a != 0) {
        mUnk_77a--;
    } else {
        return;
    }
    if (mUnk_77a >= 24) {
        mUnk_750 = 0x400;
    } else if (mUnk_77a >= 8) {
        mUnk_750 = 0x200;
    } else if (mUnk_77a == 1) {
        mUnk_74c = mUnk_f0;
        mUnk_f4 = mUnk_74c;
        return;
    } else {
        mUnk_750 = 0x100;
    }
    if (mUnk_788 == 0) {
        mUnk_78a++;
        mUnk_74c -= mUnk_750;
        if (mUnk_78a >= 4) {
            mUnk_788 ^= 1;
            mUnk_78a = 0;
        }
    } else {
        mUnk_74c += mUnk_750;
        if (mUnk_74c >= mUnk_f0) {
            mUnk_74c = mUnk_f0;
            mUnk_788 ^= 1;
        }
    }
    mUnk_f4 = mUnk_74c;
}

void UnkStruct_021330fc::func_ov014_02131a18() {
    switch (mUnk_7de) {
    case 0: {
        mUnk_7d8 = 1;
        mUnk_7db = 0;
        G3X_SetFog(1, 0, 2, 0x1800);
        mUnk_7dd = 0x80;
        u32 c = mUnk_7dd;
        u32 v = (c << 24) | (c << 16) | (c << 8) | c;
        for (s32 i = 0; i < 8; i++) {
            mUnk_7b8[i] = v;
        }
        G3X_SetFogTable(mUnk_7b8);
        reg_G3X_FOG_COLOR = 0x1f7fff;
        mUnk_7de = 1;
        mUnk_7dc = 0;
        mUnk_4b8 = 1;
        break;
    }
    case 1:
        mUnk_7db = 1;
        mUnk_7da = 6;
        mUnk_7de = 2;
        mUnk_7d9 = 0;
        func_02021f58(0x8000);
        break;
    case 2: {
        if (mUnk_7d8 == 1) {
            mUnk_7dd += 12;
            mUnk_7da--;
            if (mUnk_7da == 0) {
                mUnk_7da = 4;
                mUnk_7d8 = 2;
            }
        } else if (mUnk_7d8 == 2) {
            mUnk_7dd -= 12;
            mUnk_7da--;
            if (mUnk_7da == 0) {
                mUnk_7da = 6;
                mUnk_7d8 = 1;
                mUnk_7dc++;
                if (mUnk_7dc == 2) {
                    mUnk_7de = 3;
                }
            }
        }
        u32 c = mUnk_7dd;
        u32 v = (c << 24) | (c << 16) | (c << 8) | c;
        for (s32 i = 0; i < 8; i++) {
            mUnk_7b8[i] = v;
        }
        G3X_SetFogTable(mUnk_7b8);
        break;
    }
    case 3: {
        if (mUnk_7dd < 255) {
            if (mUnk_7dd >= 248) {
                mUnk_7dd = 255;
            } else {
                mUnk_7dd += 8;
            }
        } else {
            mUnk_7da = 20;
            mUnk_7de = 4;
        }
        u32 c = mUnk_7dd;
        u32 v = (c << 24) | (c << 16) | (c << 8) | c;
        for (s32 i = 0; i < 8; i++) {
            mUnk_7b8[i] = v;
        }
        G3X_SetFogTable(mUnk_7b8);
        break;
    }
    case 4:
        if (mUnk_7d9 >= 0x50) {
            mUnk_7de = 5;
        }
        break;
    }
}

void UnkStruct_021330fc::func_ov014_02131c54() {
    func_ov014_02132080();
    mUnk_786 += 90;
    func_02012398(0x1ae, (Unk02012038 *) &mUnk_5c);
    u16 s = mUnk_782;
    if (func_ov014_021328b8(1) == 0) {
        ((UnkStruct_020986e0 *) this)->func_ov000_0209ab90(data_ov014_02132f68[s], 0, 0x48000, mUnk_11e);
    } else {
        func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    }
    UnkStruct_021330fc::func_ov014_02131cf8();
}

void UnkStruct_021330fc::func_ov014_02131ce8() {
}

void UnkStruct_021330fc::func_ov014_02131cec() {
}

void UnkStruct_021330fc::func_ov014_02131cf0() {
}

void UnkStruct_021330fc::func_ov014_02131cf4() {
}

// non-matching: ldr r0, [r4] and ldr r2, [r0, #108] before mov r0, r4 at +0xc0, not mov r0, r4 first and ldr r2, [r0] then ldr r2, [r2, #108]; 4 words differ
void UnkStruct_021330fc::func_ov014_02131cf8() {
    UnkStruct_020986e0 *p = (UnkStruct_020986e0 *) func_02020608(mUnk_11e);
    if (mUnk_77e != 0) {
        return;
    }
    u8 k = func_ov000_0209acd4(this, &mUnk_5c);
    UnkStruct_02039208 v;
    s32 y = mUnk_5c.mUnk_08;
    s32 x = mUnk_5c.mUnk_04;
    s32 z = y + 0x50000;
    v.mUnk_04 = x + data_ov014_02132f50[k];
    v.mUnk_08 = z;
    v.mUnk_0c = 0x200000;
    func_02022134(8, v);
    func_02022134(9, v);
    func_02022134(10, v);
    UnkStruct_020391e8 w(0);
    w.mUnk_04 = data_ov014_02132f60[k];
    w.mUnk_08 = 0x2000;
    if (mUnk_79a == 0) {
        void (**vt)(UnkStruct_020986e0 *, UnkStruct_020391e8 *) = *(void (***)(UnkStruct_020986e0 *, UnkStruct_020391e8 *)) p;
        vt[27](p, &w);
        mUnk_79a = 0x10;
    }
    Unk021330fcFn u = data_ov014_02133040;
    if (!func_ov014_02131cf8_inline(&mUnk_5a8, &u)) {
        mUnk_77e = 0x20;
        mUnk_d0 = data_ov014_02132f58[k ^ 1];
        mUnk_e0 = 0;
        mUnk_5b0 = mUnk_5a8;
        func_ov014_02132d68(data_ov014_02133038, 0);
    }
}

void UnkStruct_021330fc::func_ov014_02131eb4() {
    func_ov014_021321a4();
    func_ov014_02132d68(data_ov014_02133048, 0);
    func_02012398(0x134, (Unk02012038 *) &mUnk_5c);
}

void UnkStruct_021330fc::func_ov014_02131ee8() {
    if (mUnk_7a2 != 0) {
        return;
    }
    mUnk_7a2 = 5;
    mUnk_79e = 1;
    func_02012398(0x1ae, (Unk02012038 *) &mUnk_5c);
    mUnk_786 += 10;
    if (func_ov014_021328b8(1) != 0) {
        func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    }
}

void UnkStruct_021330fc::func_ov014_02131f54() {
}

// non-matching: ldr r0, [r5] and ldr r2, [r0, #108] before mov r0, r5 at +0x5c, not mov r0, r5 first and ldr r2, [r0] then ldr r2, [r2, #108]; 4 words differ
void UnkStruct_021330fc::func_ov014_02131f58(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    if (func_ov011_0212bba4(b) == 1) {
        u8 k = func_ov000_0209acd4(this, &mUnk_5c);
        UnkStruct_020391e8 w(0);
        w.mUnk_04 = data_ov014_02132f60[k];
        w.mUnk_08 = 0x2000;
        if (mUnk_79a == 0) {
            void (**vt)(UnkStruct_020986e0 *, UnkStruct_020391e8 *) = *(void (***)(UnkStruct_020986e0 *, UnkStruct_020391e8 *)) b;
            vt[27](b, &w);
            mUnk_79a = 0x10;
            UnkStruct_02039208 *s = &b->mUnk_5c;
            UnkStruct_02039208 v = *s;
            v.mUnk_04 += data_ov014_02132f48[k];
            v.mUnk_08 += 0x8000;
            v.mUnk_0c = 0x200000;
            func_02022b64(0x56, &v);
            func_02022b64(0x57, &v);
        }
    } else {
        b->func_v25((UnkStruct_020986e0 *) this, 0, 0x4000, 0);
    }
}

void UnkStruct_021330fc::func_ov014_02132080() {
    mUnk_79e = 0;
    mUnk_7a0 = 0;
    mUnk_7a2 = 0x40;
}

void UnkStruct_021330fc::func_ov014_0213209c() {
    if (mUnk_7a0 != 0) {
        return;
    }
    if (mUnk_7a2 <= 1) {
        return;
    }
    mUnk_79e = (mUnk_79e + 1) & 1;
    if (mUnk_79e == 0) {
        mUnk_4b8 = 1;
    } else {
        mUnk_4b8 = 0;
    }
    mUnk_7a0 = 8;
}

void UnkStruct_021330fc::func_ov014_021320f0() {
    s32 a = func_02020608(data_02085a7c)->mUnk_7ac;
    u16 o = mUnk_7aa;
    if (a == 3) {
        mUnk_7aa = 1;
    } else {
        mUnk_7aa = 0;
    }
    if (o != mUnk_7aa) {
        if (mUnk_7aa != 0) {
            mUnk_598 = 0;
            mUnk_59c = 0x38000;
            mUnk_5a0 = 0;
            mUnk_5a4 = 0x10000;
        } else {
            mUnk_598 = 0;
            mUnk_59c = 0x50000;
            mUnk_5a0 = 0;
            mUnk_5a4 = 0x24000;
        }
    }
    ((UnkStruct_020a4820 *) mUnk_120)->mUnk_14.mUnk_00 = mUnk_598;
    ((UnkStruct_020a4820 *) mUnk_120)->mUnk_14.mUnk_04 = mUnk_59c;
    ((UnkStruct_020a4820 *) mUnk_120)->mUnk_14.mUnk_08 = mUnk_5a0;
    ((UnkStruct_020a4820 *) mUnk_120)->mUnk_14.mUnk_0c = mUnk_5a4;
}

void UnkStruct_021330fc::func_ov014_021321a4() {
    mUnk_79c = 0;
    func_ov000_020a4658(mUnk_120);
    func_ov000_020a4658((u8 *) &mUnk_4e8);
    mUnk_5b8.func_0201c01c();
    mUnk_628.func_0201c01c();
    mUnk_698.func_0201c01c();
}

void UnkStruct_021330fc::func_ov014_02132204() {
    mUnk_79c = 1;
    func_ov000_020a46bc((UnkStruct_020a4820 *) mUnk_120);
    func_ov000_020a46bc(&mUnk_4e8);
    mUnk_5b8.func_0201c080();
    mUnk_628.func_0201c080();
    mUnk_698.func_0201c080();
}
