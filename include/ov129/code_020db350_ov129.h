#pragma once

#include "types.h"

class Process;

struct YByPlayerCountTable;
class MultiPlayerCardScene;

extern const YByPlayerCountTable gOtherStartPosYByPlayerCount;
extern const YByPlayerCountTable gOtherSpacingYByPlayerCount;

Process *CreateMultiPlayerCardScene(void);
