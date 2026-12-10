#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadTogepukuFiles(void);
Process *CreateTogepuku(void);

extern ProcessKindRecord gTogepukuRecord;
