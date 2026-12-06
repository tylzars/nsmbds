#include "autoload_2/code_02043fe0.h"
#include "autoload_2/code_02045760.h"
#include "code_01ffc968.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

u32 AdvanceRandomState(u32 *state) {
    u32 seed;
    u32 increment;
    u32 multiplier;

    seed = *state;
    multiplier = 0x19660d;
    increment = 0x3c6ef35f;
    asm {
        umull seed, multiplier, seed, multiplier
        adds increment, increment, seed
        adc multiplier, multiplier, increment
    }
    *state = multiplier;
    return multiplier;
}

Unk02044280 Unk02044280::func_02044280(Unk02044280 *c) {
    return Unk02044280(mUnk_00 - c->mUnk_00, mUnk_02 - c->mUnk_02);
}

s32 UnkStruct_02039208::ApproachTarget(UnkStruct_02039208 *target, s32 fraction, s32 maxLength, s32 minLength) {
    UnkStruct_02039208 offset;

    if (func_02045a40((Vec3 *) &target->x)) {
        offset = func_02045b90(this, (Vec3 *) &target->x);
        s32 distance = VEC_Mag((Vec3 *) ((u8 *) &offset + 4));
        if (distance < minLength) {
            x = target->x;
            y = target->y;
            z = target->z;
        } else {
            s32 length = (s32) (((s64) distance * fraction + 0x800) >> 12);
            offset.func_02045abc(fraction);
            if (length != 0) {
                if (length > maxLength) {
                    offset.func_02045abc(FX_Div(maxLength, length));
                } else if (length < minLength) {
                    offset.func_02045abc(FX_Div(minLength, length));
                }
                VEC_Subtract(this, &offset, this);
            } else {
                x = target->x;
                y = target->y;
                z = target->z;
            }
        }
    }
    return func_020459fc((Vec3 *) &target->x);
}

s32 UnkStruct_020391e8::ApproachTarget(UnkStruct_020391e8 *b, s32 c, s32 d, s32 e) {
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
                    f.func_02045f14(FX_Div(d, i));
                } else if (i < e) {
                    f.func_02045f14(FX_Div(e, i));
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
