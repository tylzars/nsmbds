#include "ov000/code_020986e0.h"
#include "main/code_020a0edc.h"
#include "code_020625d8.h"
#include "registers.h"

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
    return data_ov000_020ca854(mUnk_5c.x + mUnk_8c.x, a->mUnk_5c.x + a->mUnk_8c.x);
}

u8 UnkStruct_020986e0::func_ov000_020a0444(UnkStruct_020986e0 *a) {
    return data_ov000_020ca854(a->mUnk_5c.x + a->mUnk_8c.x, mUnk_5c.x + mUnk_8c.x);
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

BOOL UnkStruct_020986e0::func_v20() {
    return TRUE;
}

BOOL UnkStruct_020986e0::func_v22() {
    return TRUE;
}

BOOL UnkStruct_020986e0::func_v23() {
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
    func_v31();
    func_ov000_0209adb0((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return TRUE;
}

BOOL UnkStruct_020986e0::func_v24() {
    if (mUnk_3e8 != 0) {
        u16 t = mUnk_9c.mUnk_04;
        mUnk_9c.mUnk_04 = mUnk_2bd != 0 ? (u16) (t - 0xc00) : (u16) (t + 0xc00);
    } else {
        mUnk_9c.mUnk_04 += 0xc00;
    }
    func_ov000_020a0a70();
    func_ov000_020a08a4();
    func_v31();
    func_ov000_0209adb0((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return TRUE;
}

BOOL UnkStruct_020986e0::func_v64() {
    mUnk_14c = 0;
}

void UnkStruct_020986e0::func_v65() {
    mUnk_2bd ^= 1;
    mUnk_cc.x = -mUnk_cc.x;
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
    mUnk_5c.z = data_ov000_020c1f58[mUnk_3f0];
    func_v65();
}

BOOL UnkStruct_020986e0::func_v25(UnkStruct_020986e0 *a, s32 b, s32 c, s32 d) {
    return TRUE;
}

void UnkStruct_020986e0::func_v35() {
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

void UnkStruct_020986e0::func_v36() {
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
        UnkStruct_02039208 t(mUnk_5c);
        Vec3 *w = (Vec3 *) ((s32 *) &t + 1);
        VEC_Add(w, &mUnk_8c, w);
        if (func_ov000_020a76d4(t.x, t.y)) {
            return TRUE;
        }
    }
    return FALSE;
}

// non-matching: x in r1 with one `movgt r1, r0` and one `movlt r1, r0`, and mUnk_2bd in r2 (`ldrb r2, [r5, #701]`),
// not x in ip with `movle r0, ip`, `mov ip, r0`, `movge r0, ip`
// and `mov ip, r0`, and mUnk_2bd in r3; `asr r3, r1, #1`, not `asr r2, r1, #1`; size 0x454 vs 0x45c
BOOL UnkStruct_020986e0::func_v26() {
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
            s32 e = mUnk_dc.x;
            if (x < e) {
                s32 m = (x <= e) ? x : e;
                x = m;
            } else if (x > e) {
                s32 n = (x >= e) ? x : e;
                x = n;
            }
            mUnk_cc.x = x;
            mUnk_cc.y = mUnk_330;
            mUnk_cc.z = 0;
            if (func_ov000_0209ff98()) {
                func_ov000_020a4658(&mUnk_120);
                func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
                func_ov000_0209ab90(1, 0, 0x18000, p->mUnk_11e);
                func_v62(0, 0x3000, -0x300, 0);
                func_v31();
                return TRUE;
            }
            if (!(mUnk_24c & (0x15 << mUnk_2bd))) {
                mUnk_5c.x += data_ov000_020c4ec4[mUnk_2bd] * 0x6000;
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
            mUnk_cc.x = x;
            mUnk_cc.y = 0;
            mUnk_cc.z = 0;
            if (func_ov000_0209ff98()) {
                func_ov000_020a4658(&mUnk_120);
                func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
                func_ov000_0209ab90(1, 0, 0x18000, p->mUnk_11e);
                func_v62(0, 0x3000, -0x300, 0);
                func_v31();
                return TRUE;
            }
            if (!(mUnk_24c & (0x15 << mUnk_2bd))) {
                mUnk_5c.x += data_ov000_020c4ec4[mUnk_2bd] * 0x6000;
            }
            mUnk_5c.y += 0x2000;
            mUnk_bc = -0x300;
            mUnk_3c2 = 0;
        }
        if (func_ov000_02098fbc()) {
            func_ov000_0209ab90(1, 0, 0x18000, p->mUnk_11e);
            func_v55();
            return TRUE;
        }
        mUnk_dc.x = data_ov000_020c4ec4[mUnk_2bd] * 0x6000;
        mUnk_dc.y = -0x4000;
        mUnk_dc.z = 0;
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
    func_v31();
    return TRUE;
}

void UnkStruct_020986e0::func_v32() {
    mUnk_3c6[mUnk_11e] = 12;
    mUnk_146 |= 0x140;
    if (mUnk_3c2 != 0) {
        mUnk_145 = 10;
        mUnk_14c = (void *) func_ov000_02099b6c;
    }
}

void UnkStruct_020986e0::func_v33() {
    mUnk_146 &= ~0x140;
    mUnk_145 = 0;
    mUnk_14c = (void *) func_ov000_02098c78;
    mUnk_c4 = 0;
    mUnk_dc.x = 0;
    mUnk_2c6 &= 0xfffe;
}

BOOL UnkStruct_020986e0::func_v27() {
    func_v31();
    return TRUE;
}

BOOL UnkStruct_020986e0::func_v28() {
    BOOL f = data_02085a84 != 0;
    if (f) {
        UnkStruct_02039208 v = ((UnkStruct_02039208 (*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&mUnk_5c, &mUnk_8c);
        if (func_ov000_020a76d4(v.x, v.y)) {
            func_v55();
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
        func_v55();
        return TRUE;
    }
    u32 k = mUnk_24c;
    if (k & 0x1f40) {
        if (mUnk_3c2 == 1 && (mUnk_2c6 & 0x8000)) {
            mUnk_340 = 9;
            func_v31();
            func_v33();
            func_v38();
            return TRUE;
        }
        func_ov000_020998e4(0x300, 0x800, 0x800);
        if (mUnk_cc.y == 0) {
            mUnk_340 = 0;
            mUnk_cc.x = 0;
            func_v33();
            mUnk_11e = -1;
            func_v31();
            return TRUE;
        }
    } else if (k & 0xe000) {
        mUnk_cc.y = -0xd00;
    }
    u8 t = mUnk_2bd;
    if (mUnk_24c & (0x15 << t)) {
        mUnk_2bd = t ^ 1;
        mUnk_cc.x = -mUnk_cc.x;
        mUnk_dc.x = -mUnk_dc.x;
        func_02012398(0x16f, (Unk02012038 *) &mUnk_5c);
    }
    func_ov000_0209c820(-0x300);
    func_v31();
    func_ov000_0209adb0((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return TRUE;
}

BOOL UnkStruct_020986e0::func_v29() {
    func_ov000_020a08a4();
    func_ov000_0209c85c();
    func_ov000_020990d4();
    mUnk_1d0.func_ov000_020aa990(mUnk_24c);
    func_ov000_02099040();
    if (func_ov000_02098fbc()) {
        func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
        func_v55();
        return TRUE;
    }
    u32 k = mUnk_24c;
    if (k & 0x1f40) {
        func_ov000_020998e4(0x300, 0x800, 0x800);
        if (mUnk_cc.y == 0) {
            mUnk_340 = 0;
            mUnk_cc.x = 0;
            func_v33();
            mUnk_11e = -1;
        }
    } else if (k & 0xe000) {
        mUnk_cc.y = -0xd00;
    }
    if (mUnk_24c & (0x15 << mUnk_2bd)) {
        s32 d = mUnk_cc.x;
        s32 m = d < 0 ? -d : d;
        mUnk_cc.x = -d;
        m >>= 1;
        if (m < 0x1000) {
            m = 0x1000;
        }
        if (mUnk_cc.x < 0) {
            mUnk_cc.x = -m;
        } else {
            mUnk_cc.x = m;
        }
    }
    func_ov000_0209c820(-0x300);
    func_v31();
    return TRUE;
}

void UnkStruct_020986e0::func_v37(UnkStruct_020986e0 *a) {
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
        v.x = f;
        v.y = e;
        v.z = 0x200000;
        func_02022b64(0xd2, &v);
        func_02022b64(0xd3, &v);
    }
    mUnk_2bd = func_ov000_020a047c(a);
    s32 d = a->mUnk_cc.x;
    s32 s = data_ov000_020c1f40[mUnk_2bd];
    if (mUnk_2bd == (u8) ((u32) (d & 0x80000000) >> 31)) {
        s += d >> 1;
    }
    mUnk_cc.x = s;
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    func_v38();
    mUnk_340 = 9;
}

// non-matching: ldr r2, [pc, #332] with mov r1, #524288 @ 0x80000, mov r0, #393216 @ 0x60000, str r2, [sp], str r1, [sp, #4] and str r0, [sp, #8] before ldr r1, [r4, #208],
// not ldr r1, [pc, #320] and ldr r0, [pc, #320] with only str r1, [sp] there; size 0x1a8 vs 0x19c
void UnkStruct_020986e0::func_v38() {
    Unk02020608 *p = func_02020608(mUnk_11e);
    u32 a;
    mUnk_1c4 = p->mUnk_1c4;
    mUnk_287 = p->mUnk_1c4;
    if (!(p->mUnk_788 & 1) && p->mUnk_cc.mUnk_08 < 0) {
        UnkStruct_020391e8 v;
        s32 k = data_ov000_020c4ec4[(s8) ((u32) (mUnk_cc.x & 0x80000000) >> 31)];
        a = mUnk_5c.y + mUnk_8c.y;
        v.mUnk_04 = mUnk_5c.x + mUnk_8c.x + k * 0x10000;
        v.mUnk_08 = a;
        if (func_ov000_020a76d4(v.mUnk_04, v.mUnk_08)) {
            u32 t = mUnk_5c.x + mUnk_8c.x & 0xffff;
            if (t > 0x400 && t <= 0x8000) {
                s32 d = mUnk_cc.x;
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
        mUnk_cc.x = data_ov000_020c1f44[mUnk_2bd];
        mUnk_3c6[mUnk_11e] = 5;
    } else {
        mUnk_3c6[mUnk_11e] = 16;
    }
    mUnk_146 |= 0x140;
    mUnk_145 = 10;
    mUnk_14c = (void *) func_ov000_02099b6c;
    mUnk_c4 = 0x100;
    mUnk_bc = -0x300;
    mUnk_dc.x = mUnk_cc.x;
    mUnk_dc.y = -0x4000;
    mUnk_dc.z = 0;
}

void UnkStruct_020986e0::func_v39() {
    if (mUnk_3f1 != 0) {
        mUnk_cc.x = data_ov000_020c1f60[mUnk_2bd];
    } else {
        mUnk_3dd = 0;
    }
    mUnk_146 &= ~0x140;
    mUnk_145 = 0;
    mUnk_14c = (void *) func_ov000_02098c78;
    mUnk_3f1 = 0;
    mUnk_c4 = 0;
    mUnk_dc.x = 0;
    mUnk_dc.y = -0x4000;
    mUnk_dc.z = 0;
    mUnk_2c6 &= 0xfffe;
    mUnk_340 = 0;
}

BOOL UnkStruct_020986e0::func_v30() {
    Unk02020608 *p = func_02020608(mUnk_11e);
    mUnk_288.mUnk_32 &= ~8;
    BOOL f = data_02085a84 != 0;
    if (f) {
        UnkStruct_02039208 v = ((UnkStruct_02039208 (*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&mUnk_5c, &mUnk_8c);
        if (func_ov000_020a76d4(v.x, v.y)) {
            func_v55();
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
        func_v55();
        return TRUE;
    }
    if (mUnk_3f1 != 0) {
        mUnk_3b8 += mUnk_cc.x;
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
        mUnk_cc.y = -0xa00;
    } else if (k & 0xe000) {
        mUnk_cc.y = -0xa00;
    }
    if (mUnk_24c & (0x15 << mUnk_2bd)) {
        mUnk_2bd ^= 1;
        mUnk_cc.x = -mUnk_cc.x;
        mUnk_dc.x = -mUnk_dc.x;
        mUnk_cc.y -= 0xd00;
        func_02012398(0x16f, (Unk02012038 *) &mUnk_5c);
    }
    func_ov000_0209c820(-0x300);
    if (mUnk_24c & 0x1f40) {
        func_ov000_020a08c4();
    }
    func_ov000_020a08a4();
    mUnk_9c.mUnk_06 += data_ov000_020c4ed0[mUnk_2bd];
    func_v31();
    func_ov000_0209adb0((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return TRUE;
}

// non-matching: `ldr r1, [r4]` before `mov r0, r4` at +0x90, not `mov r0, r4` before `ldr r1, [r0]`; 2 words differ
s32 UnkStruct_020986e0::func_v6() {
    func_v40();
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

void func_ov000_0209eefc(s32 a, s32 b, u32 c, u32 d, u8 e, s8 f, u16 g) {
    UnkStruct_02039208 v;
    v.x = a;
    v.y = b;
    v.z = 0;
    u32 h = (c << 4) | (d << 8) | (((u32) e << 24) & 0x3000000) | ((f & 3) << 16) | (g << 20);
    func_ov000_020a0b64(0xf1, h, &v, 0, 0, 0);
    if ((f & 3) != 3) {
        func_02020300(f, 10);
    }
    func_02012398(0x177, (Unk02012038 *) &v);
}

void func_ov000_0209ee64(s32 a, s32 b, u32 c, s32 d, u8 e, s8 f, u16 g) {
    UnkStruct_02039208 v;
    v.x = a;
    v.y = b;
    v.z = 0;
    v.x += 0x8000;
    v.y -= 0x10000;
    u32 h = c | (g << 8);
    if (f >= 0) {
        func_02020300(f, 10);
    }
    if (f < 0) {
        f = 0;
    }
    func_ov010_020e653c(0x16, &v, 0, 0, f, h);
    func_02012398(0x177, (Unk02012038 *) &v);
}

u32 func_ov000_0209ece4(s32 a, s32 b) {
    u8 i;
    u32 r;

    for (i = 0; i < 10; i++) {
        if (data_ov000_020ca32c[i].mUnk_00 != 0 && a == data_ov000_020ca32c[i].mUnk_04 && b == data_ov000_020ca32c[i].mUnk_08) {
            UnkStruct_0201325c *p = func_0204d6a8(data_ov000_020ca32c[i].mUnk_00);
            r = 0;
            if (p != 0) {
                if (((Unk0209dab8C *) p)->mUnk_128 == 0) {
                    r = (data_ov000_020ca32c[i].mUnk_0c & 0xff) | 0x8000;
                    ((UnkStruct_0201325c *) p)->func_0204d08c();
                }
            } else {
                r = 0x8000;
            }
            if (r == 0x8000) {
                data_ov000_020ca32c[i].mUnk_00 = 0;
            }
            data_ov000_020ca32c[i].mUnk_0c++;
            return r;
        }
    }
    UnkStruct_02039208 v;
    v.x = 0;
    v.y = 0;
    v.z = 0;
    for (i = 0; i < 10; i++) {
        if (data_ov000_020ca32c[i].mUnk_00 == 0) {
            data_ov000_020ca32c[i].mUnk_00 = ((Unk0209dab8A *) func_ov000_020a0b64(0x13, 0, &v, 0, 0, 0))->mUnk_004;
            data_ov000_020ca32c[i].mUnk_04 = a;
            data_ov000_020ca32c[i].mUnk_08 = b;
            data_ov000_020ca32c[i].mUnk_0c = 1;
            return 0;
        }
    }
    return 0;
}

BOOL UnkStruct_020986e0::func_ov000_0209ec28(s32 a, s32 b, s32 c, u8 d, u8 e) {
    BOOL r;
    if (data_02085a98 == 1) {
        b &= data_02085aa4;
        a &= data_02085aa4;
    }
    r = FALSE;
    if (d == 2) {
        if (c == 1) {
            r = TRUE;
        } else if (c == 3) {
            if (a < b) {
                r = TRUE;
            }
        }
    } else if (e == 0) {
        return r;
    } else if (((Unk02020608 *) this)->mUnk_7ac == 0 && c == 2) {
        if (a < b + data_ov000_020c1f70[mUnk_2bd]) {
            r = TRUE;
        }
    } else if (a < b) {
        r = TRUE;
    }
    return r;
}

// non-matching: c is spilled by str r2, [sp, #12] and reloaded, with d in r8, e in r7, g in r6 and h in r5,
// not c kept in r8 by mov r8, r2 with d in r7, e in r6, g in r5 and h in r4;
// the later spill slots are one word higher (str r0, [sp, #20] vs [sp, #16]); size 0x44c vs 0x458
BOOL func_ov000_0209e7d0(u32 a, s32 b, u32 c, s32 d, u8 e, u8 f, s8 g, u8 h) {
    u32 i = a;
    u32 r;
    u32 k1;
    u32 k2;
    u32 k3;
    u32 k6;
    u32 k5;
    u32 k4;
    UnkStruct_020986e0 *p;
    UnkStruct_02039208 *q;
    Unk0209dab8A *s;
    s32 t;
    u16 n;

    a = a & data_02085aa4;
    if (g == -1) {
        if ((u32) (d - 1) <= 1) {
            func_ov000_0209e660(a, b, c, d, e, g, h);
        }
        return FALSE;
    }
    UnkStruct_02039208 v;
    k1 = 0;
    k2 = k3 = 0;
    k5 = ((u32) h << 24) & 0x3000000;
    k6 = e << 18;
    k4 = c;
    p = (UnkStruct_020986e0 *) func_02020608(g);
    q = &p->mUnk_5c;
    r = p->func_ov000_0209ec28(i + 0x8000, q->x, e, h, 0);
    if (d == 1) {
        n = data_ov000_020c2010[c & 0x3f];
        t = data_ov000_020c20f0[c & 0x3f];
        if ((t == 15 || t == 31) && f == 0) {
            func_ov000_020af30c(data_ov000_020cad40, a >> 12, -(b >> 12), 0, 0x39);
            if (t == 15) {
                func_ov000_0209eefc(a, b, e, 0, h, g, 0);
            } else {
                func_ov000_0209ee64(a, b, e, 0, h, g, 0);
            }
            return FALSE;
        }
        if (t == 4) {
            k1 = func_ov000_0209ece4(a, b);
            k3 = 1;
            if (k1 != 0) {
                if ((u8) k1 >= 10) {
                    k3 = 0;
                    t = 8;
                }
                k1 = 0x8000;
            }
        }
    } else if (d == 2) {
        func_ov000_020af30c(data_ov000_020cad40, a >> 12, -(b >> 12), 0, 0);
        func_ov000_0209eefc(a, b, e, 1, h, g, 0);
        return FALSE;
    } else {
        s32 j = c & 0x3f;
        if (j == 16 || j == 17) {
            k2 = 0x100;
            t = data_ov000_020c21e0[c & 0x3f];
            n = data_ov000_020c2170[c & 0x3f];
            r = p->func_ov000_0209ec28(i + 0x8000, q->x, e, h, 1);
        } else {
            t = data_ov000_020c21e0[j];
            n = data_ov000_020c2170[j];
            if (t == 27) {
                t = data_0208b350[p->mUnk_11e] != 0 ? 1 : 2;
            }
        }
    }
    if (((Unk02020608 *) p)->mUnk_7ac == 4 && k3 == 0) {
        func_ov000_020af30c(data_ov000_020cad40, a >> 12, -(b >> 12), 0x13, n);
    } else {
        func_ov000_020af30c(data_ov000_020cad40, a >> 12, -(b >> 12), 0, 0);
    }
    v.x = a;
    v.y = b;
    v.z = 0;
    s = (Unk0209dab8A *) func_ov000_020a0b64(0xf0, ((k4 >= 0x30) ? 0x800000 : 0) | k6 | k5 | (g << 16) | k1 | k2 | ((d & 7) << 5) | (r << 31) | (t & 31), &v, 0, 0, 0);
    if (s != 0) {
        s->mUnk_41a = n;
    }
    if (t == 3 || t == 15) {
        return FALSE;
    }
    return TRUE;
}

// non-matching: andeq r2, r2, #63 is followed by a second cmp r3, #1 at +0x24 and then mov r6, r1,
// not preceded by mov r6, r1 with no second cmp; size 0x174 vs 0x170
BOOL func_ov000_0209e660(u32 a, s32 b, u32 c, s32 d, u8 e, s8 f, u8 g) {
    u16 n = 0;
    u16 w = 0;
    s32 k = 0;

    a &= data_02085aa4;
    if (f == -1) {
        f = 3;
    }
    if (d == 1) {
        c &= 0x3f;
    }
    if (d == 1) {
        n = data_ov000_020c2010[c];
    } else if (d == 0) {
        n = data_ov000_020c2170[c & 0x3f];
        w = 3;
    } else if (d == 2) {
        u32 i = c & 0x3f;
        n = data_ov000_020c2030[i];
        w = data_ov000_020c1fc8[i];
        if (i == 4) {
            k = 1;
        }
    }
    if (k == 0) {
        func_ov000_020af30c(data_ov000_020cad40, a >> 12, -(b >> 12), 0, n);
    } else {
        func_ov000_020af30c(data_ov000_020cad40, a >> 12, -(b >> 12), 15, n);
    }
    if (e != 2) {
        func_ov000_0209ee64(a, b, e, 1, g, f, w);
    } else {
        func_ov000_0209eefc(a, b, e, 1, g, f, w);
    }
    return TRUE;
}

void func_ov000_0209e5a8(u32 a, u32 b, s32 c) {
    a &= data_02085aa4;
    if (c == -1) {
        c = 3;
    }
    b &= -0x1000;
    func_ov000_020af30c(data_ov000_020cad40, (a & -0x1000) >> 12, -((s32) b >> 12), 0, 0);
    UnkStruct_02039208 v;
    v.x = a & -0x1000;
    v.y = b;
    v.z = 0;
    func_ov000_020a0b64(0x42, (((u8) c & 0xf) << 12) | 9, &v, 0, 0, 0);
}

Unk0209dab8A *UnkStruct_020986e0::func_ov000_0209e49c(UnkStruct_02039208 *a, u32 b, u32 c, u32 d, u8 e, u8 f) {
    Unk0209dab8A *r;
    s32 k;
    UnkStruct_02039208 *p = &((UnkStruct_020986e0 *) func_02020608(c))->mUnk_5c;
    UnkStruct_02039208 v = *p;
    s32 g;
    g = v.x - a->x;
    k = e != 0 && g > 0;
    u32 t = data_ov000_020c2130[b];
    d = d | t | k << 31 | c << 16;
    if (f != 0) {
        d |= 0x1000;
    }
    r = (Unk0209dab8A *) func_ov000_020a0b64(0x1f, d, a, 0, 0, 0);
    if (t == 2) {
        func_02012398(0x16c, (Unk02012038 *) (&mUnk_5c));
    } else if (t == 5) {
        func_02012398(0x175, (Unk02012038 *) a);
    } else {
        func_02012398(0x176, (Unk02012038 *) a);
    }
    return r;
}

Unk0209dab8A *UnkStruct_020986e0::func_ov000_0209e3f8(UnkStruct_02039208 *a, u32 b, u32 c, u32 d, u8 e) {
    Unk0209dab8A *r;
    u32 t = data_ov000_020c2130[b];
    d = d | t | (e << 31) | (c << 16) | 0x1000;
    r = (Unk0209dab8A *) func_ov000_020a0b64(0x1f, d, a, 0, 0, 0);
    if (t == 2) {
        func_02012398(0x16c, (Unk02012038 *) &mUnk_5c);
    } else if (t == 5) {
        func_02012398(0x175, (Unk02012038 *) a);
    } else {
        func_02012398(0x176, (Unk02012038 *) a);
    }
    return r;
}

void func_ov000_0209e2c8(u32 a, s32 b, s32 c) {
    u32 x = a & data_02085aa4;
    UnkStruct_02039208 v;
    v.x = x;
    v.y = b;
    v.z = 0;
    if (c == 0) {
        func_ov000_020af30c(data_ov000_020cad40, x >> 12, -(b >> 12), 0, 0);
        func_ov000_020a0b64(0x47, 0, &v, 0, 0, 0);
    } else {
        if (c == 2) {
            v.x = x - 0x10000;
            v.y = b;
        }
        func_ov000_020af30c(data_ov000_020cad40, (u32) v.x >> 12, -(v.y >> 12), 0, 0);
        func_ov000_020af30c(data_ov000_020cad40, (u32) (v.x + 0x10000) >> 12, -(v.y >> 12), 0, 0);
        func_ov000_020a0b64(0x48, 0, &v, 0, 0, 0);
    }
}

void UnkStruct_020986e0::func_ov000_0209e264(s32 a, s32 b, u32 c) {
    UnkStruct_02039208 v;
    v.x = 0;
    v.y = 0;
    v.z = 0;
    v.x = a + mUnk_5c.x;
    v.y = b + mUnk_5c.y;
    func_ov010_020e657c(data_ov000_020c1f50[c], &v, -1);
}

static inline BOOL func_0209e13c_inline(void) {
    return data_02085a84 != 0;
}

void UnkStruct_020986e0::func_ov000_0209e13c(BOOL a, BOOL b) {
    u32 k;
    u8 c;
    s32 n;
    s32 m;
    s32 d;
    if (!func_0209e13c_inline()) {
        return;
    }
    c = mUnk_11e;
    k = 1;
    n = func_0202046c(c);
    if (n == 0) {
        return;
    }
    if (b != 0) {
        if (n >= 3) {
            m = n - 3;
            k = 3;
        } else {
            k = n;
            m = 0;
        }
    } else {
        m = n - 1;
    }
    func_0202047c(c, m);
    UnkStruct_02039208 v;
    v.x = mUnk_5c.x;
    v.x &= data_02085aa4;
    v.y = mUnk_5c.y;
    v.z = 0x80000;
    if (((Unk02020608 *) this)->mUnk_7ac == 4 || ((Unk02020608 *) this)->mUnk_7ac == 0) {
        v.y -= 0x10000;
    }
    d = (s64) mUnk_2bd << 31;
    func_ov000_020a0b64(0x22, d | 2 | ((a != 0) ? (16) : (0)) | c << 8 | k << 12, &v, 0, 0, 0);
}

void func_ov000_0209e038(void) {
    u8 n;
    u16 h;

    if (func_0209e13c_inline()) {
        return;
    }
    h = data_0208b168[0]->mUnk_1e;
    if (h == 0) {
        n = ((func_0200e6f4() & 0x7fff) * 3) >> 15;
        if (n == 2) {
            return;
        }
    } else if (h == 1) {
        n = ((func_0200e6f4() & 0x7fff) * 2) >> 15;
        if (n == 1) {
            return;
        }
    } else {
        return;
    }
    UnkStruct_02039208 v = ((UnkStruct_020986e0 *) func_020205ec())->mUnk_5c;
    func_ov000_020a0b64(0x3e, ((n & 3) << 24) | 0x10000000, &v, 0, 0, 0);
}

UnkStruct_020986e0::UnkStruct_020986e0() {
    mUnk_11c = 2;
    mUnk_11f = (1 << mUnk_11c) | 0x80;
    mUnk_11f |= 0x20;
    mUnk_2d0 = 0;
    mUnk_3e7 = -1;
    mUnk_3b4 = 0x107;
    mUnk_bc = -0x300;
    mUnk_dc.x = 0;
    mUnk_dc.y = -0x4000;
    mUnk_dc.z = 0;
    mUnk_3d8 = 0;
    mUnk_3a8 = 0x1000;
    mUnk_36c.mUnk_04 = 0;
    mUnk_36c.mUnk_08 = 0;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_378.mUnk_04 = 0;
    mUnk_378.mUnk_08 = 0;
    mUnk_31c.x = 0;
    mUnk_31c.y = 0;
    mUnk_31c.z = 0;
    mUnk_2ca = 0;
    mUnk_3c6[0] = 0;
    mUnk_3c6[1] = 0;
    mUnk_3d2 = 0;
    mUnk_3e8 = 0;
    mUnk_3ea = 0;
    mUnk_3e4 = 0;
    mUnk_3eb = 0;
    mUnk_358 = 0;
    mUnk_3ec = 0;
    mUnk_2c4 = 0;
    mUnk_34c = 110;
    mUnk_2be = func_0201f000(&mUnk_5c);
    mUnk_3ed = 0;
    mUnk_3ef = 0;
    mUnk_11e = -1;
    mUnk_3df = 0;
    mUnk_3d0 = 0;
    mUnk_3de = 0;
    mUnk_350 = 1;
    mUnk_3f1 = 0;
}

// non-matching: ldr ip, [r4, #948] (mUnk_3b4) comes before ldr r1, [r4, #588] (mUnk_24c), with d in ip, a in r2, c in r3, f in r0 and g in r1,
// not mUnk_24c loaded first into r0 with d in r2, a in r0, c in r1, f in ip and g in r3; 29 words differ
s32 UnkStruct_020986e0::func_v7() {
    u32 d;
    u32 c;
    u32 a;
    u32 g;
    u32 f;
    u32 b;
    u32 e;

    if (!UnkStruct_020a11a8::func_v7() || ((data_ov000_020ca28c | mUnk_3ef) && mUnk_3e6 == 0)) {
        return FALSE;
    }
    c = mUnk_24c & 8000;
    d = mUnk_3b4;
    a = data_ov000_020ca2c0;
    b = d & 10;
    if (c == 0) {
        b &= ~6;
    }
    f = d & 20;
    g = d & 0x100;
    if (((a & b) && ((1 << mUnk_2be) & data_ov000_020ca2c4[0])) || ((a & f) && ((1 << mUnk_2be) & data_ov000_020ca2c4[1]))) {
        func_v53();
    } else if ((a & 0x100) && mUnk_3e4 == 0) {
        if (a & g) {
            mUnk_3b4 &= ~0x100;
            func_v54((UnkStruct_020986e0 *) func_02020608(data_ov000_020ca298));
        } else {
            if (mUnk_3d4 != 0) {
                mUnk_3d4--;
            }
            if (mUnk_2cc != 0) {
                mUnk_2cc--;
            }
            if (mUnk_2cd != 0) {
                mUnk_2cd--;
            }
            if (data_ov000_020ca290 != 0) {
                data_ov000_020ca290--;
            }
            if (mUnk_3c6[0] != 0) {
                mUnk_3c6[0]--;
            }
            if (mUnk_3c6[1] != 0) {
                mUnk_3c6[1]--;
            }
            mUnk_3ef = 1;
        }
    } else if (d & 0x40) {
        mUnk_3b4 &= ~0x40;
        func_v42();
    } else if (d & 0x20) {
        mUnk_3b4 &= ~0x20;
        func_v43();
    } else if (d & 0x80) {
        mUnk_3b4 &= ~0x80;
        func_v41();
    } else if (d & 0x200) {
        mUnk_3b4 &= ~0x200;
        func_v44();
    } else if (d & 0x1000) {
        mUnk_3b4 &= ~0x1000;
        func_v45();
    } else if (d & 0x400) {
        mUnk_3b4 &= ~0x400;
        func_v46();
    } else if (d & 0x2000) {
        mUnk_3b4 &= ~0x2000;
        func_v49();
    } else if (d & 0x4000) {
        mUnk_3b4 &= ~0x4000;
        func_v50();
    } else if (d & 0x8000) {
        mUnk_3b4 &= ~0x8000;
        func_v51();
    } else if (d & 0x800) {
        mUnk_3b4 &= ~0x800;
        func_v48();
    } else if (d & 0x10000) {
        mUnk_3b4 &= ~0x10000;
        func_v52();
    } else {
        if (c != 0 && (data_ov000_020ca2bc & (1 << mUnk_2be))) {
            e = data_ov000_020ca284;
            if ((u8) (e & 1)) {
                func_v56();
            } else if ((u8) (e & 2)) {
                func_v57();
            }
        }
        if (mUnk_3d4 != 0) {
            mUnk_3d4--;
        }
        if (mUnk_2cc != 0) {
            mUnk_2cc--;
        }
        if (mUnk_2cd != 0) {
            mUnk_2cd--;
        }
        if (mUnk_3c6[0] != 0) {
            mUnk_3c6[0]--;
        }
        if (mUnk_3c6[1] != 0) {
            mUnk_3c6[1]--;
        }
    }
    return mUnk_0f == 0;
}

void UnkStruct_020986e0::func_v8(s32 a) {
    if ((u8) (data_ov000_020ca850 & 0xa6) == 0) {
        mUnk_2bf = 0;
    }
    UnkStruct_020a11a8::func_v8(a);
}

s32 UnkStruct_020986e0::func_v10() {
    if (((UnkStruct_020a0edc *) this)->UnkStruct_020a0edc::func_v10() == 0) {
        return FALSE;
    }
    return func_v21() == 0;
}

void func_ov000_0209da0c(void) {
    u16 i = 0;
    do {
        data_ov000_020ca4cc[i].mUnk_00 = 0;
        data_ov000_020ca4cc[i].mUnk_04 = 0;
        data_ov000_020ca4cc[i].mUnk_08 = 0;
        i++;
    } while (i < 32);
}

void func_ov000_0209da00(void) {
    func_ov000_0209da0c();
}

void UnkStruct_020986e0::func_v31() {
}

s32 UnkStruct_020986e0::func_v41() {
    func_ov000_020a4658(&mUnk_120);
    mUnk_dc.y = -0x4000;
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    mUnk_2bd = mUnk_3e2;
    func_v62(data_ov000_020c4ed4[mUnk_2bd], 0x3000, -0x300, 0);
}

void UnkStruct_020986e0::func_v42() {
    mUnk_2bd = mUnk_3ee;
    func_ov000_020a4658(&mUnk_120);
    mUnk_dc.y = -0x4000;
    func_v62(data_ov000_020c4ed4[mUnk_2bd], 0x3000, -0x300, 0);
}

void UnkStruct_020986e0::func_v43() {
    mUnk_2bd = mUnk_3ee;
    func_ov000_020a4658(&mUnk_120);
    func_ov000_0209d694();
    if (mUnk_3de == 0) {
        func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    } else if (mUnk_3de == 1) {
        func_ov000_0209ab90(4, 0, 0x18000, mUnk_11e);
    }
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    mUnk_dc.y = -0x4000;
    func_v62(data_ov000_020c4ed4[mUnk_2bd], 0x3000, -0x300, 0);
}

BOOL UnkStruct_020986e0::func_ov000_0209d7e0(UnkStruct_020986e0 *a) {
    if (mUnk_2c6 & 0x100) {
        return FALSE;
    }
    s32 d = (mUnk_5c.x + mUnk_8c.x) - (a->mUnk_5c.x + a->mUnk_8c.x);
    mUnk_11e = a->mUnk_11e;
    mUnk_3ee = (u32) (d & 0x80000000) >> 31;
    mUnk_3b4 |= 0x200;
    return TRUE;
}

BOOL UnkStruct_020986e0::func_ov000_0209d774(UnkStruct_020986e0 *a) {
    if (mUnk_2c6 & 0x200) {
        return FALSE;
    }
    s32 d = (mUnk_5c.x + mUnk_8c.x) - (a->mUnk_5c.x + a->mUnk_8c.x);
    mUnk_11e = a->mUnk_11e;
    mUnk_3ee = (u32) (d & 0x80000000) >> 31;
    mUnk_3b4 |= 0x1000;
    return TRUE;
}

BOOL UnkStruct_020986e0::func_ov000_0209d708(UnkStruct_020986e0 *a) {
    if (!(mUnk_2c6 & 0x800)) {
        return FALSE;
    }
    s32 d = (mUnk_5c.x + mUnk_8c.x) - (a->mUnk_5c.x + a->mUnk_8c.x);
    mUnk_11e = a->mUnk_11e;
    mUnk_3ee = (u32) (d & 0x80000000) >> 31;
    mUnk_3b4 |= 0x10000;
    return TRUE;
}

void UnkStruct_020986e0::func_ov000_0209d694() {
    UnkStruct_02039208 v = ((UnkStruct_02039208 (*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&mUnk_5c, &mUnk_8c);
    v.x &= data_02085aa4;
    UnkStruct_020986e0 *p = (UnkStruct_020986e0 *) func_ov000_020a0b64(0x42, 5, &v, 0, 0, 0);
    if (p != NULL) {
        p->mUnk_5c.x -= 0x8000;
    }
}

void UnkStruct_020986e0::func_v44() {
    Unk02020608 *p = func_02020608(mUnk_11e);
    if (p->mUnk_7b9 < 10) {
        p->mUnk_7b9++;
    }
    if (p->mUnk_7b9 > 8) {
        p->mUnk_7b9 = 8;
    }
    s32 r = p->mUnk_7b9;
    if (mUnk_3de == 0) {
        func_ov000_0209ab90(r, 0, 0x18000, mUnk_11e);
    } else if (mUnk_3de == 1) {
        func_ov000_0209aa04(r, 0, 0x18000, mUnk_11e);
    }
    mUnk_2bd = mUnk_3ee;
    func_ov000_020a4658(&mUnk_120);
    if (p->mUnk_7b9 < 8) {
        func_02012398(r + 0x70, (Unk02012038 *) &mUnk_5c);
    } else {
        func_02012398(0x77, (Unk02012038 *) &mUnk_5c);
    }
    mUnk_dc.y = -0x4000;
    func_v62(data_ov000_020c4ed4[mUnk_2bd], 0x3000, -0x300, 0);
}

void UnkStruct_020986e0::func_v45() {
    Unk02020608 *p = func_02020608(mUnk_11e);
    if (p->mUnk_7ba < 10) {
        p->mUnk_7ba++;
    }
    if (p->mUnk_7ba > 8) {
        p->mUnk_7ba = 8;
    }
    s32 r = p->mUnk_7ba;
    if (mUnk_3de == 0) {
        func_ov000_0209ab90(r, 0, 0x18000, mUnk_11e);
    } else if (mUnk_3de == 1) {
        func_ov000_0209aa04(r, 0, 0x18000, mUnk_11e);
    }
    mUnk_2bd = mUnk_3ee;
    func_ov000_020a4658(&mUnk_120);
    if (p->mUnk_7ba < 8) {
        func_02012398(r + 0x70, (Unk02012038 *) &mUnk_5c);
    } else {
        func_02012398(0x77, (Unk02012038 *) &mUnk_5c);
    }
    mUnk_dc.y = -0x4000;
    func_v62(data_ov000_020c4ed4[mUnk_2bd], 0x3000, -0x300, 0);
}

BOOL UnkStruct_020986e0::func_ov000_0209d3d0(UnkStruct_020986e0 *a) {
    if (mUnk_2c6 & 0x80) {
        return FALSE;
    }
    s32 d = (mUnk_5c.x + mUnk_8c.x) - (a->mUnk_5c.x + a->mUnk_8c.x);
    mUnk_11e = a->mUnk_11e;
    mUnk_3ee = (u32) (d & 0x80000000) >> 31;
    mUnk_3b4 |= 0x400;
    return TRUE;
}

void UnkStruct_020986e0::func_v46() {
    Unk02020608 *p = func_02020608(mUnk_11e);
    if (mUnk_3de == 0) {
        func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    } else if (mUnk_3de == 1) {
        func_ov000_0209ab90(4, 0, 0x18000, mUnk_11e);
    }
    func_020200d4(mUnk_11e, 10);
    func_ov000_020a4658(&mUnk_120);
    mUnk_2bd = mUnk_3ee;
    s32 d = (p->mUnk_cc.mUnk_04 - mUnk_cc.x) + (data_ov000_020c4ec4[mUnk_2bd] << 12);
    if (d > 0x6000) {
        d = 0x6000;
    } else if (d < -0x6000) {
        d = -0x6000;
    }
    {
    s32 e = mUnk_390.mUnk_08;
    s32 f = mUnk_390.mUnk_04;
    UnkStruct_02039208 v;
    v.x = f;
    v.y = e;
    v.z = 0x200000;
    func_02022b64(0x86, &v);
    }
    func_v63(d, 0x3000, -0x300);
}

BOOL UnkStruct_020986e0::func_ov000_0209d240(UnkStruct_020986e0 *a) {
    if (mUnk_2c6 & 0x40) {
        return FALSE;
    }
    s32 d = (mUnk_5c.x + mUnk_8c.x) - (a->mUnk_5c.x + a->mUnk_8c.x);
    mUnk_11e = a->mUnk_11e;
    mUnk_3ee = (u32) (d & 0x80000000) >> 31;
    return TRUE;
}

void UnkStruct_020986e0::func_v47() {
    func_02020608(mUnk_11e);
    if (mUnk_3de == 0) {
        func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    } else if (mUnk_3de == 1) {
        func_ov000_0209ab90(4, 0, 0x18000, mUnk_11e);
    }
    func_ov000_020a4658(&mUnk_120);
    mUnk_2bd = mUnk_3ee;
    {
    s32 e = mUnk_390.mUnk_08;
    s32 f = mUnk_390.mUnk_04;
    UnkStruct_02039208 v;
    v.x = f;
    v.y = e;
    v.z = 0x200000;
    func_02022b64(0x86, &v);
    }
    func_v63(data_ov000_020c1f68[mUnk_2bd], 0x4000, 0);
}

BOOL UnkStruct_020986e0::func_ov000_0209d0ec(UnkStruct_020986e0 *a) {
    if (!(mUnk_2c6 & 0x1000)) {
        return FALSE;
    }
    s32 d = (mUnk_5c.x + mUnk_8c.x) - (a->mUnk_5c.x + a->mUnk_8c.x);
    mUnk_11e = a->mUnk_11e;
    mUnk_3ee = (u32) (d & 0x80000000) >> 31;
    mUnk_3b4 |= 0x800;
    return TRUE;
}

void UnkStruct_020986e0::func_v48() {
    func_02020608(mUnk_11e);
    if (mUnk_3de == 0) {
        func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    } else if (mUnk_3de == 1) {
        func_ov000_0209ab90(4, 0, 0x18000, mUnk_11e);
    }
    func_ov000_020a4658(&mUnk_120);
    mUnk_2bd = mUnk_3ee;
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    mUnk_dc.y = -0x4000;
    func_v62(data_ov000_020c4ed4[mUnk_2bd], 0x3000, -0x300, 0);
}

void UnkStruct_020986e0::func_ov000_0209cfc4(UnkStruct_020986e0 *a) {
    s32 d = (mUnk_5c.x + mUnk_8c.x) - (a->mUnk_5c.x + a->mUnk_8c.x);
    mUnk_11e = a->mUnk_11e;
    mUnk_3ee = (u32) (d & 0x80000000) >> 31;
    mUnk_3b4 |= 0x2000;
}

void UnkStruct_020986e0::func_v49() {
}

void UnkStruct_020986e0::func_v50() {
    Unk02020608 *p = func_02020608(mUnk_11e);
    UnkStruct_02039208 w =
        ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&mUnk_5c, &mUnk_8c);
    u32 a;
    mUnk_3e4 = 1;
    func_ov000_020a4658(&mUnk_120);
    for (s32 i = 0; i < func_020202a0(); i++) {
        Unk02020608 *q = func_02020608(i);
        if (q != 0 && q->mUnk_688 == this) {
            func_ov011_0212bde0(q, this);
        }
    }

    if (p->mUnk_7b7 < 10) {
        p->mUnk_7b7++;
    }
    p->mUnk_7b8++;
    p->mUnk_7b8 = p->mUnk_7b8 % 4;
    if (p->mUnk_7b7 > 8) {
        p->mUnk_7b7 = 8;
    }
    if (mUnk_3de == 0) {
        func_ov000_0209ab90(p->mUnk_7b7, 0, 0x18000, mUnk_11e);
    } else if (mUnk_3de == 1) {
        func_ov000_0209aa04(p->mUnk_7b7, 0, 0x18000, mUnk_11e);
    }
    {
        UnkStruct_02039208 v;
        s32 g = mUnk_390.mUnk_08;
        s32 h = mUnk_39c.mUnk_08;
        s32 i = mUnk_390.mUnk_04;
        s32 j = mUnk_39c.mUnk_04;
        a = g + h >> 1;
        v.x = i + j >> 1;
        v.y = a;
        v.z = 0x200000;
        func_02022b64(0xba, &v);
        func_02022b64(0xbb, &v);
        func_02022b64(0xbc, &v);
    }
    func_02012398(0x70, (Unk02012038 *) (&w));
    func_ov000_02099884(1);
}

// non-matching: this in r5 and the pointer to mUnk_8c in r4 (`mov r5, r0`, `add r4, r5, #140`), not this in r4 and that pointer in r5; 11 words differ
void UnkStruct_020986e0::func_v55() {
    UnkStruct_02039208 &w = mUnk_8c;
    UnkStruct_02039208 v = mUnk_5c;
    func_ov000_020a4658(&mUnk_120);
    mUnk_3e4 = 1;
    for (s32 i = 0; i < func_020202a0(); i++) {
        Unk02020608 *q = func_02020608(i);
        if (q != NULL && q->mUnk_688 == this) {
            func_ov011_0212bde0(q, this);
        }
    }
    Vec3 *p = (Vec3 *) ((u8 *) &v + 4);
    VEC_Add(p, (Vec3 *) &w.x, p);
    func_02022220(v);
    func_02012398(0x70, (Unk02012038 *) &v);
    func_ov000_02099884(1);
}

BOOL UnkStruct_020986e0::func_ov000_0209ccd0(UnkStruct_020986e0 *a) {
    if (mUnk_2c6 & 0x400) {
        return FALSE;
    }
    s32 d = (mUnk_5c.x + mUnk_8c.x) - (a->mUnk_5c.x + a->mUnk_8c.x);
    mUnk_11e = a->mUnk_11e;
    mUnk_3ee = (u32) (d & 0x80000000) >> 31;
    mUnk_3b4 |= 0x8000;
    return TRUE;
}

void UnkStruct_020986e0::func_v51() {
    func_02020608(mUnk_11e);
    func_ov000_020a4658(&mUnk_120);
    mUnk_2bd = mUnk_3ee;
    if (mUnk_3de == 0) {
        func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
    } else if (mUnk_3de == 1) {
        func_ov000_0209ab90(4, 0, 0x18000, mUnk_11e);
    }
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    mUnk_dc.y = -0x4000;
    func_v62(data_ov000_020c4ed4[mUnk_2bd], 0x3000, -0x300, 0);
}

void UnkStruct_020986e0::func_v52() {
    Unk02020608 *p = func_02020608(mUnk_11e);
    func_ov000_020a4658(&mUnk_120);
    mUnk_2bd = mUnk_3ee;
    if (p->mUnk_7bc < 10) {
        p->mUnk_7bc++;
    }
    if (p->mUnk_7bc > 8) {
        p->mUnk_7bc = 8;
    }
    u32 r = p->mUnk_7bc;
    if (mUnk_3de == 0) {
        func_ov000_0209ab90(r, 0, 0x18000, mUnk_11e);
    } else if (mUnk_3de == 1) {
        func_ov000_0209aa04(r, 0, 0x18000, mUnk_11e);
    }
    if (r < 8) {
        func_02012398(r + 0x70, (Unk02012038 *) &mUnk_5c);
    } else {
        func_02012398(0x77, (Unk02012038 *) &mUnk_5c);
    }
    mUnk_dc.y = -0x4000;
    func_v62(data_ov000_020c4ed4[mUnk_2bd] >> 1, 0x6000, -0x600, 0);
}

void UnkStruct_020986e0::func_v56() {
    mUnk_cc.y = 0x2000;
}

void UnkStruct_020986e0::func_v57() {
}

void UnkStruct_020986e0::func_v62(s32 a, s32 b, s32 c, u8 d) {
    for (s32 i = 0; i < func_020202a0(); i++) {
        Unk02020608 *q = func_02020608(i);
        if (q != NULL && q->mUnk_688 == this) {
            func_ov011_0212bde0(q, this);
        }
    }
    if (mUnk_3f0 != 0) {
        mUnk_9c.mUnk_06 = 0;
        mUnk_5c.z = -0x180000;
    } else {
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd] << 1;
        mUnk_5c.z = 0x180000;
    }
    mUnk_3e3 = d;
    mUnk_3ea = 0;
    mUnk_3e4 = 1;
    mUnk_bc = c;
    mUnk_3d1 = mUnk_3be;
    mUnk_cc.x = a;
    mUnk_cc.y = b;
    mUnk_cc.z = 0;
    mUnk_dc.y = -0x4000;
    mUnk_24c = 0;
    mUnk_340 = 2;
}

void UnkStruct_020986e0::func_v63(s32 a, s32 b, s32 c) {
    func_v62(a, b, c, 0);
    mUnk_340 = 3;
    func_02012398(0x178, (Unk02012038 *) &mUnk_5c);
}

BOOL UnkStruct_020986e0::func_v34() {
    mUnk_145 = 10;
    mUnk_146 = 0x113;
    return FALSE;
}

static inline void func_0209c85c_inline(UnkStruct_02039208 *a, Vec3 *b) {
    VEC_Add((Vec3 *) &a->x, b, (Vec3 *) &a->x);
}

// non-matching: `add r0, r5, #92`, `add r0, r0, #4` and `mov r2, r0` with `add r1, sp, #0` and no condition,
// not `adds r2, r5, #92` and `adds r0, r5, #92` each followed by `addne`, with `add r1, sp, #4`; 5 words differ
void UnkStruct_020986e0::func_ov000_0209c85c() {
    UnkStruct_02039208 v;
    s32 d = mUnk_cc.x;
    s32 e = d < 0 ? -d : d;
    u16 f = mUnk_1d0.func_ov000_020a7ea8((u32) (d & 0x80000000) >> 31);
    if (mUnk_3ea != 0) {
        v.x = 0;
        v.y = 0;
        v.z = 0;
    } else {
        s32 k = (f >> 4) << 1;
        s32 c = data_02080304[k + 1];
        s32 s = data_02080304[k];
        v.x = MUL_FIXED12_ROUNDED(e, c);
        v.y = mUnk_cc.y + MUL_FIXED12_ROUNDED(e, s);
        v.z = mUnk_cc.z;
        if (mUnk_3be != 0) {
            v.x = v.x >> 1;
        }
    }
    Vec3 *p = (Vec3 *) ((u8 *) &v + 4);
    VEC_Add(p, (Vec3 *) &mUnk_31c.x, p);
    UnkStruct_02039208 *q = &mUnk_5c;
    VEC_Add((Vec3 *) ((u8 *) q + 4), (Vec3 *) ((u8 *) &v + 4), (Vec3 *) ((u8 *) q + 4));
}

void UnkStruct_020986e0::func_ov000_0209c820(s32 a) {
    func_ov000_0209c7a0(&mUnk_5c, a);
    if (mUnk_2c6 & 4) {
        mUnk_5c.func_ov000_0209c590(&mUnk_6c, mUnk_350, TRUE);
    }
}

void UnkStruct_020986e0::func_ov000_0209c7a0(UnkStruct_02039208 *a, s32 b) {
    if (func_ov000_0209917c(a)) {
        func_v55();
        return;
    }
    if (mUnk_3d0 != 0) {
        return;
    }
    mUnk_3be = func_ov000_0209c6d4(a, b);
    if (mUnk_3e4 == 0) {
        return;
    }
    if (mUnk_3d1 == 0) {
        return;
    }
    if (mUnk_3be == 0) {
        mUnk_3d0 = 1;
    }
}

BOOL UnkStruct_020986e0::func_ov000_0209c6d4(UnkStruct_02039208 *a, s32 b) {
    if (func_ov000_020a6e70(a->x, a->y, 0, -1)) {
        mUnk_bc = -0x100;
        if (mUnk_dc.y < -0x1000) {
            mUnk_dc.y = -0x1000;
        } else if (mUnk_dc.y > 0x1800) {
            mUnk_dc.y = 0x1800;
        }
        if (mUnk_c0 < -0x1000) {
            mUnk_c0 = -0x1000;
        } else if (mUnk_c0 > 0x1800) {
            mUnk_c0 = 0x1800;
        }
        if (mUnk_cc.y < -0x1000) {
            mUnk_cc.y = -0x1000;
        } else if (mUnk_cc.y > 0x1800) {
            mUnk_cc.y = 0x1800;
        }
        return TRUE;
    }
    mUnk_bc = b;
    mUnk_dc.y = -0x4000;
    mUnk_c0 = -0x4000;
    return FALSE;
}

s32 UnkStruct_02039208::func_ov000_0209c590(UnkStruct_02039208 *b, s32 c, BOOL d) {
    s32 e = data_ov000_020cadac[data_02085a7c];
    s32 f = data_ov000_020cae0c[data_02085a7c];
    s32 g = b->y;
    if ((g <= e && f < y) || (y < f && e <= g)) {
        func_ov054_021646e0(x, c);
        UnkStruct_02039208 v;
        s32 h = z;
        s32 i = x;
        v.x = i;
        v.y = f;
        v.z = h;
        u8 t = data_ov000_020cace0[data_02085a7c];
        if (t == 4) {
            v.y = f + 0x8000;
            func_020221b4(v);
            if (d) {
                func_02012398(0x173, (Unk02012038 *) this);
            }
            return 4;
        }
        if (t == 2) {
            func_020221d8(*this);
            return 2;
        }
        func_020221fc(v);
        if (d) {
            func_02012398(0x173, (Unk02012038 *) this);
        }
        return 1;
    }
    return 0;
}

// non-matching: the first clearing loop stores zero from `mov sl, #0` in sl, not `mov r4, #0` in r4; the second has `mov r2, sl` and `mov r9, #0` with the zero in r9 and the index in r2, not `mov sl, #0` with the index in r4; the later zero stores use r9, not sl (`strb r9, [r0]`);
// `ldr r8, [r0]` comes right after `ldr ip, [pc, #320]`, not after the pool loads into r8, r7, r6, r5, lr and r3, and the pool address loads then go to r0, r7, r3, r2, r1, r6, r4, r5 in a different order; size 0x244 vs 0x240
void func_ov000_0209c350(void) {
    u32 k;
    u8 i;

    reg_G3X_FOG_COLOR = 0x1f001f;
    G3X_SetFogTable(data_ov000_020c1ff0);
    G3X_SetFog(1, 0, 6, 0);
    func_02066edc(0, (u32 *) data_ov000_020ca3cc, 0x100);
    func_02066edc(0, (u32 *) data_ov000_020ca64c, 0x100);
    for (i = 0; i < 10; i++) {
        data_ov000_020ca32c[i].mUnk_00 = 0;
    }
    for (i = 0; i < 24; i++) {
        data_ov000_020ca2fc[i] = 0;
    }
    k = 0;
    for (i = 0; i < 8; i++) {
        data_ov000_020ca2d4[i] = k;
    }
    data_ov000_020ca294 = k;
    data_ov000_020ca2b4 = k;
    data_ov000_020ca2a8 = k;
    data_ov000_020ca2a0 = k;
    data_ov000_020ca2b8 = k;
    data_ov000_020ca298 = -1;
    data_ov000_020ca2ec[0] = k;
    data_ov000_020ca2e4[0] = k;
    data_ov000_020ca2f4[0] = k;
    data_ov000_020ca2dc[0] = k;
    data_ov000_020ca2ec[1] = k;
    data_ov000_020ca2e4[1] = k;
    data_ov000_020ca2f4[1] = k;
    data_ov000_020ca2dc[1] = k;
    data_ov000_020ca280 = k;
    data_ov000_020ca290 = k;
    data_ov000_020ca2b0 = k;
    data_ov000_020ca288 = k;
    data_ov000_020ca29c = k;
    if (data_02085abc & 1) {
        return;
    }
    if (data_02085a84 != 0) {
        k = 1;
    }
    if (k != 0) {
        UnkStruct_02039208 l;
        l.x = 0;
        l.y = 0;
        l.z = 0;
        func_ov000_020a0b64(0x21, 0, &l, 0, 0, 0);
        ((UnkStruct_0209a0f4 *) 0)->func_ov000_0209aff8(0);
        ((UnkStruct_0209a0f4 *) 1)->func_ov000_0209aff8(0);
    } else {
        ((UnkStruct_0209a0f4 *) (u32) data_020887f0)->func_ov000_0209aff8(0);
    }
}

void func_ov000_0209c2f8(s32 a) {
    if (data_02085abc & 1) {
        return;
    }
    data_ov000_020ca2ec[a] = 0;
    data_ov000_020ca2e4[a] = 0;
    data_ov000_020ca2f4[a] = 0;
    data_ov000_020ca2dc[a] = 0;
    ((UnkStruct_0209a0f4 *) a)->func_ov000_0209aff8(1);
}

void func_ov000_0209c288(void) {
    u8 *f = data_ov000_020ca3cc;
    u16 *g = data_ov000_020ca64c;
    Unk0209b040A *p = (Unk0209b040A *) data_0208b168[6];

    if (p->mUnk_00 == 0xffff) {
        return;
    }
    do {
        if (*g != 0) {
            (*g)--;
            if (*g == 1) {
                *f &= ~1;
            }
        }
        p++;
        f++;
        g++;
    } while (p->mUnk_00 != 0xffff);
}

Unk0209bf10B *func_ov000_0209c178(u32 a, u32 b, UnkStruct_02039208 *c) {
    Unk0209bf10B *r;
    Unk0209b040B *e;

    if (data_ov000_020c22b8[a] == 0x145) {
        return 0;
    }
    e = &data_ov000_020c529c[a];
    r = (Unk0209bf10B *) func_ov000_020a0b64(data_ov000_020c22b8[a], (u32) b, c, 0, 0, 0);
    if (r == 0) {
        return r;
    }
    if (a < 10) {
        return r;
    }
    r->mUnk_2c6 = e->mUnk_10;
    r->mUnk_2c8 = e->mUnk_12;
    r->mUnk_3e0 = 0;
    if (r->mUnk_370 == 0 && r->mUnk_374 == 0) {
        r->mUnk_370 = e->mUnk_04 << 4;
        r->mUnk_374 = e->mUnk_06 << 4;
    }
    if (r->mUnk_388 == 0 && r->mUnk_38c == 0) {
        r->mUnk_388 = e->mUnk_0c;
        r->mUnk_38c = -e->mUnk_0e;
    }
    if (r->mUnk_37c != 0) {
        return r;
    }
    if (r->mUnk_380 == 0) {
        r->mUnk_37c = r->mUnk_370;
        r->mUnk_380 = r->mUnk_374;
    }
    return r;
}

// non-matching: the four loads at the start are `ldrsh r3, [r6, #2]`, `ldrh r2, [r7, #4]`, `ldrsh r1, [r6]`, `ldrh r0, [r7, #2]`, not `ldrh r3, [r7, #4]`, `ldrsh r2, [r6, #2]`, `ldrh r1, [r7, #2]`, `ldrsh r0, [r6]`; `add r2, r3, r2, lsl #4` has the operands the other way round;
// data_ov000_020ca2cc is copied with `ldr r4, [r3]` / `str r4, [r0, #820]` and `ldr r3, [r3, #4]` / `str r3, [r0, #824]`, not `ldm r2, {r2, r3}` and `stm r4, {r2, r3}`; size 0x26c vs 0x268
Unk0209bf10B *func_ov000_0209bf10(Unk0209b040A *a, Unk0209b040B *b, u8 *c, u16 *d, u8 e, s32 f) {
    Unk0209bf10B *r;

    if (data_ov000_020c22b8[a->mUnk_00] == 0x145) {
        return 0;
    }
    s32 y = -((b->mUnk_02 + (a->mUnk_04 << 4)) << 12);
    s32 x = (b->mUnk_00 + (a->mUnk_02 << 4)) << 12;
    UnkStruct_02039208 l;
    l.x = x;
    l.y = y;
    l.z = 0x80000;
    data_ov000_020ca2ac = c;
    data_ov000_020ca2a4.mUnk_00 = a->mUnk_06;
    data_ov000_020ca2cc.mUnk_00 = 0;
    if (data_ov000_020ca2a4.mUnk_00b[0] != 0) {
        data_ov000_020ca2cc.mUnk_00 |= (u64) 1 << (data_ov000_020ca2a4.mUnk_00b[0] - 1);
    }
    if (data_ov000_020ca2a4.mUnk_00b[1] != 0) {
        data_ov000_020ca2cc.mUnk_00 |= (u64) 1 << (data_ov000_020ca2a4.mUnk_00b[1] - 1);
    }
    r = (Unk0209bf10B *) func_ov000_020a0b64(data_ov000_020c22b8[a->mUnk_00], a->mUnk_08, &l, 0, 0, 0);
    if (r != 0) {
        if (a->mUnk_00 >= 10) {
            r->mUnk_2be = e;
            r->mUnk_3d8 = c;
            r->mUnk_3cc = d;
            r->mUnk_33c = data_ov000_020ca2a4.mUnk_00;
            r->mUnk_334 = data_ov000_020ca2cc.mUnk_00s;
            r->mUnk_2c6 = b->mUnk_10;
            r->mUnk_2c8 = b->mUnk_12;
            r->mUnk_3e0 = 0;
            if (r->mUnk_370 == 0 && r->mUnk_374 == 0) {
                r->mUnk_370 = b->mUnk_04 << 4;
                r->mUnk_374 = b->mUnk_06 << 4;
            }
            if (r->mUnk_388 == 0 && r->mUnk_38c == 0) {
                r->mUnk_388 = b->mUnk_0c;
                r->mUnk_38c = -b->mUnk_0e;
            }
            if (r->mUnk_37c == 0 && r->mUnk_380 == 0) {
                r->mUnk_37c = r->mUnk_370;
                r->mUnk_380 = r->mUnk_374;
            }
            r->mUnk_340 = 0;
            r->mUnk_348 = f;
        }
        *c |= 1;
    }
    return r;
}

// non-matching: add r6, r5, r2, asr #12 and asr r2, lr, #1, not add r2, r5, r2, asr #12 and asr r6, lr, #1; subs r9, r6, lr, cmp r6, r3 and subs r3, r6, lr, not r4 in each;
// add r2, r5, r2 then cmp r3, r2, not adds r4, r7, r6, rsbmi r4, r4, #0 then cmp r3, r4; subs r0, r4, r0 and adds r1, r7, r1, not subs r0, r2, r0 and adds r1, r5, r1; size 0x130 vs 0x134
BOOL func_ov000_0209bddc(Unk0209b040A *a, Unk0209b040B *b, s32 c) {
    s32 e = 0;
    s32 f = data_0208b168[0]->mUnk_02;
    s32 v1;
    s32 v2 = b->mUnk_06 << 4;
    s32 v3;
    s32 v4;
    s32 c4;
    s32 d;
    s32 h;
    s32 c5 = data_ov000_020cad8c[c] >> 13;
    s32 c7 = data_ov000_020cada4[c] >> 13;
    s32 j;
    s32 c2 = c5 + (data_ov000_020cad94[c] >> 12);
    s32 k;
    s32 l;
    s32 i;
    s32 g;
    c4 = c7 + (data_ov000_020cae1c[c] >> 12);
    v1 = b->mUnk_04 << 4;
    k = a->mUnk_04 + b->mUnk_0a << 4;
    j = a->mUnk_02 + b->mUnk_08;
    j = (s32) j;
    v3 = (j << 4) + (v1 >> 1);
    v4 = k + (v2 >> 1);
    if ((u8) (f & 0x20)) {
        if (data_02085a98 != 1) {
            i = c4 - v3;
            l = data_02085aa4 + 1;
            g = l >> 12;
            if (i < 0) {
                i = -i;
            }
            h = g >> 1;
            if (i >= h) {
                if (c4 > h) {
                    if (v3 < h) {
                        v3 += g;
                    }
                } else {
                    if (v3 > h) {
                        v3 -= g;
                    }
                }
            }
        }
    }
    d = c4 - v3;
    if (d < 0) {
        d = -d;
    }
    if (e >= 0) {
        v1 = b->mUnk_04 << 4;
        e = c7 + (v1 >> 1);
    } else {
        e = -e;
    }
    if (d <= e) {
        d = c2 - v4;
        if (d < 0) {
            d = -d;
        }
        e = c5 + (v2 >> 1);
        if (e < 0) {
            e = -e;
        }
        if (d <= e) {
            return 1;
        }
    }
    return 0;
}

// non-matching: r5 and sl swapped from +0x78 (ldr sl, [r5, r6], ldr r5, [r4, #8], ldrh r2, [sl], cmp r5, r2, mov r0, sl and add sl, sl, #12), not ldr r5, [r5, r6], ldr sl, [r4, #8], ldrh r2, [r5], cmp sl, r2,
// mov r0, r5 and add r5, r5, #12; 12 words differ
void func_ov000_0209ba94(Unk0209b7e8A *a, s32 b, s32 c) {
    u8 t = func_02020608(b)->mUnk_2be;
    u32 n = data_0208b220[t];
    u8 *v1;
    u16 *v2;
    Unk0209b040A *v3;
    s32 i;
    s32 x0;
    s32 x1;
    s32 y0;
    s32 y1;
    s32 k;
    s32 l;
    s32 m;
    s32 q0;
    s32 q1;
    s32 q3;
    s32 q4;
    s32 q5;
    s32 q6;
    s32 q7;
    Unk0209b040B *e;
    s32 q2;
    if (n == 0) {
        return;
    }
    u32 o = (s64) data_0208b2a0[t];
    v3 = data_0208b1a0[t];
    v1 = data_ov000_020ca3cc + o;
    v2 = data_ov000_020ca64c + o;
    q0 = a->mUnk_00;
    q1 = a->mUnk_04;
    q2 = a->mUnk_08;
    q3 = a->mUnk_0c;
    q4 = a->mUnk_10;
    q5 = a->mUnk_14;
    q6 = a->mUnk_18;
    q7 = a->mUnk_1c;
    for (i = 0; i != n; i++) {
        u16 h;
        if (!(*v1 & 1)) {
            e = &data_ov000_020c529c[v3->mUnk_00];
            h = 0;
            x0 = v3->mUnk_02 + e->mUnk_08;
            y0 = v3->mUnk_04 + e->mUnk_0a;
            x1 = x0 + e->mUnk_04;
            y1 = y0 + e->mUnk_06;
            if ((u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
                m = data_02085aa4;
                if (m != 0xfffff) {
                    x0 &= m >> 16;
                    x1 &= m >> 16;
                }
            }
            k = (q6 != 0) ? (x0) : (x1);
            l = (q7 != 0) ? (y0) : (y1);
            if (c == 1) {
                if (k == q0) {
                    if (q6 != 1) {
                        if (q6 < 0) {
                            if (q3 == x0 && q5 >= y0 && q4 <= y1) {
                                h++;
                            }
                        } else {
                            if (q2 == x1 && q5 >= y0 && q4 <= y1) {
                                h++;
                            }
                        }
                    }
                } else {
                    y0 = v3->mUnk_04 + e->mUnk_0a;
                    if (l == q1) {
                        if (q7 != 1) {
                            if (q7 < 0) {
                                if (q5 == y0 && q3 >= x0 && q2 <= x1) {
                                    h++;
                                }
                            } else {
                                if (q4 == y1 && q3 >= x0 && q2 <= x1) {
                                    h++;
                                }
                            }
                        }
                    }
                }
            } else {
                if (k == q0 && q5 >= y0 && q4 <= y1) {
                    h++;
                }
                if (l == q1 && q3 >= x0 && q2 <= x1) {
                    h++;
                }
            }
            if (h != 0) {
                if (func_020202a0() == 2) {
                    if (func_ov000_0209bddc(v3, e, b ^ 1)) {
                        h = 0;
                    }
                }
            }
            if (h != 0) {
                func_ov000_0209bf10(v3, e, v1, v2, t, b);
            }
        }
        v3++;
        v1++;
        v2++;
    }
}

// non-matching: `mvn r3, #0` is formed again before each func_ov000_0209ba94 call and `mvn r1, #0` before the data_ov000_020ca2ec store, not one `mvn r9, #0` kept in r9 and stored with `str r9, [sp, #48]`; no `ldr r3, [sp]` before the first two calls, whose `str r5, [sp, #24]` stores r5, not r3;
// the entry pool loads go to r2, r1, r3, r0, r7, r6 and the table values to r5, r4, r0, r3, not r5, r0, r3, r1, r2, r6 and r0, r4, r2, r1; size 0x2b4 vs 0x2ac
void func_ov000_0209b7e8(s32 a) {
    UnkStruct_02039208 l;
    Unk0209b7e8A q;
    s32 v1 = data_ov000_020cad8c[a];
    s32 v2 = data_ov000_020cada4[a];
    s32 v3 = data_ov000_020cae1c[a];
    s32 v4 = data_ov000_020cad94[a];
    s32 u = 0;
    s32 v = 0;
    s32 c8 = v3 >> 12;
    s32 c7 = v4 >> 12;
    s32 p5 = ((v2 >> 12) + 48 + c8) >> 4;
    s32 p6 = (c8 - 32) >> 4;
    s32 p1 = ((v1 >> 12) + 32 + c7) >> 4;
    s32 p4 = (c7 - 16) >> 4;
    s32 f5;
    s32 f9;
    s32 v5;
    s32 v6;
    s32 m;

    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
        m = data_02085aa4;
        if (m != 0xfffff) {
            p5 &= m >> 16;
            p6 &= m >> 16;
        }
    }
    if (data_ov000_020cadb4[a] != data_ov010_0212ae6c[a]) {
        q.mUnk_00 = p6;
        q.mUnk_04 = p1;
        q.mUnk_08 = p6;
        q.mUnk_0c = p5;
        q.mUnk_10 = p4;
        q.mUnk_14 = p1;
        q.mUnk_18 = 0;
        q.mUnk_1c = -1;
        func_ov000_0209ba94(&q, a, 0);
        q.mUnk_00 = p5;
        q.mUnk_04 = p1;
        q.mUnk_08 = p6;
        q.mUnk_0c = p5;
        q.mUnk_10 = p4;
        q.mUnk_14 = p1;
        q.mUnk_18 = -1;
        q.mUnk_1c = -1;
        func_ov000_0209ba94(&q, a, 0);
        data_ov000_020ca2ec[a] = c8;
        data_ov000_020ca2e4[a] = c7;
        q.mUnk_18 = -1;
        q.mUnk_00 = p5;
        f5 = p5;
        q.mUnk_04 = p4;
        f9 = p4;
        q.mUnk_1c = 0;
        func_ov000_0209ba94(&q, a, 0);
    } else {
        v5 = c8 - data_ov000_020ca2ec[a];
        v6 = c7 - data_ov000_020ca2e4[a];
        if (v5 != 0) {
            if (v5 > 0) {
                f5 = p5;
                u = -1;
            } else {
                f5 = p6;
            }
        } else {
            u = 1;
        }
        if (v6 != 0) {
            if (v6 > 0) {
                f9 = p1;
                v = -1;
            } else {
                f9 = p4;
            }
        } else {
            v = 1;
        }
        if (f5 == data_ov000_020ca2f4[a] && f9 == data_ov000_020ca2dc[a]) {
            data_ov000_020ca2ec[a] = c8;
            data_ov000_020ca2e4[a] = c7;
            data_ov000_020ca2f4[a] = f5;
            data_ov000_020ca2dc[a] = f9;
            return;
        }
        q.mUnk_10 = p4;
        q.mUnk_08 = p6;
        q.mUnk_00 = f5;
        q.mUnk_04 = f9;
        q.mUnk_0c = p5;
        q.mUnk_14 = p1;
        q.mUnk_18 = u;
        q.mUnk_1c = v;
        func_ov000_0209ba94(&q, a, 1);
    }
    data_ov000_020ca2ec[a] = c8;
    data_ov000_020ca2e4[a] = c7;
    data_ov000_020ca2f4[a] = f5;
    data_ov000_020ca2dc[a] = f9;
}

void func_ov000_0209b764(void) {
    u32 f;

    if (data_ov000_020ca288 != 0) {
        return;
    }
    f = data_02085abc;
    if (f & 1) {
        return;
    }
    if (f & 2) {
        return;
    }
    if (func_020202a0() == 1) {
        func_ov000_0209b7e8(data_020887f0);
        return;
    }
    func_ov000_0209c288();
    func_ov000_0209b7e8(0);
    func_ov000_0209b7e8(1);
}

// non-matching: sub sp, sp, #28 at entry and add sp, sp, #28 before each of the two returns, not #20; 3 words differ
void func_ov000_0209b688(s32 a) {
    Unk0209b040B *e;
    Unk0201f184 r;
    Unk0209b040A *p = (Unk0209b040A *) data_0208b168[6];
    u8 *v1 = data_ov000_020ca3cc;
    u16 *v2 = data_ov000_020ca64c;

    if (p->mUnk_00 == 0xffff) {
        return;
    }
    do {
        if (!(*v1 & 1)) {
            e = &data_ov000_020c529c[p->mUnk_00];
            r.mUnk_00 = (p->mUnk_02 + e->mUnk_08) << 4;
            r.mUnk_02 = (p->mUnk_04 + e->mUnk_0a) << 4;
            r.mUnk_04 = e->mUnk_04 << 4;
            r.mUnk_06 = e->mUnk_06 << 4;
            func_ov000_0209bf10(p, e, v1, v2, func_0201ef94(&r), a);
        }
        p++;
        v1++;
        v2++;
    } while (p->mUnk_00 != 0xffff);
}

// non-matching: sub sp, sp, #60 at entry and add sp, sp, #60 before each return, not #52; ldr r5, [r3, r1, lsl #2] before ldr r6, [pc, #772] and ldr r3, [r2, r1, lsl #2], not ldr r7, [pc, #776] before
// ldr r5, [r3, r1, lsl #2] and ldr r3, [r7, r1, lsl #2]; asr r6, r3, #12 and sub r3, r4, #32, not asr r6, r4, #12 and sub r5, r4, #32; lsl r3, r3, #24 with sub r5, r4, r3, asr #24, not add r6, r6, #48; size 0x364 vs 0x368
void func_ov000_0209b320(s32 a) {
    Unk0209b040B *e;
    Unk0209b040A *p = (Unk0209b040A *) data_0208b168[6];
    u16 *v1 = data_ov000_020ca64c;
    u8 *v2 = data_ov000_020ca3cc;
    u8 t = func_02020608(a)->mUnk_2be;
    s32 v3 = data_ov000_020cad8c[a];
    s32 v4 = data_ov000_020cae1c[a];
    s32 v5 = data_ov000_020cada4[a];
    s32 v6 = data_ov000_020cad94[a];
    u32 v7 = data_02085aa4;
    s32 c8;
    s8 x0 = c8 - 32;
    s32 w = (v5 >> 12) + 48 + c8 - x0;
    s32 y0 = (v6 >> 12) - 16;
    s32 h0 = (v3 >> 12) + 32 + (v6 >> 12) - y0;
    s32 v8 = y0 + (h0 >> 1);
    s32 v9 = h0 >> 1;
    u8 z;
    s32 v10 = w >> 1;
    s32 v11 = x0 + (w >> 1);
    s32 v12 = v7 + 1 >> 12;
    Unk0201f184 r;
    u16 k;
    u16 h;
    s32 v15;
    s32 v16;
    s32 v13 = v12 >> 1;
    s32 v17;
    s32 v18;
    s32 d;
    s32 q;
    c8 = v4 >> 12;
    if (p->mUnk_00 == 0xffff) {
        return;
    }
    do {
        u16 *v14 = data_ov000_020c4ee0;
        if (!(*v2 & 1)) {
            e = &data_ov000_020c529c[p->mUnk_00];
            h = 0;
            for (k = 0; v14[k] != 0xffff; k++) {
                if (p->mUnk_00 == v14[k]) {
                    break;
                }
            }

            if (v14[k] != 0xffff) {
                h++;
            } else {
                r.mUnk_00 = p->mUnk_02 + e->mUnk_08 << 4;
                r.mUnk_02 = p->mUnk_04 + e->mUnk_0a << 4;
                r.mUnk_04 = e->mUnk_04 << 4;
                r.mUnk_06 = e->mUnk_06 << 4;
                z = func_0201ef94(&r);
                if ((z = (s32) z) == t) {
                    if (p->mUnk_00 == 0x12a) {
                        if ((u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
                            if (data_02085aa4 != 0xfffff) {
                                h++;
                            }
                        }
                    }
                    if (e->mUnk_12 & 4) {
                        h++;
                    } else {
                        v17 = (p->mUnk_02 + e->mUnk_08 << 4) + ((v15 = e->mUnk_04 << 4) >> 1);
                        v18 = (p->mUnk_04 + e->mUnk_0a << 4) + ((v16 = e->mUnk_06 << 4) >> 1);
                        if ((u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
                            if (data_02085a98 != 1) {
                                d = v11 - v17;
                                if (d < 0) {
                                    d = -d;
                                }
                                if (d >= v13) {
                                    if (v11 > v13) {
                                        if (v17 < v13) {
                                            v17 += v12;
                                        }
                                    } else {
                                        if (v17 > v13) {
                                            v17 -= v12;
                                        }
                                    }
                                }
                            }
                        }
                        d = v11 - v17;
                        if (d < 0) {
                            d = -d;
                        }
                        q = v10 + (v15 >> 1);
                        if (q < 0) {
                            q = -q;
                        }
                        if (d <= q) {
                            d = v8 - v18;
                            if (d < 0) {
                                d = -d;
                            }
                            q = v9 + (v16 >> 1);
                            if (q < 0) {
                                q = -q;
                            }
                            if (d <= q) {
                                h++;
                            }
                        }
                    }
                }
            }
            if (h != 0) {
                func_ov000_0209bf10(p, e, v2, v1, z, a);
            }
        }
        v2++;
        v1++;
        p++;
    } while (p->mUnk_00 != 0xffff);
}

// non-matching: ldr r4, [r3, r0, lsl #2] and ldr r3, [r2, r0, lsl #2] after ldr r3, [pc, #604], ldr r1, [pc, #600] and ldr r2, [pc, #600], not ldr r9, [r4, r0, lsl #2], ldr r2, [r2, r0, lsl #2]
// and ldr r3, [r3, r0, lsl #2] after four pool loads ending ldr r4, [pc, #608]; and r0, r4, #255 @ 0xff before asr r2, r0, #12, not present; sub r7, r4, #32 and sub r4, r1, r7, not sub r0, r0, #32 and sub r9, r3, r0; size 0x2d4 vs 0x2e0
void func_ov000_0209b040(s32 a) {
    u8 t = func_02020608(a)->mUnk_2be;
    u32 n = data_0208b220[t];
    Unk0209b040A *v1;
    Unk0209b040B *e;
    u8 *v2;
    u16 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 x0;
    s32 w;
    s32 y0;
    s32 h0;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    u8 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 d;
    s32 q;
    s32 i;
    u16 b;
    s32 c;
    u32 f;
    if (n == 0) {
        return;
    }
    v5 = data_ov000_020cada4[a];
    v7 = data_ov000_020cad94[a];
    v7 = (u8) v7;
    v4 = data_ov000_020cad8c[a];
    v6 = data_ov000_020cae1c[a];
    x0 = (v6 >> 12) - 32;
    w = (v5 >> 12) + 48 + (v6 >> 12) - x0;
    y0 = (v7 >> 12) - 16;
    h0 = ((u8) v4 >> 12) + 32 + (v7 >> 12) - y0;
    v8 = x0 + (w >> 1);
    v9 = y0 + (h0 >> 1);
    v10 = w >> 1;
    v11 = h0 >> 1;
    v1 = data_0208b1a0[t];
    v3 = data_ov000_020ca64c + data_0208b2a0[t];
    v2 = data_ov000_020ca3cc + data_0208b2a0[t];
    for (i = 0; i != n; i++) {
        if (!(*v2 & 1)) {
            u16 h;
            e = &data_ov000_020c529c[v1->mUnk_00];
            h = 0;
            if (v1->mUnk_00 == 0x12a) {
                if ((u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
                    if (data_02085aa4 != 0xfffff) {
                        h++;
                    }
                }
            }
            if (e->mUnk_12 & 4) {
                b++;
            } else {
                v12 = e->mUnk_04 << 4;
                v13 = e->mUnk_06 << 4;
                c = v1->mUnk_02 + e->mUnk_08 << 4;
                v14 = c + ((s32) v12 >> 1);
                v15 = (v1->mUnk_04 + e->mUnk_0a << 4) + (v13 >> 1);
                d = v8 - v14;
                if (d < 0) {
                    d = -d;
                }
                q = ((s16) q < 0) ? (-q) : (v10 + (v12 >> 1));
                if (d <= q) {
                    d = v9 - v15;
                    if (d < 0) {
                        d = -d;
                    }
                    q = v11 + (v13 >> 1);
                    if (q < 0) {
                        q = -q;
                    }
                    if (d <= q) {
                        h++;
                    }
                }
                if (b != 0) {
                    if (func_020202a0() == 2) {
                        f = data_02088f48.mUnk_5be[a ^ 1] & 0x49;
                        if (!((u8) f)) {
                            if (func_ov000_0209bddc(v1, e, a ^ 1)) {
                                b = 0;
                            }
                        }
                    }
                }
            }
            if (h != 0) {
                func_ov000_0209bf10(v1, e, v2, v3, t, a);
            }
        }
        v1++;
        v2++;
        v3++;
    }
}

void UnkStruct_0209a0f4::func_ov000_0209aff8(BOOL a) {
    if (data_02085abc & 2) {
        func_ov000_0209b688();
        return;
    }
    if (a == 0) {
        func_ov000_0209b320();
        return;
    }
    func_ov000_0209b040();
}

BOOL func_ov000_0209ae88(UnkStruct_02039208 *a, Unk0200ace4 *b, u32 c) {
    s32 m[4];
    UnkStruct_0209ae88 l0;
    UnkStruct_0209ae88 l1;
    UnkStruct_0209ae88 l2;
    if (func_0201f184(c, m) == 0) {
        return 1;
    }
    l2.mUnk_04 = b->mUnk_08 + 0x80000;
    l2.mUnk_08 = b->mUnk_0c + 0x80000;
    l1.mUnk_04 = a->x + b->mUnk_00 - l2.mUnk_04;
    l1.mUnk_08 = -(a->y + b->mUnk_04) - l2.mUnk_08;
    l0.mUnk_04 = l1.mUnk_04 - m[0];
    l0.mUnk_08 = l1.mUnk_08 + m[1];
    l2.mUnk_04 = l2.mUnk_04 * 2;
    l2.mUnk_08 = l2.mUnk_08 * 2;
    if (!(data_ov000_020ca8d0 & 0x1000) && !((u8) (data_0208b168[0]->mUnk_02 & 0x20))) {
        if ((u32) (l0.mUnk_04 + l2.mUnk_04) > (u32) (m[2] + l2.mUnk_04)) {
            return 1;
        }
    }
    if ((u32) (l0.mUnk_08 + l2.mUnk_08) > (u32) (m[3] + l2.mUnk_08)) {
        return 1;
    }
    return 0;
}

BOOL UnkStruct_0209a0f4::func_ov000_0209adb0(u32 a) {
    Unk0200ace4 r;

    if (data_02085abc & 2) {
        return FALSE;
    }
    if (func_ov000_020a6c9c(mUnk_1d0)) {
        return FALSE;
    }
    r.mUnk_00 = mUnk_388 << 12;
    r.mUnk_04 = mUnk_38c << 12;
    r.mUnk_08 = mUnk_370 << 11;
    r.mUnk_0c = mUnk_374 << 11;
    if (((a & 2) == 0 && func_0200aed8((Unk0200ace4 *) &mUnk_5c, &r, mUnk_2be)) || func_ov000_0209ae88(&mUnk_5c, &r, mUnk_2be)) {
        if ((a & 1) == 0) {
            func_ov000_02099884(mUnk_3e4);
            return TRUE;
        }
    }
    return FALSE;
}

BOOL UnkStruct_0209a0f4::func_ov000_0209ad1c() {
    Unk0200ace4 r;

    if (mUnk_3e9 != 0) {
        return FALSE;
    }
    if (mUnk_340 == 5) {
        return FALSE;
    }
    r.mUnk_00 = mUnk_388 << 12;
    r.mUnk_04 = mUnk_38c << 12;
    r.mUnk_08 = mUnk_37c << 11;
    r.mUnk_0c = mUnk_380 << 11;
    if (func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &r, (s8) data_02085a7c)) {
        return TRUE;
    }
    return FALSE;
}

u8 func_ov000_0209acd4(void *a, UnkStruct_02039208 *b) {
    u32 r;

    data_ov000_020ca858(b->x >> 12, b->y >> 12, &r, 0);
    return (r & 0x80000000) >> 31;
}

u8 func_ov000_0209ac8c(void *a, UnkStruct_02039208 *b) {
    u32 r;

    data_ov000_020ca858(b->x >> 12, b->y >> 12, 0, &r);
    return (r & 0x80000000) >> 31;
}

void func_ov000_0209ac0c(UnkStruct_02039208 *a, u32 b, s32 c) {
    if (func_020202a0() == 2) {
        return;
    }
    if (c == -1) {
        return;
    }
    func_ov010_020e657c(data_ov000_020c1f84[b], a, c);
    if (b != 8) {
        func_02020300(c, data_ov000_020c2078[b]);
    } else {
        func_02012398(0x17b, (Unk02012038 *) a);
        func_02020544(c);
    }
}

void UnkStruct_0209a0f4::func_ov000_0209ab90(s32 a, s32 b, s32 c, s32 d) {
    if (func_020202a0() == 2) {
        return;
    }
    UnkStruct_02039208 v;
    v.x = 0;
    v.y = 0;
    v.z = 0;
    v.x = b + mUnk_5c.x;
    v.y = c + mUnk_5c.y;
    func_ov000_0209ac0c(&v, a, d);
}

void func_ov000_0209ab04(s32 a, s32 b) {
    UnkStruct_0209a0f4 *p;

    p = (UnkStruct_0209a0f4 *) func_02020608(b);
    UnkStruct_02039208 s = func_ov011_0212bbdc(p);
    s32 t = data_ov000_020c1fd8[p->mUnk_7ab];
    s32 d = t + p->mUnk_5c.y;
    UnkStruct_02039208 v;
    v.x = s.x;
    s.y = d;
    v.y = d;
    v.z = 0;
    func_ov000_0209ac0c(&v, a, b);
}

void func_ov000_0209aad0(u32 a, u32 b, s32 c) {
    func_ov010_020e653c(24, (UnkStruct_02039208 *) a, 0, 0, c, b);
}

void func_ov000_0209aa5c(UnkStruct_02039208 *a, u32 b, s32 c) {
    if (c == -1) {
        return;
    }
    func_ov010_020e657c(data_ov000_020c1f90[b], a, c);
    if (b < 5) {
        func_02020300(c, data_ov000_020c20c8[b]);
    } else {
        func_02012398(0x17b, (Unk02012038 *) a);
        func_02020544(c);
    }
}

void UnkStruct_0209a0f4::func_ov000_0209aa04(s32 a, s32 b, s32 c, s32 d) {
    UnkStruct_02039208 v;
    v.x = 0;
    v.y = 0;
    v.z = 0;
    v.x = b + mUnk_5c.x;
    v.y = c + mUnk_5c.y;
    func_ov000_0209aa5c(&v, a, d);
}

void func_ov000_0209a990(UnkStruct_02039208 *a, u32 b, s32 c) {
    if (c == -1) {
        return;
    }
    func_ov010_020e657c(data_ov000_020c1f78[b], a, c);
    if (b < 5) {
        func_02020300(c, data_ov000_020c2050[b]);
    } else {
        func_02012398(0x17b, (Unk02012038 *) a);
        func_02020544(c);
    }
}

void UnkStruct_0209a0f4::func_ov000_0209a938(s32 a, s32 b, s32 c, s32 d) {
    UnkStruct_02039208 v;
    v.x = 0;
    v.y = 0;
    v.z = 0;
    v.x = b + mUnk_5c.x;
    v.y = c + mUnk_5c.y;
    func_ov000_0209a990(&v, a, d);
}

s32 UnkStruct_0209a0f4::func_ov000_0209a80c(Unk02099b6c *a, s32 b, s32 c, u8 d) {
    UnkStruct_0209a0f4 *r;

    if (!(u16) (a->mUnk_a0 & 1)) {
        return 0;
    }
    r = func_ov000_020a3d68(a);
    if (r->mUnk_7ac == 4) {
        if (r->mUnk_778 & 0x800000) {
            if (b != 0) {
                func_ov000_0209a5bc(r, b, d);
                if (mUnk_34c != -1) {
                    func_02012398(mUnk_34c, (Unk02012038 *) &mUnk_5c);
                }
            }
            return 1;
        }
        if (func_ov000_0209a4f0(a, r, c) != 0) {
            if (b != 0) {
                func_ov000_0209a6d4(r, b);
                if (mUnk_34c != -1) {
                    func_02012398(mUnk_34c, (Unk02012038 *) &mUnk_5c);
                }
            }
            return 2;
        }
    } else if (func_ov000_0209a4f0(a, r, c) != 0) {
        func_ov000_0209a5bc(r, b, d);
        return 1;
    }
    return 0;
}

void UnkStruct_0209a0f4::func_ov000_0209a6d4(UnkStruct_0209a0f4 *a, s32 b) {
    s32 c;

    c = b + a->mUnk_6bc->mUnk_20;
    if (a->mUnk_7ac == 4) {
        c = (s32) (((s64) c * 0xd00 + 0x800) >> 12);
    } else if (func_ov011_0212bb90(a)) {
        c = (s32) (((s64) c * 0xd80 + 0x800) >> 12);
    }
    if (a->mUnk_778 & 0x80000000) {
        s32 y = a->mUnk_5c.y;
        s32 x = a->mUnk_5c.x;
        UnkStruct_02039208 v;
        v.x = x;
        v.y = y;
        v.z = 0x200000;
        func_02022b64(0xf5, &v);
        func_02022b64(0xf6, &v);
        func_02022b64(0xf7, &v);
    }
    a->func_v20(c, 0, 0, 1, a->mUnk_7b8);
    data_ov000_020ca290 = 4;
}

void UnkStruct_0209a0f4::func_ov000_0209a5bc(UnkStruct_0209a0f4 *a, s32 b, u8 c) {
    if (b != 0) {
        func_ov000_0209a6d4(a, b);
    }
    if (mUnk_3f1 != 0 && a->mUnk_cc.mUnk_08 > 0) {
        return;
    }
    if (c == 0) {
        if (a->mUnk_7b7 < 10) {
            a->mUnk_7b7 = a->mUnk_7b7 + 1;
        }
        a->mUnk_7b8 = a->mUnk_7b8 + 1;
        a->mUnk_7b8 = a->mUnk_7b8 % 4;
        if (a->mUnk_7b7 > 8) {
            a->mUnk_7b7 = 8;
        }
        if (mUnk_3de == 0) {
            func_ov000_0209ab90(a->mUnk_7b7, 0, 0x18000, mUnk_1c7);
        } else if (mUnk_3de == 1) {
            func_ov000_0209aa04(a->mUnk_7b7, 0, 0x18000, mUnk_1c7);
        }
    }
    if (mUnk_34c == -1) {
        return;
    }
    func_02012398(mUnk_34c, (Unk02012038 *) &mUnk_5c);
}

BOOL UnkStruct_0209a0f4::func_ov000_0209a4f0(Unk02099b6c *a, UnkStruct_0209a0f4 *b, s32 c) {
    s32 d;
    s32 e;

    e = a->mUnk_64[0];
    d = b->mUnk_cc.mUnk_08 <= 0;
    if (mUnk_3f1 != 0) {
        if (!(b->mUnk_788 & 1)) {
            if (mUnk_5c.y < b->mUnk_5c.y + 0xa000) {
                return TRUE;
            }
        }
        return FALSE;
    }
    if (c == 0 && d == 0) {
        return FALSE;
    }
    if (data_ov000_020ca290 != 0) {
        d = 1;
    }
    if (e < 0) {
        if ((-e << 1) < data_ov000_020c20a0[d][mUnk_3ec]) {
            return TRUE;
        }
    }
    return FALSE;
}

// non-matching: `mla r4, r3, r4, r0` saved by `str r4, [sp, #24]` with the counters in r9, r8 and lr,
// not `mla lr, r3, r4, r0` with the counters in sl, r9 and r6;
// the stores to [sp, #4] through [sp, #32] come in another order; 131 words differ
u32 UnkStruct_0209a0f4::func_ov000_0209a23c(s32 a, u32 b, s32 c) {
    UnkStruct_0209a0f4 *o;
    UnkStruct_02039208 *q;
    Unk0209a23c *m;
    u8 p = 0;
    u8 r = 0;
    u32 f = 0;
    s32 v1;
    s32 g;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 k;
    s32 v9;
    s32 v10;
    s32 d;

    o = mUnk_2d4[c].mUnk_00;
    if (o == NULL) {
        return 0;
    }
    v1 = mUnk_5c.y + mUnk_138;
    g = mUnk_140;
    v2 = v1 - g;
    q = &o->mUnk_5c;
    v3 = q->x;
    v4 = q->y + o->mUnk_138;
    v5 = o->mUnk_140;
    v6 = o->mUnk_134;
    v7 = mUnk_2d4[c].mUnk_04;
    v8 = mUnk_2d4[c].mUnk_08;
    k = mUnk_13c;
    m = (Unk0209a23c *) &o->mUnk_cc;
    v9 = v3 + v6;
    v10 = mUnk_5c.x + mUnk_134;
    if (v4 > v2) {
        if (v4 < v1 + g) {
            p++;
        }
    }
    if (v9 > v10 - k) {
        if (v9 < v10 + k) {
            r++;
        }
    }
    if ((p | r) == 0) {
        if ((v7 < 0 ? -v7 : v7) < (v8 < 0 ? -v8 : v8)) {
            p++;
        } else {
            r++;
        }
        d = v4 - v5;
        if (d > v2) {
            if (d < v1 + g) {
                if (m->mUnk_08 > 0) {
                    p++;
                    r = 0;
                }
            }
        }
    }
    if (r != 0 && v8 != 0) {
        if (v8 > 0) {
            if (m->mUnk_08 > 0) {
                if (!(b & 4)) {
                    q->y -= v8 << 1;
                }
                p = 0;
                m->mUnk_08 = -0x2000;
            }
            f |= 4;
        } else {
            if (m->mUnk_08 < 0) {
                if (!(b & 8)) {
                    s32 t = v8 << 1;
                    if (t < 0) {
                        t = -t;
                    }
                    q->y += t;
                }
                p = 0;
                m->mUnk_08 = p;
            }
            f |= 8;
        }
    }
    if (p != 0) {
        if (!(b & 1)) {
            if (a == 0) {
                func_ov011_0212bdb8(o, (-v7) << 1);
            } else {
                func_ov011_0212bd68(o, (-v7) << 1);
            }
            d = 0;
            if (v7 < 0 && m->mUnk_04 < 0) {
                d = 1;
            }
            if (v7 > 0 && m->mUnk_04 > 0) {
                d = 1;
            }
            if (d != 0) {
                o->mUnk_b4 = 0;
                m->mUnk_04 = 0;
            }
        }
        if (v7 > 0) {
            f |= 1;
        } else {
            f |= 2;
        }
    }
    o->mUnk_cc.mUnk_04 = m->mUnk_04;
    o->mUnk_cc.mUnk_08 = m->mUnk_08;
    o->mUnk_d8 = m->mUnk_0c;
    o->mUnk_5c.x = q->x;
    o->mUnk_5c.y = q->y;
    o->mUnk_5c.z = q->z;
    return f;
}

void UnkStruct_0209a0f4::func_ov000_0209a144(s32 a, s32 b, s32 c) {
    UnkStruct_0209a0f4 *p;

    if (mUnk_11e == -1) {
        return;
    }
    p = (UnkStruct_0209a0f4 *) func_02020608(mUnk_11e);
    UnkStruct_02039208 v = p->func_v52();
    v.x &= data_02085aa4;
    data_0208b6e8 = p->mUnk_68c;
    func_02044a24(&data_0208b6e8, c, b, a);
    mUnk_5c.x = v.x + data_0208b6e8.mRows[3].x;
    mUnk_5c.y = v.y + data_0208b6e8.mRows[3].y;
    mUnk_5c.z = v.z + data_0208b6e8.mRows[3].z;
    mUnk_a2 = p->mUnk_a2;
}

u32 UnkStruct_0209a0f4::func_ov000_0209a0f4(s32 a, s32 b, s32 c) {
    if (mUnk_340 == 5 && mUnk_11e != -1 && !(mUnk_354 & 1)) {
        func_ov000_0209a144(a, b, c);
        return 2;
    }
    return 0;
}

u32 func_ov000_0209a0e8(void) {
    return func_0200e6f4();
}

BOOL func_ov000_0209a070(s32 a, s32 b, u32 c, u32 d, u8 e, u8 f, s8 g) {
    UnkStruct_02039208 v;
    v.x = a;
    v.y = b;
    v.z = 0;
    if (func_ov000_020a0b64(0xd3, d | (e << 8) | (c << 16) | (f << 28) | (g << 31), &v, 0, 0, 0) == 0) {
        return FALSE;
    }
    return TRUE;
}

void func_ov000_02099fb4(Unk02099b6c *a, Unk02099b6c *b) {
    UnkStruct_0209a0f4 *r;
    UnkStruct_0209a0f4 *o;
    u8 i;

    r = b->mUnk_04;
    if (r->mUnk_11c != 1) {
        return;
    }
    o = a->mUnk_04;
    i = r->mUnk_11e;
    if (b->mUnk_24 == 0) {
        o->mUnk_2d4[i].mUnk_00 = r;
        o->mUnk_2d4[i].mUnk_04 = a->mUnk_3c[0];
        o->mUnk_2d4[i].mUnk_08 = a->mUnk_64[0];
        o->mUnk_3c6[2] |= data_ov000_020c1f48[i];
    } else {
        o->mUnk_2ec[i].mUnk_00 = r;
        o->mUnk_2ec[i].mUnk_04 = a->mUnk_3c[1];
        o->mUnk_2ec[i].mUnk_08 = a->mUnk_64[1];
        o->mUnk_2ec[i].mUnk_0c = a->mUnk_a2 & 0xfffe;
        o->mUnk_3c6[2] |= data_ov000_020c1f4c[i];
    }
}

// non-matching: `ldr r1, [r3, #4]` with `add r2, r7, #48` and `ldr r0, [r2, #4]`, not `ldr r2, [r3, #4]` with `add r1, r7, #48` and `ldr r0, [r1, #4]`;
// the third check has `ldr r0, [r6, #208]` with no `add r0, r6, #204` before it; size 0x444 vs 0x448
void func_ov000_02099b6c(Unk02099b6c *a, Unk02099b6c *b) {
    UnkStruct_0209a0f4 *r;
    UnkStruct_0209a0f4 *s;
    u8 t;
    s32 i;
    s32 x;
    s32 y;
    s32 v;
    UnkStruct_0209ae88 *p0;
    UnkStruct_0209ae88 *p1;

    r = a->mUnk_04;
    s = b->mUnk_04;
    t = func_ov000_020a047c(r, s);
    p0 = &a->mUnk_30;
    p1 = &b->mUnk_30;
    r->mUnk_394 = p0->mUnk_04;
    r->mUnk_398 = p0->mUnk_08;
    r->mUnk_3a0 = p1->mUnk_04;
    r->mUnk_3a4 = p1->mUnk_08;
    if (s->mUnk_11c == 2) {
        if ((b->mUnk_28 & 0x400) == 0) {
            if ((u16) (a->mUnk_a2 & 0xfffe) != 0) {
                return;
            }
            if ((u8) (a->mUnk_a5 & 1) == 0) {
                return;
            }
            if ((u16) (b->mUnk_2a & 0x8000) != 0) {
                return;
            }
            if (b->mUnk_25 != 0) {
                return;
            }
            i = r->mUnk_11e;
            x = a->mUnk_64[i];
            y = a->mUnk_3c[i];
            if (x < 0) {
                x = -x;
            }
            if (y < 0) {
                y = -y;
            }
            if (x <= y) {
                return;
            }
            r->mUnk_2bd = t;
            v = r->mUnk_cc.mUnk_04;
            if ((t ^ (((u32) v & 0x80000000) >> 31)) == 0) {
                return;
            }
            r->mUnk_cc.mUnk_04 = -v;
            r->mUnk_dc.mUnk_04 = -r->mUnk_dc.mUnk_04;
            func_02012398(0x16f, (Unk02012038 *) &r->mUnk_5c);
            return;
        }
        if (r->mUnk_3dd < s->mUnk_3dd) {
            return;
        }
        if ((u16) (a->mUnk_a2 & 0xfffe) != 0) {
            r->mUnk_3ee = t;
            r->mUnk_3b4 |= 0x40;
        }
        s->mUnk_3ee = t ^ 1;
        s->func_ov000_020a0b5c(r->mUnk_11e);
        s->mUnk_3b4 |= 0x40;
        a->mUnk_a6 |= 2;
        if (s->mUnk_3de == 2) {
            return;
        }
        t = r->mUnk_3dd;
        if (t < 8) {
            t = t + 1;
        }
        r->mUnk_3dd = t;
        if (s->mUnk_3de == 0) {
            r->func_ov000_0209ab90(t, 0, 0x18000, r->mUnk_11e);
        } else if (s->mUnk_3de == 1) {
            r->func_ov000_0209aa04(t, 0, 0x18000, r->mUnk_11e);
        }
        if (t < 8) {
            func_02012398(t + 0x70, (Unk02012038 *) &r->mUnk_5c);
        } else {
            func_02012398(0x77, (Unk02012038 *) &r->mUnk_5c);
        }
        return;
    }
    if (s->mUnk_11c != 1) {
        return;
    }
    if (func_ov000_02098dd8(r->mUnk_5c.y, (UnkStruct_02098c78 *) a, s->mUnk_11e)) {
        return;
    }
    if (r->mUnk_3c6[s->mUnk_11e] != 0) {
        return;
    }
    if (r->mUnk_3f1 != 0) {
        r->mUnk_3c6[s->mUnk_11e] = 15;
    } else {
        r->mUnk_3c6[s->mUnk_11e] = 5;
    }
    if (r->func_v59(a, b)) {
        r->mUnk_358 = a->mUnk_9c;
        a->mUnk_a6 |= 2;
        return;
    }
    if ((u16) (b->mUnk_a0 & 2) != 0) {
        return;
    }
    if (s->mUnk_778 & 0x400000) {
        if (r->func_ov000_0209ccd0(s)) {
            return;
        }
        return;
    }
    i = r->func_ov000_0209a80c(a, 0x480, 1, r->mUnk_3f1 != 0);
    if (i != 0) {
        if (i == 1) {
            r->func_v39();
        }
        return;
    }
    if (r->mUnk_3df == 0 && t == r->mUnk_2bd) {
        x = s->mUnk_cc.mUnk_04;
        y = r->mUnk_cc.mUnk_04;
        if (x < 0) {
            x = -x;
        }
        if (y < 0) {
            y = -y;
        }
        if (x > y) {
            r->mUnk_3df = 1;
            p0 = &r->mUnk_dc;
            p0->mUnk_04 = data_ov000_020c1f44[t] + (s->mUnk_cc.mUnk_04 >> 1);
            r->mUnk_cc.mUnk_04 = p0->mUnk_04;
            r->func_ov000_0209ab90(0, 0, 0x18000, r->mUnk_11e);
            func_02012398(0x70, (Unk02012038 *) &r->mUnk_5c);
            return;
        }
    }
    s->func_v25(r, 0, 0x4000, 0);
}

void UnkStruct_02098c78::func_ov000_0209997c(UnkStruct_02098c78 *a) {
    UnkStruct_020986e0 *p = mUnk_04;
    u8 r;
    UnkStruct_020986e0 *q = a->mUnk_04;
    u32 c;
    r = p->func_ov000_020a047c(q);
    r = r;
    r = r;
    if (!(a->mUnk_28 & 0x400)) {
        return;
    }
    UnkStruct_02039208 *v = &mUnk_30;
    UnkStruct_02039208 *w = &a->mUnk_30;
    p->mUnk_390.mUnk_04 = v->x;
    p->mUnk_390.mUnk_08 = v->y;
    p->mUnk_39c.mUnk_04 = w->x;
    p->mUnk_39c.mUnk_08 = w->y;
    if (q->mUnk_11c == 2) {
        r = r;
        r = r;
        r = r;
        if (q->mUnk_0c == 0xf1) {
            return;
        }
        c = -1;
        if (p->mUnk_11e != c) {
            func_ov011_0212bde0(func_02020608(p->mUnk_11e), p);
        }
        if (p->mUnk_3de == 0) {
            p->func_ov000_0209ab90(1, 0, 0x18000, p->mUnk_11e);
        } else if (p->mUnk_3de == 1) {
            p->func_ov000_0209ab90(4, 0, 0x18000, p->mUnk_11e);
        }
        func_02012398(0x70, (Unk02012038 *) (&p->mUnk_5c));
        p->mUnk_3ee = r;
        p->mUnk_3b4 |= 0x40;
        q->mUnk_3ee = r ^ 1;
        q->func_ov000_020a0b5c(p->mUnk_11e);
        q->mUnk_3b4 |= 0x40;
        mUnk_a6 |= 2;
        return;
    }
    if (q->mUnk_11c != 1) {
        return;
    }
    c = q->mUnk_11e;
    if (func_ov000_02098dd8(p->mUnk_5c.y, this, c)) {
        return;
    }
    if (p->mUnk_3c6[q->mUnk_11e] != 0) {
        return;
    }
    p->mUnk_3c6[q->mUnk_11e] = 5;
    if (p->func_v59(this, a)) {
        p->mUnk_358 = mUnk_9c;
        mUnk_a6 |= 2;
        return;
    }
    if ((u16) (a->mUnk_a0 & 2)) {
        return;
    }
}

static inline s32 func_020998e4_inline(s32 a, s32 b) {
    return MUL_FIXED12_ROUNDED(a, b);
}

void UnkStruct_020986e0::func_ov000_020998e4(s32 a, s32 b, s32 c) {
    if (!(mUnk_24c & 0x1f40)) {
        return;
    }
    if (b < 0x1000) {
        mUnk_cc.x = func_020998e4_inline(mUnk_cc.x, b);
        s32 v = mUnk_cc.x;
        if (v < 0) {
            v = -v;
        }
        if (v < 0x100) {
            mUnk_cc.x = 0;
        }
    }
    if (mUnk_cc.y < 0) {
        mUnk_cc.y = -mUnk_cc.y;
        mUnk_cc.y = func_020998e4_inline(mUnk_cc.y, c);
        if (mUnk_cc.y < a) {
            mUnk_cc.y = 0;
        }
    }
}

void UnkStruct_020986e0::func_ov000_02099884(u8 a) {
    ((UnkStruct_0201325c *) this)->func_0204d08c();
    u8 *p = mUnk_3d8;
    u16 *q = mUnk_3cc;
    if (a == 0) {
        if (p != NULL) {
            *p &= ~1;
        }
    } else {
        if (p != NULL) {
            *p |= 8;
        }
        if (q != NULL) {
            *q = 300;
        }
    }
}

void UnkStruct_020986e0::func_ov000_020995a4(u32 a, s32 b, BOOL c, u8 d, BOOL e) {
    if (c == 0) {
        if (b != 0) {
            if (d == 0) {
                data_0208af3c &= ~((u64) 1 << a);
                data_0208af84[a] = b * 10;
                data_0208af44[a] |= 1;
                if (e) {
                    data_0208af44[a] |= 2;
                } else {
                    data_0208af44[a] &= ~2;
                }
            } else {
                data_0208af3c |= (u64) 1 << a;
                data_0208af84[a] = b * 10;
                data_0208af44[a] &= ~1;
                if (e) {
                    data_0208af44[a] |= 2;
                } else {
                    data_0208af44[a] &= ~2;
                }
            }
        } else {
            data_0208af3c &= ~((u64) 1 << a);
        }
    } else {
        if (b != 0) {
            if (d == 0) {
                data_0208af3c |= (u64) 1 << a;
                data_0208af84[a] = b * 10;
                data_0208af44[a] &= ~1;
                if (e) {
                    data_0208af44[a] |= 2;
                } else {
                    data_0208af44[a] &= ~2;
                }
            } else {
                data_0208af3c &= ~((u64) 1 << a);
                data_0208af84[a] = b * 10;
                data_0208af44[a] |= 1;
                if (e) {
                    data_0208af44[a] |= 2;
                } else {
                    data_0208af44[a] &= ~2;
                }
            }
        } else {
            data_0208af3c |= (u64) 1 << a;
        }
    }
}

u16 func_ov000_02099590(u32 a) {
    return data_ov000_020c22b8[a];
}

void UnkStruct_020986e0::func_v40() {
    if (mUnk_2c6 & 0x4000) {
        return;
    }
    if ((u16) (mUnk_1c0 & 0x80)) {
        mUnk_3bc = 24;
        mUnk_3a8 = 0x1000;
    }
    if (mUnk_3bc == 0) {
        mUnk_35c.x = mUnk_ec.x;
        mUnk_35c.y = mUnk_ec.y;
        mUnk_35c.z = mUnk_ec.z;
        mUnk_3a8 = 0x1000;
        return;
    }
    mUnk_3bc--;
    if (mUnk_3bc & 4) {
        mUnk_3a8 += 0x100;
    } else {
        mUnk_3a8 -= 0x100;
    }
}

void UnkStruct_020986e0::func_ov000_02099440() {
    if (mUnk_2c6 & 0x4000) {
        mUnk_35c.x = mUnk_ec.x;
        mUnk_35c.y = mUnk_ec.y;
        mUnk_35c.z = mUnk_ec.z;
        return;
    }
    if (mUnk_3a8 == 0x1000) {
        mUnk_35c.x = mUnk_ec.x;
        mUnk_35c.y = mUnk_ec.y;
        mUnk_35c.z = mUnk_ec.z;
        return;
    }
    mUnk_35c.x = MUL_FIXED12_ROUNDED(mUnk_3a8, mUnk_ec.x);
    mUnk_35c.y = MUL_FIXED12_ROUNDED(mUnk_3a8, mUnk_ec.y);
    mUnk_35c.z = MUL_FIXED12_ROUNDED(mUnk_3a8, mUnk_ec.z);
}

BOOL UnkStruct_020986e0::func_ov000_020993ec(s16 *a, s16 *b) {
    mUnk_9c.mUnk_06 += b[mUnk_2bd];
    s16 v = mUnk_9c.mUnk_06;
    if (a[0] <= v || v <= a[1]) {
        mUnk_9c.mUnk_06 = a[mUnk_2bd];
        return TRUE;
    }
    return FALSE;
}

// non-matching: no sub sp, sp, #48 at entry and no add sp, sp, #48 before each of the three returns; an extra and r0,
// r0, #255 @ 0xff before the last pop; size 0x8c vs 0x98
BOOL UnkStruct_020986e0::func_ov000_02099354(s32 a) {
    u32 b;
    u32 c;
    u32 e;
    if (func_020202a0() == 2) {
        Unk02020608 *p = func_02020608(0);
        Unk02020608 *q = func_02020608(1);
        s32 d = p->mUnk_5c.x - mUnk_5c.x;
        if (d < 0) {
            d = -d;
        }
        b = (s32) b;
        e = q->mUnk_5c.x;
        if (d < a) {
            return 1;
        }
        d = e - (b = mUnk_5c.x);
        if (d < 0) {
            d = -d;
        }
        return d < a;
    }
    Unk02020608 *p = (Unk02020608 *) func_020205ec();
    s32 d = p->mUnk_5c.x - mUnk_5c.x;
    if (d < 0) {
        d = -d;
    }
    c = d < a;
    return (u8) c;
}

// non-matching: sub sp, sp, #4 at entry and add sp, sp, #4 before each return, not #52;
// this, a and b in r7, r6 and r5, not r6, r5 and r4; v in r4 and w in lr, not r2 and r1; size 0x100 vs 0x104
BOOL UnkStruct_020986e0::func_ov000_02099250(s32 a, s32 b) {
    if (func_020202a0() == 2) {
        UnkStruct_02039208 *v = &func_02020608(0)->mUnk_5c;
        UnkStruct_02039208 *w = &func_02020608(1)->mUnk_5c;
        s32 d1 = v->x - mUnk_5c.x;
        if (d1 < 0) {
            d1 = -d1;
        }
        s32 e1 = v->y - mUnk_5c.y;
        if (e1 < 0) {
            e1 = -e1;
        }
        s32 d2 = w->x - mUnk_5c.x;
        if (d2 < 0) {
            d2 = -d2;
        }
        s32 e2 = w->y - mUnk_5c.y;
        if (d1 < a) {
            if (e1 < b) {
                return TRUE;
            }
        }
        if (d2 < a) {
            if (e2 < 0) {
                e2 = -e2;
            }
            if (e2 < b) {
                return TRUE;
            }
        }
        return FALSE;
    }
    UnkStruct_02039208 *v = &((Unk02020608 *) func_020205ec())->mUnk_5c;
    s32 d = v->x - mUnk_5c.x;
    s32 e = v->y - mUnk_5c.y;
    if (d < 0) {
        d = -d;
    }
    if (d < a) {
        if (e < 0) {
            e = -e;
        }
        if (e < b) {
            return TRUE;
        }
    }
    return FALSE;
}

u32 UnkStruct_020986e0::func_ov000_020991f8() {
    u32 r = 0;
    s32 v = func_ov000_020990d4();
    if (mUnk_24c & 0x1f40) {
        mUnk_cc.y = r;
        r |= 1;
    }
    if (mUnk_1d0.func_ov000_020aa990(v)) {
        r |= 2;
    }
    if (func_ov000_02099040()) {
        r |= 4;
    }
    return r;
}

BOOL UnkStruct_020986e0::func_ov000_0209917c(UnkStruct_02039208 *a) {
    BOOL r = FALSE;
    if (func_ov000_020a6d18(a->x, a->y) == 0x10000004) {
        r = TRUE;
    } else if (data_ov000_020cace0[data_02085a7c] == 2) {
        if (data_ov000_020cae0c[data_02085a7c] >= a->y) {
            r = TRUE;
        }
    }
    if (r) {
        func_020221d8(*a);
    }
    return r;
}

void UnkStruct_020986e0::func_v58() {
    mUnk_cc.x = 0;
    mUnk_cc.y = 0;
    mUnk_bc = 0;
}

s32 UnkStruct_020986e0::func_ov000_020990d4() {
    mUnk_3ea = 0;
    mUnk_3eb = 0;
    s32 r = mUnk_1d0.func_ov000_020a917c();
    if (mUnk_24c & 0x1f40) {
        if (mUnk_1d0.func_ov000_020a8140() == 0x3000) {
            mUnk_3ea = 1;
        }
        if (mUnk_1d0.func_ov000_020a8140() == 0x1000) {
            mUnk_3eb = 1;
        }
        UnkStruct_02039208 *v = &mUnk_224;
        mUnk_31c.x = v->x;
        mUnk_31c.y = v->y;
        mUnk_31c.z = v->z;
    } else {
        mUnk_31c.x = 0;
        mUnk_31c.y = 0;
        mUnk_31c.z = 0;
    }
    return r;
}

s32 UnkStruct_020986e0::func_ov000_02099040() {
    u8 i = (u32) ((mUnk_5c.x - mUnk_238) & 0x80000000) >> 31;
    s32 v = data_ov000_020c4ec4[i];
    s32 r = mUnk_1d0.func_ov000_020a915c(&v, 0);
    v = data_ov000_020c4ec4[(u8) (i ^ 1)];
    mUnk_1d0.func_ov000_020a915c(&v, 0x40000000);
    if (mUnk_2bf & 3) {
        mUnk_1d0.func_ov000_020a915c(&v, 0);
    }
    return r;
}

BOOL UnkStruct_020986e0::func_ov000_02098fbc() {
    u8 f = mUnk_2bf;
    if (f != 0) {
        if ((u8) (f & 1)) {
            if (mUnk_24c & 0x15) {
                return TRUE;
            }
        }
        if ((u8) (f & 2)) {
            if (mUnk_24c & 0x2a) {
                return TRUE;
            }
        }
        if ((u8) (f & 8)) {
            if (mUnk_24c & 0x1f40) {
                return TRUE;
            }
        }
        if ((u8) (f & 4)) {
            if (mUnk_24c & 0xe000) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

void UnkStruct_020986e0::func_v53() {
    func_ov000_020a4658(&mUnk_120);
    func_v62(0, 0x2000, -0x300, 0);
}

static inline void func_02098e7c_inline(UnkStruct_02039208 *a, UnkStruct_02039208 &b) {
    Vec3 *v = (Vec3 *) ((u8 *) a + 4);
    VEC_Add(v, (Vec3 *) &b.x, v);
}

void UnkStruct_020986e0::func_v54(UnkStruct_020986e0 *a) {
    UnkStruct_02039208 v = mUnk_5c;
    UnkStruct_02039208 &p = mUnk_8c;
    if (!(mUnk_2c6 & 0x10)) {
        if (((Unk02020608 *) a)->mUnk_7b7 < 10) {
            ((Unk02020608 *) a)->mUnk_7b7 = ((Unk02020608 *) a)->mUnk_7b7 + 1;
        }
        ((Unk02020608 *) a)->mUnk_7b8 = ((Unk02020608 *) a)->mUnk_7b8 + 1;
        ((Unk02020608 *) a)->mUnk_7b8 = ((Unk02020608 *) a)->mUnk_7b8 % 4;
        if (((Unk02020608 *) a)->mUnk_7b7 > 8) {
            ((Unk02020608 *) a)->mUnk_7b7 = 8;
        }
        func_ov000_0209a938(((Unk02020608 *) a)->mUnk_7b7, 0, 0x18000, a->mUnk_11e);
        func_02098e7c_inline(&v, p);
        v.y += 0x4000;
        func_02022220(v);
        func_02012398(0x70, (Unk02012038 *) &v);
        func_ov000_02099884(1);
    }
}

BOOL UnkStruct_020986e0::func_ov000_02098e08(UnkStruct_020986e0 *a) {
    s32 d = (mUnk_5c.x + mUnk_8c.x) - (a->mUnk_5c.x + a->mUnk_8c.x);
    if (mUnk_2c6 & 0x20) {
        return FALSE;
    }
    if (((Unk02020608 *) a)->mUnk_7ac == 4) {
        return FALSE;
    }
    mUnk_11e = a->mUnk_11e;
    mUnk_3ee = (u32) (d & 0x80000000) >> 31;
    mUnk_3b4 |= 0x4000;
    return TRUE;
}

BOOL func_ov000_02098dd8(s32 a, UnkStruct_02098c78 *b, s32 c) {
    return -(a + b->mUnk_18 - b->mUnk_20) < data_ov000_020cad94[c];
}

void UnkStruct_02098c78::func_ov000_02098c78(UnkStruct_02098c78 *a) {
    UnkStruct_02039208 *v = &mUnk_30;
    UnkStruct_020986e0 *p = mUnk_04;
    UnkStruct_020986e0 *q = a->mUnk_04;
    UnkStruct_02039208 *w = &a->mUnk_30;
    p->mUnk_390.mUnk_04 = v->x;
    p->mUnk_390.mUnk_08 = v->y;
    p->mUnk_39c.mUnk_04 = w->x;
    p->mUnk_39c.mUnk_08 = w->y;
    if (q->mUnk_11c == 2) {
        if ((u16) (mUnk_a2 & 0xfffe)) {
            mUnk_a6 |= 2;
            return;
        }
        p->func_v60(this, q);
        return;
    }
    if (q->mUnk_11c != 1) {
        return;
    }
    if (func_ov000_02098dd8(p->mUnk_5c.y, this, q->mUnk_11e)) {
        return;
    }
    if (p->mUnk_3c6[q->mUnk_11e] != 0) {
        return;
    }
    p->mUnk_3c6[q->mUnk_11e] = 5;
    if (p->func_v59(this, a)) {
        p->mUnk_358 = mUnk_9c;
        mUnk_a6 |= 2;
        return;
    }
    if ((u16) (a->mUnk_a0 & 2)) {
        return;
    }
    p->func_v61(this, q);
}

static inline BOOL func_02098a94_inline1(s8 a) {
    return a == 3;
}

static inline BOOL func_02098a94_inline2(UnkStruct_020986e0 *a) {
    return (((Unk02020608 *) a)->mUnk_778 & 0x80000000) && (((Unk02020608 *) a)->mUnk_77c & 0x2000);
}

BOOL UnkStruct_020986e0::func_v59(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b) {
    UnkStruct_020986e0 *p = b->mUnk_04;
    func_ov000_020a047c(p);
    if (p->mUnk_11c != 1) {
        return FALSE;
    }
    if (func_02098a94_inline1(((Unk02020608 *) p)->mUnk_7ac)) {
        if (func_ov000_0209d3d0(p)) {
            return TRUE;
        }
    }
    if (data_0208b350[p->mUnk_11e] > 1) {
        if (func_ov000_0209d7e0(p)) {
            return TRUE;
        }
    }
    if (((Unk02020608 *) p)->mUnk_778 & 0x800000) {
        if (func_ov000_02098e08(p)) {
            return TRUE;
        }
    }
    if (func_ov011_0212bba4(p) == 2) {
        if (func_ov000_0209ccd0(p)) {
            return TRUE;
        }
    }
    if ((((Unk02020608 *) p)->mUnk_77c & 0x10) && (u16) (a->mUnk_28 & 0x20)) {
        if (func_ov000_0209d774(p)) {
            return TRUE;
        }
    }
    if (func_02098a94_inline2(p)) {
        if (func_ov000_0209d0ec(p)) {
            return TRUE;
        }
    }
    if (b->mUnk_24 == 1) {
        if (b->mUnk_25 == 9) {
            if (func_ov000_0209d708(p)) {
                return TRUE;
            }
        } else if (b->mUnk_25 != 5) {
            if (func_ov000_0209d7e0(p)) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

void UnkStruct_020986e0::func_v60(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {}

static inline BOOL func_02098a10_inline(UnkStruct_020986e0 *a) {
    return ((Unk02020608 *) a)->mUnk_79c != 0 || ((Unk02020608 *) a)->mUnk_7c1 != 0;
}

void UnkStruct_020986e0::func_v61(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    if (func_02098a10_inline(b)) {
        return;
    }
    if (func_ov011_0212bba4(b) == 1) {
        return;
    }
    b->func_v25(this, 0, 0x4000, 0);
}

s32 UnkStruct_020986e0::func_ov000_02098998(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    if (func_ov011_0212bba4(b) == 1) {
        s32 z = a->mUnk_30.z;
        if ((z > 0 && b->mUnk_b4 > 0) || (z < 0 && b->mUnk_b4 < 0)) {
            b->mUnk_b4 = 0;
            return 2;
        }
        return 1;
    }
    return 0;
}

BOOL UnkStruct_020986e0::func_ov000_02098908(UnkStruct_020986e0 *a, u32 b) {
    s32 r[4];
    func_0201eef8(b, r);
    s32 c = r[0] + r[2];
    s32 d = r[1] - r[3];
    UnkStruct_02039208 *v = &a->mUnk_5c;
    v->x &= data_02085aa4;
    if (r[0] <= v->x && v->x <= c && r[1] >= v->y && v->y >= d) {
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_020986e0::func_ov000_020988f0(UnkStruct_02039208 *a) {
    mUnk_2be = func_0201f000(a);
}

void UnkStruct_020986e0::func_ov000_020988d0(u32 a) {
    data_ov000_020ca2b8 |= 1 << (a & 0x1f);
}

void UnkStruct_020986e0::func_ov000_020988ac(u32 a) {
    data_ov000_020ca2b8 &= ~(1 << (a & 0x1f));
}

// non-matching: ldr r1, [pc, #44] then ldr r0, [pc, #36] with str r1, [sp] before str r0, [r5] after the func_02045908
// call, not one ldr r0, [pc, #36] for both stores (str r0, [sp] then str r0, [r5]); size 0xa0 vs 0x98
UnkStruct_02039208 UnkStruct_020986e0::func_ov000_02098814(UnkStruct_02039208 &a) {
    Unk02039208 t;

    if (a.x == 0 && a.y == 0 && a.z == 0) {
        return a;
    }
    func_02045908(&t, (Unk02039208 *) &a);
    t.mUnk_00 = (u32 *) data_02039208;
    return a;
}

u8 UnkStruct_020986e0::func_ov000_02098798(u32 a) {
    u16 i;
    u32 f;
    if (a != 0) {
        i = a << 2;
    } else {
        i = data_0208b168[0]->mUnk_1c << 2;
    }
    f = 0;
    if (mUnk_3be != 0 || mUnk_3f0 != 0) {
        f = 1;
    } else if (mUnk_3ea != 0) {
        f = 2;
    }
    u8 r = data_ov000_020c1fb8[i + f];
    if (mUnk_3d2 != 0) {
        r += 16;
    }
    return r;
}

u16 *func_ov000_02098788(u32 a) {
    return &data_ov000_020c5010[a];
}
