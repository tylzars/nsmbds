#include "ov042/code_0214b39c.h"

// non-matching: the VEC_Add arguments are formed with adds and a conditional addne #4 on the element address; the two s16 updates and the mask of 1 << a are in a different order; r4 and r5 are swapped between the pointer to the s8 element and the shift result; 0x1c bytes smaller
BOOL UnkStruct_0214ab14::func_ov042_0214b39c(s32 a) {
    s8 *p = &mUnk_714[a];
    if (*p == 0) {
        if (a == 0) {
            mUnk_3f4.func_ov000_020ab350();
            func_020200d4(0, 100);
        }
        mUnk_3e4 = mUnk_3e4 | (u8) (1 << a);
        s32 t = mUnk_5c.mUnk_08 + (a << 16);
        mUnk_468[a].mUnk_04 = mUnk_5c.mUnk_04;
        mUnk_468[a].mUnk_08 = t;
        mUnk_468[a].mUnk_0c = 0x180000;
        u32 r5 = ((func_0200e6f4() & 0x7fff) << 3) >> 15;
        u32 r3 = (func_0200e6f4() & 0x7fff) * 9;
        mUnk_4e8[a].mUnk_04 = data_ov042_021519bc[a] + ((r3 >> 15) << 8);
        mUnk_4e8[a].mUnk_08 = data_ov042_0215195c[r5];
        mUnk_4e8[a].mUnk_0c = 0;
        func_02012398(0x171, (Unk02012038 *) &mUnk_5c);
        *p = *p + 1;
    } else if (*p != -1) {
        mUnk_4e8[a].mUnk_08 -= 0x380;
        if (mUnk_4e8[a].mUnk_08 < -0x6000) {
            mUnk_4e8[a].mUnk_08 = -0x6000;
        }
        Vec3 *v = (Vec3 *) &mUnk_468[a].mUnk_04;
        VEC_Add(v, (Vec3 *) &mUnk_4e8[a].mUnk_04, v);
        mUnk_6e4[a] += data_ov042_0215199c[a];
        s32 m = 1 << a;
        mUnk_6f4[a] += data_ov042_0215197c[a];
        mUnk_464 = mUnk_464 & (u8) ~m;
        if (mUnk_468[a].mUnk_08 < -(data_020cad94[0] + data_020cad8c[0] + 0x40000)) {
            mUnk_464 = mUnk_464 | (u8) m;
        }
    }
    return 1;
}

BOOL UnkStruct_0214ab14::func_ov042_0214b5c8(s32 a) {
    s8 *p = &mUnk_714[a];
    if (*p == 0) {
        u8 t = (mUnk_2bd & (1 << a)) >> a;
        mUnk_2bd = (mUnk_2bd & ~(1 << a)) | ((u8) (t ^ 1) << a);
        *p = *p + 1;
    } else if (*p != -1) {
        u8 t = (mUnk_2bd & (1 << a)) >> a;
        s32 m = 1 << a;
        if (mUnk_6f4[a] == data_ov042_02151958[t]) {
            if (mUnk_463 == 0) {
                func_ov042_0214baa4(data_ov042_02152220, a);
            }
            return 1;
        }
        u8 u = (mUnk_462 & m) >> a;
        mUnk_6f4[a] += data_ov000_020c4ed0[u];
    }
    return 1;
}

// non-matching: the byte at +0x460, the constant 1 and 1 << a are in r1, r2, r3 vs r2, r3, r1; the stores to [sp, #16]..[sp, #28] and the loads before them are in a different order; 0xc bytes smaller
BOOL UnkStruct_0214ab14::func_ov042_0214b6d8(s32 a) {
    s8 *p = &mUnk_714[a];
    if (*p == 0) {
        u8 t = (mUnk_2bd & (1 << a)) >> a;
        mUnk_6f4[a] = data_ov042_02151958[t];
        u8 b = (mUnk_460 & (1 << a)) >> a;
        if (b == 0) {
            if ((mUnk_08 & 0x10000000) == 0) {
                mUnk_704[a] = 0x20;
            } else {
                mUnk_704[a] = ((((func_0200e6f4() & 0x7fff) * 6) >> 15) << 5) + 16;
            }
        }
        mUnk_70c[a] = 0x40;
        *p = *p + 1;
    } else if (*p != -1) {
        u8 v = mUnk_460;
        s32 m = 1 << a;
        u8 b = (v & (1 << a)) >> a;
        if (b != 0) {
            s32 j;
            for (j = a + 1; j < mUnk_461; j++) {
                u8 c = (v & (1 << j)) >> j;
                if (c == 0) {
                    Unk0214ab14Fn f = data_ov042_02152210;
                    BOOL e = mUnk_688[j] == f;
                    if (e) {
                        func_ov042_0214baa4(data_ov042_021521f0, a);
                    }
                    return 1;
                }
            }
            for (j = a - 1; j >= 0; j--) {
                u8 c = (v & (1 << j)) >> j;
                if (c == 0) {
                    Unk0214ab14Fn f = data_ov042_02152218;
                    BOOL e = mUnk_688[j] == f;
                    if (e) {
                        func_ov042_0214baa4(data_ov042_02152230, a);
                    }
                    return 1;
                }
            }
        } else if (mUnk_704[a] != 0) {
            mUnk_704[a]--;
            if (mUnk_704[a] == 0) {
                s32 x = data_020cad94[0];
                UnkStruct_02039208 e(mUnk_5c.mUnk_04, mUnk_5c.mUnk_08 + ((a << 16) + 0x8000), 0);
                if (e.mUnk_08 < -(x - 0x8000) && -(x + data_020cad8c[0] + 0x8000) < e.mUnk_08) {
                    u8 d = (mUnk_2bd & m) >> a;
                    func_ov042_02149424(&e, (d << 4) | 1, 10);
                }
            }
        } else if (mUnk_70c[a] != 0) {
            mUnk_70c[a]--;
            if (mUnk_70c[a] == 0) {
                func_ov042_0214baa4(data_ov042_02152228, a);
            }
        }
    }
    return 1;
}

void UnkStruct_0214ab14::func_ov042_0214ba64(s32 a) {
    (this->*mUnk_688[a])(a);
}

BOOL UnkStruct_0214ab14::func_ov042_0214baa4(Unk0214ab14Fn a, s32 b) {
    Unk0214ab14Fn *p = &mUnk_688[b];
    if (*p != a) {
        if (mUnk_688[b] != 0) {
            mUnk_714[b] = -1;
            (this->*(*p))(b);
        }
        mUnk_688[b] = a;
        mUnk_714[b] = 0;
        (this->*(*p))(b);
    }
    return 1;
}

BOOL UnkStruct_0214ab14::func_ov042_0214bb84() {
    if (mUnk_568[0].func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x5ab), 0, 0) == 0) {
        return 0;
    }
    return mUnk_568[1].func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x5ac), 0, 0) != 0;
}

BOOL UnkStruct_0214ab14::func_ov042_0214bbf8() {
    func_02009c64(0x5ab, 0);
    func_02009c64(0x5ac, 0);
    func_ov042_0214a8d4();
    return 1;
}

UnkStruct_0214ab14 *func_ov042_0214bc30() {
    return new UnkStruct_0214ab14();
}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_0214bcec::~UnkStruct_0214bcec() {}

Unk0204ccec *func_ov042_0214bdc4(UnkStruct_02039208 *a, s32 b) {
    return func_ov000_020a0b64(0x23, b == 0 ? 0x80000000 : 0x20000000, a, 0, 0, 0);
}

BOOL UnkStruct_0214bcec::func_ov042_0214bdf8() {
    s32 s = mUnk_340;
    if (s != 0) {
        if (s == 7) {
            func_v33();
        } else if (s == 5) {
            func_v36();
        }
        mUnk_340 = 0;
    }
    return func_ov042_0214e150(data_ov042_021523d0, 0);
}

void func_ov042_0214be5c(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b) {
    UnkStruct_0214bcec *r6 = (UnkStruct_0214bcec *) a->mUnk_04;
    UnkStruct_020986e0 *r5 = b->mUnk_04;
    u8 s = r6->func_ov000_020a047c(r5);
    Unk020986e0B *p1 = &a->mUnk_30;
    Unk020986e0B *p2 = &b->mUnk_30;
    r6->mUnk_390.mUnk_04 = p1->mUnk_04.x;
    r6->mUnk_390.mUnk_08 = p1->mUnk_04.y;
    r6->mUnk_39c.mUnk_04 = p2->mUnk_04.x;
    r6->mUnk_39c.mUnk_08 = p2->mUnk_04.y;
    if (r5->mUnk_11c == 2) {
        if ((b->mUnk_28 & 0x400) == 0) {
            u8 t1 = *((u8 *) a + 0xa5) & 1;
            if (t1 == 0) {
                return;
            }
            u16 t2 = *(u16 *) ((u8 *) b + 0x2a) & 0x8000;
            if (t2 != 0) {
                return;
            }
            if (b->mUnk_25 != 0) {
                return;
            }
            r6->mUnk_2bd = s;
            u32 t = (r6->mUnk_d0 & 0x80000000) >> 31;
            if ((s ^ t) == 0) {
                return;
            }
            r6->mUnk_d0 = -r6->mUnk_d0;
            r6->mUnk_e0 = -r6->mUnk_e0;
            func_02012398(0x16f, (Unk02012038 *) &r6->mUnk_5c);
            return;
        }
        if (r6->mUnk_3dd < r5->mUnk_3dd) {
            return;
        }
        u16 t3 = a->mUnk_a2 & 0xfffe;
        if (t3 != 0) {
            r6->mUnk_3ee = s;
            r6->mUnk_3b4 = r6->mUnk_3b4 | 0x40;
        }
        r5->mUnk_3ee = s ^ 1;
        r5->func_ov000_020a0b5c(r6->mUnk_11e);
        r5->mUnk_3b4 = r5->mUnk_3b4 | 0x40;
        *((u8 *) a + 0xa6) = *((u8 *) a + 0xa6) | 2;
        if (r5->mUnk_3de == 2) {
            return;
        }
        u8 n = r6->mUnk_3dd;
        if (n < 8) {
            n = n + 1;
        }
        r6->mUnk_3dd = n;
        if (r5->mUnk_3de == 0) {
            r5->func_ov000_0209ab90(n, 0, 0x18000, r6->mUnk_11e);
        } else if (r5->mUnk_3de == 1) {
            r5->func_ov000_0209aa04(n, 0, 0x18000, r6->mUnk_11e);
        }
        if (n < 8) {
            func_02012398(0x70 + n, (Unk02012038 *) &r6->mUnk_5c);
        } else {
            func_02012398(0x77, (Unk02012038 *) &r6->mUnk_5c);
        }
    } else if (r5->mUnk_11c == 1) {
        if (func_ov000_02098dd8(r6->mUnk_5c.mUnk_08, a, r5->mUnk_11e) != 0) {
            return;
        }
        if (r6->mUnk_3c6[r5->mUnk_11e] != 0) {
            return;
        }
        r6->mUnk_3c6[r5->mUnk_11e] = 5;
        if (r6->func_ov000_02098a94(a, b) != 0) {
            *((u8 *) a + 0xa6) = *((u8 *) a + 0xa6) | 2;
            return;
        }
        u16 t4 = b->mUnk_a0 & 2;
        if (t4 != 0) {
            return;
        }
        r6->func_ov000_02098a10(a, r5);
    }
}

// non-matching: in the first four loads and stores the add of +0x30 for the second pointer is in r2 and the loaded word in r1 vs r1 and r2; 7 words differ
void func_ov042_0214c118(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b) {
    UnkStruct_0214bcec *r6 = (UnkStruct_0214bcec *) a->mUnk_04;
    UnkStruct_020986e0 *r5 = b->mUnk_04;
    u8 s = r6->func_ov000_020a047c(r5);
    Unk020986e0B *p1 = &a->mUnk_30;
    Unk020986e0B *p2 = &b->mUnk_30;
    r6->mUnk_390.mUnk_04 = p1->mUnk_04.x;
    r6->mUnk_390.mUnk_08 = p1->mUnk_04.y;
    r6->mUnk_39c.mUnk_04 = p2->mUnk_04.x;
    r6->mUnk_39c.mUnk_08 = p2->mUnk_04.y;
    if (r5->mUnk_11c == 2) {
        if ((b->mUnk_28 & 0x400) == 0) {
            u8 t1 = *((u8 *) a + 0xa5) & 1;
            if (t1 == 0) {
                return;
            }
            u16 t2 = *(u16 *) ((u8 *) b + 0x2a) & 0x8000;
            if (t2 != 0) {
                return;
            }
            if (b->mUnk_25 != 0) {
                return;
            }
            r6->mUnk_2bd = s;
            u32 t = (r6->mUnk_d0 & 0x80000000) >> 31;
            if ((s ^ t) == 0) {
                return;
            }
            r6->mUnk_d0 = -r6->mUnk_d0;
            r6->mUnk_e0 = -r6->mUnk_e0;
            func_02012398(0x16f, (Unk02012038 *) &r6->mUnk_5c);
            return;
        }
        if (r6->mUnk_4b9 != 0 && *(u16 *) ((u8 *) r5 + 0xc) == 0x2b) {
            r6->func_ov042_0214bdf8();
            return;
        }
        r5->mUnk_3ee = s ^ 1;
        r5->func_ov000_020a0b5c(r6->mUnk_4b4);
        r5->mUnk_3b4 = r5->mUnk_3b4 | 0x40;
        if (r5->mUnk_3de != 2) {
            if (r5->mUnk_3de == 0) {
                r5->func_ov000_0209ab90(1, 0, 0x18000, r6->mUnk_4b4);
            } else if (r5->mUnk_3de == 1) {
                r5->func_ov000_0209aa04(4, 0, 0x18000, r6->mUnk_4b4);
            }
            func_02012398(0x70, (Unk02012038 *) &r6->mUnk_5c);
        }
        *((u8 *) a + 0xa6) = *((u8 *) a + 0xa6) | 2;
    } else if (r5->mUnk_11c == 1) {
        if (func_ov000_02098dd8(r6->mUnk_5c.mUnk_08, a, r5->mUnk_11e) != 0) {
            return;
        }
        if (r6->mUnk_3c6[r5->mUnk_11e] != 0) {
            return;
        }
        r6->mUnk_3c6[r5->mUnk_11e] = 5;
        if (r6->func_ov000_02098a94(a, b) != 0) {
            *((u8 *) a + 0xa6) = *((u8 *) a + 0xa6) | 2;
            return;
        }
        u16 t4 = b->mUnk_a0 & 2;
        if (t4 != 0) {
            return;
        }
        if (func_ov011_0212bba4(r5) == 1) {
            u32 t = (r6->mUnk_d0 & 0x80000000) >> 31;
            if ((s ^ t) != 0) {
                r6->mUnk_d0 = -r6->mUnk_d0;
                r6->mUnk_e0 = -r6->mUnk_e0;
                r6->mUnk_2bd = s;
            }
        }
        r6->func_ov000_02098a10(a, r5);
    }
}

void func_ov042_0214c3c8(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b) {
    UnkStruct_0214bcec *r5 = (UnkStruct_0214bcec *) a->mUnk_04;
    UnkStruct_020986e0 *r4 = b->mUnk_04;
    u8 s = r5->func_ov000_020a047c(r4);
    Unk020986e0B *p1 = &a->mUnk_30;
    Unk020986e0B *p2 = &b->mUnk_30;
    r5->mUnk_390.mUnk_04 = p1->mUnk_04.x;
    r5->mUnk_390.mUnk_08 = p1->mUnk_04.y;
    r5->mUnk_39c.mUnk_04 = p2->mUnk_04.x;
    r5->mUnk_39c.mUnk_08 = p2->mUnk_04.y;
    if (r4->mUnk_11c == 2) {
        if ((b->mUnk_28 & 0x400) == 0) {
            return;
        }
        if (r5->mUnk_3dd < r4->mUnk_3dd) {
            return;
        }
        r4->mUnk_3ee = s ^ 1;
        r4->func_ov000_020a0b5c(r5->mUnk_4b4);
        r4->mUnk_3b4 = r4->mUnk_3b4 | 0x40;
        *((u8 *) a + 0xa6) = *((u8 *) a + 0xa6) | 2;
        if (r4->mUnk_3de == 2) {
            return;
        }
        u8 n = r5->mUnk_3dd;
        if (n < 8) {
            n = n + 1;
        }
        r5->mUnk_3dd = n;
        s8 q = r5->mUnk_4b4;
        if (q != -1) {
            if (r4->mUnk_3de == 0) {
                r4->func_ov000_0209ab90(n, 0, 0x18000, q);
            } else if (r4->mUnk_3de == 1) {
                r4->func_ov000_0209aa04(n, 0, 0x18000, q);
            }
        }
        if (n < 8) {
            func_02012398(0x70 + n, (Unk02012038 *) &r4->mUnk_5c);
        } else {
            func_02012398(0x77, (Unk02012038 *) &r4->mUnk_5c);
        }
    } else if (r4->mUnk_11c == 1) {
        if (func_ov000_02098dd8(r5->mUnk_5c.mUnk_08, a, r4->mUnk_11e) != 0) {
            return;
        }
        r4->func_v25(r5, 0, 0x4000, 0);
    }
}

BOOL UnkStruct_0214bcec::func_ov042_0214c578() {
    mUnk_2bd = mUnk_3ee;
    mUnk_4b4 = mUnk_11e;
    mUnk_4b6 = 0;
    return func_ov042_0214e150(data_ov042_02152358, 0);
}

BOOL UnkStruct_0214bcec::func_ov042_0214c5ac() {
    mUnk_4b4 = mUnk_11e;
    mUnk_2bd = mUnk_3ee;
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    mUnk_d0 = data_ov000_020c4ec4[mUnk_2bd] << 11;
    mUnk_d4 = 0x1800;
    mUnk_e0 = 0;
    return func_ov042_0214e150(data_ov042_02152458, 0);
}

void UnkStruct_0214bcec::func_ov042_0214c618() {
    mUnk_3f4.mUnk_90.func_0201feb8();
}

BOOL UnkStruct_0214bcec::func_ov042_0214c630() {
    return 1;
}

void UnkStruct_0214bcec::func_ov042_0214c638() {}

BOOL UnkStruct_0214bcec::func_ov042_0214c63c() {
    Unk0214bcecFn f = data_ov042_021523f8;
    BOOL e = mUnk_49c == f;
    if (e) {
        return e;
    }
    s32 s = mUnk_340;
    if (s != 0) {
        if (s == 7) {
            func_v33();
        } else if (s == 5) {
            func_v36();
        }
        mUnk_340 = 0;
    }
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    mUnk_2bd = mUnk_3e2;
    mUnk_d0 = data_ov000_020c4ed4[mUnk_2bd];
    mUnk_d4 = 0x3000;
    mUnk_d8 = 0;
    mUnk_4b6 = 0;
    return func_ov042_0214e150(data_ov042_021523a0, 0);
}
