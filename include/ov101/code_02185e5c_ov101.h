#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;
class Collider;

s8 func_ov101_02186ab4(u32 initWord);
BOOL LoadBurner1x6Files(void);
Process *CreateBurner1x6(void);
void func_ov101_02186ac4(Collider *ownCollider, Collider *otherCollider);

extern ProcessKindRecord gBurner1x6Record;
