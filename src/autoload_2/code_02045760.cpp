#include "autoload_2/code_02045760.h"
#include "main/code_02019c88.h"
#include "registers.h"
#include "code_01ffc968.h"
#include "main/code_020a0edc.h"
#include "autoload_2/data_02080304.h"
#include "fixed12.h"

s32 ComputeSquareRoot(u64 a) {
    reg_CP_SQRTCNT = 1;
    reg_CP_SQRT_PARAM = a << 2;
    while (reg_CP_SQRTCNT & REG_CP_SQRTCNT_BUSY_MASK) {
    }
    return ((s32) reg_CP_SQRT_RESULT + 1) >> 1;
}

PlaneVector ComputeSum(PlaneVector &a, s32 *b) {
    return PlaneVector(a.mX + b[0], a.mY + b[1]);
}

PlaneVector ComputePairDifference(PlaneVector *a, s32 *b) {
    return PlaneVector(a->mX - b[0], a->mY - b[1]);
}

PlaneVector PlaneVector::ComputeMultiplied(s32 b) {
    return PlaneVector(MUL_FIXED12_ROUNDED(mX, b), MUL_FIXED12_ROUNDED(mY, b));
}

void PlaneVector::MultiplyInPlace(s32 b) {
    mX = MUL_FIXED12_ROUNDED(mX, b);
    mY = MUL_FIXED12_ROUNDED(mY, b);
}

PlaneVector ComputeDivided(PlaneVector &a, s32 b) {
    s32 d;
    s32 e;

    if (b == 0) {
        if (a.mX > 0) {
            d = 0x7fffffff;
        } else if (a.mX < 0) {
            d = 0x80000000;
        } else {
            d = 0;
        }
        if (a.mY > 0) {
            e = 0x7fffffff;
        } else if (a.mY < 0) {
            e = 0x80000000;
        } else {
            e = 0;
        }
    } else {
        d = FX_Div(a.mX, b);
        e = FX_Div(a.mY, b);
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

s32 ComputeLength(const PlaneVector &a) {
    s32 b;
    s32 c = a.mX;
    b = a.mY;
    return ComputeSquareRoot((s64) c * c + (s64) b * b);
}

s32 PlaneVector::ComputeDistanceTo(s32 *b) {
    s64 c = (s64) (mX - b[0]) * (mX - b[0]);

    c += (s64) (mY - b[1]) * (mY - b[1]);
    return ComputeSquareRoot(c);
}

s64 ComputeLengthSquared(const PlaneVector &a) {
    s64 b = (s64) a.mX * a.mX;

    b += (s64) a.mY * a.mY;
    return b >> 12;
}

s32 PlaneVector::ComputeCrossProduct(s32 *b) {
    return MUL_FIXED12_ROUNDED(mX, b[1]) - MUL_FIXED12_ROUNDED(mY, b[0]);
}

PlaneVector PlaneVector::Normalize() {
    s32 c = ComputeLength(*this);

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

void Rotate(PlaneVector &a, s16 b) {
    s32 h = ((u16) b >> 4) * 2;
    s32 d = data_02080304[h];
    s32 e = data_02080304[h + 1];
    s32 f = a.mY;
    s32 g = a.mX;

    a.mX = MUL_FIXED12_ROUNDED(e, g) - MUL_FIXED12_ROUNDED(d, f);
    a.mY = MUL_FIXED12_ROUNDED(d, g) + MUL_FIXED12_ROUNDED(e, f);
}

Vector ComputeVectorSum(const Vector &a, const Vec3 &b) {
    return Vector(a.x + b.x, a.y + b.y, a.z + b.z);
}

Vector ComputeVectorDifference(const Vector &a, const Vec3 &b) {
    return Vector(a.x - b.x, a.y - b.y, a.z - b.z);
}

Vector Vector::ComputeMultiplied(s32 b) {
    return Vector(MUL_FIXED12_ROUNDED(x, b), MUL_FIXED12_ROUNDED(y, b), MUL_FIXED12_ROUNDED(z, b));
}

void Vector::MultiplyInPlace(s32 b) {
    x = MUL_FIXED12_ROUNDED(x, b);
    y = MUL_FIXED12_ROUNDED(y, b);
    z = MUL_FIXED12_ROUNDED(z, b);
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

Vector SetToCrossProduct(Vector &a, Vec3 *b, Vec3 *c) {
    VEC_CrossProduct(b, c, &a);
    return a;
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

void RotateYZ(Vector &a, s32 b) {
    s32 i;
    s32 sn;
    s32 cs;
    s32 y;
    s32 z;

    i = (u16) b >> 4;
    sn = data_02080304[i * 2];
    cs = data_02080304[i * 2 + 1];
    y = a.y;
    z = a.z;
    a.y = MUL_FIXED12_ROUNDED(cs, y) - MUL_FIXED12_ROUNDED(sn, z);
    a.z = MUL_FIXED12_ROUNDED(sn, y) + MUL_FIXED12_ROUNDED(cs, z);
}

void RotateXZ(Vector &a, s32 b) {
    s32 i;
    s32 sn;
    s32 cs;
    s32 x;
    s32 z;

    i = (u16) b >> 4;
    sn = data_02080304[i * 2];
    cs = data_02080304[i * 2 + 1];
    x = a.x;
    z = a.z;
    a.x = MUL_FIXED12_ROUNDED(cs, x) + MUL_FIXED12_ROUNDED(sn, z);
    a.z = MUL_FIXED12_ROUNDED(cs, z) - MUL_FIXED12_ROUNDED(sn, x);
}

UnkStruct_020030d8 data_0208b764(0, 0);
