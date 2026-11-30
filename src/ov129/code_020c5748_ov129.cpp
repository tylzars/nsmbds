#include "ov129/code_020c5748_ov129.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_020c5f08::func_ov129_020c6334() {
    if (mUnk_34c[mUnk_2a0] == 1) {
        for (s32 i = 0; i < 256; i++) {
            for (s32 j = 0; j < 168; j++) {
                if ((mUnk_218 + i * 336)[j] != 0) {
                    (mUnk_218 + i * 336)[j] = 0;
                }
            }
        }
    } else {
        for (s32 i = 0; i < 256; i++) {
            for (s32 j = 168; j < 336; j++) {
                if ((mUnk_218 + i * 336)[j] != 0) {
                    (mUnk_218 + i * 336)[j] = 0;
                }
            }
        }
    }
    func_ov129_020c83d0();
    mUnk_208[mUnk_2a0] = 0;
}

void UnkStruct_020c5f08::func_ov129_020c622c(s32 a) {
    s32 i = 0;
    while (i < 2) {
        if (a > 4) {
            a = 4;
        }
        s32 j;
        for (j = 0; j < a; j++) {
            mUnk_220[j][i] = 1;
        }
        for (j = a; j < 4; j++) {
            mUnk_220[j][i] = 0;
        }
        for (j = 0; j < 4; j++) {
            s32 k = (func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15;
            s32 v1 = mUnk_220[j][i];
            mUnk_220[j][i] = mUnk_220[k][i];
            mUnk_220[k][i] = v1;
        }
        if (i != 0) {
            for (j = 0; j < 4; j++) {
                if (mUnk_220[j][0] != mUnk_220[j][1]) {
                    i++;
                    break;
                }
            }
        } else {
            i++;
        }
    }
}

s32 UnkStruct_020c5f08::func_ov129_020c61c8(s32 a) {
    switch (a) {
        case 32:
            return 0;
        case 96:
            return 1;
        case 160:
            return 2;
        case 224:
            return 3;
        default:
            return -1;
    }
}

void UnkStruct_020c5f08::func_ov129_020c6084(s32 a, s32 b) {
    if (mUnk_128 == 2) {
        s32 v1 = ((func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15) + 1;
        s32 i = 0;
        s32 k = 0;
        s32 j = 0;
        for (; j < 4; j++, i++) {
            if (mUnk_220[j][a] == 0) {
                k++;
                if (k >= v1) {
                    break;
                }
            }
        }
        s32 v2 = mUnk_220[b][a];
        mUnk_220[b][a] = mUnk_220[i][a];
        mUnk_220[i][a] = v2;
    } else {
        s32 v3[4];
        s32 j;
        for (j = 0; j < 4; j++) {
            v3[j] = mUnk_220[j][a];
        }
        do {
            for (j = 0; j < 4; j++) {
                s32 k = (func_0200e6f4() >> 16 & 0x7fff) * 4 >> 15;
                s32 v2 = mUnk_220[j][a];
                mUnk_220[j][a] = mUnk_220[k][a];
                mUnk_220[k][a] = v2;
            }
            for (j = 0; j < 4; j++) {
                if (v3[j] != mUnk_220[j][a]) {
                    return;
                }
            }
        } while (1);
    }
}

void UnkStruct_020c5f08::func_v32() {}

s32 UnkStruct_020c5f08::func_v33() {
    return (u8) mUnk_08 == 1;
}

UnkStruct_020c5f08::~UnkStruct_020c5f08() {}

static inline s32 func_ov129_020c5a38_inline(s16 *p) {
    s16 a = *p;
    if (a < 0) {
        a = -a;
    }
    return a;
}

// non-matching: size: add r1, r0, #768 serves strh r3, [r1, #64] and the next two strh, not ldr r0, [r2, r7, lsl #2]
// before each store; no ldr r0, [r0, r7, lsl #2] after add sp, sp, #108; size 0x4b4 vs 0x4d0
UnkStruct_020c3ab0 *func_ov129_020c5a38(Unk02044280 *a, Unk02044280 *b, s32 c) {
    if ((c != 0 && data_ov129_02121bd8 > 2) || (c == 0 && data_ov129_02121bcc > 2)) {
        return NULL;
    }
    Unk02044280 d;
    func_02044280(&d, a, b);
    if (func_ov129_020c5a38_inline((s16 *) &d) < 8) {
        return NULL;
    }
    UnkStruct_020391e8 e(d.mUnk_0 << 12, d.mUnk_2 << 12);
    UnkStruct_020391e8 f((d.mUnk_0 >> 1) << 12, (d.mUnk_2 >> 1) << 12);
    UnkStruct_020391e8 g(((a->mUnk_0 + b->mUnk_0) >> 1) << 12, ((a->mUnk_2 + b->mUnk_2) >> 1) << 12);
    if (func_02045cd0((Unk020391e8 *) &f) == 0) {
        return NULL;
    }
    s32 h = f.mUnk_04;
    if (h < 0) {
        h = -h;
    }
    if (h < 1401) {
        return NULL;
    }
    if (func_02045e10((Unk020391e8 *) &e) < 196608) {
        UnkStruct_020391e8 i(f.mUnk_04, f.mUnk_08);
        i.mUnk_08 = (s32) (((s64) i.mUnk_08 * 3072 + 0x800) >> 12);
        func_02045f14((Unk020391e8 *) &f, func_01ffc9c0(98304, func_02045e10((Unk020391e8 *) &i)));
        UnkStruct_020391e8 j = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045ff4)(&g, &f.mUnk_04);
        UnkStruct_020391e8 k = ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(&g, &f.mUnk_04);
        a->mUnk_0 = j.mUnk_04 >> 12;
        a->mUnk_2 = j.mUnk_08 >> 12;
        b->mUnk_0 = k.mUnk_04 >> 12;
        b->mUnk_2 = k.mUnk_08 >> 12;
    }
    for (s32 l = 0; l < data_ov129_02121bc8; l++) {
        if (data_ov129_02121bf0[l]->mUnk_344 == 0) {
            for (s32 m = 0; m < data_ov129_02121bc8; m++) {
                if (l != m && data_ov129_02121bf0[m]->mUnk_344 != 0 && c == data_ov129_02121bf0[m]->mUnk_334 &&
                    data_ov129_02121bf0[m]->mUnk_344 == 1) {
                    Unk02044280 n;
                    Unk02044280 o;
                    Unk02044280 p;
                    func_02044280(&n, b, a);
                    func_02044280(&o, &data_ov129_02121bf0[m]->mUnk_68, a);
                    func_02044280(&p, &data_ov129_02121bf0[m]->mUnk_6c, a);
                    if ((n.mUnk_0 * o.mUnk_2 - n.mUnk_2 * o.mUnk_0) * (n.mUnk_0 * p.mUnk_2 - n.mUnk_2 * p.mUnk_0) <=
                        0) {
                        Unk02044280 q;
                        Unk02044280 r;
                        Unk02044280 s;
                        func_02044280(&q, &data_ov129_02121bf0[m]->mUnk_6c, &data_ov129_02121bf0[m]->mUnk_68);
                        n = q;
                        func_02044280(&r, a, &data_ov129_02121bf0[m]->mUnk_68);
                        o = r;
                        func_02044280(&s, b, &data_ov129_02121bf0[m]->mUnk_68);
                        p = s;
                        if ((n.mUnk_0 * o.mUnk_2 - n.mUnk_2 * o.mUnk_0) * (n.mUnk_0 * p.mUnk_2 - n.mUnk_2 * p.mUnk_0) <=
                            0) {
                            return NULL;
                        }
                    }
                }
            }
            s16 t[2];
            s16 u[2];
            t[0] = a->mUnk_0;
            t[1] = a->mUnk_2;
            u[0] = b->mUnk_0;
            u[1] = b->mUnk_2;
            data_ov129_02121bf0[l]->func_ov129_020c4ea8(t, u, c);
            data_ov129_02121bf0[l]->mUnk_340 = 1;
            data_ov129_02121bf0[l]->mUnk_342 = 0;
            data_ov129_02121bf0[l]->mUnk_33a = l;
            data_ov129_02121bf0[l]->mUnk_334 = c;
            if (c != 0) {
                data_ov129_02121bd8++;
            } else {
                data_ov129_02121bcc++;
            }
            return data_ov129_02121bf0[l];
        }
    }
    return NULL;
}

void func_ov129_020c598c(UnkStruct_020c3ab0 *a, s32 b) {
    for (s32 i = 0; i < b; i++) {
        data_ov129_02121bf0[i] = a;
        a++;
    }
    data_ov129_02121bc8 = b;
    func_ov127_02098994((s32 *) &data_ov129_02121bd0, 1024);
    data_ov129_02121bd4 = func_ov127_020988f0(32, 0);
    func_02063e34();
    func_02063cd0(data_ov129_021189fc, data_ov129_02121bd0, 1024);
    func_02063c60();
    func_02063c18();
    func_02063ba4(data_ov129_021189dc, data_ov129_02121bd4, 32);
    func_02063b4c();
}

void func_ov129_020c5930(s32 a) {
    for (s32 a = 0; a < data_ov129_02121bc8; a++) {
        data_ov129_02121bf0[a]->mUnk_344 = 0;
    }
    data_ov129_02121bcc = 0;
    data_ov129_02121bd8 = 0;
}

void func_ov129_020c58e4(void) {
    for (s32 a = 0; a < data_ov129_02121bc8; a++) {
        if (data_ov129_02121bf0[a]->mUnk_344 != 0) {
            data_ov129_02121bf0[a]->func_ov129_020c41e4();
        }
    }
}

void func_ov129_020c5748(void) {
    func_01ff9010();
    reg_G3_MTX_MODE = 2;
    G3_LoadMtx43(&data_02085b20);
    UnkStruct_02039208 a(0, 0, -4088);
    func_02045808((Unk02039208 *) &a, -8192);
    reg_G3_LIGHT_VECTOR = (((s16) a.mUnk_04 >> 3) & 0x3ff) | ((((s16) a.mUnk_08 >> 3) & 0x3ff) << 10) |
                          ((((s16) a.mUnk_0c >> 3) & 0x3ff) << 20) | 0x40000000;
    reg_G3_LIGHT_COLOR = 0x40007fff;
    for (s32 b = 0; b < data_ov129_02121bc8; b++) {
        if (data_ov129_02121bf0[b]->mUnk_344 != 0 && data_ov129_02121bf0[b]->mUnk_334 == 0) {
            data_ov129_02121bf0[b]->func_ov129_020c3d84();
        }
    }
    reg_G3_LIGHT_VECTOR = (((s16) a.mUnk_04 >> 3) & 0x3ff) | ((((s16) -a.mUnk_08 >> 3) & 0x3ff) << 10) |
                          ((((s16) a.mUnk_0c >> 3) & 0x3ff) << 20) | 0x40000000;
    for (s32 b = 0; b < data_ov129_02121bc8; b++) {
        if (data_ov129_02121bf0[b]->mUnk_344 != 0 && data_ov129_02121bf0[b]->mUnk_334 != 0) {
            data_ov129_02121bf0[b]->func_ov129_020c3d84();
        }
    }
}
