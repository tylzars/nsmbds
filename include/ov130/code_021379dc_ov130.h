#pragma once

#include "types.h"

struct MtxFx43;
struct Quaternion;

void WriteRotationMatrix(Quaternion *quat, MtxFx43 *matrix);
