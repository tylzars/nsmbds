#pragma once

#include "types.h"
#include "ov052/code_02152840_ov052.h"

class ScreenTransition;

extern u8 data_0203bd28;
extern u16 data_0203bd2c;
extern u32 data_02088f38;
extern u8 data_02088f2c;
extern u8 data_02088f34;
extern u8 data_ov000_020ca850;
extern u8 gCharacterShapeIndices[];

void InitTextRendering(void);
void ShutDownConnection(void);
void func_0200514c(u32 a);

u32 CreateMainLoopRequestedObject(void);
void func_020133a4(void);
u8 GetShapeIndexForCharacter(s32 character);
s32 DrawShapeModelWrapper(ScreenTransition *transition, u8 shapeIndex, s32 *scaleAndLevel, s32 diffuse, s32 alpha,
                          s32 placementKind);
BOOL TryInitModelSlotsWrapper(ScreenTransition *transition);
s32 LoadShapeModelFile(void);
