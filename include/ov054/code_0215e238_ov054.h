#pragma once

#include "types.h"

class Process;

class HammerBros;

void NopCourseScene(void);

BOOL LoadHammerBrosFilesAndTexPlttBase(void);
Process *CreateHammerBros(void);
void ReleaseFilesAndCombineCourseBits(void);
