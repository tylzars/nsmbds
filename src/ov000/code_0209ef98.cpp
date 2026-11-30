#include "ov000/code_0209ef98.h"
inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {
}

void func_ov000_020a04e4(u32 a) {
    data_ov000_020ca858 = data_ov000_020c6c14[a];
}

void func_ov000_020a04c0(void *a, void *b, s32 c) {
    data_02039968(a, c);
}

void func_ov000_020a04b4(u32 a) {
    func_020067dc(a);
}

u8 UnkStruct_020986e0::func_ov000_020a047c(UnkStruct_020986e0 *a) {
    return data_ov000_020ca854(mUnk_5c.mUnk_04 + mUnk_8c.mUnk_04.x, a->mUnk_5c.mUnk_04 + a->mUnk_8c.mUnk_04.x);
}

u8 UnkStruct_020986e0::func_ov000_020a0444(UnkStruct_020986e0 *a) {
    return data_ov000_020ca854(a->mUnk_5c.mUnk_04 + a->mUnk_8c.mUnk_04.x, mUnk_5c.mUnk_04 + mUnk_8c.mUnk_04.x);
}

BOOL func_ov000_020a0434(s32 a, s32 b) {
    return a < b;
}

BOOL func_ov000_020a03e8(s32 a, s32 b) {
    s32 m = data_02085aa4;
    s32 d = (a & m) - (b & m);
    s32 h = (m + 1) / 2;
    if (d < 0) {
        return d >= -h;
    }
    return d > h;
}

void func_ov000_020a03cc(u32 a) {
    data_ov000_020ca854 = data_ov000_020c6c20[a];
}

void func_ov000_020a03ac(u32 a) {
    func_ov000_020a04b4(a);
    func_ov000_020a04e4(a);
    func_ov000_020a03cc(a);
}

BOOL UnkStruct_020986e0::func_ov000_020a03a4() {
    return TRUE;
}

BOOL UnkStruct_020986e0::func_ov000_020a039c() {
    return TRUE;
}

BOOL UnkStruct_020986e0::func_ov000_020a0304() {
    if (mUnk_3e8 != 0) {
        if (mUnk_2bd != 0) {
            mUnk_9c.mUnk_04 -= 0x300;
        } else {
            mUnk_9c.mUnk_04 += 0x300;
        }
    } else {
        mUnk_9c.mUnk_04 += 0x300;
    }
    func_ov000_020a08a4();
    func_ov000_0209c85c();
    func_ov000_0209c820(-0x300);
    func_ov000_0209d9fc();
    func_ov000_0209adb0((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return TRUE;
}

BOOL UnkStruct_020986e0::func_ov000_020a0274() {
    if (mUnk_3e8 != 0) {
        u16 t = mUnk_9c.mUnk_04;
        mUnk_9c.mUnk_04 = mUnk_2bd != 0 ? (u16) (t - 0xc00) : (u16) (t + 0xc00);
    } else {
        mUnk_9c.mUnk_04 += 0xc00;
    }
    func_ov000_020a0a70();
    func_ov000_020a08a4();
    func_ov000_0209d9fc();
    func_ov000_0209adb0((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return TRUE;
}

void UnkStruct_020986e0::func_ov000_020a0268() {
    mUnk_14c = 0;
}

void UnkStruct_020986e0::func_ov000_020a0240() {
    mUnk_2bd ^= 1;
    mUnk_d0 = -mUnk_d0;
    mUnk_14c = (void *) func_ov000_02098c78;
}

void UnkStruct_020986e0::func_ov000_020a020c() {
    if (mUnk_340 != 0) {
        return;
    }
    mUnk_340 = 4;
    func_v64();
}

void UnkStruct_020986e0::func_ov000_020a01b4() {
    mUnk_340 = 0;
    mUnk_3f0 ^= 1;
    mUnk_1c4 = data_ov000_020c1f38[mUnk_3f0];
    mUnk_5c.mUnk_0c = data_ov000_020c1f58[mUnk_3f0];
    func_v65();
}

BOOL UnkStruct_020986e0::func_ov000_020a01ac() {
    return TRUE;
}

void UnkStruct_020986e0::func_ov000_020a012c() {
    Unk02020608 *p = func_02020608(mUnk_11e);
    BOOL f = p->mUnk_9b0 == 0x8000;
    if (f) {
        mUnk_3f0 = 0;
    } else {
        mUnk_3f0 = 1;
    }
    mUnk_1c4 = data_ov000_020c4ec0[mUnk_3f0];
    mUnk_287 = data_ov000_020c4ec0[mUnk_3f0];
    mUnk_146 |= 0x100;
    mUnk_145 = 10;
    mUnk_14c = (void *) func_ov000_0209997c;
}

void UnkStruct_020986e0::func_ov000_020a00ac() {
    if (mUnk_11e == -1) {
        return;
    }
    func_ov011_0212bde0(func_02020608(mUnk_11e), this);
    mUnk_146 &= ~0x100;
    mUnk_145 = 0;
    mUnk_14c = (void *) func_ov000_02098c78;
    mUnk_11e = -1;
    mUnk_288.func_0201d954(NULL);
    mUnk_24c = 0;
    mUnk_2c6 &= 0xfffe;
}

BOOL UnkStruct_020986e0::func_ov000_020a0048(UnkStruct_020a0048 *a) {
    if (!a->func_v31(this)) {
        return FALSE;
    }
    mUnk_11e = a->mUnk_11e;
    mUnk_340 = 5;
    func_v35();
    return TRUE;
}

BOOL UnkStruct_020986e0::func_ov000_0209ff98() {
    s32 v = data_ov000_020c4ec4[mUnk_2bd];
    func_01ffe778((Unk01ffe778 *) &mUnk_1d0, (u32 *) &v, 0);
    if (mUnk_2c6 & 0x8000) {
        UnkStruct_02039208 t;
        t.mUnk_04 = mUnk_5c.mUnk_04;
        t.mUnk_08 = mUnk_5c.mUnk_08;
        t.mUnk_0c = mUnk_5c.mUnk_0c;
        Vec3 *w = (Vec3 *) ((s32 *) &t + 1);
        VEC_Add(w, &mUnk_8c.mUnk_04, w);
        if (func_ov000_020a76d4(t.mUnk_04, t.mUnk_08)) {
            return TRUE;
        }
    }
    return FALSE;
}

// non-matching: x in r1 with one `movgt r1, r0` and one `movlt r1, r0`, and mUnk_2bd in r2 (`ldrb r2, [r5, #701]`),
// not x in ip with `movle r0, ip`, `mov ip, r0`, `movge r0, ip`
// and `mov ip, r0`, and mUnk_2bd in r3; `asr r3, r1, #1`, not `asr r2, r1, #1`; size 0x454 vs 0x45c
BOOL UnkStruct_020986e0::func_ov000_0209fb3c() {
    if (mUnk_11e == -1) {
        return TRUE;
    }
    Unk02020608 *p = func_02020608(mUnk_11e);
    func_ov000_0209a0f4(0x4000, -0x2000, 0);
    if (mUnk_354 & 1) {
        func_v36();
        Unk02020608A *q = &p->mUnk_cc;
        if (mUnk_354 & 2) {
            mUnk_2bd = mUnk_3dc;
            mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
            s32 s = q->mUnk_04 >> 1;
            s32 x;
            if (mUnk_0c == 0x23 || mUnk_0c == 0xed) {
                x = data_ov000_020c1f44[mUnk_2bd];
            } else {
                x = data_ov000_020c1f40[mUnk_2bd];
            }
            if (mUnk_2bd == (u8) ((u32) (p->mUnk_cc.mUnk_04 & 0x80000000) >> 31)) {
                x += s;
            }
            s32 e = mUnk_e0;
            if (x < e) {
                s32 m = (x <= e) ? x : e;
                x = m;
            } else if (x > e) {
                s32 n = (x >= e) ? x : e;
                x = n;
            }
            mUnk_d0 = x;
            mUnk_d4 = mUnk_330;
            mUnk_d8 = 0;
            if (func_ov000_0209ff98()) {
                func_ov000_020a4658(&mUnk_120);
                func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
                func_ov000_0209ab90(1, 0, 0x18000, p->mUnk_11e);
                func_ov000_0209c9d0(0, 0x3000, -0x300, 0);
                func_ov000_0209d9fc();
                return TRUE;
            }
            if (!(mUnk_24c & (0x15 << mUnk_2bd))) {
                mUnk_5c.mUnk_04 += data_ov000_020c4ec4[mUnk_2bd] * 0x6000;
            }
            mUnk_bc = -0x300;
            mUnk_3c2 = 1;
        } else {
            mUnk_2bd = mUnk_3dc;
            mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
            s32 x;
            if (mUnk_0c == 0x23) {
                x = data_ov000_020c4ec4[mUnk_2bd] * 0x600;
            } else {
                x = data_ov000_020c4ec4[mUnk_2bd] * data_ov000_020c1f9c[mUnk_3c0];
            }
            mUnk_d0 = x;
            mUnk_d4 = 0;
            mUnk_d8 = 0;
            if (func_ov000_0209ff98()) {
                func_ov000_020a4658(&mUnk_120);
                func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
                func_ov000_0209ab90(1, 0, 0x18000, p->mUnk_11e);
                func_ov000_0209c9d0(0, 0x3000, -0x300, 0);
                func_ov000_0209d9fc();
                return TRUE;
            }
            if (!(mUnk_24c & (0x15 << mUnk_2bd))) {
                mUnk_5c.mUnk_04 += data_ov000_020c4ec4[mUnk_2bd] * 0x6000;
            }
            mUnk_5c.mUnk_08 += 0x2000;
            mUnk_bc = -0x300;
            mUnk_3c2 = 0;
        }
        if (func_ov000_02098fbc()) {
            func_ov000_0209ab90(1, 0, 0x18000, p->mUnk_11e);
            func_ov000_0209cd3c();
            return TRUE;
        }
        mUnk_e0 = data_ov000_020c4ec4[mUnk_2bd] * 0x6000;
        mUnk_e4 = -0x4000;
        mUnk_e8 = 0;
        mUnk_354 &= ~2;
        mUnk_354 &= ~1;
        if (mUnk_3c0 == 0) {
            mUnk_340 = 6;
        } else if (mUnk_3c0 == 1) {
            mUnk_340 = 7;
        } else {
            mUnk_340 = 8;
        }
        mUnk_11e = p->mUnk_11e;
        func_v32();
    }
    func_ov000_0209c820(-0x300);
    func_ov000_0209d9fc();
    return TRUE;
}

void UnkStruct_020986e0::func_ov000_0209faf4() {
    mUnk_3c6[mUnk_11e] = 12;
    mUnk_146 |= 0x140;
    if (mUnk_3c2 != 0) {
        mUnk_145 = 10;
        mUnk_14c = (void *) func_ov000_02099b6c;
    }
}

void UnkStruct_020986e0::func_ov000_0209faac() {
    mUnk_146 &= ~0x140;
    mUnk_145 = 0;
    mUnk_14c = (void *) func_ov000_02098c78;
    mUnk_c4 = 0;
    mUnk_e0 = 0;
    mUnk_2c6 &= 0xfffe;
}

BOOL UnkStruct_020986e0::func_ov000_0209fa8c() {
    func_ov000_0209d9fc();
    return TRUE;
}

BOOL UnkStruct_020986e0::func_ov000_0209f824() {
    BOOL f = data_02085a84 != 0;
    if (f) {
        UnkStruct_02039208 v = ((UnkStruct_02039208 (*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&mUnk_5c, &mUnk_8c.mUnk_04);
        if (func_ov000_020a76d4(v.mUnk_04, v.mUnk_08)) {
            func_ov000_0209cd3c();
            return TRUE;
        }
    }
    func_ov000_020a08a4();
    func_ov000_0209c85c();
    func_ov000_020990d4();
    mUnk_1d0.func_ov000_020aa990(mUnk_24c);
    func_ov000_02099040();
    if (func_ov000_02098fbc()) {
        func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
        func_ov000_0209cd3c();
        return TRUE;
    }
    u32 k = mUnk_24c;
    if (k & 0x1f40) {
        if (mUnk_3c2 == 1 && (mUnk_2c6 & 0x8000)) {
            mUnk_340 = 9;
            func_ov000_0209d9fc();
            func_v33();
            func_v38();
            return TRUE;
        }
        func_ov000_020998e4(0x300, 0x800, 0x800);
        if (mUnk_d4 == 0) {
            mUnk_340 = 0;
            mUnk_d0 = 0;
            func_v33();
            mUnk_11e = -1;
            func_ov000_0209d9fc();
            return TRUE;
        }
    } else if (k & 0xe000) {
        mUnk_d4 = -0xd00;
    }
    u8 t = mUnk_2bd;
    if (mUnk_24c & (0x15 << t)) {
        mUnk_2bd = t ^ 1;
        mUnk_d0 = -mUnk_d0;
        mUnk_e0 = -mUnk_e0;
        func_02012398(0x16f, (Unk02012038 *) &mUnk_5c);
    }
    func_ov000_0209c820(-0x300);
    func_ov000_0209d9fc();
    func_ov000_0209adb0((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return TRUE;
}

BOOL UnkStruct_020986e0::func_ov000_0209f6c4() {
    func_ov000_020a08a4();
    func_ov000_0209c85c();
    func_ov000_020990d4();
    mUnk_1d0.func_ov000_020aa990(mUnk_24c);
    func_ov000_02099040();
    if (func_ov000_02098fbc()) {
        func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
        func_ov000_0209cd3c();
        return TRUE;
    }
    u32 k = mUnk_24c;
    if (k & 0x1f40) {
        func_ov000_020998e4(0x300, 0x800, 0x800);
        if (mUnk_d4 == 0) {
            mUnk_340 = 0;
            mUnk_d0 = 0;
            func_v33();
            mUnk_11e = -1;
        }
    } else if (k & 0xe000) {
        mUnk_d4 = -0xd00;
    }
    if (mUnk_24c & (0x15 << mUnk_2bd)) {
        s32 d = mUnk_d0;
        s32 m = d < 0 ? -d : d;
        mUnk_d0 = -d;
        m >>= 1;
        if (m < 0x1000) {
            m = 0x1000;
        }
        if (mUnk_d0 < 0) {
            mUnk_d0 = -m;
        } else {
            mUnk_d0 = m;
        }
    }
    func_ov000_0209c820(-0x300);
    func_ov000_0209d9fc();
    return TRUE;
}

void UnkStruct_020986e0::func_ov000_0209f574(UnkStruct_020986e0 *a) {
    mUnk_11e = a->mUnk_11e;
    if (((Unk02020608 *) a)->mUnk_7b7 < 10) {
        ((Unk02020608 *) a)->mUnk_7b7++;
    }
    ((Unk02020608 *) a)->mUnk_7b8++;
    ((Unk02020608 *) a)->mUnk_7b8 = ((Unk02020608 *) a)->mUnk_7b8 % 4;
    if (((Unk02020608 *) a)->mUnk_7b7 > 8) {
        ((Unk02020608 *) a)->mUnk_7b7 = 8;
    }
    func_ov000_0209ab90(((Unk02020608 *) a)->mUnk_7b7, 0, 0x18000, mUnk_11e);
    {
        UnkStruct_02039208 v;
        s32 e = (mUnk_390.mUnk_08 + mUnk_39c.mUnk_08) >> 1;
        s32 f = (mUnk_390.mUnk_04 + mUnk_39c.mUnk_04) >> 1;
        v.mUnk_04 = f;
        v.mUnk_08 = e;
        v.mUnk_0c = 0x200000;
        func_02022b64(0xd2, &v);
        func_02022b64(0xd3, &v);
    }
    mUnk_2bd = func_ov000_020a047c(a);
    s32 d = a->mUnk_d0;
    s32 s = data_ov000_020c1f40[mUnk_2bd];
    if (mUnk_2bd == (u8) ((u32) (d & 0x80000000) >> 31)) {
        s += d >> 1;
    }
    mUnk_d0 = s;
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    func_v38();
    mUnk_340 = 9;
}

// non-matching: ldr r2, [pc, #332] with mov r1, #524288 @ 0x80000, mov r0, #393216 @ 0x60000, str r2, [sp], str r1, [sp, #4] and str r0, [sp, #8] before ldr r1, [r4, #208],
// not ldr r1, [pc, #320] and ldr r0, [pc, #320] with only str r1, [sp] there; size 0x1a8 vs 0x19c
void UnkStruct_020986e0::func_ov000_0209f3d8() {
    Unk02020608 *p = func_02020608(mUnk_11e);
    u32 a;
    mUnk_1c4 = p->mUnk_1c4;
    mUnk_287 = p->mUnk_1c4;
    if (!(p->mUnk_788 & 1) && p->mUnk_cc.mUnk_08 < 0) {
        UnkStruct_020391e8 v;
        s32 k = data_ov000_020c4ec4[(s8) ((u32) (mUnk_d0 & 0x80000000) >> 31)];
        a = mUnk_5c.mUnk_08 + mUnk_8c.mUnk_04.y;
        v.mUnk_04 = mUnk_5c.mUnk_04 + mUnk_8c.mUnk_04.x + k * 0x10000;
        v.mUnk_08 = a;
        if (func_ov000_020a76d4(v.mUnk_04, v.mUnk_08)) {
            u32 t = mUnk_5c.mUnk_04 + mUnk_8c.mUnk_04.x & 0xffff;
            if (t > 0x400 && t <= 0x8000) {
                s32 d = mUnk_d0;
                if (d < 0) {
                    d = -d;
                }
                if (d < 0x2c00) {
                    mUnk_3f1 = 1;
                }
            }
        }
    }
    if (mUnk_3f1 != 0) {
        mUnk_3b8 = 0;
        mUnk_d0 = data_ov000_020c1f44[mUnk_2bd];
        mUnk_3c6[mUnk_11e] = 5;
    } else {
        mUnk_3c6[mUnk_11e] = 16;
    }
    mUnk_146 |= 0x140;
    mUnk_145 = 10;
    mUnk_14c = (void *) func_ov000_02099b6c;
    mUnk_c4 = 0x100;
    mUnk_bc = -0x300;
    mUnk_e0 = mUnk_d0;
    mUnk_e4 = -0x4000;
    mUnk_e8 = 0;
}

void UnkStruct_020986e0::func_ov000_0209f354() {
    if (mUnk_3f1 != 0) {
        mUnk_d0 = data_ov000_020c1f60[mUnk_2bd];
    } else {
        mUnk_3dd = 0;
    }
    mUnk_146 &= ~0x140;
    mUnk_145 = 0;
    mUnk_14c = (void *) func_ov000_02098c78;
    mUnk_3f1 = 0;
    mUnk_c4 = 0;
    mUnk_e0 = 0;
    mUnk_e4 = -0x4000;
    mUnk_e8 = 0;
    mUnk_2c6 &= 0xfffe;
    mUnk_340 = 0;
}

BOOL UnkStruct_020986e0::func_ov000_0209f0e4() {
    Unk02020608 *p = func_02020608(mUnk_11e);
    mUnk_288.mUnk_32 &= ~8;
    BOOL f = data_02085a84 != 0;
    if (f) {
        UnkStruct_02039208 v = ((UnkStruct_02039208 (*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&mUnk_5c, &mUnk_8c.mUnk_04);
        if (func_ov000_020a76d4(v.mUnk_04, v.mUnk_08)) {
            func_ov000_0209cd3c();
            return TRUE;
        }
    }
    func_ov000_0209c85c();
    func_ov000_02099040();
    func_ov000_020990d4();
    mUnk_1d0.func_ov000_020aa990(mUnk_24c);
    if (func_ov000_02098fbc()) {
        s32 v1 = mUnk_11e;
        func_ov000_0209ab90(1, 0, 0x18000, v1);
        func_ov000_0209cd3c();
        return TRUE;
    }
    if (mUnk_3f1 != 0) {
        mUnk_3b8 += mUnk_d0;
        s32 t = mUnk_3b8;
        if (t < 0) {
            t = -t;
        }
        if (t > 0xc000) {
            mUnk_3f1 = 0;
        } else if (p->mUnk_788 & 1) {
            mUnk_3f1 = 0;
            mUnk_3c6[mUnk_11e] = 5;
        }
    }
    u32 k = mUnk_24c;
    if (k & 0x1f40) {
        mUnk_d4 = -0xa00;
    } else if (k & 0xe000) {
        mUnk_d4 = -0xa00;
    }
    if (mUnk_24c & (0x15 << mUnk_2bd)) {
        mUnk_2bd ^= 1;
        mUnk_d0 = -mUnk_d0;
        mUnk_e0 = -mUnk_e0;
        mUnk_d4 -= 0xd00;
        func_02012398(0x16f, (Unk02012038 *) &mUnk_5c);
    }
    func_ov000_0209c820(-0x300);
    if (mUnk_24c & 0x1f40) {
        func_ov000_020a08c4();
    }
    func_ov000_020a08a4();
    mUnk_9c.mUnk_06 += data_ov000_020c4ed0[mUnk_2bd];
    func_ov000_0209d9fc();
    func_ov000_0209adb0((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return TRUE;
}

// non-matching: `ldr r1, [r4]` before `mov r0, r4` at +0x90, not `mov r0, r4` before `ldr r1, [r0]`; 2 words differ
void UnkStruct_020986e0::func_ov000_0209ef98() {
    func_ov000_020994f8();
    if (mUnk_340 == 0) {
        func_v20();
    } else if (mUnk_340 == 1) {
        func_v22();
    } else if (mUnk_340 == 2) {
        func_v23();
    } else if (mUnk_340 == 3) {
        func_v24();
    } else if (mUnk_340 == 4) {
        void (**vt)(UnkStruct_020986e0 *) = *(void (***)(UnkStruct_020986e0 *)) this;
        vt[25](this);
    } else if (mUnk_340 == 5) {
        func_v26();
    } else if (mUnk_340 == 6) {
        func_v27();
    } else if (mUnk_340 == 7) {
        func_v28();
    } else if (mUnk_340 == 8) {
        func_v29();
    } else if (mUnk_340 == 9) {
        func_v30();
    } else {
        mUnk_340 = 0;
        func_v20();
    }
}
