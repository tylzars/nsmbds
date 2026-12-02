#include "ov000/code_020bd6b4.h"
#include "registers.h"

extern u8 data_ov053_0216f1c4[];
extern u8 data_ov053_0216f3b4[];

extern u8 data_ov053_0216f13c[];

extern u8 data_ov052_0215c36c[];

extern u8 data_ov052_0215c2fc[];

extern u8 data_ov052_0215c2ac[];

static inline BOOL func_020bd6b4_inline1(void) {
    return data_02085a84 ? 1 : 0;
}

static inline BOOL func_020bd6b4_inline3(void) {
    return data_ov000_020ca880 == 0;
}

static inline s32 func_020bd6b4_inline2(void) {
    return func_020bd6b4_inline1() ? 2 : 1;
}

void UnkStruct_020bdc78::func_ov000_020bd6b4() {
    static Unk020bd6b4Fn v1[11] = {data_ov000_020c9f04, data_ov000_020c9f14, data_ov000_020c9f24, data_ov000_020c9f54,
                                   data_ov000_020c9f74, data_ov000_020c9f94, data_ov000_020c9fa4, data_ov000_020c9f0c,
                                   data_ov000_020c9f2c, data_ov000_020c9f7c, data_ov000_020c9fac};
    s32 i;

    for (i = 0; i < func_020bd6b4_inline2(); i++) {
        (this->*v1[data_ov000_020cc004[i]])(i);
    }
}

void UnkStruct_020bdc78::func_ov000_020bd870(s32 b) {
    if (data_ov000_020ca870 != 0 && ((Unk020c090cA *) this)->mUnk_b0[b] == 0) {
        return;
    }
    ((Unk020c090cA *) ((u8 *) this + 4))->func_ov000_020c07e4(b);
}

void UnkStruct_020bdc78::func_ov000_020bd8b0() {
    static Unk020bd6b4Fn v1[1] = {data_ov000_020c9f5c};
    static Unk020bd6b4Fn v2[10] = {data_ov000_020c9f4c, data_ov000_020c9f44, data_ov000_020c9f1c, data_ov000_020c9f34,
                                   data_ov000_020c9f3c, data_ov000_020c9f64, data_ov000_020c9f6c, data_ov000_020c9f84,
                                   data_ov000_020c9f8c, data_ov000_020c9f9c};
    s32 i;

    for (i = 0; i < func_020bd6b4_inline2(); i++) {
        if (data_ov000_020ca870 == 0) {
            (this->*v1[data_ov000_020cc004[i]])(i);
        } else if (data_ov000_020cc004[i] != 0) {
            (this->*v2[data_ov000_020cc004[i] - 1])(i);
            func_ov000_020be084((u8 *) this + 4);
        }
    }
}

void UnkStruct_020bdc78::func_ov000_020bdaec(s32 b) {
    ((Unk020c090cA *) ((u8 *) this + 4))->func_ov000_020c090c(b);
}

void UnkStruct_020bdc78::func_ov000_020bdafc() {
    s32 i;

    func_020613c8(0x80);
    func_0206134c(0x100);
    GXS_SetGraphicsMode(0);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1f00;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~0x40;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG1OFS = 0;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG3OFS = 0;
    for (i = 0; i < func_020bd6b4_inline2(); i++) {
        data_ov000_020cc004[i] = 0;
        func_ov000_020bdaec(i);
    }
    data_ov000_020cc2c0 = 0;
    data_ov000_020cc2c4 = 0;
}

UnkStruct_020bdc78::UnkStruct_020bdc78() {
    func_ov000_020c0e88((u8 *) this + 4);
    func_0204c0b8(this);
}

UnkStruct_020bdca4::UnkStruct_020bdca4() {
    func_ov000_020c0e88((u8 *) this + 4);
}

UnkStruct_020bdcc8::UnkStruct_020bdcc8() {
    func_ov000_020c0ef0((u8 *) this + 4);
}

void Unk020c090cA::func_ov000_020bdcec() {
    Unk020c090cC *p;
    u8 v;
    u16 t;
    s32 m;
    s32 b;
    if (!func_020bd6b4_inline1()) {
        return;
    }
    p = &mUnk_b4;
    v = data_ov010_0212ad58;
    if (v != 0) {
        if (p->mUnk_0e == 0) {
            func_ov000_020bde28();
        } else if (p->mUnk_0f != 0) {
            t = p->mUnk_0c;
            p->mUnk_0c = t + 0x666;
            if (t > 0x8000 && p->mUnk_0c < 0x8000) {
                p->mUnk_0f--;
                if (p->mUnk_0f == 0) {
                    p->mUnk_04 = 0x1000;
                    p->mUnk_08 = 0x1000;
                    p->mUnk_0c = 0;
                }
            }
            if (p->mUnk_0f != 0) {
                t = p->mUnk_0c;
                m = data_02080304[(u16) ((s16) t) >> 4 << 1];
                b = (t < 0x8000) ? (0x1000) : (0x19a);
                m = (s32) ((s64) b * m + 0x800 >> 12) + 0x1000;
                p->mUnk_04 = m;
                p->mUnk_08 = m;
            }
        }
    } else if (p->mUnk_0e != 0) {
        func_ov000_020bde28();
    }
    p->mUnk_0e = v;
}

void Unk020c090cA::func_ov000_020bde28() {
    mUnk_b4.mUnk_04 = 0x1000;
    mUnk_b4.mUnk_08 = 0x1000;
    mUnk_b4.mUnk_0c = 0;
    mUnk_b4.mUnk_0e = 0;
    mUnk_b4.mUnk_0f = 7;
}

s32 Unk020bde4cA::func_ov000_020bde4c() {
    s32 v3;
    s32 v2;
    s32 v1;
    s32 v4;

    v1 = mUnk_08;
    v3 = v1 * v1;
    v4 = (mUnk_74 == 0) ? 1 : 5;
    v2 = (mUnk_0c << 12) - v4 * (v1 * data_ov000_020c2d88[mUnk_74] - v3 * 14);
    mUnk_0c = v2 >> 12;
    if (mUnk_74 >= 3) {
        return 1;
    }
    if (v2 > 0x4000 && v2 > mUnk_04) {
        mUnk_08 = 0;
        mUnk_74++;
    }
    mUnk_04 = v2;
    mUnk_08++;
    return 0;
}

void Unk020c090cA::func_ov000_020bdee8() {
    u16 *v1;
    u16 *v2;
    s32 j;
    s32 i;
    u16 v3;
    u16 v4;
    u16 v5;
    u16 v6;
    v1 = (u16 *) G2S_GetBG1ScrPtr() + 0x104;
    if (data_02085a9c == 12) {
        u16 *p;
        mUnk_70--;
        if (mUnk_70 == 0) {
            mUnk_6f++;
            if (mUnk_6f == 5) {
                mUnk_6f = 0;
            }
            i = (j = 0);
            v2 = data_ov000_020c2d68;
            mUnk_70 = 6;
            v3 = v2[0];
            v4 = v2[1];
            v5 = v2[2];
            v6 = v2[3];
            do {
                *((u16 *) ((u8 *) v1 + i * 2)) = v3 + mUnk_6f * 2;
                p = v1 + i;
                p[1] = v4 + mUnk_6f * 2;
                p[32] = v5 + mUnk_6f * 2;
                p[33] = v6 + mUnk_6f * 2;
                p[8] = (v4 | 0x400) + mUnk_6f * 2;
                p[9] = (v3 | 0x400) + mUnk_6f * 2;
                p[40] = (v6 | 0x400) + mUnk_6f * 2;
                p[41] = (v5 | 0x400) + mUnk_6f * 2;
                j++;
                i = (s32) (i + 14);
            } while (j < 2);
        }
        mUnk_72--;
        if (mUnk_72 != 0) {
            return;
        }
        mUnk_71++;
        if (mUnk_71 == 14) {
            mUnk_72 = 50;
        } else if (mUnk_71 == 28) {
            mUnk_72 = 120;
            mUnk_71 = 0;
        } else {
            mUnk_72 = 4;
        }
        MI_CpuCopy8((void *) (data_ov000_020c2dec[mUnk_71] + 0x05000500), (void *) (0x05000400 + 0x102), 2);
    }
}

void func_ov000_020be084(void *a) {
    if (func_020bd6b4_inline1()) {
        return;
    }
    if (((reg_GX_POWCNT & 0x8000) >> 15) == 0) {
        MIi_CpuCopyFast((u32 *) data_ov000_020cbfe8, (u32 *) (HW_DB_OBJ_PLTT + 0xa0), 0x20);
        MIi_CpuCopyFast((u32 *) ((u8 *) data_ov000_020cbfe8 + 0x80), (u32 *) (HW_DB_OBJ_PLTT + 0x120), 0xa0);
    } else {
        MIi_CpuCopyFast((u32 *) ((u8 *) data_ov000_020cbfdc + 0xa0), (u32 *) (HW_DB_OBJ_PLTT + 0xa0), 0x20);
        MIi_CpuCopyFast((u32 *) ((u8 *) data_ov000_020cbfdc + 0x120), (u32 *) (HW_DB_OBJ_PLTT + 0x120), 0xa0);
    }
}

u32 Unk020c090cA::func_ov000_020be144(s32 b) {
    if (data_0203bd34 == 3 && (u8) (data_0208b098[b] & 1) != 0 || (*((vu16 *) 0x04000304) & 0x8000) >> 15 == 0 ||
        !func_020bd6b4_inline1() && !func_020bd6b4_inline3() || (data_ov000_020ca8c0 & 1) != 0 ||
        (data_02085acc & 0x20) != 0 || data_ov000_020ca86c != 0 || func_02020240(b) == 0) {
        return 0;
    }
    return 1;
}

void Unk020c090cA::func_ov000_020be234() {
    func_02008784(data_ov000_020c2d94[data_ov000_020cc0b4], (void *) G2S_GetBG3ScrPtr());
}

void Unk020c090cA::func_ov000_020be268() {
    mUnk_6d--;
    if (mUnk_6d != 0) {
        return;
    }
    mUnk_6e--;
    if (mUnk_6e == 0) {
        mUnk_6c = 0;
        *((vu16 *) 0x0400100e) &= ~0x40;
    } else {
        mUnk_6d = 1;
    }
    ((vu8 *) (&(*((vu16 *) 0x0400104c))))[0] = mUnk_6e | mUnk_6e << 4;
}

void Unk020c090cA::func_ov000_020be2d4() {
    mUnk_6d--;
    if (mUnk_6d != 0) {
        return;
    }
    func_ov000_020be234();
    mUnk_6c = 3;
    mUnk_6d = 1;
    func_02012398(0x18f, 0);
}

void Unk020c090cA::func_ov000_020be31c() {
    mUnk_6d--;
    if (mUnk_6d != 0) {
        return;
    }
    mUnk_6e++;
    if (mUnk_6e == 15) {
        mUnk_6c = 2;
        mUnk_6d = 1;
    } else {
        mUnk_6d = 1;
    }
    ((vu8 *) &reg_G2S_DB_MOSAIC)[0] = mUnk_6e | (mUnk_6e << 4);
}

void Unk020c090cA::func_ov000_020be378() {
    static Unk020be378Fn v1[3] = {data_ov000_020ca024, data_ov000_020ca07c, data_ov000_020ca10c};

    if (data_ov000_020cc0b4 & 0x80) {
        data_ov000_020cc0b4 &= 0x7f;
        data_02088bdc.mUnk_38 = data_ov000_020cc0b4;
        mUnk_6c = 1;
        mUnk_6d = 1;
        mUnk_6e = 0;
        ((vu8 *) &reg_G2S_DB_MOSAIC)[0] = 0;
        reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT | 0x40;
    }
    if (mUnk_6c == 0) {
        return;
    }
    (this->*v1[mUnk_6c - 1])();
}

s32 func_ov000_020be490(void) {
    return data_0208588c[1]->mEntries[8].mX + (s32) (data_02085ab8 * 212) / 4096;
}

void Unk020c090cA::func_ov000_020be4cc(s32 b) {
    func_0200419c(11, (void *) data_ov052_0215c36c, 0, ((Unk020c090cA *) ((u8 *) this + b))->mUnk_b2, 0, 0, 0, 0, 0,
                  mUnk_94[b].mUnk_00 >> 12, mUnk_94[b].mUnk_04 >> 12);
}

void Unk020c090cA::func_ov000_020be52c(s32 b, s32 c) {
    if (data_ov010_0212ad58 == 0) {
        return;
    }
    func_0200419c(2, (void *) &data_ov052_0215c2ac, 0, 0, 0, (s32) &mUnk_b4, 0, 0, 0, b + data_ov010_0212ad60 * 209 / 4096, c);
}

void Unk020c090cA::func_ov000_020be5ac(s32 b, s32 c, s32 d) {
    s32 v3;
    s32 v4;
    s32 v2;
    s32 v1;
    if (func_02020608(b) == 0) {
        return;
    }
    v1 = ((s32 *) (&data_ov010_0212ad68))[b];
    if (v1 < 0) {
        return;
    }
    v2 = v1 * 209 / 4096;
    if (func_02020260(b) == 0) {
        v3 = 3;
    } else {
        v3 = -3;
    }
    v2 += c;
    v3 += d;
    v4 = func_02020260(b);
    func_0200419c(v4, (void *) data_ov000_020ca05c[func_02020260(b)], 0, 0, 0, 0, 0, 0, 0, v2, v3);
}

void Unk020c090cA::func_ov000_020be674(s32 b, s32 c) {
    s32 i;
    s32 j;

    if (data_02085a7c == 0) {
        for (i = 0; i < 2; i++) {
            if (data_ov000_020ca870 == 1 || func_02020220(i) != 1 || (data_02088bd4 & 4) == 0) {
                func_ov000_020be5ac(i, b, c);
            }
        }
    } else {
        for (i = 1; i >= 0; i--) {
            if (data_ov000_020ca870 == 1 || func_02020220(i) != 1 || (data_02088bd4 & 4) == 0) {
                func_ov000_020be5ac(i, b, c);
            }
        }
    }
    for (j = 0; j < (s32) data_ov010_0212ad64; j++) {
        func_0200419c(2, (void *) data_ov052_0215c2ac, 0, 0, 0, 0, 0, 0, 0, b + data_ov010_0212ad70[j] * 209 / 4096, c);
    }
    func_ov000_020be52c(b, c);
}

void Unk020c090cA::func_ov000_020be7e8(s32 b) {
    func_ov000_020be828(b);
    func_ov000_020be674(mUnk_7c[b].mUnk_00 >> 12, -(mUnk_7c[b].mUnk_04 >> 12));
}

void Unk020c090cA::func_ov000_020be828(s32 b) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 k;
    u8 w;
    s32 e;

    k = b * 12;
    v3 = ((Unk020c090cA *) ((u8 *) this + k))->mUnk_7c[0].mUnk_00 >> 12;
    v4 = ((Unk020c090cA *) ((u8 *) this + k))->mUnk_7c[0].mUnk_04 >> 12;
    v5 = (s32) data_ov000_020cc2c4;
    v1 = v3 - v5;
    v2 = -v4;
    if (func_ov000_020be144(b) == 1) {
        if (mUnk_20[b] != 0) {
            if ((s32) data_ov000_020cc0e0[b] <= 3) {
                if (!func_020bd6b4_inline1()) {
                    func_0200419c(16, (void *) &data_ov053_0216f3b4, 0, 0, 0, 0, 0, 0, 0, v1, v2);
                } else {
                    func_0200419c(10, (void *) data_ov052_0215c2fc, 0, 0, 0, 0, 0, 0, 0, v1, v2);
                }
            }
        }
    }
    w = 0;
    if (!func_020bd6b4_inline1()) {
        v3 = func_02020240(b);
        if (v3 == 0) {
            if (((reg_GX_POWCNT & 0x8000) >> 15) == 0) {
                w = 6;
            }
        }
    } else {
        v3 = func_02020240(b) + 6;
    }
    if (mUnk_b0[b] != 0 && (s32) data_ov000_020cc0d8[b] > -192) {
        func_0200419c(data_ov000_020ca180[v3], (void *) data_ov000_020ca150[v3], 0, w, 0,
                      (s32) ((u8 *) data_ov000_020cc14c + k), data_ov000_020cc0d0[b], 0, 0, v1, v2 + data_ov000_020cc0d8[b]);
    }
    e = func_020bd6b4_inline1();
    func_0200419c(data_ov000_020ca01c[e != 0], (void *) data_ov000_020c9fe4[e != 0], 0, 0, 0, 0, 0, 0, 0, v1, v2);
    if (data_02085a60 == 0) {
        return;
    }
    if ((data_02085a60 & 0x80) != 0) {
        w = 2;
    } else {
        w = 0;
    }
    func_0200419c(17, (void *) &data_ov053_0216f1c4, 0, w, 0, 0, 0, 0, 0, v1, v2);
}

void Unk020c090cA::func_ov000_020beac4() {
    s32 i;
    s32 j;
    u8 *p;
    u8 v1;

    if ((data_02085acc & 0x20) != 0) {
        return;
    }
    p = (u8 *) this + 0xc4;
    for (i = 0; i < 3; i++, p += 12) {
        if ((u8) (data_02085a2c & (1 << i)) == 0 && func_02012a3c(i) == 0) {
            continue;
        }
        if (mUnk_e8[i] == 0) {
            continue;
        }
        v1 = 0;
        if (mUnk_e8[i] != 0 && (u32) mUnk_e8[i] < 11) {
            if (mUnk_f4[i] == 0) {
                v1 = 10;
            }
        }
        func_0200419c(i + 11, (void *) &data_ov053_0216f13c, 0, v1, 0, (s32) p, 0, 0, 0, -(s32) data_ov000_020cc2c4, 0);
    }
    for (j = 0; j < 3; j++) {
        if ((data_ov000_020cc0b8 & (1 << j)) != 0) {
            mUnk_e8[j] = 1;
            data_ov000_020cc0b8 &= ~(1 << j);
            func_02012398(0x124, 0);
        }
    }
}
