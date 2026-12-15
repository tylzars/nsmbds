#include "autoload_3/sound_command_queue_and_shared_work_buffer.h"

u32 data_02094614;
u32 sCurrentTag;
SNDCommand *sFreeListEnd;
SNDCommand *sReserveList;
SNDCommand *sFreeList;
SNDCommand *sReserveListEnd;
s32 sWaitingCommandListQueue;
s32 data_02094628;
s32 sWaitingCommandListCount;
SNDCommand *sWaitingCommandListQueueRead[11];
u8 data_02094660[640];
SNDCommand data_020948e0[256];
