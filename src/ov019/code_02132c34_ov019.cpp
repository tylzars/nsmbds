#include "ov019/code_02132c34_ov019.h"

static inline BOOL func_ov019_02133008_inline(Unk0213746cFn *a, Unk0213746cFn *b) {
    return *a == *b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_0213746c::func_ov019_02132c34() {
    if (mUnk_8b1 == 0) {
        mUnk_69c.func_02019440(1, 0x40000000, 0x800, 0);
        mUnk_69c.mUnk_90.mUnk_04 = 0;
        mUnk_8b1++;
    } else if (mUnk_8b1 != -1) {
        func_020433f8(&mUnk_84c.mUnk_06, data_ov000_020c4ec8[mUnk_8bb], 0x100);
        mUnk_80c.mUnk_04 = mUnk_5c.mUnk_04;
        mUnk_80c.mUnk_08 = mUnk_5c.mUnk_08;
        mUnk_80c.mUnk_0c = mUnk_5c.mUnk_0c;
        mUnk_80c.mUnk_04 += mUnk_d44[0].mUnk_04;
        mUnk_80c.mUnk_08 += mUnk_d44[0].mUnk_08 + data_ov019_021370b4[mUnk_8b2];
        mUnk_80c.mUnk_0c += mUnk_d44[0].mUnk_0c;
        mUnk_69c.mUnk_90.func_0201feb8();
        if (mUnk_69c.mUnk_90.func_0201fe34() != 0) {
            if (mUnk_2cd != 0) {
                func_ov019_0213651c(data_ov019_02137410);
            } else {
                mUnk_8a6 = 0;
                func_ov019_0213651c(data_ov019_021372f8);
            }
        }
    }
}

void UnkStruct_0213746c::func_ov019_02132da0() {
    if (mUnk_8b1 == 0) {
        func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov019_021371a4, 0);
        func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
        mUnk_81c.mUnk_08 = data_ov019_021370d8[mUnk_8b2];
        mUnk_8b1++;
    } else if (mUnk_8b1 != -1) {
        func_020433f8(&mUnk_84c.mUnk_06, data_ov000_020c4ec8[mUnk_8bb], 0x100);
        mUnk_80c.mUnk_04 = mUnk_5c.mUnk_04 + mUnk_d44[0].mUnk_04;
        mUnk_80c.mUnk_0c = mUnk_5c.mUnk_0c + mUnk_d44[0].mUnk_0c;
        func_ov019_02133268();
        mUnk_80c.mUnk_08 = mUnk_80c.mUnk_08 + mUnk_81c.mUnk_08;
        if (mUnk_81c.mUnk_08 < 0) {
            s32 v = mUnk_5c.mUnk_08 + mUnk_d44[0].mUnk_08 + data_ov019_021370b4[mUnk_8b2];
            if (mUnk_80c.mUnk_08 <= v) {
                mUnk_80c.mUnk_08 = v;
                mUnk_81c.mUnk_08 = 0;
                if (mUnk_69c.mUnk_90.func_0201fe34() != 0) {
                    func_ov019_0213651c(data_ov019_02137368);
                }
            }
        }
        mUnk_69c.mUnk_90.func_0201feb8();
    }
}

void UnkStruct_0213746c::func_ov019_02132eec() {
    if (mUnk_8b1 == 0) {
        mUnk_69c.func_02019440(0, 0x40000000, 0x800, 0);
        mUnk_69c.mUnk_90.mUnk_04 = 0;
        mUnk_8b1++;
    } else if (mUnk_8b1 != -1) {
        func_020433f8(&mUnk_84c.mUnk_06, data_ov000_020c4ec8[mUnk_8bb], 0x100);
        mUnk_80c.mUnk_04 = mUnk_5c.mUnk_04;
        mUnk_80c.mUnk_08 = mUnk_5c.mUnk_08;
        mUnk_80c.mUnk_0c = mUnk_5c.mUnk_0c;
        mUnk_80c.mUnk_04 += mUnk_d44[0].mUnk_04;
        mUnk_80c.mUnk_08 += mUnk_d44[0].mUnk_08 - 0xa000;
        mUnk_80c.mUnk_0c += mUnk_d44[0].mUnk_0c;
        mUnk_69c.mUnk_90.func_0201feb8();
        if (mUnk_69c.mUnk_90.mUnk_04 > 0xa000) {
            func_ov019_0213651c(data_ov019_021372e0);
        }
    }
}

void UnkStruct_0213746c::func_ov019_02133008() {
    if (mUnk_8b1 == 0) {
        mUnk_69c.func_02019440(5, 0x40000000, 0x800, 0);
        mUnk_69c.mUnk_90.mUnk_04 = 0;
        if (mUnk_7ec != 0) {
            Unk0213746cE *p = (Unk0213746cE *) func_0204d6a8(mUnk_7ec);
            if (p != 0) {
                p->mUnk_4b7 = 0;
                func_ov042_0214bdf8((Unk02020608 *) p);
                mUnk_7ec = 0;
            }
        }
        mUnk_8b1++;
    } else if (mUnk_8b1 != -1) {
        mUnk_8bb = func_ov000_0209acd4(this, &mUnk_5c);
        mUnk_80c.mUnk_04 = mUnk_5c.mUnk_04;
        mUnk_80c.mUnk_08 = mUnk_5c.mUnk_08;
        mUnk_80c.mUnk_0c = mUnk_5c.mUnk_0c;
        mUnk_80c.mUnk_04 += mUnk_d44[0].mUnk_04;
        mUnk_80c.mUnk_08 += mUnk_d44[0].mUnk_08 - 0xa000;
        mUnk_80c.mUnk_0c += mUnk_d44[0].mUnk_0c;
        func_020433f8(&mUnk_84c.mUnk_06, data_ov019_02137040[mUnk_8bb], 0x100);
        mUnk_69c.mUnk_90.func_0201feb8();
        if (mUnk_69c.mUnk_90.func_0201fe34() != 0) {
            Unk0213746cFn a = data_ov019_02137408;
            if (!func_ov019_02133008_inline(&mUnk_744, &a)) {
                Unk0213746cFn b = data_ov019_02137308;
                if (!func_ov019_02133008_inline(&mUnk_744, &b) && mUnk_2cd == 0 && mUnk_8b5 == 0 && mUnk_8b7 == 0) {
                    func_ov019_0213651c(data_ov019_02137310);
                    return;
                }
            }
            mUnk_69c.mUnk_90.mUnk_04 = 0;
        }
    }
}

void UnkStruct_0213746c::func_ov019_02133268() {
    s32 v = mUnk_81c.mUnk_08 + mUnk_868;
    if (v < mUnk_82c.mUnk_08) {
        v = mUnk_82c.mUnk_08;
    }
    mUnk_81c.mUnk_08 = v;
}

void UnkStruct_0213746c::func_ov019_02133288() {
    for (s32 i = 0; i < 3; i++) {
        (this->*data_ov019_02137580[mUnk_93d[i]])(i);
        func_ov019_02133f98(i);
    }
}

void UnkStruct_0213746c::func_ov019_021332ec(s32 a) {
    if (mUnk_940[a] == 0) {
        if (mUnk_8c1 != 0) {
            mUnk_d98[a].mUnk_04 = data_ov000_020c4ec4[mUnk_3ee] * data_ov019_021370fc[a];
            mUnk_d98[a].mUnk_08 = data_ov019_02137108[a];
        } else {
            mUnk_d98[a].mUnk_04 = data_ov019_021370e4[a];
            mUnk_d98[a].mUnk_08 = data_ov019_021370f0[a];
        }
        mUnk_d98[a].mUnk_0c = 0;
        mUnk_99c[a].func_ov000_020ab350();
        mUnk_ae0[a].func_ov000_020ab350();
        mUnk_d44[a].mUnk_04 = mUnk_5c.mUnk_04;
        mUnk_d44[a].mUnk_08 = mUnk_5c.mUnk_08;
        mUnk_d44[a].mUnk_0c = mUnk_5c.mUnk_0c;
        mUnk_d44[a].mUnk_08 += data_ov019_02137138[a];
        mUnk_940[a]++;
    } else if (mUnk_940[a] != -1) {
        if ((mUnk_3e4 & (1 << a)) == 0) {
            mUnk_d98[a].mUnk_08 -= 0x300;
            VEC_Add((Unk0213746cF *) ((u8 *) this + 0xd44) + a, (Vec3 *) &mUnk_d98[a].mUnk_04,
                    (Unk0213746cF *) ((u8 *) this + 0xd44) + a);
            mUnk_d74[a].mUnk_04 += data_ov019_02137114[a];
            mUnk_d74[a].mUnk_08 += data_ov019_02137120[a];
            s32 v = -0x40000 - (data_020cad94[0] + data_020cad8c[0]);
            if (mUnk_d44[a].mUnk_08 < v) {
                mUnk_d44[a].mUnk_08 = v;
                mUnk_3e4 |= 1 << a;
            }
        }
    }
}

// non-matching: mov r0, #12 and mul r6, r7, r0 at +0x58, before sub r9, r7, #1, not after it and after add r1, r8, r5;
// eor in r0 stored through r5, r7, not in r1 through r2, r7; strh r3, [r2, #120] before ldrb fp, [r5, r7], not after
// it; 47 words differ (first +0x58)
void UnkStruct_0213746c::func_ov019_02133510(s32 a) {
    s8 *p = &mUnk_940[a];
    if (*p == 0) {
        mUnk_4a4[a].func_02019440(data_ov019_02137090[a], 0x40000000, 0x800, 0);
        mUnk_4a4[a].mUnk_90.mUnk_04 = 0;
        mUnk_950[a] = mUnk_950[a - 1] ^ 1;
        mUnk_d74[a].mUnk_04 = 0;
        mUnk_d74[a].mUnk_06 = data_ov019_02137044[mUnk_950[a]];
        mUnk_d74[a].mUnk_08 = 0;
        mUnk_8b9 = 1;
        mUnk_954[a].mUnk_04 = data_ov019_02137150[(a - 1) * 2];
        mUnk_954[a].mUnk_08 = data_ov019_02137150[(a - 1) * 2 + 1];
        mUnk_c24[a].mUnk_00 = mUnk_d44[a].mUnk_04 - mUnk_954[a].mUnk_04;
        mUnk_c24[a].mUnk_04 = mUnk_d44[a].mUnk_08 + mUnk_954[a].mUnk_08;
        mUnk_c24[a].mUnk_08 = mUnk_d44[a].mUnk_04 + mUnk_954[a].mUnk_04;
        mUnk_c24[a].mUnk_0c = mUnk_d44[a].mUnk_08 - mUnk_954[a].mUnk_08;
        mUnk_c24[a].mUnk_10 = (void *) func_ov019_021306fc;
        mUnk_c24[a].mUnk_14 = (Unk020abcfcFn) func_ov019_02130674;
        mUnk_c24[a].mUnk_18 = (Unk020abcfcFn) data_ov019_02137440[a];
        mUnk_99c[a].func_ov000_020ab7b8(this, &mUnk_c24[a], 0, 0, (UnkStruct_020391e8 *) ((u8 *) this + 0xec));
        mUnk_99c[a].func_ov000_020ab3b4();
        mUnk_978[a].mUnk_04 = data_ov019_02137160[(a - 1) * 2];
        mUnk_978[a].mUnk_08 = data_ov019_02137160[(a - 1) * 2 + 1];
        mUnk_c78[a].mUnk_00 = mUnk_d14[a].mUnk_04 - mUnk_978[a].mUnk_04;
        mUnk_c78[a].mUnk_04 = mUnk_d14[a].mUnk_08 + mUnk_978[a].mUnk_08;
        mUnk_c78[a].mUnk_08 = mUnk_d14[a].mUnk_04 + mUnk_978[a].mUnk_04;
        mUnk_c78[a].mUnk_0c = mUnk_d14[a].mUnk_08 - mUnk_978[a].mUnk_08;
        mUnk_c78[a].mUnk_10 = (void *) func_ov019_021306fc;
        mUnk_c78[a].mUnk_14 = (Unk020abcfcFn) func_ov019_02130674;
        mUnk_c78[a].mUnk_18 = (Unk020abcfcFn) data_ov019_0213744c[a];
        mUnk_ae0[a].func_ov000_020ab7b8(this, &mUnk_c78[a], 0, 0, (UnkStruct_020391e8 *) ((u8 *) this + 0xec));
        mUnk_ae0[a].func_ov000_020ab3b4();
        (*p)++;
    } else if (*p == -1) {
        mUnk_8b9 = 0;
        mUnk_8b5--;
    } else {
        UnkStruct_0201fe74 *q = &mUnk_4a4[a].mUnk_90;
        q->func_0201feb8();
        if (q->func_0201fe34() != 0) {
            func_ov019_02136608(a, 0);
            return;
        }
        if (mUnk_4a4[a].mUnk_90.mUnk_04 == 0x5000) {
            func_ov010_020f982c(2, mUnk_2be);
            func_02012398(0x1bc, (Unk02012038 *) &mUnk_5c);
        }
    }
}

void UnkStruct_0213746c::func_ov019_0213386c(s32 a) {
    s8 *p = &mUnk_940[a];
    if (*p == 0) {
        mUnk_4a4[a].func_02019440(data_ov019_02137084[a], 0x40000000, 0x800, 0);
        mUnk_4a4[a].mUnk_90.mUnk_04 = 0;
        if (mUnk_8b2 < 2) {
            mUnk_8b3 = 1;
        }
        (*p)++;
    } else if (*p != -1) {
        if (mUnk_8b9 == 0) {
            func_ov019_02136608(a, 0);
        }
    }
}

// non-matching: in each of the two e.mUnk_04 blocks, mov r0, #0 and str r0, [sp, #16] come before str r1, [sp, #8],
// not mov r2, #0 and str r2, [sp, #16] after str r0, [sp, #8]; e.mUnk_04 sum in r1, mUnk_5c.mUnk_08 sum in r2, not r0,
// r3; 24 words differ (first +0x16c)
void UnkStruct_0213746c::func_ov019_02133924(s32 a) {
    UnkStruct_02039208 e;
    if (mUnk_940[a] == 0) {
        mUnk_4a4[a].func_02019440(data_ov019_02137084[a], 0x40000000, 0x800, 0);
        mUnk_4a4[a].mUnk_90.mUnk_04 = 0;
        mUnk_934[a] = 0;
        mUnk_944[a] = data_ov019_021370cc[a][mUnk_950[a]];
        mUnk_99c[a].mUnk_6b = 4;
        mUnk_93a[a] = 0;
        mUnk_8c0 = 0;
        mUnk_940[a]++;
    } else if (mUnk_940[a] == -1) {
        mUnk_99c[a].mUnk_6b = 0;
    } else {
        mUnk_d74[a].mUnk_06 += mUnk_944[a];
        if (mUnk_8a2 != 0) {
            if (mUnk_8c0 != 0) {
                mUnk_8c0--;
            } else if (mUnk_93a[a] != 0) {
                mUnk_93a[a]--;
            } else {
                s16 v = mUnk_d74[a].mUnk_06;
                if (data_ov019_02137044[1] - 0x280 < v && v < data_ov019_02137044[1] + 0x280) {
                    e.mUnk_04 = mUnk_5c.mUnk_04 + mUnk_d14[a].mUnk_04 - 0xd000;
                    e.mUnk_0c = 0;
                    e.mUnk_08 = mUnk_5c.mUnk_08 + mUnk_d14[a].mUnk_08;
                    Unk0213746cE *o = func_ov042_02149424(&e, 0x20000011);
                    o->mUnk_d0 = -0x2800;
                    mUnk_93a[a] = 6;
                    func_ov019_02134240(a);
                    mUnk_934[a] = 6;
                    func_ov010_020f982c(4, mUnk_2be);
                    mUnk_8c0 = 0x10;
                } else if (data_ov019_02137044[0] - 0x280 < v && v < data_ov019_02137044[0] + 0x280) {
                    e.mUnk_04 = mUnk_5c.mUnk_04 + mUnk_d14[a].mUnk_04 + 0xd000;
                    e.mUnk_0c = 0;
                    e.mUnk_08 = mUnk_5c.mUnk_08 + mUnk_d14[a].mUnk_08;
                    Unk0213746cE *o = func_ov042_02149424(&e, 0x20000001);
                    o->mUnk_d0 = 0x2000;
                    mUnk_93a[a] = 6;
                    func_ov019_02134240(a);
                    mUnk_934[a] = 6;
                    func_ov010_020f982c(4, mUnk_2be);
                    mUnk_8c0 = 0x10;
                }
            }
            func_ov019_021340c4(a);
        } else {
            u8 c = (mUnk_944[a] & 0x8000) >> 15;
            mUnk_944[a] += data_ov019_021370c0[a][c];
            s16 w = mUnk_944[a];
            if ((w > 0 && w < data_ov019_02137048[c]) || (w < 0 && w > data_ov019_02137048[c])) {
                mUnk_944[a] = data_ov019_02137048[c];
            }
            s32 d = mUnk_d74[a].mUnk_06 - data_ov019_02137044[mUnk_950[a]];
            if (d < 0) {
                d = -d;
            }
            if (d <= 0x280) {
                mUnk_d74[a].mUnk_06 = data_ov019_02137044[mUnk_950[a]];
                if (mUnk_8b7 != 0) {
                    mUnk_8b9 = 0;
                    func_ov019_02136608(a, 0);
                } else {
                    func_ov019_02136608(a, 5);
                }
            }
        }
    }
}

// non-matching: in the 0x7000 block, mov r0, #0 and str r0, [sp, #16] come before str r1, [sp, #12], not mov r2, #0 and
// str r2, [sp, #16] after str r0, [sp, #12]; ldr r2, [r5, #100] in r2, not r1; 6 words differ (first +0x218)
void UnkStruct_0213746c::func_ov019_02133ccc(s32 a) {
    UnkStruct_02039208 e;
    if (mUnk_940[a] == 0) {
        mUnk_4a4[a].func_02019440(data_ov019_021370a8[a], 0x40000000, 0x800, 0);
        mUnk_4a4[a].mUnk_90.mUnk_04 = 0;
        mUnk_934[a] = 0;
        mUnk_937[a] = 0;
        mUnk_940[a]++;
    } else if (mUnk_940[a] != -1) {
        u8 *q = &mUnk_94d[a];
        if (*q != 0) {
            (*q)--;
            if (mUnk_8b5 != 0 || mUnk_8b7 != 0) {
                func_ov019_02136608(a, 0);
            }
            return;
        } else {
            mUnk_4a4[a].mUnk_90.func_0201feb8();
            if (data_ov019_021370a8[a] == mUnk_4a4[a].mUnk_a4) {
                if (mUnk_4a4[a].mUnk_90.func_0201fe34() != 0) {
                    mUnk_4a4[a].func_02019440(data_ov019_02137084[a], 0x40000000, 0x800, 0);
                    mUnk_4a4[a].mUnk_90.mUnk_04 = 0;
                    e.mUnk_04 = mUnk_5c.mUnk_04 + mUnk_d14[a].mUnk_04 + data_ov000_020c4ec4[mUnk_950[a]] * 0xd000;
                    e.mUnk_08 = mUnk_5c.mUnk_08 + mUnk_d14[a].mUnk_08;
                    e.mUnk_0c = 0;
                    func_02012398(0x1b9, (Unk02012038 *) &e);
                }
            } else {
                if (mUnk_4a4[a].mUnk_90.func_0201fe34() != 0) {
                    func_ov019_02136608(a, 0);
                } else {
                    if (mUnk_4a4[a].mUnk_90.mUnk_04 == 0x7000) {
                        e.mUnk_04 = mUnk_5c.mUnk_04 + mUnk_d14[a].mUnk_04 + data_ov000_020c4ec4[mUnk_950[a]] * 0xd000;
                        e.mUnk_08 = mUnk_5c.mUnk_08 + mUnk_d14[a].mUnk_08;
                        e.mUnk_0c = 0;
                        Unk0213746cE *o = func_ov042_02149424(&e, (mUnk_950[a] << 4) | 0x10000001);
                        o->mUnk_d0 = data_ov019_0213707c[mUnk_950[a]];
                        func_ov010_020f982c(4, mUnk_2be);
                        func_ov019_02134240(a);
                        mUnk_934[a] = 6;
                        mUnk_937[a] = 0x41;
                        func_ov010_020f982c(4, mUnk_2be);
                    }
                    func_ov019_021340c4(a);
                }
            }
        }
    }
}

void UnkStruct_0213746c::func_ov019_02133f98(s32 a) {
    UnkStruct_02039208 e;
    if (mUnk_937[a] != 0) {
        mUnk_937[a]--;
        {
            UnkStruct_02039208 v =
                ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&mUnk_5c, (Vec3 *) &mUnk_d44[a].mUnk_04);
            e = v;
        }
        e.mUnk_0c += 0x5000;
        if ((mUnk_d74[a].mUnk_06 & 0x8000) != 0) {
            e.mUnk_04 -= data_ov019_0213709c[a] << 12;
            mUnk_928[a] = func_02022824(mUnk_928[a], 0x1a, e, 0, 0, 0, 0);
        } else {
            e.mUnk_04 += data_ov019_0213709c[a] << 12;
            mUnk_904[a] = func_02022824(mUnk_904[a], 0x1f, e, 0, 0, 0, 0);
        }
    }
}
