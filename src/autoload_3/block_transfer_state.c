#include "autoload_3/multiboot_block_transfer_state.h"
#include "code_02072498.h"
#include "multiboot_parent_state_machine.h"

u8 gRequestId;
s16 gReceiveChunkSize;
WBTBlockInfoList *gBlockListHead;
s16 gSendChunkSize;
Unk02072498 gBlockTransfer;
