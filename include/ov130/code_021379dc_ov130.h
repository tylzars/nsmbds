#pragma once

#include "types.h"

struct MtxFx43;
struct Quaternion;

void WriteRotationMatrix(Quaternion *a, MtxFx43 *b);
