#include "autoload_2/data_02080304.h"
#include "ov129/code_0210378c_ov129.h"
#include "ov129/data_ov129.h"
#include "main/code_02010094.h"

const u16 data_ov129_02115fc0[33][4] = {
    0xf200, 0xf200, 0xf200, 0xf200, 0xf3c0, 0xf3c1, 0xf3e0, 0xf3e1, 0xf3c3, 0xf3c4, 0xf3e3, 0xf3e4, 0xf363, 0xf364,
    0xf383, 0xf384, 0xf366, 0xf367, 0xf386, 0xf387, 0xf303, 0xf304, 0xf323, 0xf324, 0xf306, 0xf307, 0xf326, 0xf327,
    0xf3cc, 0xf3cd, 0xf3ec, 0xf3ed, 0xf369, 0xf36a, 0xf389, 0xf38a, 0xf36c, 0xf36d, 0xf38c, 0xf38d, 0xf309, 0xf30a,
    0xf329, 0xf32a, 0xf30c, 0xf30d, 0xf32c, 0xf32d, 0xf3c6, 0xf3c7, 0xf3e6, 0xf3e7, 0xf38e, 0xf38f, 0xf3ae, 0xf3af,
    0xf30f, 0xf310, 0xf32f, 0xf330, 0xf312, 0xf313, 0xf332, 0xf333, 0xf3d2, 0xf3d3, 0xf3f2, 0xf3f3, 0xf3d5, 0xf3d6,
    0xf3f5, 0xf3f6, 0xf375, 0xf376, 0xf395, 0xf396, 0xf378, 0xf379, 0xf398, 0xf399, 0xf315, 0xf316, 0xf335, 0xf336,
    0xf318, 0xf319, 0xf338, 0xf339, 0xf3de, 0xf3df, 0xf3fe, 0xf3ff, 0xf37b, 0xf37c, 0xf39b, 0xf39c, 0xf37e, 0xf37f,
    0xf39e, 0xf39f, 0xf31b, 0xf31c, 0xf33b, 0xf33c, 0xf31e, 0xf31f, 0xf33e, 0xf33f, 0xf3d5, 0xf38f, 0xf3f5, 0xf3af,
    0xf38e, 0xf3df, 0xf3ae, 0xf3ff, 0xf240, 0xf241, 0xf260, 0xf261, 0xf243, 0xf244, 0xf263, 0xf264, 0xf2a0, 0xf2a1,
    0xf2c0, 0xf2c1, 0xf2a3, 0xf2a4, 0xf2c3, 0xf2c4};

static inline void func_ov129_0210302c_inline(UnkStruct_0209ce28 *p, s32 a, s32 b, s32 c) {
    p->mUnk_a0.x = a;
    p->mUnk_a0.y = b;
    p->mUnk_a0.z = c;
}

static inline void func_ov129_0210302c_inline2(UnkStruct_0209ce28 *p, s32 a, s32 b, s32 c) {
    p->mUnk_ac.x = a;
    p->mUnk_ac.y = b;
    p->mUnk_ac.z = c;
}

static inline void func_ov129_021030ec_inline(UnkStruct_020391e8 &a, const UnkStruct_020391e8 &b) {
    a.mUnk_04 += b.mUnk_04;
    a.mUnk_08 += b.mUnk_08;
}

static inline void func_ov129_021030ec_inline2(UnkStruct_020391e8 &a, const UnkStruct_020391e8 &b) {
    a.mUnk_04 -= b.mUnk_04;
    a.mUnk_08 -= b.mUnk_08;
}

void UnkStruct_02105e3c::func_ov129_02103640(s32 a, s32 b) {
    if (b == 1) {
        s32 c = a & 15;
        c <<= 6;
        for (s32 i = 0; i < 16; i++) {
            u16 d = mUnk_1044[i][a];
            u16 *e = &mUnk_9e44[c + i * 2];
            MIi_CpuClear16(data_ov129_02115fc0[d][0], e, 2);
            MIi_CpuClear16(data_ov129_02115fc0[d][1], e + 1, 2);
            MIi_CpuClear16(data_ov129_02115fc0[d][2], e + 32, 2);
            MIi_CpuClear16(data_ov129_02115fc0[d][3], e + 33, 2);
        }
    } else {
        s32 c = a & 15;
        c <<= 6;
        c += 0x400;
        for (s32 i = 0; i < 16; i++) {
            u16 d = mUnk_1044[i][a];
            u16 *e = &mUnk_9e44[c + i * 2];
            MIi_CpuClear16(data_ov129_02115fc0[d][0], e, 2);
            MIi_CpuClear16(data_ov129_02115fc0[d][1], e + 1, 2);
            MIi_CpuClear16(data_ov129_02115fc0[d][2], e + 32, 2);
            MIi_CpuClear16(data_ov129_02115fc0[d][3], e + 33, 2);
        }
    }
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

void UnkStruct_02105e3c::func_ov129_02103550() {
    MIi_CpuCopy16(mUnk_9e44, G2_GetBG2ScrPtr(), 0x1000);
}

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
                        if (mUnk_1014[j]->mUnk_0c <= 0 && mUnk_1014[j]->mUnk_17c == 0) {
                            s32 q = mUnk_1014[j]->mUnk_78 * 5 / 4;
                            s32 r = (s32) (((s64) q * q + 0x800) >> 12);
                            UnkStruct_020391e8 v1;
                            Unk02105e3cB *x = mUnk_1014[j];
                            Unk02105e3cB *y = mUnk_1014[i];
                            v1.func_ov000_020a8de8_inline(y->mUnk_10.mUnk_04 - x->mUnk_10.mUnk_04,
                                                          y->mUnk_10.mUnk_08 - x->mUnk_10.mUnk_08);
                            if (v1.func_02045dbc() < k + r) {
                                UnkStruct_020391e8 v2;
                                UnkStruct_020391e8 v3;
                                v2 = mUnk_1014[i]->mUnk_48;
                                v3 = mUnk_1014[j]->mUnk_48;
                                s32 s = v2.func_02045e10();
                                s32 t = v3.func_02045e10();
                                if (v2.func_02045cd0() == 0) {
                                    v2.mUnk_04 = b;
                                    v2.mUnk_08 = b;
                                } else {
                                    v2.func_02045f14(FX_Div(k, r));
                                    v2.func_02045f14(s);
                                }
                                if (v3.func_02045cd0() == 0) {
                                    v3.mUnk_04 = c;
                                    v3.mUnk_08 = c;
                                } else {
                                    v3.func_02045f14(FX_Div(r, k));
                                    v3.func_02045f14(t);
                                }
                                s16 u = func_02043b6c(v1.mUnk_08, v1.mUnk_04);
                                s32 w = -u;
                                v2.func_02045c28(w);
                                v3.func_02045c28(w);
                                s32 x = v2.mUnk_04;
                                v2.mUnk_04 = v3.mUnk_04;
                                v3.mUnk_04 = x;
                                v2.func_02045c28(u);
                                v3.func_02045c28(u);
                                if (v1.func_02045cd0() != 0) {
                                    v1.func_02045f14(d);
                                    func_ov129_021030ec_inline(v2, v1);
                                    func_ov129_021030ec_inline2(v3, v1);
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
                                mUnk_1014[i]->func_ov129_021066e0(t, &mUnk_1014[i]->mUnk_10);
                                mUnk_1014[j]->func_ov129_021066e0(s, &mUnk_1014[j]->mUnk_10);
                            }
                        }
                    }
                }
            }
        }
    }
}

void UnkStruct_02105e3c::func_ov129_0210302c() {
    s32 a = FX_Div(0xc0000, data_02080304[0x80]);
    func_ov129_0210302c_inline(data_ov129_021214c4, 0, -0x60000, 0);
    func_ov129_0210302c_inline2(data_ov129_021214c4, 0, 0, a);
    data_ov129_021214c4->mUnk_c4 = 0x200;
    func_ov129_0210302c_inline(data_ov129_021214d4, 0, 0xb0000, 0);
    func_ov129_0210302c_inline2(data_ov129_021214d4, 0, 0, a);
    data_ov129_021214d4->mUnk_c4 = 0x200;
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_1014[i] != 0) {
            mUnk_1014[i]->func_ov129_02107090();
        }
    }
}

void UnkStruct_02105e3c::func_ov129_02102f9c(s32 a, s32 *b) {
    UnkStruct_020391e8 v1 = func_02045fb8(&mUnk_1014[data_020887f0]->mUnk_10, b + 1);
    v1.mUnk_04 = 0;
    s32 c = 127 - v1.func_02045e10() / 16384;
    if (c <= 0) {
        return;
    }
    func_ov130_02123230(a, b[1], c);
}
