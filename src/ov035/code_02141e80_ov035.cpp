#include "ov035/code_02141e80_ov035.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_02143b04::~UnkStruct_02143b04() {}

void UnkStruct_02143b04::func_ov000_0209d988() {}

BOOL UnkStruct_02143b04::func_v21() {
    s32 v[4];
    v[0] = mUnk_384.mUnk_04 << 12;
    v[1] = mUnk_384.mUnk_08 << 12;
    v[2] = mUnk_36c.mUnk_04 << 11;
    v[3] = mUnk_36c.mUnk_08 << 11;
    mUnk_4b8 = 0;
    if (func_0200ae9c((Unk0200ace4 *) &mUnk_5c, (Unk0200ace4 *) v, (s8) data_02085a7c) != 0) {
        mUnk_4b8 = 1;
    }
    return FALSE;
}

void UnkStruct_02143b04::func_ov000_0209cbf8() {
    Unk02020608 *p = func_02020608(mUnk_11e);
    UnkStruct_02039208 w;
    w.mUnk_04 = mUnk_5c.mUnk_04;
    w.mUnk_08 = mUnk_5c.mUnk_08;
    w.mUnk_0c = mUnk_5c.mUnk_0c;
    Unk020986e0B *q = &mUnk_8c;
    w.mUnk_04 = w.mUnk_04 + q->mUnk_04.x;
    w.mUnk_08 = w.mUnk_08 + q->mUnk_04.y;
    func_ov000_020a4658((u8 *) &mUnk_120);
    if (*(s8 *) &p->mUnk_7bb < 10) {
        *(s8 *) &p->mUnk_7bb = *(s8 *) &p->mUnk_7bb + 1;
    }
    if (*(s8 *) &p->mUnk_7bb > 8) {
        *(s8 *) &p->mUnk_7bb = 8;
    }
    func_ov000_0209ab90(*(s8 *) &p->mUnk_7bb, q->mUnk_04.x, q->mUnk_04.y, mUnk_11e);
    func_02012398(0x70, (Unk02012038 *) &w);
    func_ov000_0209d694();
    func_02022220(w);
    func_0204d08c((Unk0204ccec *) this);
}

void UnkStruct_02143b04::func_ov000_0209d2a0() {
    func_02020608(mUnk_11e);
    UnkStruct_02039208 w;
    w.mUnk_04 = mUnk_5c.mUnk_04;
    w.mUnk_08 = mUnk_5c.mUnk_08;
    w.mUnk_0c = mUnk_5c.mUnk_0c;
    Unk020986e0B *q = &mUnk_8c;
    w.mUnk_04 = w.mUnk_04 + q->mUnk_04.x;
    w.mUnk_08 = w.mUnk_08 + q->mUnk_04.y;
    func_ov000_020a4658((u8 *) &mUnk_120);
    func_ov000_0209ab90(1, q->mUnk_04.x, q->mUnk_04.y, mUnk_11e);
    func_020200d4(mUnk_11e, 10);
    func_02012398(0x178, (Unk02012038 *) &w);
    func_02022220(w);
    func_0204d08c((Unk0204ccec *) this);
}

void UnkStruct_02143b04::func_ov000_0209d158() {
    func_ov000_0209d2a0();
}

void UnkStruct_02143b04::func_ov000_0209d568() {
    Unk02020608 *p = func_02020608(mUnk_11e);
    UnkStruct_02039208 w;
    w.mUnk_04 = mUnk_5c.mUnk_04;
    w.mUnk_08 = mUnk_5c.mUnk_08;
    w.mUnk_0c = mUnk_5c.mUnk_0c;
    Unk020986e0B *q = &mUnk_8c;
    w.mUnk_04 = w.mUnk_04 + q->mUnk_04.x;
    w.mUnk_08 = w.mUnk_08 + q->mUnk_04.y;
    func_ov000_020a4658((u8 *) &mUnk_120);
    if (p->mUnk_7b9 < 10) {
        p->mUnk_7b9 = p->mUnk_7b9 + 1;
    }
    if (p->mUnk_7b9 > 8) {
        p->mUnk_7b9 = 8;
    }
    func_ov000_0209ab90(p->mUnk_7b9, q->mUnk_04.x, q->mUnk_04.y, mUnk_11e);
    func_02012398(0x70, (Unk02012038 *) &w);
    func_ov000_0209d694();
    func_02022220(w);
    func_0204d08c((Unk0204ccec *) this);
}

void UnkStruct_02143b04::func_ov000_0209d920() {
    UnkStruct_02039208 w;
    w.mUnk_04 = mUnk_5c.mUnk_04;
    w.mUnk_08 = mUnk_5c.mUnk_08;
    w.mUnk_0c = mUnk_5c.mUnk_0c;
    Unk020986e0B *q = &mUnk_8c;
    func_ov000_020a4658((u8 *) &mUnk_120);
    w.mUnk_04 = w.mUnk_04 + q->mUnk_04.x;
    w.mUnk_08 = w.mUnk_08 + q->mUnk_04.y;
    func_02022220(w);
    func_0204d08c((Unk0204ccec *) this);
}

void UnkStruct_02143b04::func_ov000_0209d84c() {
    UnkStruct_02039208 w;
    w.mUnk_04 = mUnk_5c.mUnk_04;
    w.mUnk_08 = mUnk_5c.mUnk_08;
    w.mUnk_0c = mUnk_5c.mUnk_0c;
    Unk020986e0B *q = &mUnk_8c;
    w.mUnk_04 = w.mUnk_04 + q->mUnk_04.x;
    w.mUnk_08 = w.mUnk_08 + q->mUnk_04.y;
    func_ov000_020a4658((u8 *) &mUnk_120);
    func_ov000_0209d694();
    func_ov000_0209ab90(1, q->mUnk_04.x, q->mUnk_04.y, mUnk_11e);
    func_02012398(0x70, (Unk02012038 *) &w);
    func_02022220(w);
    func_0204d08c((Unk0204ccec *) this);
}

void UnkStruct_02143b04::func_ov000_0209cfc0() {
    UnkStruct_02039208 w;
    w.mUnk_04 = mUnk_5c.mUnk_04;
    w.mUnk_08 = mUnk_5c.mUnk_08;
    w.mUnk_0c = mUnk_5c.mUnk_0c;
    Unk020986e0B *q = &mUnk_8c;
    w.mUnk_04 = w.mUnk_04 + q->mUnk_04.x;
    w.mUnk_08 = w.mUnk_08 + q->mUnk_04.y;
    func_ov000_020a4658((u8 *) &mUnk_120);
    func_02022220(w);
    func_0204d08c((Unk0204ccec *) this);
}

void UnkStruct_02143b04::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    if (func_ov011_0212bba4(b) == 1) {
        return;
    }
    s32 v2 = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x480, 1, 0);
    if (v2 != 0) {
        if (v2 == 1) {
            func_ov000_020a0b5c(b->mUnk_11e);
            mUnk_3b4 = mUnk_3b4 | 0x2000;
        }
    } else {
        b->func_v25(this, 0, 0x4000, 0);
    }
}

BOOL func_ov035_021424c4(void) {
    func_02009c64(0x4cf, 0);
    func_02009c64(0x4ce, 0);
    func_ov035_0214397c();
    return TRUE;
}

UnkStruct_020986e0 *UnkStruct_02143b04::func_ov035_021424fc(s32 *a, s32 *b) {
    UnkStruct_020986e0 *p = (UnkStruct_020986e0 *) func_ov000_020a069c(0, 0);
    s32 v3 = p->mUnk_5c.mUnk_04;
    s32 v2 = p->mUnk_8c.mUnk_04.x;
    s32 v4 = p->mUnk_d0;
    s32 v1 = v3 + v2;
    v1 = v1 + (v4 << 6);
    if (a != 0) {
        *a = v1 - mUnk_5c.mUnk_04;
    }
    if (b != 0) {
        *b = (p->mUnk_5c.mUnk_08 + p->mUnk_8c.mUnk_04.y) - (mUnk_5c.mUnk_08 + mUnk_8c.mUnk_04.y);
    }
    return p;
}

BOOL UnkStruct_02143b04::func_ov035_02142568() {
    s32 a;
    s32 b;
    s8 v1 = mUnk_4b9;
    if (v1 == 0) {
        data_ov000_020ca294 = 1;
        mUnk_3f4.func_02019440(4, 0x40000000, 0x1000, 0);
        mUnk_3f4.mUnk_90.mUnk_04 = 0;
        mUnk_4b6 = 0x30;
        mUnk_4b9 = mUnk_4b9 + 1;
    } else if (v1 == -1) {
        data_ov000_020ca294 = 0;
    } else {
        mUnk_3f4.mUnk_90.func_0201feb8();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            if ((mUnk_08 & 1) != 0) {
                u8 v = mUnk_4b6;
                if (v != 0) {
                    mUnk_4b6 = v - 1;
                } else {
                    mUnk_4b6 = 0x30;
                    mUnk_3f4.mUnk_90.mUnk_04 = 0;
                }
            } else {
                u32 v4 = 0;
                UnkStruct_020986e0 *p = func_ov035_021424fc(&a, &b);
                s8 v2 = p->mUnk_11e;
                s32 v3 = data_ov000_020cae1c[v2];
                if (mUnk_5c.mUnk_04 < v3 || v3 + data_ov000_020cada4[v2] < mUnk_5c.mUnk_04) {
                    v4 = 1;
                }
                if (mUnk_4b5 != 0) {
                    func_ov035_02142ff8(data_ov035_02143ab0);
                } else {
                    u8 v;
                    if (v4 != 0) {
                        v = ((u32) a & 0x80000000) >> 31;
                    } else if (b <= 0) {
                        v = ((u32) a & 0x80000000) >> 31;
                    } else {
                        v = (((func_0200e6f4() & 0x7fff) << 1) >> 15);
                    }
                    if (mUnk_2bd == v) {
                        func_ov035_02142ff8(data_ov035_02143a80);
                    } else {
                        func_ov035_02142ff8(data_ov035_02143aa8);
                    }
                }
            }
        } else if (mUnk_3f4.mUnk_90.mUnk_04 == 0x45000) {
            UnkStruct_02039208 w;
            w.mUnk_04 = mUnk_5c.mUnk_04;
            w.mUnk_08 = mUnk_5c.mUnk_08;
            w.mUnk_0c = mUnk_5c.mUnk_0c;
            w.mUnk_08 = w.mUnk_08 - 0x8000;
            func_ov000_020a0b64(0x7a, 0, &w, 0, 0, 0);
            mUnk_4b4 = mUnk_4b4 + 1;
        }
    }
    return TRUE;
}

BOOL UnkStruct_02143b04::func_ov035_021427b8() {
    s32 a;
    s32 b;
    func_ov035_021424fc(&a, &b);
    s8 v1 = mUnk_4b9;
    if (v1 == 0) {
        mUnk_3f4.func_02019440(2, 0, 0x800, 0);
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_d0 = 0;
        mUnk_4b9 = mUnk_4b9 + 1;
    } else if (v1 != -1) {
        mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + data_ov000_020c4ed0[mUnk_2bd];
        if (mUnk_9c.mUnk_06 == data_ov000_020c4ec8[mUnk_2bd]) {
            if (mUnk_4b5 != 0) {
                if (data_ov000_020ca294 != 0) {
                    func_ov035_02142ff8(data_ov035_02143ae8);
                } else {
                    func_ov035_02142ff8(data_ov035_02143aa0);
                }
                return TRUE;
            }
            if (b <= 0 && mUnk_2bd != (u8) (((u32) a & 0x80000000) >> 31)) {
                func_ov035_02142ff8(data_ov035_02143a98);
                return TRUE;
            }
            func_ov035_02142ff8(data_ov035_02143ab8);
            return TRUE;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02143b04::func_ov035_02142944() {
    s32 a;
    s32 b;
    UnkStruct_020986e0 *p;
    u32 v4 = 0;
    p = func_ov035_021424fc(&a, &b);
    s8 v1 = p->mUnk_11e;
    s32 v2 = data_ov000_020cae1c[v1];
    if (mUnk_5c.mUnk_04 < v2 || v2 + data_ov000_020cada4[v1] < mUnk_5c.mUnk_04) {
        v4 = 1;
    }
    s8 v3 = mUnk_4b9;
    if (v3 == 0) {
        mUnk_3f4.func_02019440(0, 0x40000000, 0x1000, 0);
        mUnk_3f4.mUnk_90.mUnk_04 = 0;
        if (b > 0) {
            mUnk_d0 = data_ov000_020c4ec4[mUnk_2bd] << 13;
            mUnk_c4 = 0x80;
        } else if (v4 != 0) {
            s32 t = data_ov035_02143a08[mUnk_2bd];
            mUnk_d0 = t + p->mUnk_d0;
            mUnk_c4 = 0x110;
        } else {
            s32 t = data_ov035_02143a00[mUnk_2bd];
            mUnk_d0 = t + p->mUnk_d0;
            mUnk_c4 = ((((func_0200e6f4() & 0x7fff) * 17) >> 15) << 4) + 0x100;
        }
        s32 v = mUnk_d0;
        if (v < 0) {
            v = -v;
        }
        if (v > 0x6000) {
            mUnk_d0 = data_ov035_02143a08[mUnk_2bd];
        }
        mUnk_e0 = 0;
        mUnk_4b4 = 0;
        mUnk_4b5 = 0;
        mUnk_4b9 = mUnk_4b9 + 1;
    } else if (v3 != -1) {
        if (mUnk_5c.mUnk_08 == mUnk_6c.mUnk_08) {
            func_ov000_020a08c4();
            mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + mUnk_d0;
            if (func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0) != 0) {
                mUnk_4b5 = 1;
                mUnk_d0 = 0;
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && mUnk_d0 == 0) {
            if (mUnk_4b5 != 0) {
                func_ov035_02142ff8(data_ov035_02143ad0);
            } else if (v4 != 0) {
                if (mUnk_2bd != (u8) (((u32) a & 0x80000000) >> 31)) {
                    func_ov035_02142ff8(data_ov035_02143ac8);
                } else {
                    func_ov035_02142ff8(data_ov035_02143ac0);
                }
            } else if (data_ov000_020ca294 != 0) {
                func_ov035_02142ff8(data_ov035_02143a88);
            } else {
                func_ov035_02142ff8(data_ov035_02143a90);
            }
        }
    }
    return TRUE;
}

BOOL UnkStruct_02143b04::func_v20() {
    mUnk_5c.mUnk_08 = data_ov000_020cae0c[data_02085a7c];
    func_ov035_02142fbc();
    s32 v = mUnk_4a4.mUnk_08 + 0x4000;
    mUnk_134 = mUnk_4a4.mUnk_04;
    mUnk_138 = v;
    if ((mUnk_08 & 0x100) != 0) {
        func_ov000_0209adb0(2);
    } else {
        func_ov000_0209adb0(0);
    }
    return TRUE;
}

// non-matching: size: str r3, [sp, #16] at +0x4c before ldrh r3, [r4, #164] and strh r3, [sp, #24], not after them with
// ldrh ip and strh ip; the VEC_Subtract arguments are add r0, r4, r0 and mov r2, r0 at +0xf8, not an adds/addne pair
// for each; size 0x138 vs 0x140
BOOL UnkStruct_02143b04::func_v9() {
    UnkStruct_02039208 a = mUnk_5c;
    u16 v1 = *(u16 *) &mUnk_9c.mUnk_04;
    u16 v2 = *(u16 *) &mUnk_9c.mUnk_06;
    UnkStruct_020391f8 b;
    b.mUnk_04 = v1;
    b.mUnk_06 = v2;
    b.mUnk_08 = *(u16 *) &mUnk_9c.mUnk_08;
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
    func_020448e0(&data_0208b6e8, b.mUnk_04, b.mUnk_06, b.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    if (mUnk_4b8 != 0) {
        mUnk_3f4.mUnk_04.mFlag = mUnk_3f4.mUnk_04.mFlag | 4;
    } else {
        mUnk_3f4.mUnk_04.mFlag = mUnk_3f4.mUnk_04.mFlag & ~4;
    }
    mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
    mUnk_3f4.func_020196dc(1, (Unk020196dc *) &mUnk_4a4);
    VEC_Subtract((Vec3 *) &mUnk_4a4.mUnk_04, (Vec3 *) &mUnk_5c.mUnk_04, (Vec3 *) &mUnk_4a4.mUnk_04);
    return TRUE;
}

void UnkStruct_02143b04::func_v12() {
    if (mUnk_3f4.mUnk_a4 == 4) {
        data_ov000_020ca294 = 0;
    }
}

BOOL UnkStruct_02143b04::func_v3() {
    return TRUE;
}

BOOL UnkStruct_02143b04::func_v15() {
    void *v1 = func_02009cb4(0x4cf);
    void *v2 = func_02009cb4(0x4ce);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0) {
        return TRUE;
    }
    return FALSE;
}

BOOL UnkStruct_02143b04::func_ov035_02142e30() {
    if ((mUnk_08 & 0x10) != 0) {
        if (func_ov000_020a0bf8((s32) this, 0x51) >= 2) {
            return FALSE;
        }
    }
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_36c.mUnk_04 = 0x300;
    mUnk_36c.mUnk_08 = 0x20;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x18;
    mUnk_378.mUnk_04 = 0x30;
    mUnk_378.mUnk_08 = 0x30;
    mUnk_f0 = 0xa3c;
    mUnk_f4 = 0xa3c;
    mUnk_f8 = 0xa3c;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    mUnk_5c.mUnk_08 = data_ov000_020cae0c[data_02085a7c];
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, (Unk020a47a0 *) data_ov035_02143a1c, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    mUnk_8c.mUnk_04.x = 0;
    mUnk_8c.mUnk_04.y = 0x8000;
    mUnk_8c.mUnk_04.z = 0;
    ((UnkStruct_020abcfc *) &mUnk_1d0)->func_ov000_020ab010((s32) this, 0, 0, (Unk020abcfcB *) data_ov035_02143a10, 0);
    mUnk_34c = 0x6f;
    mUnk_4b4 = 0;
    if ((mUnk_08 & 1) != 0) {
        func_ov035_02142ff8(data_ov035_02143ae0);
    } else {
        func_ov035_02142ff8(data_ov035_02143ad8);
    }
    return TRUE;
}

BOOL UnkStruct_02143b04::func_ov035_02142fbc() {
    return (this->*mUnk_49c)();
}

BOOL UnkStruct_02143b04::func_ov035_02142ff8(Unk02143b04Fn a) {
    if (mUnk_49c != 0) {
        mUnk_4b9 = -1;
        (this->*mUnk_49c)();
    }
    mUnk_49c = a;
    mUnk_4b9 = 0;
    (this->*mUnk_49c)();
    return TRUE;
}

UnkStruct_02143b04 *func_ov035_02143094(void) {
    return new UnkStruct_02143b04;
}

// non-matching: call: the bl at +0x18 reaches _ZN18UnkStruct_02018f28D1Ev, not func_02018f58; 0 words differ
UnkStruct_02143c2c::~UnkStruct_02143c2c() {}

BOOL UnkStruct_02143c2c::func_v3() {
    return TRUE;
}

void UnkStruct_02143c2c::func_v12() {
    func_ov000_020a4658((u8 *) &mUnk_120);
}

// non-matching: sched: str r3, [sp, #16] at +0x4c before ldrh r3, [r4, #164] and strh r3, [sp, #24], not after them
// with ldrh ip and strh ip; 3 words differ (first +0x4c)
BOOL UnkStruct_02143c2c::func_v9() {
    UnkStruct_02039208 a = mUnk_5c;
    u16 v1 = *(u16 *) &mUnk_9c.mUnk_04;
    u16 v2 = *(u16 *) &mUnk_9c.mUnk_06;
    UnkStruct_020391f8 b;
    b.mUnk_04 = v1;
    b.mUnk_06 = v2;
    b.mUnk_08 = *(u16 *) &mUnk_9c.mUnk_08;
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
    func_020448e0(&data_0208b6e8, b.mUnk_04, b.mUnk_06, b.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
    return TRUE;
}

BOOL UnkStruct_02143c2c::func_ov000_0209da58() {
    mUnk_4ce = UnkStruct_020986e0::func_ov000_0209da58();
    return mUnk_4ce;
}

BOOL UnkStruct_02143c2c::func_v20() {
    func_ov035_02143678(0);
    func_ov000_0209adb0(0);
    mUnk_4c4 = data_ov000_020cae0c[data_02085a7c];
    return TRUE;
}
