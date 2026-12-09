#pragma once

#include "types.h"

struct ProcessKind;

struct OamSourceEntry;
class Process;
class DropSlot;

Process *func_ov004_020cc5bc(void);
Process *CreateGameOverScreen(void);

extern const s32 gLinearCoefficientsByCrossing[4];
extern const s32 gQuadraticCoefficientsByCrossing[4];
extern const s32 gSlotStartY[8];
extern OamSourceEntry *gDropSlotOamSources[8];
extern void (DropSlot::*gDropSlotHandlers[3])();

extern ProcessKind data_ov004_020cccc0;
