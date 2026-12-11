#pragma once

#include "types.h"

class Process;

struct Unk0211554c;
class MultiPlayerCardScene;

extern const Unk0211554c gOtherStartPosYByPlayerCount;
extern const Unk0211554c gOtherSpacingYByPlayerCount;

Process *CreateMultiPlayerCardScene(void);
