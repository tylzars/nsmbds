#include "ov034/code_02141e80_ov034.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_02145214::~UnkStruct_02145214() {}

void func_ov034_02141f58(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b) {
    UnkStruct_020986e0 *p = a->mUnk_04;
    UnkStruct_020986e0 *q = b->mUnk_04;
    Unk020986e0B *v = &a->mUnk_30;
    Unk020986e0B *w = &b->mUnk_30;
    p->mUnk_390.mUnk_04 = v->mUnk_04.x;
    p->mUnk_390.mUnk_08 = v->mUnk_04.y;
    p->mUnk_39c.mUnk_04 = w->mUnk_04.x;
    p->mUnk_39c.mUnk_08 = w->mUnk_04.y;
    if (q->mUnk_11c == 2) {
        if ((u16) (a->mUnk_a2 & 0xfffe)) {
            a->mUnk_a6 |= 2;
            return;
        }
        p->func_ov000_02098a90(a, q);
        return;
    }
    if (q->mUnk_11c != 1) {
        return;
    }
    if (func_ov000_02098dd8(p->mUnk_5c.mUnk_08, a, q->mUnk_11e)) {
        return;
    }
    if (p->mUnk_3c6[q->mUnk_11e] != 0) {
        return;
    }
    p->mUnk_3c6[q->mUnk_11e] = 5;
    if (b->mUnk_25 != 9) {
        u8 v1 = *(u8 *) &a->pad_a4[0];
        if (v1 == 0) {
            BOOL v2 = *(s32 *) ((u8 *) q + 0x9b0) == 0x8000;
            if (v2 != 0) {
                goto L1;
            }
        }
        if (v1 != 1) {
            return;
        }
        BOOL v3 = *(s32 *) ((u8 *) q + 0x9b0) == 0;
        if (v3 == 0) {
            return;
        }
    }
L1:
    if (p->func_ov000_02098a94(a, b)) {
        a->mUnk_a6 |= 2;
        return;
    }
    if ((u16) (b->mUnk_a0 & 2)) {
        return;
    }
    p->func_ov000_02098a10(a, q);
}

void func_ov034_02142104(UnkStruct_020194e0 *a, u32 b, u32 c) {
    NNSG3dResMatData *v1 = a->func_0201980c(b);
    u16 v2 = data_ov034_02144f4c[c];
    u16 v3 = data_ov034_021454c0;
    v1->mTexPlttBase = v2 + v3;
}

// non-matching: push {r4, lr} and ldrb r4, [r0, #701] at +0x4, not stmfd sp!, {lr}, sub sp, sp, #4 and mov lr, r0 at
// entry with ldrb ip; ldr ip, [r1, #4] at +0x8, not ldr r2, [r1, #4] at +0x20; size 0x58 vs 0x68
s32 UnkStruct_02145214::func_ov034_02142138(s32 *a) {
    u32 v4 = mUnk_2bd;
    s32 v5 = data_ov000_020c4ec4[v4 ^ 1];
    s32 v1 = a[1] * v5 + mUnk_5c.mUnk_04;
    s32 v2 = mUnk_5c.mUnk_08 + a[2];
    if (v4 != 0) {
        v1 = v1 - 0x1000;
    }
    v2 = v2 + 0x1000;
    s32 v3 = func_ov000_020a6d18(v1, v2);
    if (v3 & 0x4000000) {
        if ((u32) v3 >= 0x4000002) {
            return v3;
        }
    }
    return 0;
}

void UnkStruct_02145214::func_ov000_0209d988() {
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    func_ov000_020a4658((u8 *) &mUnk_120);
    mUnk_2bd = mUnk_3e2;
    mUnk_e4 = -0x4000;
    func_ov000_0209c9d0(data_ov000_020c4ed4[mUnk_2bd], 0x3000, -0x300, 0);
}

BOOL UnkStruct_02145214::func_v3() {
    return TRUE;
}

void UnkStruct_02145214::func_v12() {}

// non-matching: str r3, [sp, #16] at +0x74 before ldrh r3, [r4, #164] and strh r3, [sp, #24], not after them with ldrh
// ip and strh ip; 3 words differ (first +0x74)
BOOL UnkStruct_02145214::func_v9() {
    func_ov034_02142104(&mUnk_3f4, 0, mUnk_08 & 1);
    func_ov034_02142104(&mUnk_3f4, 1, mUnk_08 & 1);
    UnkStruct_02039208 a = mUnk_5c;
    u16 v1 = *(u16 *) &mUnk_9c.mUnk_04;
    u16 v2 = *(u16 *) &mUnk_9c.mUnk_06;
    UnkStruct_020391f8 b;
    b.mUnk_04 = v1;
    b.mUnk_06 = v2;
    b.mUnk_08 = *(u16 *) &mUnk_9c.mUnk_08;
    func_ov000_020a04c0(&a, (s32) &b, 1);
    func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
    func_ov000_02099440();
    func_02044888(&data_0208b6e8, b.mUnk_06);
    func_02044a24(&data_0208b6e8, 0, 0x8000, 0);
    func_020448b4(&data_0208b6e8, b.mUnk_04);
    func_02044a24(&data_0208b6e8, 0, -0x8000, 0);
    func_0204485c(&data_0208b6e8, b.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    return TRUE;
}

void UnkStruct_02145214::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    s32 v1 = a->mUnk_30.mUnk_04.z;
    s32 v2 = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x480, 1, 0);
    if (v2 != 0) {
        if (v2 == 1) {
            func_ov000_020a0b5c(b->mUnk_11e);
            mUnk_3ee = ((u32) v1 & 0x80000000) >> 31;
            mUnk_3b4 = mUnk_3b4 | 0x2000;
        }
    } else {
        b->func_v25(this, 0, 0x4000, 0);
    }
}

void UnkStruct_02145214::func_ov000_0209cfc0() {
    func_ov000_020a4658((u8 *) &mUnk_120);
    mUnk_2bd = mUnk_3ee;
    func_ov000_0209c9d0(0, 0, -0x300, 0);
}

void UnkStruct_02145214::func_ov000_0209c9d0(s32 a, s32 b, s32 c, u8 d) {
    mUnk_e4 = -0x4000;
    UnkStruct_020986e0::func_ov000_0209c9d0(a, b, c, d);
    mUnk_9c.mUnk_06 = 0;
    if (mUnk_3f0 != 0) {
        mUnk_5c.mUnk_0c = -0x100000;
    } else {
        mUnk_5c.mUnk_0c = 0x180000;
    }
}

BOOL UnkStruct_02145214::func_v20() {
    if (data_ov000_020ca29c != 0) {
        mUnk_3f4.mUnk_90.func_0201feb8();
        func_ov000_0209adb0(0);
        return TRUE;
    }
    func_ov034_02142e20(0);
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL UnkStruct_02145214::func_ov034_021424fc() {
    if (func_v13(0xa0, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_34c = 0x6f;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_8c.mUnk_04.x = 0;
    mUnk_8c.mUnk_04.y = 0x8000;
    mUnk_8c.mUnk_04.z = 0;
    ((UnkStruct_020abcfc *) &mUnk_1d0)
        ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov034_02144f74, (Unk020abcfcB *) data_ov034_02144f68,
                              (Unk020abcfcB *) data_ov034_02144f5c, 0);
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, (Unk020a47a0 *) data_ov034_02144f80, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    mUnk_3ec = 4;
    mUnk_4ac = 0x10000;
    mUnk_4b4 = (mUnk_08 & 0x10) >> 4;
    mUnk_3f0 = (mUnk_08 & 0x100) >> 8;
    mUnk_9c.mUnk_06 = data_ov034_02144f58[mUnk_3f0];
    if (mUnk_4b4 == 0) {
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        func_ov034_02142e5c(data_ov034_021451f0, 0);
    } else {
        mUnk_2bd = func_ov000_0209ac8c(this, &mUnk_5c);
        func_ov034_02142e5c(data_ov034_021451d0, 0);
    }
    return TRUE;
}

// non-matching: add r0, r2, ip at +0xd8 with no ldrsh r0, [r4, #162] before lslne ip, ip, #1; size 0x18c vs 0x190
BOOL UnkStruct_02145214::func_ov034_02142660(s32 a) {
    if (mUnk_4b5 == 0) {
        if ((mUnk_08 & 0x1000) != 0) {
            mUnk_3f4.func_02019440(3, 0x40000000, 0x1800, 0);
        } else {
            mUnk_3f4.func_02019440(3, 0x40000000, 0x1200, 0);
        }
        mUnk_3f4.mUnk_90.mUnk_04 = 0;
        mUnk_d4 = 0x2000;
        mUnk_4b5 = mUnk_4b5 + 1;
    } else if (mUnk_4b5 != -1) {
        s32 v1 = data_ov000_020c4ec4[mUnk_3f0] * data_ov000_020c4ed0[mUnk_2bd];
        if (mUnk_9c.mUnk_06 != data_ov034_02144f58[mUnk_3f0]) {
            if ((mUnk_08 & 0x1000) != 0) {
                v1 = v1 << 1;
            }
            mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + v1;
            s32 v2 = mUnk_9c.mUnk_06;
            if (v2 == 0x4000 || v2 == -0x4000) {
                mUnk_5c.mUnk_0c = data_ov000_020c4ed8[mUnk_3f0];
            }
        }
        func_ov000_020a08a4();
        func_ov000_020a0a70();
        s32 v3 = mUnk_4b0;
        if (mUnk_5c.mUnk_08 < v3) {
            mUnk_5c.mUnk_08 = v3;
            mUnk_3f4.mUnk_90.func_0201feb8();
            if (mUnk_3f4.mUnk_90.mUnk_04 >= 0xd000) {
                func_ov034_02142e5c(data_ov034_021451e0, 0);
                return TRUE;
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_02145214::func_ov034_021427f0(s32 a) {
    if (mUnk_4b5 == 0) {
        if ((mUnk_08 & 0x1000) != 0) {
            mUnk_3f4.func_02019440(2, 0x40000000, 0x1800, 0);
        } else {
            mUnk_3f4.func_02019440(2, 0x40000000, 0x1200, 0);
        }
        mUnk_3f4.mUnk_90.mUnk_04 = 0;
        mUnk_d0 = 0;
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_3f0 = mUnk_3f0 ^ 1;
        mUnk_1c4 = data_ov000_020c4ec0[mUnk_3f0];
        mUnk_4b0 = mUnk_5c.mUnk_08;
        mUnk_4b5 = mUnk_4b5 + 1;
    } else if (mUnk_4b5 != -1) {
        mUnk_3f4.mUnk_90.func_0201feb8();
        if (mUnk_3f4.mUnk_90.mUnk_04 >= 0xf000) {
            func_ov034_02142e5c(data_ov034_021451c8, 0);
            return TRUE;
        }
    }
    return TRUE;
}

BOOL UnkStruct_02145214::func_ov034_02142900(s32 a) {
    if (mUnk_4b5 == 0) {
        if ((mUnk_08 & 0x1000) != 0) {
            mUnk_3f4.func_02019440(1, 0, 0x1800, 0);
        } else {
            mUnk_3f4.func_02019440(1, 0, 0x1200, 0);
        }
        mUnk_d0 = 0;
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_3f0 = mUnk_3f0 ^ 1;
        mUnk_1c4 = data_ov000_020c4ec0[mUnk_3f0];
        mUnk_4b5 = mUnk_4b5 + 1;
    } else if (mUnk_4b5 != -1) {
        s32 v1 = data_ov000_020c4ec4[mUnk_3f0] * data_ov000_020c4ed0[mUnk_2bd];
        if ((mUnk_08 & 0x1000) != 0) {
            v1 = v1 << 1;
        }
        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + v1;
        if (mUnk_9c.mUnk_06 == data_ov034_02144f58[mUnk_3f0]) {
            if (mUnk_4b4 == 0) {
                func_ov034_02142e5c(data_ov034_021451e8, 0);
            } else {
                func_ov034_02142e5c(data_ov034_021451f8, 0);
            }
            return TRUE;
        }
        s32 v2 = mUnk_9c.mUnk_06;
        if (v2 == 0x4000 || v2 == -0x4000) {
            mUnk_5c.mUnk_0c = data_ov000_020c4ed8[mUnk_3f0];
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02145214::func_ov034_02142aa0(s32 a) {
    if (mUnk_4b5 == 0) {
        mUnk_4b4 = 1;
        if ((mUnk_08 & 0x1000) != 0) {
            mUnk_3f4.func_02019440(0, 0, 0x1800, 0);
            mUnk_d4 = data_ov034_02144f54[mUnk_2bd];
        } else {
            mUnk_3f4.func_02019440(0, 0, 0x1200, 0);
            mUnk_d4 = data_ov034_02144f50[mUnk_2bd];
        }
        mUnk_1c4 = data_ov000_020c4ec0[mUnk_3f0];
        mUnk_5c.mUnk_0c = data_ov000_020c4ed8[mUnk_3f0];
        mUnk_4b5 = mUnk_4b5 + 1;
    } else if (mUnk_4b5 != -1) {
        func_ov000_020a0a70();
        if (mUnk_1d0.func_ov000_020aa990(0) != 0) {
            mUnk_2bd = mUnk_2bd ^ 1;
            mUnk_5c.mUnk_08 = mUnk_6c.mUnk_08;
            mUnk_d4 = -mUnk_d4;
        } else if (func_ov034_02142138(data_ov034_02144f74) == 0) {
            mUnk_5c.mUnk_08 = mUnk_6c.mUnk_08;
            if (mUnk_2bd != 0) {
                mUnk_2bd = mUnk_2bd ^ 1;
                mUnk_d4 = -mUnk_d4;
            }
        } else if (func_ov034_02142138(data_ov034_02144f68) == 0) {
            func_ov034_02142e5c(data_ov034_021451c0, 0);
            return TRUE;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02145214::func_ov034_02142c54(s32 a) {
    if (mUnk_4b5 == 0) {
        mUnk_4b4 = 0;
        if ((mUnk_08 & 0x1000) != 0) {
            mUnk_3f4.func_02019440(1, 0, 0x1200, 0);
            mUnk_d0 = data_ov034_02144f54[mUnk_2bd];
        } else {
            mUnk_3f4.func_02019440(1, 0, 0xc00, 0);
            mUnk_d0 = data_ov034_02144f50[mUnk_2bd];
        }
        mUnk_1c4 = data_ov000_020c4ec0[mUnk_3f0];
        mUnk_5c.mUnk_0c = data_ov000_020c4ed8[mUnk_3f0];
        mUnk_4ac = 0;
        mUnk_4b5 = mUnk_4b5 + 1;
    } else if (mUnk_4b5 != -1) {
        func_ov000_020a0a70();
        s32 v1 = mUnk_4ac;
        if (v1 < 0) {
            v1 = -v1;
        }
        if (v1 < 0x8000) {
            mUnk_4ac = mUnk_4ac + (mUnk_5c.mUnk_04 - mUnk_6c.mUnk_04);
        }
        func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0);
        if ((mUnk_24c & (0x15 << mUnk_2bd)) != 0) {
            mUnk_4ac = 0;
            mUnk_2bd = mUnk_2bd ^ 1;
            mUnk_d0 = -mUnk_d0;
        } else {
            s32 v2 = mUnk_4ac;
            if (v2 < 0) {
                v2 = -v2;
            }
            if (v2 >= 0x8000) {
                if (func_ov034_02142138(data_ov034_02144f5c) == 0) {
                    mUnk_5c.mUnk_04 = mUnk_6c.mUnk_04;
                    func_ov034_02142e5c(data_ov034_021451d8, 0);
                    return TRUE;
                }
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_02145214::func_ov034_02142e20(s32 a) {
    (this->*mUnk_49c)(a);
}

BOOL UnkStruct_02145214::func_ov034_02142e5c(Unk02145214Fn a, s32 b) {
    if (mUnk_49c != a) {
        if (mUnk_49c != 0) {
            mUnk_4b5 = -1;
            (this->*mUnk_49c)(b);
        }
        mUnk_4a4 = mUnk_49c;
        mUnk_49c = a;
        mUnk_4b5 = 0;
        (this->*mUnk_49c)(b);
    }
    return TRUE;
}

BOOL UnkStruct_02145214::func_v15() {
    void *v1 = func_02009cb4(0x599);
    void *v2 = func_02009cb4(0x598);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0) {
        return TRUE;
    }
    return FALSE;
}

BOOL func_ov034_02142fa8(void) {
    func_ov034_02142fd0();
    func_02009c64(0x598, 0);
    return TRUE;
}

void func_ov034_02142fd0(void) {
    NNSG3dResMdlSet *s;
    NNSG3dResMdl *m;
    Unk020207f4A *t;
    Unk020207f4B *x;
    void *v = func_02009c64(0x599, 0);
    if (v == 0) {
        return;
    }
    s = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) v);
    m = OFFSET_PTR(NNSG3dResMdl, s, *(u32 *) ((u8 *) s + s->mDict.mOfsEntry + 12));
    t = OFFSET_PTR(Unk020207f4A, m, m->mOfsMat);
    x = OFFSET_PTR(Unk020207f4B, t, *(u32 *) ((u8 *) t + t->mUnk_04.mOfsEntry + 8));
    data_ov034_021454c0 = x->mUnk_1c;
}

UnkStruct_02145214 *func_ov034_02143038(void) {
    return new UnkStruct_02145214;
}
