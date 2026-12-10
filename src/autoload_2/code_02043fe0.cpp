#include "autoload_2/code_02043fe0.h"
#include "autoload_2/code_02045760.h"
#include "code_01ffc968.h"
#include "main/code_020a0edc.h"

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

TouchPoint TouchPoint::ComputeDifference(TouchPoint *other) {
    return TouchPoint(mPosX - other->mPosX, mPosY - other->mPosY);
}

s32 Vector::ApproachTarget(Vector *target, s32 fraction, s32 maxLength, s32 minLength) {
    Vector offset;

    if (IsNotEqualTo((Vec3 *) &target->x)) {
        offset = ComputeVectorDifference(*this, *target);
        s32 distance = func_02043e30_inline(offset);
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

s32 PlaneVector::ApproachTarget(PlaneVector *target, s32 fraction, s32 maxLength, s32 minLength) {
    PlaneVector offset;

    if (IsNotEqualTo(&target->mX)) {
        offset = ComputePairDifference(this, &target->mX);
        s32 distance = ComputeLength(offset);
        if (distance < minLength) {
            mX = target->mX;
            mY = target->mY;
        } else {
            s32 length = (s32) (((s64) distance * fraction + 0x800) >> 12);
            offset.MultiplyInPlace(fraction);
            if (length != 0) {
                if (length > maxLength) {
                    offset.MultiplyInPlace(FX_Div(maxLength, length));
                } else if (length < minLength) {
                    offset.MultiplyInPlace(FX_Div(minLength, length));
                }
                mX -= offset.mX;
                mY -= offset.mY;
            } else {
                mX = target->mX;
                mY = target->mY;
            }
        }
    }
    return ComputeDistanceTo(&target->mX);
}
