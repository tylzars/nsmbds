#pragma once

class Process;

struct ProcessKindRecord;
class FallingPlatform;

Process *CreateFallingPlatform(void);

extern ProcessKindRecord gFallingPlatformRecord;
