#include "code_0206808c.h"

const SNDCommand *SND_RecvCommandReply(u32 flags);
s32 SND_CountWaitingCommand(void);
SNDCommand *AllocCommand(void);
u32 IsCommandAvailable(void);
u32 SND_FlushCommand(u32 flags);
void RequestCommandProc(void);

// Returns a record from the free list. When there is none and flags bit 0 is set, it flushes or collects replies until
// one is free; without the bit it returns 0.
SNDCommand *SND_AllocCommand(u32 flags) {
    SNDCommand *allocated;

    if (IsCommandAvailable() == 0) {
        return 0;
    }
    allocated = AllocCommand();
    if (allocated != 0) {
        return allocated;
    }
    if ((flags & 1) == 0) {
        return 0;
    }
    if (SND_CountWaitingCommand() > 0) {
        while (SND_RecvCommandReply(0) != 0) {
        }
        allocated = AllocCommand();
        if (allocated != 0) {
            return allocated;
        }
    } else {
        SND_FlushCommand(1);
    }
    RequestCommandProc();
    do {
        SND_RecvCommandReply(1);
        allocated = AllocCommand();
    } while (allocated == 0);
    return allocated;
}
