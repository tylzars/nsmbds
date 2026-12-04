#include "autoload_2/code_02043fe0.h"
#include "autoload_2/code_02045760.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

u32 func_020442b0(u32 *a) {
    u32 v;
    u32 c;
    u32 m;

    v = *a;
    m = 0x19660d;
    c = 0x3c6ef35f;
    // 64 bit product of v and m into m:v, then the low half plus c added to the high half with its carry
    asm {
        umull v, m, v, m
        adds c, c, v
        adc m, m, c
    }
    *a = m;
    return m;
}

Unk02044280 func_02044280(Unk02044280 *b, Unk02044280 *c) {
    return Unk02044280(b->mUnk_00 - c->mUnk_00, b->mUnk_02 - c->mUnk_02);
}

s32 func_02044120(UnkStruct_02039208 *a, UnkStruct_02039208 *b, s32 c, s32 d, s32 e) {
    UnkStruct_02039208 f;

    if (func_02045a40(a, (Vec3 *) &b->x)) {
        f = func_02045b90(a, (Vec3 *) &b->x);
        s32 h = VEC_Mag((Vec3 *) ((u8 *) &f + 4));
        if (h < e) {
            a->x = b->x;
            a->y = b->y;
            a->z = b->z;
        } else {
            s32 i = (s32) (((s64) h * c + 0x800) >> 12);
            func_02045abc(&f, c);
            if (i != 0) {
                if (i > d) {
                    func_02045abc(&f, func_01ffc9c0(d, i));
                } else if (i < e) {
                    func_02045abc(&f, func_01ffc9c0(e, i));
                }
                VEC_Subtract(a, &f, a);
            } else {
                a->x = b->x;
                a->y = b->y;
                a->z = b->z;
            }
        }
    }
    return func_020459fc(a, (Vec3 *) &b->x);
}

s32 func_02043fe0(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b, s32 c, s32 d, s32 e) {
    UnkStruct_020391e8 f;

    if (func_02045e2c(a, &b->mUnk_04)) {
        f = func_02045fb8(a, &b->mUnk_04);
        s32 h = func_02045e10(&f);
        if (h < e) {
            a->mUnk_04 = b->mUnk_04;
            a->mUnk_08 = b->mUnk_08;
        } else {
            s32 i = (s32) (((s64) h * c + 0x800) >> 12);
            func_02045f14(&f, c);
            if (i != 0) {
                if (i > d) {
                    func_02045f14(&f, func_01ffc9c0(d, i));
                } else if (i < e) {
                    func_02045f14(&f, func_01ffc9c0(e, i));
                }
                a->mUnk_04 -= f.mUnk_04;
                a->mUnk_08 -= f.mUnk_08;
            } else {
                a->mUnk_04 = b->mUnk_04;
                a->mUnk_08 = b->mUnk_08;
            }
        }
    }
    return func_02045ddc(a, &b->mUnk_04);
}
