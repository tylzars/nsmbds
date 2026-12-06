#include "main/code_02023370.h"
#include "main/code_02012638.h"
#include "main/code_020017a4.h"
#include "main/code_02023acc.h"
#include "main/code_02023f04.h"
#include "main/code_02022a50.h"
#include "main/code_020249dc.h"
#include "main/code_020247a8.h"
#include "main/code_02003bf8.h"
#include "code_020689f0.h"
#include "registers.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_0208fb98.h"
#include "autoload_3/data_0208b578.h"
#include "autoload_3/data_0208b528.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02025a44.h"
#include "main/code_02010094.h"
#include "overlay_ids.h"
#include "itcm/code_01ffd0b0.h"
#include "main/code_020046d8.h"
#include "main/code_02005230.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "main/code_0201f2e0.h"
#include "code_02060e38.h"
#include "code_02061d7c.h"
#include "code_01ff80e0.h"
#include "code_02063fd4.h"
#include "code_02044cc8.h"
#include "code_01ffa438.h"

#pragma thumb on
extern "C" u8 data_0203cfe4[8] = "Mario2d";

s32 func_020236a4(void) {
    data_ov130_02139638 = 1;
    ClearPlayableSeqCounts();
    return 0;
}

s32 func_0202367c(s32 a, s32 b) {
    BOOL c = data_020887fc == 9 ? 1 : 0;
    if (c == 0) {
        func_ov130_021232bc(a);
        return b;
    }
    return 0;
}

s32 func_02023670(void) {
    return func_0202367c(12, 60);
}

s32 func_02023664(void) {
    return func_0202367c(13, 120);
}

s32 func_0202364c(void) {
    data_ov130_02139638 = 0;
    SetPlayableSeqCounts();
    return 0;
}

s32 func_02023630(void) {
    if (data_0208b578 != 0) {
        AdvanceSound();
    }
    return 0;
}

void func_02023544(void) {
    u32 a;
    OS_InitIrqTable();
    func_02005948();
    OS_EnableIrqMask(1);
    reg_OS_IME;
    reg_OS_IME = 1;
    OS_EnableInterrupts();
    GX_VBlankIntr(1);
    a = ConnectionMB_IsMultiBootChild();
    InitTick();
    GetScaledTick();
    func_01ffd0b0();
    ResetDisplayRegisters();
    PXI_Init();
    func_0202176c();
    func_02010444(4);
    InitBackupAndStoreString((void *) 0xd01, data_0203cfe4);
    InitFileSystem();
    func_020097d0();
    if (a != 0) {
        OS_DisableIrqMask(0x100000);
    }
    if (a == 0) {
        func_02012744();
    }
    func_02044ad8(0x3b000, 0);
    InitDisplayAndG3x();
    func_02043d10();
    data_0208fb98 = (Unk0201f3a4B **) data_0203997c;
    InitRandomFromTicks();
    func_02024b7c();
    reg_G3_LIGHT_VECTOR = 0x296a5800;
    reg_G3_LIGHT_COLOR = 0x7fff;
    reg_G3_DIF_AMB = 0x7fff;
    reg_G3_SPE_EMI = 0;
    func_0200e040();
    data_02085aa4 = -1;
    func_0202499c();
    func_02005620();
}

void KeyHistoryMainLoop(void) {
    u32 a;
    u8 b;
    G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 63, -16);
    G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, 63, -16);
    while (1) {
        data_0208b534 = 11;
        UpdateSleep();
        data_0208b534 = 2;
        func_02023e00();
        data_0208b534 = 22;
        UpdateTouchRecords();
        data_0208b534 = 23;
        UpdateInputAndRepeatBits();
        a = data_02087650[data_02087634].mDownBits;
        data_0208b530 = a;
        b = data_0208b52c;
        data_0208b538[b] = a;
        data_0208b52c = (b + 1) & 0x1f;
        func_0200e564();
        data_0208b534 = 3;
        func_02024b18();
        data_0208b534 = 4;
        func_0204d598();
        func_0201031c();
        data_0208b534 = 5;
        func_02023e50();
        data_0208b668++;
        data_0208b534 = 6;
        OS_DisableIrqMask(1);
        FlushAndSwapBuffersIfEnabled();
        data_0208b534 = 7;
        SuspendUntilIrqCountThenCallback();
        data_0208b534 = 21;
        func_02010094();
        func_02005938(0);
        data_0208b534 = 9;
        if (data_0208b578 != 0) {
            AdvanceSound();
        }
    }
}

void func_02023434(void) {
    func_02004e78();
    func_02044c70(data_0208b730, 2);
    func_02023544();
    func_02044c70(data_0208b730, 3);
    KeyHistoryMainLoop();
}

void func_0202337c(u32 b) {
    u32 a;
    LoadOverlayOrHalt((u32) SDK_OVERLAY_OV130_ID);
    data_0208b528 = 1;
    a = ConnectionMB_IsMultiBootChild();
    func_ov130_02123904();
    if (a != 0) {
        SetCaptureOutputFromLevel((u8) ((u32 *) &data_02088bdc.mUnk_248.mUnk_08[13][7])[17]);
    }
    func_02004dfc(a);
    if (a == 0) {
        func_ov130_02122f74(0);
    }
    func_02023318((Unk02022cb4 *) LoadFileToHeapAndStoreCache(0x6c0));
    data_02039814 = (void (*)(void)) func_020236a4;
    if (ConnectionMB_IsMultiBootChild() != 0) {
        data_0203981c = func_02023670;
        data_02039820 = func_02023664;
    } else {
        data_0203981c = func_020017b0;
        data_02039820 = func_020017a4;
    }
    data_02039818 = (void (*)(void)) func_0202364c;
    data_02039824 = func_02023630;
}

BOOL func_02023370(void) {
    return data_0208b528;
}
#pragma thumb off

u8 data_0208b528;
u8 data_0208b52c;
u32 data_0208b530;
s32 data_0208b534;
u16 data_0208b538[32];
