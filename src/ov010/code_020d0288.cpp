#include "ov010/code_020d0288.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

// non-matching: v1 in lr and this in r4, not v1 in r4 and this in r5; push {r4, lr} and sub sp, sp, #24, not push {r4,
// r5, lr} and sub sp, sp, #28; 20 words differ (first +0x0)
void UnkStruct_020cf544::func_ov010_020d0288() {
    UnkStruct_02039208 a;
    s32 v1 = mUnk_5c.mUnk_04;
    a.mUnk_04 = v1;
    a.mUnk_08 = mUnk_5c.mUnk_08;
    a.mUnk_0c = mUnk_5c.mUnk_0c;
    a.mUnk_08 += 0x1c000;
    a.mUnk_04 = v1 + data_ov010_02121420[mUnk_2bd];
    func_ov000_020a0b64(0x42, (mUnk_2bd << 28) | 10, &a, 0, 0, 0);
}

// non-matching: v1 in lr and the ldr [r4, #96] in ip, not v1 in r5 and that ldr in lr; ldr r1, [r4, #100] and ldr r0,
// [pc] where the target has r0 and r1 swapped; push {r4, lr} and sub sp, sp, #24, not push {r4, r5, lr} and sub sp, sp,
// #28; 20 words differ (first +0x0)
void UnkStruct_020cf544::func_ov010_020d030c() {
    u32 v1 = mUnk_08 & 0x80ffff7f;
    UnkStruct_02039208 a;
    a.mUnk_04 = mUnk_5c.mUnk_04;
    a.mUnk_08 = mUnk_5c.mUnk_08;
    a.mUnk_0c = mUnk_5c.mUnk_0c;
    a.mUnk_08 += 0xc000;
    a.mUnk_04 += data_ov010_02121428[mUnk_2bd];
    func_ov000_020a0b64(0x1f, v1 | 0x40000000, &a, 0, 0, 0);
    func_02012290(0xa2, &mUnk_5c);
}

void UnkStruct_020cf544::func_ov010_020d03a4() {
    UnkStruct_02039208 a;
    a.mUnk_04 = mUnk_5c.mUnk_04;
    a.mUnk_08 = mUnk_5c.mUnk_08;
    a.mUnk_0c = mUnk_5c.mUnk_0c;
    UnkStruct_02039208 b;
    b.mUnk_04 = mUnk_5c.mUnk_04;
    b.mUnk_08 = mUnk_5c.mUnk_08;
    b.mUnk_0c = mUnk_5c.mUnk_0c;
    u8 v1 = mUnk_50f - 2;
    if ((s8) v1 < 0) {
        mUnk_50f = 1;
    }
    b.mUnk_08 += data_ov010_02121430[v1];
    func_02022b64(0x76, &b);
    func_02022b64(0x77, &b);
    func_02022b64(0x78, &b);
    a.mUnk_08 += data_ov010_02121408[v1];
    func_ov000_0209c178(0x26, 0, &a);
    func_02012290(0xa2, &mUnk_5c);
}

void UnkStruct_020cf544::func_ov010_020d0490() {
    if (mUnk_4f8 == 0) {
        return;
    }
    UnkStruct_02039208 a;
    a.mUnk_04 = mUnk_4c4.mUnk_04;
    a.mUnk_08 = mUnk_4c4.mUnk_08;
    a.mUnk_0c = mUnk_4c4.mUnk_0c;
    Unk0204ccec *v1 = func_ov000_020a0b64(0x42, ((mUnk_4f8 - 1) << 4) | 7, &a, 0, 0, 0);
    if (v1 != 0) {
        func_ov010_020d823c(v1, *(void **) ((u8 *) this + 4));
    }
    mUnk_4f8--;
}

void UnkStruct_020cf544::func_ov010_020d052c() {}

void UnkStruct_020cf544::func_ov010_020d0530() {
    UnkStruct_02039208 a;
    a.mUnk_04 = mUnk_5c.mUnk_04;
    a.mUnk_08 = mUnk_5c.mUnk_08;
    a.mUnk_0c = mUnk_5c.mUnk_0c;
    UnkStruct_02039208 b;
    b.mUnk_04 = mUnk_5c.mUnk_04;
    b.mUnk_08 = mUnk_5c.mUnk_08;
    b.mUnk_0c = mUnk_5c.mUnk_0c;
    u8 v1 = mUnk_50f - 2;
    if ((s8) v1 < 0) {
        mUnk_50f = 1;
    }
    b.mUnk_08 += data_ov010_02121410[v1];
    func_02022b64(0x76, &b);
    func_02022b64(0x77, &b);
    func_02022b64(0x78, &b);
    a.mUnk_08 += data_ov010_02121418[v1];
    func_ov000_0209c178(0x21, 0, &a);
}

BOOL func_ov010_020d060c(UnkStruct_020cf544 *a, u16 b) {
    u32 v2 = func_ov000_0209ece4(a->mUnk_4c4.mUnk_04, a->mUnk_4c4.mUnk_08);
    if (v2 != 0) {
        s32 v4 = v2 & 0xff;
        if (v4 >= 10) {
            a->mUnk_4fe = 1;
            return 1;
        }
    }
    u32 v3 = a->mUnk_08 & ~0x30000;
    UnkStruct_02039208 v1;
    v1.mUnk_04 = a->mUnk_5c.mUnk_04;
    v1.mUnk_08 = a->mUnk_5c.mUnk_08;
    v1.mUnk_0c = a->mUnk_5c.mUnk_0c;
    func_ov000_020a0b64(0x1f, v3 | (b << 16), &v1, 0, 0, 0);
    return 0;
}

BOOL UnkStruct_020cf544::func_ov010_020d06a8() {
    u32 v1 = mUnk_08 & 0xf0ffff7f;
    UnkStruct_02039208 a;
    a.mUnk_04 = mUnk_5c.mUnk_04;
    a.mUnk_08 = mUnk_5c.mUnk_08;
    a.mUnk_0c = mUnk_5c.mUnk_0c;
    if (func_020202a0() == 2 && mUnk_404 != 0) {
        u32 v2 = v1 & 0x1f;
        if (v2 == 9 || v2 == 0xb || v2 == 0) {
            if (v2 == 0) {
                s8 v3 = func_02020608((v1 >> 16) & 3)->mUnk_7ac;
                if (v3 == 1 || v3 == 5 || v3 == 2) {
                    return 0;
                }
            } else {
                return 0;
            }
        }
    }
    if (mUnk_508 != 0) {
        func_ov000_020a0b64(0x1f, (v1 & 0x8003001f) | 0x30001000, &a, 0, 0, 0);
    } else {
        func_ov000_020a0b64(0x1f, v1, &a, 0, 0, 0);
    }
    return 1;
}

BOOL UnkStruct_020cf544::func_ov010_020d07e8() {
    if (mUnk_413 == 1 && mUnk_2cc == 0 && mUnk_4ec == 4 && mUnk_4fe == 0) {
        s32 v1 = 0;
        s8 v2 = mUnk_407[0];
        if (v2 != -1) {
            v1 = v2;
        }
        v2 = mUnk_407[1];
        if (v2 != -1) {
            v1 = v2;
        }
        if (!func_ov010_020d060c(this, v1)) {
            func_02012398(0x16c, (Unk02012038 *) &mUnk_5c);
            mUnk_2cc = 8;
            if (mUnk_d4 < 0) {
                mUnk_d4 = -mUnk_d4;
            }
        }
    }
    if (mUnk_3d3 == 2) {
        func_ov010_020ceec8();
    } else {
        func_ov010_020cefd0();
    }
    return 0;
}

void UnkStruct_020cf544::func_ov010_020d08b0() {
    if (mUnk_4e0 == 0) {
        func_ov010_020d08f8(data_ov010_02129350);
    }
    (this->**mUnk_4e0)();
}

BOOL UnkStruct_020cf544::func_ov010_020d08f8(void *a) {
    if (mUnk_4e0 != (Unk020cf544Fn *) a) {
        if (mUnk_4e0 != 0) {
            mUnk_510 = -1;
            (this->**mUnk_4e0)();
        }
        mUnk_4e0 = (Unk020cf544Fn *) a;
        mUnk_510 = 0;
        (this->**mUnk_4e0)();
    }
    return 1;
}

void func_ov010_020d0984(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b) {
    UnkStruct_020986e0 *v1 = b->mUnk_04;
    UnkStruct_020986e0 *v2 = a->mUnk_04;
    if (v1->mUnk_11c != 2) {
        return;
    }
    if (v1->mUnk_340 == 5) {
        return;
    }
    if (v1->mUnk_0c == 0xf0) {
        return;
    }
    s32 v3 = *(s32 *) ((u8 *) v1 + 0x194);
    s32 v4 = *(s32 *) ((u8 *) v1 + 0x16c);
    if (v3 < 0) {
        return;
    }
    s32 v5 = v4 << 1;
    if (v5 < 0) {
        v5 = -v5;
    }
    if (v5 < 0x4000) {
        return;
    }
    if (v1->mUnk_3d4 != 0) {
        return;
    }
    u16 v7 = v1->mUnk_2c6;
    if (v7 & 1) {
        v1->mUnk_2c6 = v7 & ~1;
        u8 v6 = v2->mUnk_3dd;
        if (v1->mUnk_3de != 2) {
            if (v1->mUnk_3de == 0) {
                v2->func_ov000_0209ab90(v6, 0, 0x18000, 0);
            } else {
                v2->func_ov000_0209aa04(v6, 0, 0x18000, 0);
            }
        }
        if (v6 < 8) {
            v6++;
        }
        v2->mUnk_3dd = v6;
    }
    v1->mUnk_3d4 = 8;
    v1->func_ov000_020a0b5c(v2->mUnk_11e);
    v1->mUnk_3b4 |= 0x80;
    v1->mUnk_3e2 = v2->func_ov000_020a0444(v1);
}

// non-matching: bl _ZN18UnkStruct_02039208C1Ev after each add r0, r4 for #1204 and #1220 and a third bl after add r0,
// r4 for #1236, not str r1, [r4, #1204], str r1, [r4, #1220] and str r0, [r4, #1236]; no first vtable str r1, [r4] and
// no str r2, [r4, #1012] before the bl _ZN11Unk020abcfcC1Ev; 12 words differ (first +0x18)
UnkStruct_020cf544 *func_ov010_020d0aac(void) {
    return new UnkStruct_020cf544();
}

// non-matching: no ldr r1, [pc] and str r1, [r4] between the str to [r4, #1012] and the five stores to [r4, #924] to
// [r4, #876]; size 0x54 vs 0x60 (D1), 0x5c vs 0x68 (D0)
UnkStruct_020cee6c::~UnkStruct_020cee6c() {}

// non-matching: no ldr r1, [pc] and str r1, [r4] between the bl _ZN18UnkStruct_020194e0D1Ev and the five stores to [r4,
// #924] to [r4, #876]; size 0x74 vs 0x80 (D1), 0x7c vs 0x88 (D0)
UnkStruct_020d0be4::~UnkStruct_020d0be4() {}

Unk0204ccec *func_ov010_020d0cec(UnkStruct_02039208 *a) {
    return func_ov000_020a0b64(0x1f, 0x12, a, 0, 0, 0);
}

void func_ov010_020d0d18(UnkStruct_02039208 *a, UnkStruct_020391e8 *b) {
    UnkStruct_020d0be4 *v1 = (UnkStruct_020d0be4 *) func_ov000_020a0b64(0x1f, 0x1487, a, 0, 0, 0);
    if (v1 == 0) {
        return;
    }
    v1->mUnk_d0 = b->mUnk_04;
    v1->mUnk_d4 = b->mUnk_08;
    if (b->mUnk_04 < 0) {
        v1->mUnk_2bd = 1;
    } else {
        v1->mUnk_2bd = 0;
    }
}

BOOL UnkStruct_020d0be4::func_ov010_020d0d80() {
    if (mUnk_574 == 5) {
        data_02085a08 = 0;
    }
    return 1;
}

void UnkStruct_020d0be4::func_ov010_020d0da0() {}
