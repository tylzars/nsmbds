#pragma once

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
