#pragma once

#include "types.h"

struct MtxFx43;
struct Quaternion;
class Vector;

void WriteQuaternionBetweenVectors(Quaternion *quat, Vector *firstVector, Vector *secondVector);
void WriteRotationMatrixAtOrigin(Quaternion *quat, MtxFx43 *matrix);
