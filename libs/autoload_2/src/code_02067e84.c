#include "code_02067e84.h"

extern SNDCommand *data_02094618;
extern SNDCommand *data_0209461c;
extern s32 data_02094628;
extern s32 data_0209462c;
extern u32 data_02094630;
extern SNDCommand *data_02094634[];
extern u8 data_020948e0[];
extern u32 OS_DisableInterrupts(void);
extern u32 OS_RestoreInterrupts(u32 a);
extern void OS_SpinWait(u32 a);
extern void DC_FlushRange(const void *a, s32 b);
extern s32 PXI_SendWordByFifo(s32 a, u32 b, s32 c);
extern void SND_RecvCommandReply(u32 a);
extern void RequestCommandProc(void);

void SND_PushCommand(SNDCommand *a) {
    u32 s = OS_DisableInterrupts();

    if (data_0209461c == 0) {
        data_0209461c = a;
        data_02094618 = a;
    } else {
        data_0209461c->mNext = a;
        data_0209461c = a;
    }
    a->mNext = 0;
    OS_RestoreInterrupts(s);
}

// non-matching: ldr r2, [r0] and ldr r3, [r1] with add r1, r2, #1 and str r3, [r2, r5, lsl #2], not ldr r3, [r0] and ldr r5, [r1] with add r1, r3, #1 and str r5, [r2, r3, lsl #2]; 4 words differ
u32 SND_FlushCommand(u32 a) {
    u32 s = OS_DisableInterrupts();
    if (data_02094618 == 0) {
        OS_RestoreInterrupts(s);
        return 1;
    }
    if (data_0209462c >= 8) {
        if (!(a & 1)) {
            OS_RestoreInterrupts(s);
            return 0;
        }
        do {
            SND_RecvCommandReply(1);
        } while (data_0209462c >= 8);
    }
    DC_FlushRange(data_020948e0, 0x1800);
    if (PXI_SendWordByFifo(7, (u32) data_02094618, 0) < 0) {
        if (!(a & 1)) {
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
    if (a & 2) {
        RequestCommandProc();
    }
    data_02094634[a] = data_02094618;
    a = data_02094628++;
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
