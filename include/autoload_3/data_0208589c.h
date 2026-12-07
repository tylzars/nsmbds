#pragma once

#include "types.h"

struct OSThread;
class Heap;

extern u8 gThreadCreated;
extern u8 data_020858a0;
extern Heap *gThreadStackHeap;
extern void *gThreadStackBlock;
extern OSThread gThread;
