#include "autoload_2/code_02045760.h"
#include "main/code_02019c88.h"
#include "registers.h"
#include "code_01ffc968.h"
#include "main/code_020a0edc.h"
#include "autoload_2/data_02080304.h"
#include "fixed12.h"

s32 ComputeSquareRoot(u64 value) {
    reg_CP_SQRTCNT = 1;
    reg_CP_SQRT_PARAM = value << 2;
    while (reg_CP_SQRTCNT & REG_CP_SQRTCNT_BUSY_MASK) {
    }
    return ((s32) reg_CP_SQRT_RESULT + 1) >> 1;
}

PlaneVector ComputeSum(PlaneVector &vector, s32 *addend) {
    return PlaneVector(vector.mX + addend[0], vector.mY + addend[1]);
}

PlaneVector ComputePairDifference(PlaneVector *vector, s32 *subtrahend) {
    return PlaneVector(vector->mX - subtrahend[0], vector->mY - subtrahend[1]);
}

PlaneVector PlaneVector::ComputeMultiplied(s32 factor) {
    return PlaneVector(MUL_FIXED12_ROUNDED(mX, factor), MUL_FIXED12_ROUNDED(mY, factor));
}

void PlaneVector::MultiplyInPlace(s32 factor) {
    mX = MUL_FIXED12_ROUNDED(mX, factor);
    mY = MUL_FIXED12_ROUNDED(mY, factor);
}

PlaneVector ComputeDivided(PlaneVector &vector, s32 denom) {
    s32 resultX;
    s32 resultY;

    if (denom == 0) {
        if (vector.mX > 0) {
            resultX = 0x7fffffff;
        } else if (vector.mX < 0) {
            resultX = 0x80000000;
        } else {
            resultX = 0;
        }
        if (vector.mY > 0) {
            resultY = 0x7fffffff;
        } else if (vector.mY < 0) {
            resultY = 0x80000000;
        } else {
            resultY = 0;
        }
    } else {
        resultX = FX_Div(vector.mX, denom);
        resultY = FX_Div(vector.mY, denom);
    }
    return PlaneVector(resultX, resultY);
}

BOOL PlaneVector::IsEqualTo(s32 *other) {
    if (mX == other[0] && mY == other[1]) {
        return TRUE;
    }
    return FALSE;
}

BOOL PlaneVector::IsNotEqualTo(s32 *other) {
    if (mX != other[0] || mY != other[1]) {
        return TRUE;
    }
    return FALSE;
}

s32 ComputeLength(const PlaneVector &vector) {
    s32 componentY;
    s32 componentX = vector.mX;
    componentY = vector.mY;
    return ComputeSquareRoot((s64) componentX * componentX + (s64) componentY * componentY);
}

s32 PlaneVector::ComputeDistanceTo(s32 *other) {
    s64 sumOfSquares = (s64) (mX - other[0]) * (mX - other[0]);

    sumOfSquares += (s64) (mY - other[1]) * (mY - other[1]);
    return ComputeSquareRoot(sumOfSquares);
}

s64 ComputeLengthSquared(const PlaneVector &vector) {
    s64 sumOfSquares = (s64) vector.mX * vector.mX;

    sumOfSquares += (s64) vector.mY * vector.mY;
    return sumOfSquares >> 12;
}

s32 PlaneVector::ComputeCrossProduct(s32 *other) {
    return MUL_FIXED12_ROUNDED(mX, other[1]) - MUL_FIXED12_ROUNDED(mY, other[0]);
}

PlaneVector PlaneVector::Normalize() {
    s32 length = ComputeLength(*this);

    mX = FX_Div(mX, length);
    mY = FX_Div(mY, length);
    return *this;
}

BOOL PlaneVector::TryNormalize() {
    if (mX == 0 && mY == 0) {
        return FALSE;
    }
    Normalize();
    return TRUE;
}

void Rotate(PlaneVector &vector, s16 angle) {
    s32 tableIndex = ((u16) angle >> 4) * 2;
    s32 sine = data_02080304[tableIndex];
    s32 cosine = data_02080304[tableIndex + 1];
    s32 originalY = vector.mY;
    s32 originalX = vector.mX;

    vector.mX = MUL_FIXED12_ROUNDED(cosine, originalX) - MUL_FIXED12_ROUNDED(sine, originalY);
    vector.mY = MUL_FIXED12_ROUNDED(sine, originalX) + MUL_FIXED12_ROUNDED(cosine, originalY);
}

Vector ComputeVectorSum(const Vector &vector, const Vec3 &addend) {
    return Vector(vector.x + addend.x, vector.y + addend.y, vector.z + addend.z);
}

Vector ComputeVectorDifference(const Vector &vector, const Vec3 &subtrahend) {
    return Vector(vector.x - subtrahend.x, vector.y - subtrahend.y, vector.z - subtrahend.z);
}

Vector Vector::ComputeMultiplied(s32 factor) {
    return Vector(MUL_FIXED12_ROUNDED(x, factor), MUL_FIXED12_ROUNDED(y, factor), MUL_FIXED12_ROUNDED(z, factor));
}

void Vector::MultiplyInPlace(s32 factor) {
    x = MUL_FIXED12_ROUNDED(x, factor);
    y = MUL_FIXED12_ROUNDED(y, factor);
    z = MUL_FIXED12_ROUNDED(z, factor);
}

BOOL Vector::IsEqualTo(Vec3 *other) {
    if (x == other->x && y == other->y && z == other->z) {
        return TRUE;
    }
    return FALSE;
}

BOOL Vector::IsNotEqualTo(Vec3 *other) {
    if (x != other->x || y != other->y || z != other->z) {
        return TRUE;
    }
    return FALSE;
}

s32 Vector::ComputeDistanceTo(Vec3 *other) {
    s64 sumOfSquares = (s64) (x - other->x) * (x - other->x);

    sumOfSquares += (s64) (y - other->y) * (y - other->y);
    sumOfSquares += (s64) (z - other->z) * (z - other->z);
    return ComputeSquareRoot(sumOfSquares);
}

Vector Vector::ComputeCrossProduct(const Vec3 &other) {
    Vec3 crossProduct;

    VEC_CrossProduct(this, &other, &crossProduct);
    return Vector(crossProduct);
}

Vector SetToCrossProduct(Vector &out, Vec3 *firstVec, Vec3 *secondVec) {
    VEC_CrossProduct(firstVec, secondVec, &out);
    return out;
}

Vector Vector::Normalize() {
    VEC_Normalize(this, this);
    return *this;
}

BOOL Vector::TryNormalize() {
    if (x == 0 && y == 0 && z == 0) {
        return FALSE;
    }
    Normalize();
    return TRUE;
}

void RotateYZ(Vector &vector, s32 angle) {
    s32 i;
    s32 sn;
    s32 cs;
    s32 y;
    s32 z;

    i = (u16) angle >> 4;
    sn = data_02080304[i * 2];
    cs = data_02080304[i * 2 + 1];
    y = vector.y;
    z = vector.z;
    vector.y = MUL_FIXED12_ROUNDED(cs, y) - MUL_FIXED12_ROUNDED(sn, z);
    vector.z = MUL_FIXED12_ROUNDED(sn, y) + MUL_FIXED12_ROUNDED(cs, z);
}

void RotateXZ(Vector &vector, s32 angle) {
    s32 i;
    s32 sn;
    s32 cs;
    s32 x;
    s32 z;

    i = (u16) angle >> 4;
    sn = data_02080304[i * 2];
    cs = data_02080304[i * 2 + 1];
    x = vector.x;
    z = vector.z;
    vector.x = MUL_FIXED12_ROUNDED(cs, x) + MUL_FIXED12_ROUNDED(sn, z);
    vector.z = MUL_FIXED12_ROUNDED(cs, z) - MUL_FIXED12_ROUNDED(sn, x);
}

PlaneVector data_0208b764(0, 0);
