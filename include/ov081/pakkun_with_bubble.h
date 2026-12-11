#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;

BOOL LoadPakkunFilesAndBubbleNsbmd(void);
Process *CreatePakkunWithBubble(void);
Process *CreatePakkunWithBubbleKind99(void);

extern ProcessKindRecord gKindRecord99;
extern ProcessKindRecord gKindRecord100;
