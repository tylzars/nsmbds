#include "ov129/code_0210378c_ov129.h"
inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

void UnkStruct_02105e3c::func_ov129_02102f9c(s32 a, s32 *b) {
    Unk020391e8 v1;
    func_02045fb8(&v1, (Unk020391e8 *) &mUnk_1014[data_020887f0]->mUnk_10, b + 1);
    v1.mUnk_04 = 0;
    s32 c = 127 - func_02045e10(&v1) / 16384;
    if (c <= 0) {
        v1.mUnk_00 = data_020391e8;
        return;
    }
    func_ov130_02123230(a, b[1], c);
    v1.mUnk_00 = data_020391e8;
}

static inline void func_ov129_0210302c_inline(Unk021214c4 *p, s32 a, s32 b, s32 c) {
    p->mUnk_a0 = a;
    p->mUnk_a4 = b;
    p->mUnk_a8 = c;
}

static inline void func_ov129_0210302c_inline2(Unk021214c4 *p, s32 a, s32 b, s32 c) {
    p->mUnk_ac = a;
    p->mUnk_b0 = b;
    p->mUnk_b4 = c;
}

void UnkStruct_02105e3c::func_ov129_0210302c() {
    s32 a = func_01ffc9c0(0xc0000, data_02080404);
    func_ov129_0210302c_inline(data_ov129_021214c4, 0, -0x60000, 0);
    func_ov129_0210302c_inline2(data_ov129_021214c4, 0, 0, a);
    data_ov129_021214c4->mUnk_c4 = 0x200;
    func_ov129_0210302c_inline(data_ov129_021214d4, 0, 0xb0000, 0);
    func_ov129_0210302c_inline2(data_ov129_021214d4, 0, 0, a);
    data_ov129_021214d4->mUnk_c4 = 0x200;
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_1014[i] != 0) {
            func_ov129_02107090(mUnk_1014[i]);
        }
    }
}

// non-matching: size, frame: ldr fp, [r9] at +0x16c, not ldr r0, [sl] then ldr r1, [r9] at +0x174; +0x310 loads ldr r2,
// [sp, #36] before ldr r1, [sp, #48], not ldr r1 first; stores at +0x3c4 use ldr r0, [r9] and add r6, r2, r4, lsl #2,
// not ldr r2, [r9] and ldr r2, [sl]; size 0x474 vs 0x464
void UnkStruct_02105e3c::func_ov129_021030ec() {
    for (s32 i = 0; i < 4; i++) {
        Unk02105e3cB *p = mUnk_1014[i];
        if (p != 0) {
            if (p->mUnk_0c > 0) {
                p->mUnk_0c--;
            }
        }
    }
    s32 b = 0;
    s32 c = 0;
    s32 d = 0x800;
    s32 e = 10;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) != 0) {
            Unk02105e3cB *g = mUnk_1014[i];
            if (g->mUnk_0c <= 0 && g->mUnk_17c == 0) {
                s32 h = g->mUnk_78 * 5 / 4;
                s32 k = (s32) (((s64) h * h + 0x800) >> 12);
                for (s32 j = i + 1; j < 4; j++) {
                    if ((data_02088854[j] & 2) != 0) {
                        Unk02105e3cB *n = mUnk_1014[j];
                        if (n->mUnk_0c <= 0 && n->mUnk_17c == 0) {
                            s32 q = n->mUnk_78 * 5 / 4;
                            s32 r = (s32) (((s64) q * q + 0x800) >> 12);
                            UnkStruct_020391e8 v1(0);
                            Unk02105e3cB *x = mUnk_1014[j];
                            Unk02105e3cB *y = mUnk_1014[i];
                            v1.mUnk_04 = y->mUnk_10.mUnk_04 - x->mUnk_10.mUnk_04;
                            v1.mUnk_08 = y->mUnk_10.mUnk_08 - x->mUnk_10.mUnk_08;
                            if (func_02045dbc((Unk020391e8 *) &v1) < k + r) {
                                UnkStruct_020391e8 v2(0);
                                UnkStruct_020391e8 v3(0);
                                v2 = mUnk_1014[i]->mUnk_48;
                                v3 = mUnk_1014[j]->mUnk_48;
                                s32 s = func_02045e10((Unk020391e8 *) &v2);
                                s32 t = func_02045e10((Unk020391e8 *) &v3);
                                if (func_02045cd0((Unk020391e8 *) &v2) == 0) {
                                    v2.mUnk_04 = b;
                                    v2.mUnk_08 = b;
                                } else {
                                    func_02045f14((Unk020391e8 *) &v2, func_01ffc9c0(k, r));
                                    func_02045f14((Unk020391e8 *) &v2, s);
                                }
                                if (func_02045cd0((Unk020391e8 *) &v3) == 0) {
                                    v3.mUnk_04 = c;
                                    v3.mUnk_08 = c;
                                } else {
                                    func_02045f14((Unk020391e8 *) &v3, func_01ffc9c0(r, k));
                                    func_02045f14((Unk020391e8 *) &v3, t);
                                }
                                s32 u = func_02043b6c(v1.mUnk_08, v1.mUnk_04);
                                s32 w = -u;
                                ((void (*)(UnkStruct_020391e8 *, s16)) func_02045c28)(&v2, w);
                                ((void (*)(UnkStruct_020391e8 *, s16)) func_02045c28)(&v3, w);
                                s32 x = v2.mUnk_04;
                                v2.mUnk_04 = v3.mUnk_04;
                                v3.mUnk_04 = x;
                                func_02045c28((Unk02039208 *) &v2, u);
                                func_02045c28((Unk02039208 *) &v3, u);
                                if (func_02045cd0((Unk020391e8 *) &v1) != 0) {
                                    func_02045f14((Unk020391e8 *) &v1, d);
                                    v2.mUnk_04 += v1.mUnk_04;
                                    v3.mUnk_04 -= v1.mUnk_04;
                                    v2.mUnk_08 += v1.mUnk_08;
                                    v3.mUnk_08 -= v1.mUnk_08;
                                }
                                if (mUnk_1014[i]->mUnk_10.mUnk_08 < mUnk_1014[j]->mUnk_10.mUnk_08) {
                                    if (mUnk_1014[i]->mUnk_10.mUnk_04 < mUnk_1014[j]->mUnk_10.mUnk_04) {
                                        v2.mUnk_04 -= 0x1000;
                                    } else {
                                        v2.mUnk_04 += 0x1000;
                                    }
                                    v3.mUnk_08 -= 0x1000;
                                } else {
                                    if (mUnk_1014[j]->mUnk_10.mUnk_04 < mUnk_1014[i]->mUnk_10.mUnk_04) {
                                        v3.mUnk_04 -= 0x1000;
                                    } else {
                                        v3.mUnk_04 += 0x1000;
                                    }
                                    v2.mUnk_08 -= 0x1000;
                                }
                                Unk02105e3cB *z = mUnk_1014[i];
                                z->mUnk_48.mUnk_04 = v2.mUnk_04;
                                z->mUnk_48.mUnk_08 = v2.mUnk_08;
                                z->mUnk_0c = e;
                                z = mUnk_1014[j];
                                z->mUnk_48.mUnk_04 = v3.mUnk_04;
                                z->mUnk_48.mUnk_08 = v3.mUnk_08;
                                z->mUnk_0c = e;
                                func_ov129_021066e0(mUnk_1014[i], t, &mUnk_1014[i]->mUnk_10);
                                func_ov129_021066e0(mUnk_1014[j], s, &mUnk_1014[j]->mUnk_10);
                            }
                        }
                    }
                }
            }
        }
    }
}

void UnkStruct_02105e3c::func_ov129_02103550() {
    MIi_CpuCopy16(mUnk_9e44, (void *) G2_GetBG2ScrPtr(), 0x1000);
}

void UnkStruct_02105e3c::func_ov129_02103578() {
    s32 a = 1;
    s32 b = (mUnk_f3c[data_020887f0].mUnk_08 >> 12) / 16 - 2;
    if (b < 0) {
        b = 0;
    }
    for (s32 i = 0; i < 16; i++) {
        func_ov129_02103640(b, a);
        b++;
    }
    s32 c = 0;
    s32 d = ((mUnk_f3c[data_020887f0].mUnk_08 >> 12) + 272) / 16 - 2;
    s32 e = 0;
    for (; c < 16; c++) {
        if (d >= mUnk_103c) {
            return;
        }
        func_ov129_02103640(d, e);
        d++;
    }
}

// non-matching: size, frame: push without fp and no sub sp, sp, #4 at entry; the address in r7 starts at add r7, r2,
// sl, lsl #1 and steps by add r7, r7, #4 with the counter in r9, not fp = r0 + r1 with add r9, fp, r7, lsl #1 per
// iteration; size 0x148 vs 0x14c
void UnkStruct_02105e3c::func_ov129_02103640(s32 a, s32 b) {
    if (b == 1) {
        s32 c = (a & 15) << 6;
        for (s32 i = 0; i < 16; i++) {
            u16 d = mUnk_1044[i][a];
            u16 *e = &mUnk_9e44[c];
            MIi_CpuClear16(data_ov129_02115fc0[d][0], e, 2);
            MIi_CpuClear16(data_ov129_02115fc0[d][1], e + 1, 2);
            MIi_CpuClear16(data_ov129_02115fc0[d][2], e + 32, 2);
            MIi_CpuClear16(data_ov129_02115fc0[d][3], e + 33, 2);
            c += 2;
        }
    } else {
        s32 c = ((a & 15) << 6) + 0x400;
        for (s32 i = 0; i < 16; i++) {
            u16 d = mUnk_1044[i][a];
            u16 *e = &mUnk_9e44[c];
            MIi_CpuClear16(data_ov129_02115fc0[d][0], e, 2);
            MIi_CpuClear16(data_ov129_02115fc0[d][1], e + 1, 2);
            MIi_CpuClear16(data_ov129_02115fc0[d][2], e + 32, 2);
            MIi_CpuClear16(data_ov129_02115fc0[d][3], e + 33, 2);
            c += 2;
        }
    }
}
