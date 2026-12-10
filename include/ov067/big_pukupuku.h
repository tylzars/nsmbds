#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadBigPukupukuFilesAndTexPlttBase(void);
Process *CreateBigPukupuku(void);

extern ProcessKindRecord gBigPukupukuRecord;
