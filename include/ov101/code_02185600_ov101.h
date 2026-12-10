#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;
class Collider;

s8 GetDirectionFromCreationParam(u32 directionBits);
BOOL LoadBurner1x3Files(void);
Process *CreateBurner1x3(void);
void func_ov101_02185d9c(Collider *firstCollider, Collider *secondCollider);

extern ProcessKindRecord gBurner1x3Record;
