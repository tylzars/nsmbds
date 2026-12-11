#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;
class Collider;

s8 GetDirectionFromCreationParam(u32 directionBits);
BOOL LoadBurner1x3Files(void);
Process *CreateBurner1x3(void);
void Burner1x3ContactCallback(Collider *firstCollider, Collider *secondCollider);

extern ProcessKindRecord gBurner1x3Record;
