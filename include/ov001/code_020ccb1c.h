#pragma once

#include "types.h"
#include "main/code_020046d8.h"

Process *CreateSecondStartupScreen(void);
Process *CreateStartupScreen(void);
extern "C" {
void InitFileIdRangeFromBuildtime(void);
}

extern u8 gMainBg0CharData[];
extern u16 gMainBgPalette[];
extern u8 gMainBg0ScrData[];
extern u8 gSubBg2CharData[];
extern u16 gSubBgPalette[];
extern u8 gSubBg2ScrData[];
