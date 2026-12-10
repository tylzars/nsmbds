#pragma once

#include "types.h"

struct ProcessKindRecord;

class Process;
class ReactiveObject;
class WBen;

BOOL LoadIDokanYajirushiFiles(void);
Process *CreateIDokanYajirushi(void);
void ResolveWBenSideContact(WBen *wben, ReactiveObject *reactiveObject);

extern ProcessKindRecord gIDokanYajirushiRecord;
