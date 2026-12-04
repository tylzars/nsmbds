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

Unk02044280 Unk02044280::func_02044280(Unk02044280 *c) {
    return Unk02044280(mUnk_00 - c->mUnk_00, mUnk_02 - c->mUnk_02);
}

s32 UnkStruct_02039208::func_02044120(UnkStruct_02039208 *b, s32 c, s32 d, s32 e) {
    UnkStruct_02039208 f;

    if (func_02045a40((Vec3 *) &b->x)) {
        f = func_02045b90(this, (Vec3 *) &b->x);
        s32 h = VEC_Mag((Vec3 *) ((u8 *) &f + 4));
        if (h < e) {
            x = b->x;
            y = b->y;
            z = b->z;
        } else {
            s32 i = (s32) (((s64) h * c + 0x800) >> 12);
            f.func_02045abc(c);
            if (i != 0) {
                if (i > d) {
                    f.func_02045abc(func_01ffc9c0(d, i));
                } else if (i < e) {
                    f.func_02045abc(func_01ffc9c0(e, i));
                }
                VEC_Subtract(this, &f, this);
            } else {
                x = b->x;
                y = b->y;
                z = b->z;
            }
        }
    }
    return func_020459fc((Vec3 *) &b->x);
}

s32 UnkStruct_020391e8::func_02043fe0(UnkStruct_020391e8 *b, s32 c, s32 d, s32 e) {
    UnkStruct_020391e8 f;

    if (func_02045e2c(&b->mUnk_04)) {
        f = func_02045fb8(this, &b->mUnk_04);
        s32 h = f.func_02045e10();
        if (h < e) {
            mUnk_04 = b->mUnk_04;
            mUnk_08 = b->mUnk_08;
        } else {
            s32 i = (s32) (((s64) h * c + 0x800) >> 12);
            f.func_02045f14(c);
            if (i != 0) {
                if (i > d) {
                    f.func_02045f14(func_01ffc9c0(d, i));
                } else if (i < e) {
                    f.func_02045f14(func_01ffc9c0(e, i));
                }
                mUnk_04 -= f.mUnk_04;
                mUnk_08 -= f.mUnk_08;
            } else {
                mUnk_04 = b->mUnk_04;
                mUnk_08 = b->mUnk_08;
            }
        }
    }
    return func_02045ddc(&b->mUnk_04);
}
