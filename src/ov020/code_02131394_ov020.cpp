#include "ov020/code_02131394_ov020.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov020_021316a8_inline(s32 a, s32 b) {
    if (a != b) {
        return TRUE;
    }
    return FALSE;
}

BOOL UnkStruct_021330a4::func_ov020_02131394(Unk021330a4Fn a, s32 b) {
    if (mUnk_888 != a) {
        if (mUnk_888 != 0) {
            mUnk_8b4 = -1;
            (this->*mUnk_888)(b);
        }
        mUnk_888 = a;
        mUnk_8b4 = 0;
        (this->*mUnk_888)(b);
    }
    return TRUE;
}

BOOL UnkStruct_021330a4::func_v15() {
    return func_ov010_020f9620(mUnk_3f4);
}

BOOL func_ov020_02131488() {
    func_ov010_020f966c();
    return TRUE;
}

// non-matching: the pool word at +0xf8 is _ZN18UnkStruct_020a4820C1Ev, not func_ov000_020a4868; 1 word differs (first
// +0xf8)
UnkStruct_021330a4 *func_ov020_021314a0() {
    return new UnkStruct_021330a4;
}

UnkStruct_021331e8::~UnkStruct_021331e8() {}

BOOL UnkStruct_021331e8::func_v3() {
    if (mUnk_4c0 == 1) {
        mUnk_47c.func_ov010_020f9d64();
    }
    return TRUE;
}

// non-matching: ldrsh r3, [r0, #160], ldrsh r3, [r0, #162] and ldrsh r1, [sp, #56], not ldrh lr, ldrh ip and ldrh r1,
// [sp, #56]; each strh follows its own load, not both ldrh first; 9 words differ (first +0x90)
BOOL UnkStruct_021331e8::func_ov020_021316a8() {
    if (func_ov020_021316a8_inline(data_02085a84, 0)) {
        if (mUnk_4e2 != 0) {
            return TRUE;
        }
        s32 a = 0;
        if (mUnk_3ea != 0) {
            a = 32;
        }
        UnkStruct_020391e8 v1(0);
        v1.mUnk_04 = mUnk_f0;
        v1.mUnk_08 = mUnk_f4;
        UnkStruct_02039208 v2;
        v2.mUnk_04 = mUnk_5c.mUnk_04;
        v2.mUnk_08 = mUnk_5c.mUnk_08;
        v2.mUnk_0c = mUnk_5c.mUnk_0c;
        UnkStruct_020391f8 v3;
        v3.mUnk_04 = mUnk_9c.mUnk_04;
        v3.mUnk_06 = mUnk_9c.mUnk_06;
        v3.mUnk_08 = mUnk_9c.mUnk_08;
        func_ov000_020a04c0(&v2, &v3, 1);
        func_0200d578(data_ov052_0215c43c, v2.mUnk_04, v2.mUnk_08 + 0x10000, (u8) a, 0, 3, (s32 *) &v1, v3.mUnk_04, 0,
                      0);
    }
    return TRUE;
}

BOOL UnkStruct_021331e8::func_v20() {
    func_ov020_02132618();
    func_ov020_02131bbc();
    if (mUnk_4c0 != 0) {
        mUnk_9c.mUnk_06 = data_ov010_0212945c.mUnk_06;
    }
    if (mUnk_4c0 == 2 || mUnk_4c0 == 3) {
        if (mUnk_d0 < 0) {
            mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 - 0x100;
        } else {
            mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 + 0x100;
        }
        if (mUnk_4d8 == 0) {
            UnkStruct_02039208 v1;
            v1.mUnk_04 = mUnk_5c.mUnk_04;
            v1.mUnk_08 = mUnk_5c.mUnk_08;
            v1.mUnk_0c = mUnk_5c.mUnk_0c;
            if (func_ov000_020a76d4(v1.mUnk_04, v1.mUnk_08 + 0x10000)) {
                mUnk_4ea = 8;
            }
        }
        Unk0200ace4 v2;
        v2.mUnk_00 = mUnk_384.mUnk_04 << 12;
        v2.mUnk_04 = mUnk_384.mUnk_08 << 12;
        v2.mUnk_08 = mUnk_36c.mUnk_04 << 11;
        v2.mUnk_0c = mUnk_36c.mUnk_08 << 11;
        if (func_ov000_0209ae88(&mUnk_5c, &v2, mUnk_2be)) {
            if (mUnk_d4 < 0) {
                func_0204d08c((Unk0204ccec *) this);
            }
        }
    }
    mUnk_4ec = 0;
    mUnk_4e4 = 0;
    return TRUE;
}

BOOL UnkStruct_021331e8::func_ov020_02131904() {
    u32 a = mUnk_08;
    mUnk_4c0 = a & 0xf;
    mUnk_4c8 = (a >> 12) & 0xf;
    mUnk_4c4 = 0;
    mUnk_4e6 = 0;
    mUnk_4e0 = 0;
    mUnk_4e2 = 0;
    mUnk_4d4 = 0;
    mUnk_4e4 = 0;
    mUnk_4d8 = 0;
    mUnk_3b4 = mUnk_3b4 & ~6;
    if (mUnk_4c0 == 0) {
        if (func_ov020_021322a4() == 0) {
            return FALSE;
        }
        mUnk_11d = 0;
        mUnk_474[0] = 0;
        mUnk_4da[0] = 0;
        data_ov010_0212ad64 = 0;
        func_ov020_021320dc(0);
        func_ov020_02132660(&data_ov020_02133550);
    } else if (mUnk_4c0 == 1) {
        func_ov020_02132660(&data_ov020_02133548);
    } else {
        mUnk_2bd = ((mUnk_08 >> 31) & 0xff) ^ 1;
        mUnk_bc = -0x300;
        mUnk_e0 = 0x1000;
        mUnk_e4 = -0x4000;
        mUnk_e8 = 0;
        func_02012398(0x55, (Unk02012038 *) &mUnk_5c);
        func_ov020_02132660(&data_ov020_02133540);
    }
    if (mUnk_4c0 != 0) {
        if (mUnk_4c0 == 1) {
            mUnk_f0 = 0x100;
            mUnk_f4 = 0x100;
            mUnk_f8 = 0x100;
        } else {
            mUnk_f0 = 0x1000;
            mUnk_f4 = 0x1000;
            mUnk_f8 = 0x1000;
        }
        func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov020_02132f18, 0);
        mUnk_8c.mUnk_04.x = 0;
        mUnk_8c.mUnk_04.y = 0x10000;
        mUnk_8c.mUnk_04.z = 0;
        mUnk_9c.mUnk_06 = data_ov010_0212945c.mUnk_06;
        mUnk_5c.mUnk_0c = 0x180000;
        mUnk_4d2 = 0;
        mUnk_4d0 = 5;
        mUnk_36c.mUnk_04 = 0x20;
        mUnk_36c.mUnk_08 = 0x20;
        mUnk_378.mUnk_04 = 0x20;
        mUnk_378.mUnk_08 = 0x20;
        mUnk_384.mUnk_04 = 0x20;
        mUnk_384.mUnk_08 = 0x10;
        mUnk_47c.func_ov010_020f9e64(this);
        mUnk_3e9 = 1;
        if (mUnk_4c0 == 1) {
            mUnk_47c.func_ov010_020f9d84(1);
        } else {
            mUnk_47c.func_ov010_020f9dd4(1);
        }
        if (mUnk_4c8 >= 3) {
            mUnk_4c8 = 3;
        }
        if (mUnk_4c8 != 0) {
            mUnk_4c8--;
        }
        mUnk_4cc = (a >> 8) & 0xf;
        if (a & 0xf0) {
            mUnk_4e6 = 1;
            UnkStruct_02039208 v1;
            v1.mUnk_04 = mUnk_5c.mUnk_04;
            v1.mUnk_08 = mUnk_5c.mUnk_08;
            v1.mUnk_0c = mUnk_5c.mUnk_0c;
            v1.mUnk_08 = v1.mUnk_08 + 0x80000;
            v1.mUnk_04 = v1.mUnk_04 & data_02085aa4;
            mUnk_2be = func_0201f000(&v1);
            mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 + 0x20000;
            mUnk_d4 = 0x8000;
        }
    }
    return TRUE;
}

void UnkStruct_021331e8::func_ov020_02131bbc() {
    if (mUnk_4c8 == 0) {
        return;
    }
    mUnk_4c8--;
    u8 a = mUnk_2bd;
    u8 b = a ^ 1;
    if ((mUnk_4c8 & 1) == 0) {
        b = a;
    }
    Unk02020608 *p = func_02020608(mUnk_4cc);
    UnkStruct_02039208 v1;
    UnkStruct_02039208 *q = &p->mUnk_5c;
    v1.mUnk_04 = q->mUnk_04;
    v1.mUnk_08 = q->mUnk_08;
    v1.mUnk_0c = q->mUnk_0c;
    func_ov000_020a0b64(0x22, (b << 31) | 3, &v1, 0, 0, 0);
}

BOOL UnkStruct_021331e8::func_ov020_02131c54() {
    if (mUnk_4ed == 0) {
        mUnk_4ed++;
        if (mUnk_4c0 == 3) {
            mUnk_d0 = data_ov020_02132f08[mUnk_2bd];
            mUnk_d4 = 0x6000;
        } else {
            if (mUnk_4e6 != 0) {
                mUnk_d0 = data_ov020_02132f00[mUnk_2bd];
            } else {
                mUnk_d0 = data_ov020_02132f10[mUnk_2bd];
            }
            mUnk_d4 = 0x7000;
        }
        mUnk_4d8 = 0x28;
        mUnk_4d6 = 600;
        mUnk_4d4 = 0;
        mUnk_4ea = 0;
        mUnk_49c.mUnk_00 = 0xc0000000;
        mUnk_49c.mUnk_04 = 0;
        mUnk_49c.mUnk_08 = 0;
        mUnk_4a8.mUnk_00 = 0xc0000000;
        mUnk_4a8.mUnk_04 = 0;
        mUnk_4a8.mUnk_08 = 0x20000;
        mUnk_4b4.mUnk_00 = 0xc0000000;
        mUnk_4b4.mUnk_04 = 0x10000;
        mUnk_4b4.mUnk_08 = 0x10000;
        ((UnkStruct_020abcfc *) &mUnk_1d0)
            ->func_ov000_020ab010((s32) this, (Unk020abcfcB *) &mUnk_49c, (Unk020abcfcB *) &mUnk_4a8,
                                  (Unk020abcfcB *) &mUnk_4b4, 0);
    } else if (mUnk_4ed != -1) {
        mUnk_4ec = 0;
        if (mUnk_4ea != 0) {
            mUnk_4ea--;
        }
        if (mUnk_4d8 != 0) {
            mUnk_4d8--;
        }
        if (mUnk_4d8 == 0) {
            func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_4e6 != 0) {
            if (mUnk_d4 < 0) {
                mUnk_4e6 = 0;
            }
        }
        if (mUnk_4e6 == 0) {
            if (mUnk_4d4 == 0) {
                if (mUnk_d4 < 0) {
                    s32 a = 0;
                    if (mUnk_1d0.func_ov000_020a917c()) {
                        a = 1;
                    }
                    if (mUnk_1d0.func_ov000_020aa990(0)) {
                        a = 1;
                    }
                    if (func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0)) {
                        a = 1;
                    }
                    if (a == 0) {
                        mUnk_4d4 = 1;
                        mUnk_49c.mUnk_00 = 0;
                        mUnk_4a8.mUnk_00 = 0;
                        mUnk_4b4.mUnk_00 = 0;
                    }
                }
                mUnk_4ea = 0;
            } else {
                u32 b = func_ov000_020991f8();
                if (b & 1) {
                    mUnk_d4 = 0x4000;
                    mUnk_4ec = 1;
                }
                if (mUnk_4ea == 0) {
                    if (b & 2) {
                        mUnk_d4 = -0x2000;
                        mUnk_4ec = 1;
                    }
                    if (b & 4) {
                        mUnk_2bd = mUnk_2bd ^ 1;
                        mUnk_d0 = -mUnk_d0;
                        mUnk_4ec = 1;
                    }
                }
            }
        }
        func_ov000_0209c820(-0x300);
        if (mUnk_4d6 != 0) {
            mUnk_4d6--;
        }
        if (mUnk_4d6 < 0x78) {
            if (mUnk_4d6 == 0) {
                func_0204d08c((Unk0204ccec *) this);
            } else {
                if (mUnk_4e0 != 0) {
                    mUnk_4e0--;
                } else {
                    mUnk_4e0 = 4;
                    mUnk_4e2 = mUnk_4e2 ^ 1;
                }
            }
        }
        mUnk_47c.func_ov010_020f9dd4(1);
    }
    return TRUE;
}

BOOL UnkStruct_021331e8::func_ov020_02131f7c() {
    if (mUnk_4ed == 0) {
        mUnk_4ed++;
        mUnk_4e8 = 0;
    } else if (mUnk_4ed != -1) {
        if (mUnk_4e8 == 0) {
            mUnk_f0 = mUnk_f0 + 0x200;
            if (mUnk_f0 >= 0x1800) {
                mUnk_f0 = 0x1800;
                mUnk_4e8 = 1;
                func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
            }
            mUnk_f4 = mUnk_f0;
        } else if (mUnk_4e8 == 1) {
            mUnk_f0 = mUnk_f0 - 0x200;
            if (mUnk_f0 <= 0x1000) {
                mUnk_f0 = 0x1000;
                mUnk_4e8 = 2;
            }
            mUnk_f4 = mUnk_f0;
        } else {
            func_ov020_0213238c();
        }
    }
    return TRUE;
}

BOOL UnkStruct_021331e8::func_ov020_0213203c() {
    if (mUnk_4ed == 0) {
        mUnk_4ed++;
        mUnk_4d6 = 600;
    } else if (mUnk_4ed != -1) {
        if (mUnk_4d6 != 0) {
            mUnk_4d6--;
        }
        if (mUnk_4d6 == 0) {
            func_ov020_021320dc(1);
        }
        if (mUnk_474[0] != 0) {
            if (func_0204d6a8(mUnk_474[0]) == 0) {
                mUnk_4d6 = 600;
                mUnk_474[0] = 0;
            }
        }
        data_ov010_0212ad64 = 0;
    }
    return TRUE;
}

// non-matching: e in r0 and the mul result in r1, not e in r3 and the mul in r0; h in r2 with mov r3, #1 and lsl r1,
// r3, r5, not h in r1 with mov r2, #1 and lsl r0, r2, r5; cmp r5, r0 and cmp ip, r0, not cmp r5, r3 and cmp ip, r3; 17
// words differ (first +0x84)
void UnkStruct_021331e8::func_ov020_021320dc(s32 a) {
    s32 b = 0;
    if (mUnk_474[0] != 0) {
        b++;
    }
    if (b == 1) {
        return;
    }
    u32 d = 0;
    u16 c = mUnk_4de;
    if (c > 1) {
        d = (c * (func_0200e6f4() & 0x7fff) * 2) >> 16;
        if (mUnk_4c4 & (1 << d)) {
            c = mUnk_4de;
            d = (c * (func_0200e6f4() & 0x7fff) * 2) >> 16;
            s32 e = mUnk_4de;
            s32 f = 0;
            if (e > 0) {
                u32 g = mUnk_4c4;
                s32 h = 0;
                while (1) {
                    if (!(g & (1 << d))) {
                        break;
                    }
                    d = (u16) (d + 1);
                    if (d >= e) {
                        d = h;
                    }
                    f++;
                    if (f >= e) {
                        break;
                    }
                }
            }
            if (f == e) {
                return;
            }
            if (d >= e) {
                return;
            }
        }
        mUnk_4c4 = mUnk_4c4 | (1 << d);
    }
    mUnk_4c4 = mUnk_4c4 & (-1 ^ (1 << mUnk_4da[b]));
    UnkStruct_02039208 v1;
    v1.mUnk_04 = data_ov000_020ca4cc[d].mUnk_00 + 0x10000;
    v1.mUnk_08 = data_ov000_020ca4cc[d].mUnk_04 - 0x20000;
    v1.mUnk_0c = 0x180000;
    Unk0204ccec *p = func_ov000_020a0b64(0x22, 1, &v1, 0, 0, 0);
    if (p != 0) {
        mUnk_474[b] = *(s32 *) p->mUnk_04;
        mUnk_4da[b] = d;
        if (a != 0) {
            func_02012398(0x55, 0);
        }
    }
}

// non-matching: b in r8, k in r7, b - k in r4, j in r6 and p in r5, not r4, r5, r7, r8 and r6; no ldrh r0, [r6, #8]
// before ldr r2, [r6] and ldr r1, [r6, #4], the stored value being r2 loaded at +0x80 (strh r2, [r3, #8]); size 0xe4 vs
// 0xe8
BOOL UnkStruct_021331e8::func_ov020_021322a4() {
    s32 i;
    s32 a = 0;
    for (i = 0; i < 32; i++) {
        if (data_ov000_020ca4cc[i].mUnk_08 != 0) {
            a++;
        }
    }
    if (a == 0) {
        return FALSE;
    }
    mUnk_4de = a;
    s32 b = a - 1;
    if (b > 0) {
        s32 k;
        for (k = 0; k < b; k++) {
            for (s32 j = 0; j < b - k; j++) {
                Unk0209da0c *p = &data_ov000_020ca4cc[j];
                Unk0209da0c *q = &data_ov000_020ca4cc[j + 1];
                if (p->mUnk_08 > q->mUnk_08) {
                    u16 c = p->mUnk_08;
                    s32 d = p->mUnk_00;
                    s32 e = p->mUnk_04;
                    p->mUnk_00 = q->mUnk_00;
                    p->mUnk_04 = q->mUnk_04;
                    p->mUnk_08 = q->mUnk_08;
                    q->mUnk_00 = d;
                    q->mUnk_04 = e;
                    q->mUnk_08 = c;
                }
            }
        }
    }
    return TRUE;
}

void UnkStruct_021331e8::func_ov020_0213238c() {
    if (mUnk_4d2 == 0) {
        mUnk_f0 = mUnk_f0 - 0x52;
        if (mUnk_f0 <= 0xe66) {
            mUnk_f0 = 0xe66;
            mUnk_4d2 = 1;
        }
    } else if (mUnk_4d2 == 1) {
        mUnk_f0 = mUnk_f0 - 0x82;
        if (mUnk_f0 <= 0xccc) {
            mUnk_f0 = 0xccc;
            mUnk_4d2 = 2;
        }
    } else if (mUnk_4d2 == 2) {
        mUnk_f0 = mUnk_f0 + 0x82;
        if (mUnk_f0 >= 0xe66) {
            mUnk_f0 = 0xe66;
            mUnk_4d2 = 3;
        }
    } else {
        mUnk_f0 = mUnk_f0 + 0x52;
        if (mUnk_f0 >= 0x1000) {
            mUnk_f0 = 0x1000;
            mUnk_4d2 = 0;
        }
    }
    mUnk_f4 = mUnk_f0;
}

void UnkStruct_021331e8::func_ov000_0209d988() {}

void UnkStruct_021331e8::func_ov000_0209cbf8() {
    UnkStruct_021331e8::func_ov000_0209d568();
}

void UnkStruct_021331e8::func_ov000_0209d43c() {
    UnkStruct_021331e8::func_ov000_0209d568();
}

void UnkStruct_021331e8::func_ov000_0209ce08() {
    UnkStruct_021331e8::func_ov000_0209d568();
}

void UnkStruct_021331e8::func_ov000_0209d158() {
    UnkStruct_021331e8::func_ov000_0209d568();
}

void UnkStruct_021331e8::func_ov000_0209d2a0() {
    UnkStruct_021331e8::func_ov000_0209d568();
}

void UnkStruct_021331e8::func_ov000_0209d568() {
    s32 a = mUnk_11e;
    func_ov020_02132510(func_02020608(a), a);
}

void UnkStruct_021331e8::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    UnkStruct_021331e8 *c = (UnkStruct_021331e8 *) a->mUnk_04;
    if (c->mUnk_4e4 != 0) {
        return;
    }
    c->mUnk_4e4 = 1;
    func_ov020_02132510((Unk02020608 *) b, b->mUnk_11e);
}

void UnkStruct_021331e8::func_ov020_02132510(Unk02020608 *a, s32 b) {
    if (mUnk_4c0 == 2 || mUnk_4c0 == 3) {
        if (a->mUnk_77c & 0x4000000) {
            return;
        }
    }
    if (b == ((UnkStruct_020986e0 *) func_020205ec())->mUnk_11e) {
        func_02012398(0x53, 0);
    } else {
        func_02012398(0x54, 0);
    }
    func_02020454(b);
    s32 c = func_0202046c(b);
    if (c >= func_ov052_02153a9c()) {
        func_0204d08c((Unk0204ccec *) this);
    } else {
        if (mUnk_4c0 != 2 && mUnk_4c0 != 3) {
            data_ov000_020cac98 = 1;
        }
        func_0204d08c((Unk0204ccec *) this);
    }
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    v1.mUnk_08 = v1.mUnk_08 + 0x10000;
    func_02022b64(0xf8, &v1);
    func_02022b64(0xfa, &v1);
}

void UnkStruct_021331e8::func_ov020_02132618() {
    if (mUnk_478 == 0) {
        func_ov020_02132660(&data_ov020_02133550);
    }
    (this->*(*mUnk_478))();
}

BOOL UnkStruct_021331e8::func_ov020_02132660(const Unk021331e8Fn *a) {
    if (mUnk_478 != a) {
        if (mUnk_478 != 0) {
            mUnk_4ed = -1;
            (this->*(*mUnk_478))();
        }
        mUnk_478 = a;
        mUnk_4ed = 0;
        (this->*(*mUnk_478))();
    }
    return TRUE;
}

UnkStruct_021331e8 *func_ov020_021326ec() {
    return new UnkStruct_021331e8;
}

UnkStruct_021331e8 *func_ov020_02132718() {
    return new UnkStruct_021331e8;
}

UnkStruct_02133308::~UnkStruct_02133308() {}

BOOL UnkStruct_02133308::func_v20() {
    if (mUnk_3fa == 0) {
        if (func_ov000_0209adb0(0)) {
            return TRUE;
        }
    }
    mUnk_3f8--;
    if (mUnk_3f8 == 0) {
        u32 a = mUnk_3f4->mUnk_00;
        u32 b = mUnk_3fa;
        mUnk_3f8 = 0x80;
        func_ov000_020a0b64(0xb2, a | (b << 28), &mUnk_5c, 0, 0, 0);
    }
    return TRUE;
}
