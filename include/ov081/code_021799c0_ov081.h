#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadPakkunFilesAndBubbleNsbmd(void);
Process *CreatePakkunWithBubble(void);
Process *func_ov081_0217a764(void);

extern ProcessKindRecord gKindRecord99;
extern ProcessKindRecord gKindRecord100;
