#include "ov127/code_0209fd4c_ov127.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL func_ov127_0209fd4c() {
    s32 i;
    for (i = 0; i < data_ov127_020b8660; i++) {
        if (!(data_ov127_020b8664[i].mUnk_30 == data_ov127_020b1bc4)) {
            return 0;
        }
    }
    return 1;
}

void func_ov127_0209fdd4() {
    s32 i;
    for (i = 0; i < data_ov127_020b8660; i++) {
        data_ov127_020b8664[i].func_ov127_020a2738();
    }
}

void func_ov127_0209fe2c() {
    s32 i;
    s32 a;
    s32 b;
    for (i = 0; i < data_ov127_020b8660; i++) {
        if (data_ov127_020b8664[i].mUnk_30 == data_ov127_020b1b74) {
            a = (s32) (func_0200e6a4() * 9) >> 12;
            b = (s32) (func_0200e6a4() << 1) >> 12;
            data_ov127_020b8664[i].func_ov127_020a2b74(&data_ov127_020a710c[a][b]);
            func_02043464(&data_ov127_020b8640, data_ov127_020b8660, 1);
            return;
        }
    }
}

void func_ov127_0209ff10() {
    s32 i;
    s32 a;
    s32 b;
    for (i = 0; i < data_ov127_020b8660; i++) {
        if (data_ov127_020b8664[i].mUnk_30 == data_ov127_020b1b44) {
            a = (s32) (func_0200e6a4() * 9) >> 12;
            b = (s32) (func_0200e6a4() * 5) >> 12;
            data_ov127_020b8664[i].func_ov127_020a2b74(&data_ov127_020a7cdc[a][b]);
            func_02043464(&data_ov127_020b8640, data_ov127_020b8660, 1);
            return;
        }
    }
}

void func_ov127_0209fff8() {
    s32 i;
    for (i = 0; i < data_ov127_020b8660; i++) {
        data_ov127_020b8664[i].func_ov127_020a0b30();
    }
}

static inline void func_ov127_020a0050_inline(UnkStruct_02039208D *a, Vec3 *b) {
    VEC_Add(a, b, a);
}

static inline void func_ov127_020a0050_inlineB(UnkStruct_02039208D *a, Vec3 *b) {
    VEC_Subtract(a, b, a);
}

// non-matching: mul r6, r9, r0 and add r0, r0, r6 use r6, not r7; add r7, r1, r6 and the add r8, r7, #228 base use r7,
// not r6; add r6, r6, #340 steps r6, not r7; 7 words differ (first +0xf0)
void func_ov127_020a0050() {
    s32 i;
    s32 j;
    s32 k;
    UnkStruct_02039208 *a;
    UnkStruct_02039208 *b;
    s32 l;
    UnkStruct_02039208 *c;
    UnkStruct_020a04a4 *q;
    for (i = 0; i < data_ov127_020b8660; i++) {
        data_ov127_020b8664[i].func_ov127_020a0bb0();
    }
    for (j = 0; j < data_ov127_020b8660; j++) {
        data_ov127_020b8664[j].mUnk_13c = 0;
    }
    for (k = 0; k < data_ov127_020b8660; k++) {
        if (!data_ov127_020b8664[k].func_ov127_020a04a4()) {
            continue;
        }
        a = &data_ov127_020b8664[k].mUnk_e4;
        b = &data_ov127_020b8664[k].mUnk_f4;
        for (l = k + 1; l < data_ov127_020b8660; l++) {
            if (data_ov127_020b8664[l].func_ov127_020a04a4()) {
                q = &data_ov127_020b8664[l];
                c = &q->mUnk_e4;
                UnkStruct_02039208 d1 =
                    ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(a, (Vec3 *) &c->mUnk_04);
                UnkStruct_02039208 d2 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(
                    b, (Vec3 *) &q->mUnk_f4.mUnk_04);
                if (VEC_Mag((Vec3 *) ((u8 *) &d1 + 4)) < 0x12000 && VEC_Mag((Vec3 *) ((u8 *) &d2 + 4)) < 0x100 &&
                    func_020458b0((Unk02039208 *) &d1)) {
                    func_ov127_020a0050_inline((UnkStruct_02039208D *) a, (Vec3 *) &d1.mUnk_04);
                    func_ov127_020a0050_inlineB((UnkStruct_02039208D *) c, (Vec3 *) &d1.mUnk_04);
                    data_ov127_020b8664[k].mUnk_13c = 1;
                    data_ov127_020b8664[l].mUnk_13c = 1;
                }
            }
        }
    }
}

void func_ov127_020a027c(void *a, s32 b) {
    s32 i;
    s32 j;
    s32 c;
    s32 d;
    s32 n = data_ov127_020b8660;
    data_ov127_020b8650 = b;
    data_ov127_020b8654 = a;
    data_ov127_020b8640 = n;
    data_ov127_020b865c = 0;
    for (i = 0; i < data_ov127_020b8660; i++) {
        if (i < 3) {
            data_ov127_020b8664[i].mUnk_14c = 0;
            data_ov127_020b8664[i].func_ov127_020a2f54(&data_ov127_020a746c[data_ov127_020b8650][i]);
            data_ov127_020b8664[i].func_ov127_020a0adc();
        } else {
            c = (s32) (func_0200e6a4() << 2) >> 12;
            d = (s32) (func_0200e6a4() << 2) >> 12;
            for (j = 0; j < i - 3; j++) {
                if (c == data_ov127_020b86d8[j]) {
                    c = (s32) (func_0200e6a4() << 2) >> 12;
                    j = 0;
                }
            }
            data_ov127_020b86d8[i - 3] = c;
            data_ov127_020b8664[i].mUnk_14c = 0;
            data_ov127_020b8664[i].func_ov127_020a2f54(&data_ov127_020a6e0c[c][d]);
            data_ov127_020b8664[i].func_ov127_020a0adc();
        }
    }
}

BOOL func_ov127_020a0414(UnkStruct_020a04a4 *a, s32 b) {
    s32 i;
    data_ov127_020b8634 = 0;
    data_ov127_020b8660 = b;
    data_ov127_020b8640 = b;
    data_ov127_020b8664 = a;
    data_ov127_020b8630 = 0;
    for (i = 0; i < data_ov127_020b8660; i++) {
        if (!data_ov127_020b8664[i].func_ov127_020a3128()) {
            return 0;
        }
    }
    return 1;
}

BOOL UnkStruct_020a04a4::func_ov127_020a04a4() {
    BOOL a = 0;
    BOOL b = mUnk_30 != data_ov127_020b1ba4;
    if (b) {
        BOOL c = 1;
        BOOL d = mUnk_30 != data_ov127_020b1bac;
        if (!d) {
            if (mUnk_140.mUnk_06 != 0) {
                c = 0;
            }
        }
        if (c) {
            a = 1;
        }
    }
    return a;
}

// non-matching: str r1, [r0, #8] copies use r0 loaded before strh fp, [r0, #20], not a pointer reloaded into r1 after
// it, in both blocks; blx r1 follows with no reload of r0; add r0, sp, #72 is the VEC_Mag argument, not add r0, sp, #68
// then add r0, r0, #4; size 0x274 vs 0x28c
void UnkStruct_020a04a4::func_ov127_020a0560() {
    UnkStruct_0209fd28 *p;
    s32 a;
    s32 i;
    s32 m;
    a = (s32) (((s64) mUnk_134 * 0x12000 + 0x800) >> 12);
    for (i = 0; i < data_ov127_020b8630; i++) {
        if (!data_ov127_020b8714[i]->func_v2()) {
            continue;
        }
        UnkStruct_02039208 d1 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(
            data_ov127_020b8714[i]->func_v0(), (Vec3 *) &mUnk_e4.mUnk_04);
        d1.mUnk_08 = d1.mUnk_08 - (a >> 1);
        if (d1.mUnk_08 < 0) {
            if (d1.mUnk_08 > -0x18000) {
                d1.mUnk_08 = 0;
            } else {
                d1.mUnk_08 = d1.mUnk_08 + 0x18000;
            }
        } else if (d1.mUnk_04 > 0x2000) {
            d1.mUnk_04 = d1.mUnk_04 - 0x2000;
        } else if (d1.mUnk_04 < -0x2000) {
            d1.mUnk_04 = d1.mUnk_04 + 0x2000;
        } else {
            d1.mUnk_04 = 0;
        }
        UnkStruct_02039208 d2 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(
            data_ov127_020b8714[i]->func_v1(), (Vec3 *) &mUnk_f4.mUnk_04);
        m = VEC_Mag(
            (Vec3 *) &((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&d1, (Vec3 *) &d2.mUnk_04)
                .mUnk_04);
        if (m <= a) {
            if (!func_020458b0((Unk02039208 *) &d1)) {
                data_ov127_020b8714[i]->mUnk_14 = 1;
                p = data_ov127_020b8714[i];
                p->mUnk_04.mUnk_04 = mUnk_e4.mUnk_04;
                p->mUnk_04.mUnk_08 = mUnk_e4.mUnk_08;
                p->mUnk_04.mUnk_0c = mUnk_e4.mUnk_0c;
                mUnk_150 = data_ov127_020b8714[i]->func_v3();
                func_ov127_020a0ec4();
            }
            UnkStruct_02039208 d4(0, 0x1000, 0);
            if (VEC_DotProduct((Vec3 *) &d4.mUnk_04, (Vec3 *) &d1.mUnk_04) > 0 && d2.mUnk_08 < 0) {
                data_ov127_020b8714[i]->mUnk_14 = 1;
                p = data_ov127_020b8714[i];
                p->mUnk_04.mUnk_04 = mUnk_e4.mUnk_04;
                p->mUnk_04.mUnk_08 = mUnk_e4.mUnk_08;
                p->mUnk_04.mUnk_0c = mUnk_e4.mUnk_0c;
                mUnk_150 = data_ov127_020b8714[i]->func_v3();
                func_ov127_020a0ec4();
                return;
            }
        }
    }
}

// non-matching: ldr r0, [pc, #652] follows adds r4, r4, r1, not before mov r1, #2048; str r1, [r0, #8] copies
// use r0 from before strh r1, [r0, #20], not one reloaded into r1 after it, and blx r1 has no reload of r0, in all
// three groups; add r0, sp, #76 is the VEC_Mag argument, not add r0, sp, #72, add r0, r0, #4; size 0x2d4 vs 0x2f0
void UnkStruct_020a04a4::func_ov127_020a07ec() {
    UnkStruct_0209fd28 *p;
    s32 j;
    s32 a;
    s32 i;
    s32 b;
    s32 m;
    a = (s32) (((s64) mUnk_134 * 0x12000 + 0x800) >> 12);
    b = a >> 1;
    for (i = 0; i < data_ov127_020b8630; i++) {
        if (func_0200eb10(data_020887f0) & 1) {
            j = i;
        } else {
            j = data_ov127_020b8630 - i - 1;
        }
        if (!data_ov127_020b8714[j]->func_v2()) {
            continue;
        }
        UnkStruct_02039208 d1 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(
            data_ov127_020b8714[j]->func_v0(), (Vec3 *) &mUnk_e4.mUnk_04);
        d1.mUnk_08 = d1.mUnk_08 - b;
        if (d1.mUnk_08 < 0) {
            if (d1.mUnk_08 > -0x18000) {
                d1.mUnk_08 = 0;
            } else {
                d1.mUnk_08 = d1.mUnk_08 + 0x18000;
            }
        } else if (d1.mUnk_04 > 0x2000) {
            d1.mUnk_04 = d1.mUnk_04 - 0x2000;
        } else if (d1.mUnk_04 < -0x2000) {
            d1.mUnk_04 = d1.mUnk_04 + 0x2000;
        } else {
            d1.mUnk_04 = 0;
        }
        UnkStruct_02039208 d2 = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045b90)(
            data_ov127_020b8714[j]->func_v1(), (Vec3 *) &mUnk_f4.mUnk_04);
        m = VEC_Mag(
            (Vec3 *) &((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&d1, (Vec3 *) &d2.mUnk_04)
                .mUnk_04);
        if (m <= a) {
            if (!func_020458b0((Unk02039208 *) &d1)) {
                data_ov127_020b8714[j]->mUnk_14 = 1;
                p = data_ov127_020b8714[j];
                p->mUnk_04.mUnk_04 = mUnk_e4.mUnk_04;
                p->mUnk_04.mUnk_08 = mUnk_e4.mUnk_08;
                p->mUnk_04.mUnk_0c = mUnk_e4.mUnk_0c;
                mUnk_150 = data_ov127_020b8714[j]->func_v3();
                func_ov127_020a0ec4();
                return;
            }
            UnkStruct_02039208 d4(0, 0x1000, 0);
            if (VEC_DotProduct((Vec3 *) &d4.mUnk_04, (Vec3 *) &d1.mUnk_04) > 0) {
                data_ov127_020b8714[j]->mUnk_14 = 1;
                p = data_ov127_020b8714[j];
                p->mUnk_04.mUnk_04 = mUnk_e4.mUnk_04;
                p->mUnk_04.mUnk_08 = mUnk_e4.mUnk_08;
                p->mUnk_04.mUnk_0c = mUnk_e4.mUnk_0c;
                mUnk_150 = data_ov127_020b8714[j]->func_v3();
                func_ov127_020a0ec4();
                return;
            }
            p = data_ov127_020b8714[j];
            p->mUnk_14 = 2;
            p->mUnk_04.mUnk_04 = mUnk_e4.mUnk_04;
            p->mUnk_04.mUnk_08 = mUnk_e4.mUnk_08;
            p->mUnk_04.mUnk_0c = mUnk_e4.mUnk_0c;
        }
    }
}

void UnkStruct_020a04a4::func_ov127_020a0adc() {
    func_02044814(&data_0208b6e8, mUnk_e4.mUnk_04, mUnk_e4.mUnk_08, mUnk_e4.mUnk_0c);
    func_02044888(&data_0208b6e8, mUnk_140.mUnk_06);
    mUnk_38.mUnk_60 = data_0208b6e8;
}

void UnkStruct_020a04a4::func_ov127_020a0b30() {
    if (mUnk_30 == data_ov127_020b1b9c) {
        return;
    }
    UnkStruct_02039208 t = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, s32)) func_02045b24)(&mUnk_124, mUnk_134);
    mUnk_38.func_v3((Vec3 *) &t.mUnk_04);
}

void UnkStruct_020a04a4::func_ov127_020a0bb0() {
    (this->*mUnk_30)();
    mUnk_c8.func_0201feb8();
    func_ov127_020a0adc();
}

void UnkStruct_020a04a4::func_ov127_020a0bf0() {}

void UnkStruct_020a04a4::func_ov127_020a0bf4() {
    mUnk_30 = data_ov127_020b1b6c;
}
