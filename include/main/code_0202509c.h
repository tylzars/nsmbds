#pragma once

#include "types.h"

class NameplateScreen;

void InitTextRendering(void);

void LoadOverlaysAndSetMenuLevel(s32 a);
void LoadTwoOverlaysIfFlagSet(s32 a);
NameplateScreen *CreateNameplateScreen(void);
