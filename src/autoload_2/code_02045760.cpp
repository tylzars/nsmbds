#include "autoload_2/code_02045760.h"
#include "main/code_02019c88.h"
#include "registers.h"
#include "code_01ffc968.h"
#include "main/code_020a0edc.h"

extern const s16 data_02080304[];

#define FX12_MUL(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

s32 ComputeSquareRoot(u64 a) {
    reg_CP_SQRTCNT = 1;
    reg_CP_SQRT_PARAM = a << 2;
    while (reg_CP_SQRTCNT & REG_CP_SQRTCNT_BUSY_MASK) {
    }
    return ((s32) reg_CP_SQRT_RESULT + 1) >> 1;
}

PlaneVector PlaneVector::ComputeSum(s32 *b) {
    return PlaneVector(mX + b[0], mY + b[1]);
}

PlaneVector ComputePairDifference(PlaneVector *a, s32 *b) {
    return PlaneVector(a->mX - b[0], a->mY - b[1]);
}

PlaneVector PlaneVector::ComputeMultiplied(s32 b) {
    return PlaneVector(FX12_MUL(mX, b), FX12_MUL(mY, b));
}

void PlaneVector::MultiplyInPlace(s32 b) {
    mX = FX12_MUL(mX, b);
    mY = FX12_MUL(mY, b);
}

PlaneVector PlaneVector::ComputeDivided(s32 b) {
    s32 d;
    s32 e;

    if (b == 0) {
        if (mX > 0) {
            d = 0x7fffffff;
        } else if (mX < 0) {
            d = 0x80000000;
        } else {
            d = 0;
        }
        if (mY > 0) {
            e = 0x7fffffff;
        } else if (mY < 0) {
            e = 0x80000000;
        } else {
            e = 0;
        }
    } else {
        d = FX_Div(mX, b);
        e = FX_Div(mY, b);
    }
    return PlaneVector(d, e);
}

BOOL PlaneVector::IsEqualTo(s32 *b) {
    if (mX == b[0] && mY == b[1]) {
        return 1;
    }
    return 0;
}

BOOL PlaneVector::IsNotEqualTo(s32 *b) {
    if (mX != b[0] || mY != b[1]) {
        return 1;
    }
    return 0;
}

s32 PlaneVector::ComputeLength() {
    s32 b;
    s32 c = mX;
    b = mY;
    return ComputeSquareRoot((s64) c * c + (s64) b * b);
}

s32 PlaneVector::ComputeDistanceTo(s32 *b) {
    s64 c = (s64) (mX - b[0]) * (mX - b[0]);

    c += (s64) (mY - b[1]) * (mY - b[1]);
    return ComputeSquareRoot(c);
}

s64 PlaneVector::ComputeLengthSquared() {
    s64 b = (s64) mX * mX;

    b += (s64) mY * mY;
    return b >> 12;
}

s32 PlaneVector::ComputeCrossProduct(s32 *b) {
    return FX12_MUL(mX, b[1]) - FX12_MUL(mY, b[0]);
}

PlaneVector PlaneVector::Normalize() {
    s32 c = ComputeLength();

    mX = FX_Div(mX, c);
    mY = FX_Div(mY, c);
    return *this;
}

BOOL PlaneVector::TryNormalize() {
    if (mX == 0 && mY == 0) {
        return 0;
    }
    Normalize();
    return 1;
}

void PlaneVector::Rotate(s16 b) {
    s32 h = ((u16) b >> 4) * 2;
    s32 d = data_02080304[h];
    s32 e = data_02080304[h + 1];
    s32 f = mY;
    s32 g = mX;

    mX = FX12_MUL(e, g) - FX12_MUL(d, f);
    mY = FX12_MUL(d, g) + FX12_MUL(e, f);
}

Vector ComputeVectorSum(Vector *a, Vec3 *b) {
    return Vector(a->x + b->x, a->y + b->y, a->z + b->z);
}

Vector ComputeVectorDifference(Vector *a, Vec3 *b) {
    return Vector(a->x - b->x, a->y - b->y, a->z - b->z);
}

Vector Vector::ComputeMultiplied(s32 b) {
    return Vector(FX12_MUL(x, b), FX12_MUL(y, b), FX12_MUL(z, b));
}

void Vector::MultiplyInPlace(s32 b) {
    x = FX12_MUL(x, b);
    y = FX12_MUL(y, b);
    z = FX12_MUL(z, b);
}

BOOL Vector::IsEqualTo(Vec3 *b) {
    if (x == b->x && y == b->y && z == b->z) {
        return 1;
    }
    return 0;
}

BOOL Vector::IsNotEqualTo(Vec3 *b) {
    if (x != b->x || y != b->y || z != b->z) {
        return 1;
    }
    return 0;
}

s32 Vector::ComputeDistanceTo(Vec3 *b) {
    s64 c = (s64) (x - b->x) * (x - b->x);

    c += (s64) (y - b->y) * (y - b->y);
    c += (s64) (z - b->z) * (z - b->z);
    return ComputeSquareRoot(c);
}

Vector Vector::ComputeCrossProduct(const Vec3 &b) {
    Vec3 d;

    VEC_CrossProduct(this, &b, &d);
    return Vector(d);
}

Vector Vector::SetToCrossProduct(Vec3 *b, Vec3 *c) {
    VEC_CrossProduct(b, c, this);
    return *this;
}

Vector Vector::Normalize() {
    VEC_Normalize(this, this);
    return *this;
}

BOOL Vector::TryNormalize() {
    if (x == 0 && y == 0 && z == 0) {
        return 0;
    }
    Normalize();
    return 1;
}

void Vector::RotateYZ(s32 b) {
    s32 i;
    s32 sn;
    s32 cs;
    s32 y;
    s32 z;

    i = (u16) b >> 4;
    sn = data_02080304[i * 2];
    cs = data_02080304[i * 2 + 1];
    y = this->y;
    z = this->z;
    this->y = FX12_MUL(cs, y) - FX12_MUL(sn, z);
    this->z = FX12_MUL(sn, y) + FX12_MUL(cs, z);
}

void Vector::RotateXZ(s32 b) {
    s32 i;
    s32 sn;
    s32 cs;
    s32 x;
    s32 z;

    i = (u16) b >> 4;
    sn = data_02080304[i * 2];
    cs = data_02080304[i * 2 + 1];
    x = this->x;
    z = this->z;
    this->x = FX12_MUL(cs, x) + FX12_MUL(sn, z);
    this->z = FX12_MUL(cs, z) - FX12_MUL(sn, x);
}

UnkStruct_020030d8 data_0208b764(0, 0);
