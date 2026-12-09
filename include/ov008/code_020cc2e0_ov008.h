#pragma once

#include "types.h"

class Process;

struct MtxFx44;
class Vector;
class SaveSlotScene;
class WorldSelectScene;
class WorldSelectCamera;
class WorldSelectRing;
struct ProcessKind;

Process *func_ov008_020cc604(void);
Process *func_ov008_020ccbd8(void);
Process *CreateWorldSelectCamera(void);
BOOL func_ov008_020cd478(void);

extern void (WorldSelectCamera::*data_ov008_020ee344[])();
extern void (WorldSelectCamera::*data_ov008_020ee34c[])();
extern void (WorldSelectRing::*data_ov008_020ee354[])();
extern void (WorldSelectRing::*data_ov008_020ee364[])();
extern u32 gWorldNsbmdFileIds[8];
extern u32 data_ov008_020ee340;
extern MtxFx44 data_027e00d0;
extern u16 data_ov000_020caa40[];
extern ProcessKind data_ov008_020e5820;

void NormalizeAndStoreLightVector(s32 index, Vector *vector);
