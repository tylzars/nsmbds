#pragma once

#include "types.h"

typedef void (*MIDmaCallback)(void *arg);

void GXS_LoadBGExtPltt(const void *src, u32 offset, u32 size);
