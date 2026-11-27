#include "code_020664bc.h"
#include "code_0206f53c.h"
#include "registers.h"

extern u16 data_020945a4;
extern u32 data_020945a8;
extern u64 data_020945ac;
extern u16 data_020945b4;
extern u32 data_020945b8[2];
extern u16 data_020945c0;
extern u32 data_020945c4;
extern u32 data_020945c8;
extern u32 data_020945cc[2];
extern u16 data_020945d4;
extern u16 data_020945d8;

extern void func_020045ec(void);
extern void func_02063f88(s32 a, void (*b)(void), s32 c);
extern void func_01ffa6f0(s32 a, void (*b)(void));
extern void func_01ffda6c(void);
extern u32 OS_GetLockID(void);
extern void CARD_LockRom(u16 a);
extern void MI_StopDma(u32 a);
extern u32 OS_SetIrqMask(u32 a);
extern u32 OS_ResetRequestIrqMask(u32 a);
extern u32 OS_DisableIrqMask(u32 a);
extern u32 OS_EnableIrqMask(u32 a);
extern s32 PXI_SendWordByFifo(s32 a, u32 b, s32 c);
extern s32 PXI_IsCallbackReady(s32 a, s32 b);
extern void PXI_SetFifoRecvCallback(s32 a, void (*b)(u32, u32));
extern void func_020689f0(void);
extern void func_02066490(u32 a);

void func_0206679c(void) {
    if (data_020945d4 != 0) {
        return;
    }
    data_020945d4 = 1;
    func_020689f0();
    while (PXI_IsCallbackReady(12, 1) == 0) {
    }
    PXI_SetFifoRecvCallback(12, func_02066758);
}

void func_02066758(u32 a, u32 b) {
    if (((b & 0x7f00) << 8 >> 16) == 16) {
        data_020945d8 = 1;
        return;
    }
    func_020045ec();
}

void func_02066728(u32 a) {
    while (PXI_SendWordByFifo(12, a << 8, 0) != 0) {
    }
}

void func_020666a8(u32 a) {
    if (SYSTEM_WORK->mWmBootBuf.mBootType == 2) {
        func_020045ec();
    }
    CARD_LockRom(OS_GetLockID());
    MI_StopDma(0);
    MI_StopDma(1);
    MI_StopDma(2);
    MI_StopDma(3);
    OS_SetIrqMask(0x40000);
    OS_ResetRequestIrqMask(-1);
    SYSTEM_WORK->mUnk_020 = a;
    func_02066728(16);
    func_01ffda6c();
}

void func_02066638(void) {
    if (data_020945c0 != 0) {
        return;
    }
    data_020945c0 = 1;
    data_020945cc[0] = 0;
    data_020945cc[1] = 0;
    OS_DisableIrqMask(4);
    data_020945c8 = 0;
    data_020945c4 = 0;
}

void func_020665e0(void) {
    if (data_020945b4 != 0) {
        return;
    }
    data_020945b4 = 1;
    func_02066490(1);
    data_020945b8[0] = 0;
    data_020945b8[1] = 0;
    OS_DisableIrqMask(16);
}

// non-matching: ldr r3, [pc, #76] before str r2, [r0], not after it; 2 words differ
void func_02066544(void) {
    if (data_020945a4 != 0) {
        return;
    }
    data_020945a4 = 1;
    func_02066490(0);
    data_020945ac = 0;
    reg_OS_TM0CNT_H = 0;
    reg_OS_TM0CNT_L = 0;
    reg_OS_TM0CNT_H = 0xc1;
    func_01ffa6f0(8, func_020664bc);
    OS_EnableIrqMask(8);
    data_020945a8 = 0;
}

// non-matching: ldr r3, [r2] with adds ip, r3, r0 after it and ldr r3, [r2, #4] later,
// not ldr ip, [r2] and ldr r3, [r2, #4] before adds ip, ip, r0; 3 words differ
void func_020664bc(void) {
    data_020945ac += 1;
    if (data_020945a8 != 0) {
        reg_OS_TM0CNT_H = 0;
        reg_OS_TM0CNT_L = 0;
        reg_OS_TM0CNT_H = 0xc1;
        data_020945a8 = 0;
    }
    func_02063f88(0, func_020664bc, 0);
}
