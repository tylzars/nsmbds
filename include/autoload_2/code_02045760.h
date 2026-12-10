#pragma once

#include "types.h"
#include "main/code_020030d8.h"
#include "main/code_0200a234.h"

s32 ComputeSquareRoot(u64 value);
PlaneVector ComputePairDifference(PlaneVector *vector, s32 *subtrahend);
Vector ComputeVectorSum(const Vector &vector, const Vec3 &addend);
Vector ComputeVectorDifference(const Vector &vector, const Vec3 &subtrahend);
