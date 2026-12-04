#include "ov130/code_02136540_ov130.h"
#include "ov130/code_021379dc_ov130.h"
#include "ov130/code_021226e0_ov130.h"
#include "ov130/code_021251b0_ov130.h"
#include "ov000/code_020b16a0.h"
#include "main/code_02023f80.h"
#include "main/code_02023f04.h"
#include "main/code_02012638.h"
#include "main/code_02003bf8.h"
#include "main/code_020017bc.h"
#include "main/code_020018ec.h"
#include "main/code_020132a0.h"
#include "main/code_0200da60.h"
#include "main/code_02007f70.h"
#include "main/code_0200a234.h"
#include "main/code_02013c00.h"
#include "main/unk_types.h"
#include "code_02044cc8.h"
#include "code_01ffc9dc.h"
#include "code_01ffc918.h"
#include "code_0206cf30.h"
#include "code_01ffc8a8.h"
#include "main/code_02010094.h"

static inline s32 func_ov130_021377e8_inline(s32 a, s32 b) {
    return (a * (s64) b + 0x800) >> 12;
}

const Unk021395d0 data_ov130_02137d2c = {0, 0, 0, 0x1000};
s32 data_ov130_021395cc = 5;
Unk021395d0 data_ov130_021395d0 = {0, 0, 0, 0x1000};
s32 data_ov130_0213b344;
s32 data_ov130_0213b340;
s32 data_ov130_0213b338;
s32 data_ov130_0213b348;
s32 data_ov130_0213b33c;
s32 data_ov130_0213b334;

void Unk021395d0::func_ov130_02137b44() {
    s64 v3;
    s64 a;
    s64 b;
    b = (s64) mUnk_00 * mUnk_00;
    v3 = (s64) mUnk_04 * mUnk_04;
    a = b;
    v3 = (s64) (a + v3);
    s32 v5 = mUnk_08;
    s32 v6 = mUnk_0c;
    v3 += (s64) v5 * v5;
    v3 += (s64) v6 * v6;
    s32 v1 = func_01ffc8a8((s32) (v3 >> 12));
    mUnk_00 = (s32) ((s64) v1 * mUnk_00 + 0x800 >> 12);
    mUnk_04 = (s32) ((s64) v1 * mUnk_04 + 0x800 >> 12);
    mUnk_08 = (s32) ((s64) v1 * mUnk_08 + 0x800 >> 12);
    mUnk_0c = (s32) ((s64) v1 * mUnk_0c + 0x800 >> 12);
}

void func_ov130_021379dc(Unk021395d0 *a, MtxFx43 *b) {
    s32 v1 = MUL_FIXED12_ROUNDED(a->mUnk_00, a->mUnk_00);
    s32 v2 = MUL_FIXED12_ROUNDED(a->mUnk_00, a->mUnk_04);
    s32 v3 = MUL_FIXED12_ROUNDED(a->mUnk_00, a->mUnk_08);
    s32 v4 = MUL_FIXED12_ROUNDED(a->mUnk_08, a->mUnk_08);
    s32 v5 = MUL_FIXED12_ROUNDED(a->mUnk_08, a->mUnk_04);
    s32 v6 = MUL_FIXED12_ROUNDED(a->mUnk_04, a->mUnk_04);
    s32 v7 = MUL_FIXED12_ROUNDED(a->mUnk_0c, a->mUnk_00);
    s32 v8 = MUL_FIXED12_ROUNDED(a->mUnk_0c, a->mUnk_04);
    s32 v9 = MUL_FIXED12_ROUNDED(a->mUnk_0c, a->mUnk_08);
    b->mAxes.mElements[0] = 0x1000 - ((v6 + v4) << 1);
    b->mAxes.mElements[1] = (v2 + v9) << 1;
    b->mAxes.mElements[2] = (v3 - v8) << 1;
    b->mAxes.mElements[3] = (v2 - v9) << 1;
    b->mAxes.mElements[4] = 0x1000 - ((v1 + v4) << 1);
    b->mAxes.mElements[5] = (v5 + v7) << 1;
    b->mAxes.mElements[6] = (v8 + v3) << 1;
    b->mAxes.mElements[7] = (v5 - v7) << 1;
    b->mAxes.mElements[8] = 0x1000 - ((v1 + v6) << 1);
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

void func_ov130_021379bc(Unk021395d0 *a, MtxFx43 *b) {
    func_ov130_021379dc(a, b);
    b->mRows[3].x = 0;
    b->mRows[3].y = 0;
    b->mRows[3].z = 0;
}

void Unk021395d0::func_ov130_021377e8(Unk021395d0 *b, Unk021395d0 *c) {
    s32 b0 = b->mUnk_00;
    s32 a0 = mUnk_00;
    s32 b3 = b->mUnk_0c;
    s32 b2 = b->mUnk_08;
    s32 a2 = mUnk_08;
    s32 a3 = mUnk_0c;
    s32 b1 = b->mUnk_04;
    s32 a1 = mUnk_04;
    c->mUnk_00 = MUL_FIXED12_ROUNDED(a1, b2) +
                 (func_ov130_021377e8_inline(a3, b0) + func_ov130_021377e8_inline(a0, b3)) -
                 MUL_FIXED12_ROUNDED(a2, b1);
    c->mUnk_04 = MUL_FIXED12_ROUNDED(a2, b0) + (MUL_FIXED12_ROUNDED(a3, b1) + func_ov130_021377e8_inline(a1, b3)) -
                 MUL_FIXED12_ROUNDED(a0, b2);
    c->mUnk_08 = MUL_FIXED12_ROUNDED(a0, b1) + (MUL_FIXED12_ROUNDED(a3, b2) + MUL_FIXED12_ROUNDED(a2, b3)) -
                 MUL_FIXED12_ROUNDED(a1, b0);
    c->mUnk_0c = MUL_FIXED12_ROUNDED(a3, b3) - MUL_FIXED12_ROUNDED(a0, b0) - MUL_FIXED12_ROUNDED(a1, b1) -
                 MUL_FIXED12_ROUNDED(a2, b2);
}

void Unk021395d0::func_ov130_021376f8(Unk021395d0 *b, s32 c, Unk021395d0 *d) {
    d->mUnk_00 = MUL_FIXED12_ROUNDED(mUnk_00, 0x1000 - c) + MUL_FIXED12_ROUNDED(b->mUnk_00, c);
    d->mUnk_04 = MUL_FIXED12_ROUNDED(mUnk_04, 0x1000 - c) + MUL_FIXED12_ROUNDED(b->mUnk_04, c);
    d->mUnk_08 = MUL_FIXED12_ROUNDED(mUnk_08, 0x1000 - c) + MUL_FIXED12_ROUNDED(b->mUnk_08, c);
    d->mUnk_0c = MUL_FIXED12_ROUNDED(mUnk_0c, 0x1000 - c) + MUL_FIXED12_ROUNDED(b->mUnk_0c, c);
}

void func_ov130_02137528(Unk021395d0 *a, UnkStruct_02039208 *b, UnkStruct_02039208 *c) {
    UnkStruct_02039208 v1;
    v1.x = c->x;
    v1.y = c->y;
    v1.z = c->z;
    UnkStruct_02039208 v2;
    v2.x = b->x;
    v2.y = b->y;
    v2.z = b->z;
    if (v1.func_020458b0() != 0 && v2.func_020458b0() != 0) {
        s32 s = FX_Sqrt((VEC_DotProduct((Vec3 *) ((u8 *) &v2 + 4), &v1) + 0x1000) << 1);
        UnkStruct_02039208 v3(v1.x, v1.y, v1.z);
        v1 = v1.func_02045958(&v2, &v3);
        s32 v4 = s < 0 ? -s : s;
        if (v4 > 4) {
            s32 v5 = func_01ffc9c0(0x1000, s);
            a->mUnk_00 = MUL_FIXED12_ROUNDED(v1.x, v5);
            a->mUnk_04 = MUL_FIXED12_ROUNDED(v1.y, v5);
            a->mUnk_08 = MUL_FIXED12_ROUNDED(v1.z, v5);
            a->mUnk_0c = s >> 1;
        } else {
            *a = data_ov130_02137d2c;
        }
    } else {
        *a = data_ov130_02137d2c;
    }
}

void func_ov130_02137518(u32 a) {
    data_ov130_0213b344 = a;
}

s32 func_ov130_02137508(void) {
    return data_ov130_0213b344;
}

void func_ov130_021374f8(s32 a) {
    data_ov130_0213b340 = a;
}

s32 func_ov130_021374e8(void) {
    return data_ov130_0213b340;
}

void func_ov130_021374d8(u8 a) {
    data_ov130_0213b33c = a;
}

s32 func_ov130_021374c8(void) {
    return data_ov130_0213b33c;
}

u8 func_ov130_021374a0(void) {
    return data_ov130_0213b33c == data_020887f0;
}

void func_ov130_02137490(s32 a) {
    data_ov130_0213b338 = a;
}

s32 func_ov130_02137480(void) {
    return data_ov130_0213b338;
}

void func_ov130_02137470(s32 a) {
    data_ov130_021395cc = a;
}

s32 func_ov130_02137460(void) {
    return data_ov130_021395cc;
}

void func_ov130_02137450(s32 a) {
    data_ov130_0213b334 = a;
}

s32 func_ov130_02137440(void) {
    return data_ov130_0213b334;
}

void func_ov130_02137430(s32 a) {
    data_ov130_0213b348 = a;
}

s32 func_ov130_02137420(void) {
    return data_ov130_0213b348;
}
