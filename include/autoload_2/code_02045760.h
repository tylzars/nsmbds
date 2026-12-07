#pragma once

#include "types.h"
#include "main/code_020030d8.h"
#include "main/code_0200a234.h"

s32 ComputeSquareRoot(u64 a);
PlaneVector ComputePairDifference(PlaneVector *a, s32 *b);
Vector ComputeVectorSum(const Vector &a, const Vec3 &b);
Vector ComputeVectorDifference(const Vector &a, const Vec3 &b);
