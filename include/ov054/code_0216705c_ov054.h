#pragma once

class Process;

struct ProcessKindRecord;
class FallingBlock;

Process *CreateFallingBlock(void);

extern ProcessKindRecord gFallingBlockRecord;
