#pragma once

#include "types.h"

typedef struct ConfirmButtonEntries {
    /* 00 */ void *mNotAllDiceHomeEntries;
    /* 04 */ void *mAllDiceHomeEntries;
} ConfirmButtonEntries;

extern ConfirmButtonEntries gConfirmButtonEntries;
extern s32 gConfirmButtonNotAllDiceHomeEntries[];
extern s32 gConfirmButtonAllDiceHomeEntries[];
