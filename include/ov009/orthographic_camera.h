#pragma once

#include "types.h"

struct ProcessKind;

extern ProcessKind gOrthographicCameraRecord;

class Process;

Process *CreateOrthographicCamera(void);
