#include "code_02067e84.h"
#include "code_02068128.h"
#include "code_02065cb0.h"
#include "code_01ffa438.h"

extern SNDCommand *data_02094618;
extern SNDCommand *data_0209461c;
extern s32 data_02094628;
extern s32 data_0209462c;
extern u32 data_02094630;
extern SNDCommand *data_02094634[];
extern u8 data_020948e0[];
extern void OS_SpinWait(u32 a);
extern s32 PXI_SendWordByFifo(s32 a, u32 b, s32 c);
extern void RequestCommandProc(void);

void SND_PushCommand(SNDCommand *command) {
    u32 s = OS_DisableInterrupts();

    if (data_0209461c == 0) {
        data_0209461c = command;
        data_02094618 = command;
    } else {
        data_0209461c->mNext = command;
        data_0209461c = command;
    }
    command->mNext = 0;
    OS_RestoreInterrupts(s);
}

u32 SND_FlushCommand(u32 flags) {
    u32 s = OS_DisableInterrupts();
    if (data_02094618 == 0) {
        OS_RestoreInterrupts(s);
        return 1;
    }
    if (data_0209462c >= 8) {
        if (!(flags & 1)) {
            OS_RestoreInterrupts(s);
            return 0;
        }
        do {
            SND_RecvCommandReply(1);
        } while (data_0209462c >= 8);
    }
    DC_FlushRange(data_020948e0, 0x1800);
    if (PXI_SendWordByFifo(7, (u32) data_02094618, 0) < 0) {
        if (!(flags & 1)) {
            OS_RestoreInterrupts(s);
            return 0;
        }
        if (PXI_SendWordByFifo(7, (u32) data_02094618, 0) < 0) {
            do {
                OS_RestoreInterrupts(s);
                OS_SpinWait(100);
                s = OS_DisableInterrupts();
            } while (PXI_SendWordByFifo(7, (u32) data_02094618, 0) < 0);
        }
    }
    if (flags & 2) {
        RequestCommandProc();
    }
    data_02094634[data_02094628] = data_02094618;
    data_02094628++;
    if (data_02094628 > 8) {
        data_02094628 = 0;
    }
    data_02094618 = 0;
    data_0209461c = 0;
    data_0209462c++;
    data_02094630++;
    OS_RestoreInterrupts(s);
    return 1;
}
