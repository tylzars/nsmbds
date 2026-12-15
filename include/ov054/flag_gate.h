#pragma once

#include "types.h"

struct ProcessKindRecord;

extern const u16 gRequiredPowers[6];

extern ProcessKindRecord gAnyFlagGateRecord;

extern ProcessKindRecord gRandomFlagGateRecord;

extern ProcessKindRecord gFlagSequenceGateRecord;

extern ProcessKindRecord gTimedFlagGateRecord;

extern ProcessKindRecord gFlagGateRecord;

extern ProcessKindRecord gAllFlagsGateRecord;

extern ProcessKindRecord gPlayerConditionGateRecord;

class Process;

class FlagGate;

class FlagSequenceGate;

class PlayerConditionGate;

class TimedFlagGate;

class RandomFlagGate;

class AnyFlagGate;

class AllFlagsGate;

Process *CreateFlagSequenceGate(void);

Process *CreatePlayerConditionGate(void);

Process *CreateTimedFlagGate(void);

Process *CreateRandomFlagGate(void);

Process *CreateAnyFlagGate(void);

Process *CreateAllFlagsGate(void);

Process *CreateFlagGate(void);
