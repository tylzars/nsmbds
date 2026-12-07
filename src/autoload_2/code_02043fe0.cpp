#include "autoload_2/code_02043fe0.h"
#include "autoload_2/code_02045760.h"
#include "code_01ffc968.h"

inline Vector::Vector() {}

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

Unk02044280 Unk02044280::ComputeDifference(Unk02044280 *c) {
    return Unk02044280(mUnk_00 - c->mUnk_00, mUnk_02 - c->mUnk_02);
}

s32 Vector::ApproachTarget(Vector *target, s32 fraction, s32 maxLength, s32 minLength) {
    Vector offset;

    if (IsNotEqualTo((Vec3 *) &target->x)) {
        offset = ComputeVectorDifference(this, (Vec3 *) &target->x);
        s32 distance = offset.func_02043e30_inline();
        if (distance < minLength) {
            x = target->x;
            y = target->y;
            z = target->z;
        } else {
            s32 length = (s32) (((s64) distance * fraction + 0x800) >> 12);
            offset.MultiplyInPlace(fraction);
            if (length != 0) {
                if (length > maxLength) {
                    offset.MultiplyInPlace(FX_Div(maxLength, length));
                } else if (length < minLength) {
                    offset.MultiplyInPlace(FX_Div(minLength, length));
                }
                VEC_Subtract(this, &offset, this);
            } else {
                x = target->x;
                y = target->y;
                z = target->z;
            }
        }
    }
    return ComputeDistanceTo((Vec3 *) &target->x);
}

s32 PlaneVector::ApproachTarget(PlaneVector *b, s32 c, s32 d, s32 e) {
    PlaneVector f;

    if (IsNotEqualTo(&b->mX)) {
        f = ComputePairDifference(this, &b->mX);
        s32 h = f.ComputeLength();
        if (h < e) {
            mX = b->mX;
            mY = b->mY;
        } else {
            s32 i = (s32) (((s64) h * c + 0x800) >> 12);
            f.MultiplyInPlace(c);
            if (i != 0) {
                if (i > d) {
                    f.MultiplyInPlace(FX_Div(d, i));
                } else if (i < e) {
                    f.MultiplyInPlace(FX_Div(e, i));
                }
                mX -= f.mX;
                mY -= f.mY;
            } else {
                mX = b->mX;
                mY = b->mY;
            }
        }
    }
    return ComputeDistanceTo(&b->mX);
}
