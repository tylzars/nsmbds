#pragma once

#include "types.h"

struct MtxFx43;
struct Quaternion;
class UnkStruct_02039208;

void WriteQuaternionBetweenVectors(Quaternion *a, UnkStruct_02039208 *b, UnkStruct_02039208 *c);
void WriteRotationMatrixAtOrigin(Quaternion *a, MtxFx43 *b);
