#pragma once

#include "types.h"

struct MtxFx43;
struct Quaternion;
class Vector;

void WriteQuaternionBetweenVectors(Quaternion *a, Vector *b, Vector *c);
void WriteRotationMatrixAtOrigin(Quaternion *a, MtxFx43 *b);
