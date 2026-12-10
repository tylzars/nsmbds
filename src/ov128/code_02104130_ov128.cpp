#include "main/sub_oam.h"
#include "ov128/code_02104130_ov128.h"

OamSourceEntry gNotUpperPieceEntries[2] = {{0x81f040f8, 0x10e0}, {0x41f04002, 0xffff1120}};
OamSourceEntry *gNotUpperPieceOamEntry = gNotUpperPieceEntries;
