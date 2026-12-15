#pragma once

#include "types.h"

typedef struct NNSFndList NNSFndList;

typedef struct NNSSndStrmChannel {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} NNSSndStrmChannel;

extern NNSFndList sStrmList;
extern NNSSndStrmChannel sStrmChannel[16];
