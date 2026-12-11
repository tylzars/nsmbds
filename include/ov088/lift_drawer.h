#pragma once

#include "types.h"

class Process;
class TextureHolder;

void LoadBLiftNsbtx(void);
BOOL TryLocateBLiftTexture(TextureHolder *holder);
BOOL LoadShiftingLiftFiles(void);
Process *CreateShiftingLift(void);
