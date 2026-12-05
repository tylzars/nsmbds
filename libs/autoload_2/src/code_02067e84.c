#include "code_02067e84.h"
#include "code_02068128.h"
#include "code_02065cb0.h"
#include "code_01ffa438.h"

#include "autoload_3/data_02094610.h"
extern void OS_SpinWait(u32 a);
extern s32 PXI_SendWordByFifo(s32 a, u32 b, s32 c);
extern void RequestCommandProc(void);

void SND_PushCommand(SNDCommand *command) {
    u32 s = OS_DisableInterrupts();

    if (sReserveListEnd == 0) {
        sReserveListEnd = command;
        sReserveList = command;
    } else {
        sReserveListEnd->mNext = command;
        sReserveListEnd = command;
    }
    command->mNext = 0;
    OS_RestoreInterrupts(s);
}

u32 SND_FlushCommand(u32 flags) {
    u32 s = OS_DisableInterrupts();
    if (sReserveList == 0) {
        OS_RestoreInterrupts(s);
        return 1;
    }
    if (sWaitingCommandListCount >= 8) {
        if (!(flags & 1)) {
            OS_RestoreInterrupts(s);
            return 0;
        }
        do {
            SND_RecvCommandReply(1);
        } while (sWaitingCommandListCount >= 8);
    }
    DC_FlushRange(data_020948e0, 0x1800);
    if (PXI_SendWordByFifo(7, (u32) sReserveList, 0) < 0) {
        if (!(flags & 1)) {
            OS_RestoreInterrupts(s);
            return 0;
        }
        if (PXI_SendWordByFifo(7, (u32) sReserveList, 0) < 0) {
            do {
                OS_RestoreInterrupts(s);
                OS_SpinWait(100);
                s = OS_DisableInterrupts();
            } while (PXI_SendWordByFifo(7, (u32) sReserveList, 0) < 0);
        }
    }
    if (flags & 2) {
        RequestCommandProc();
    }
    sWaitingCommandListQueueRead[data_02094628] = sReserveList;
    data_02094628++;
    if (data_02094628 > 8) {
        data_02094628 = 0;
    }
    sReserveList = 0;
    sReserveListEnd = 0;
    sWaitingCommandListCount++;
    sCurrentTag++;
    OS_RestoreInterrupts(s);
    return 1;
}
