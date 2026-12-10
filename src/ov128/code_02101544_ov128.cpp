#include "main/sub_oam.h"
#include "ov128/code_02101544_ov128.h"

OamSourceEntry gRibbonSceneOamEntries[2] = {{0x81f04008, 0x1018}, {0x81f000e8, 0xffff1014}};
OamSourceEntry *gRibbonSceneOamEntry = gRibbonSceneOamEntries;
