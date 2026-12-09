#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;
class Collider;

s8 func_ov101_02186ab4(u32 a);
BOOL LoadBurner1x6Files(void);
Process *CreateBurner1x6(void);
void func_ov101_02186ac4(Collider *a, Collider *b);

extern ProcessKindRecord gBurner1x6Record;
