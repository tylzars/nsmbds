#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;
class Collider;

s8 GetDirectionFromCreationParam2(u32 initWord);
BOOL LoadBurner1x6Files(void);
Process *CreateBurner1x6(void);
void Burner1x6ContactCallback(Collider *ownCollider, Collider *otherCollider);

extern ProcessKindRecord gBurner1x6Record;
