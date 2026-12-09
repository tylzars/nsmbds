#pragma once

#include "types.h"

class Process;

class NetNokonoko;

BOOL LoadNetNokonokoFiles(void);
void LoadNetNokonokoNsbmdAndTexPlttBase(void);
Process *CreateNetNokonoko(void);
