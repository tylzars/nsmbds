#pragma once

#include "types.h"

class Process;

void LoadWPileNsbtx(void);
BOOL LoadWPileNsbtxAndWanwanFiles(void);
Process *CreateWanwanAnchor(void);
BOOL LoadWanwanChainNsbmd(void);

BOOL LoadWanwanFiles(void);
