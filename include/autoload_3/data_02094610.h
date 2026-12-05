#pragma once

#include "types.h"
#include "code_02067510.h"

extern SNDCommand *sFreeList;
extern u32 data_02094614;
extern u32 sCurrentTag;
extern s32 sWaitingCommandListCount;
extern s32 data_02094628;
extern s32 sWaitingCommandListQueue;
extern SNDCommand *sFreeListEnd;
extern SNDCommand *sReserveListEnd;
extern SNDCommand *sReserveList;
extern SNDCommand *sWaitingCommandListQueueRead[11];
extern u8 data_02094660[640];
extern SNDCommand data_020948e0[256];
