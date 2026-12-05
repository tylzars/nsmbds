#include "code_0206f9e4.h"
#include "code_020657f0.h"
#include "code_02066e98.h"
#include "code_020659f8.h"
#include "code_02068ad8.h"
#include "code_02066a60.h"
#include "code_0206dd08.h"
#include "code_0206f558.h"
#include "code_02070158.h"
#include "code_02065cb0.h"

#include "autoload_3/data_02096b40.h"
#include "autoload_3/data_02096b48.h"
#include "autoload_3/data_02096bac.h"
#include "autoload_3/data_02096bdc.h"

extern Unk0206f9e4 *data_02096b4c;

extern s32 PXI_SendWordByFifo(s32 a, u32 b, s32 c);
extern s32 PXI_IsCallbackReady(s32 a, s32 b);
extern s32 WMi_CheckStateEx(s32 a, ...);
extern void WmClearFifoRecvFlag(void);
extern void PXI_Init(void);
extern void RTC_Init(void);

u32 data_02085730 = 0x10000;

u16 WM_GetNextTgid(void) {
    u32 b[3];
    u32 c;

    if (data_02085730 == 0x10000) {
        RTC_Init();
        if (RTC_GetTime(b) == 0) {
            data_02085730 = (u16) (b[2] + (b[1] << 8));
        }
    }
    c = (u16) (data_02085730 + 1);
    data_02085730 = c;
    return c;
}

s32 WM_Init(void *wmSysBuf, u16 dmaNo) {
    s32 r;

    r = WmInitCore(wmSysBuf, dmaNo, 0xf00);
    if (r == 0) {
        data_02096b4c->mUnk_16 = 0;
    }
    return r;
}

s32 WmInitCore(void *wmSysBuf, u16 dmaNo, u32 bufSize) {
    s32 i;
    Unk0206fae4 *p;
    s32 d;
    if (data_02096b48 != 0) {
        return 3;
    }
    data_02096b48 = 1;
    if (wmSysBuf == 0) {
        data_02096b48 = 0;
        return 6;
    }
    if (dmaNo > 3) {
        data_02096b48 = 0;
        return 6;
    }
    if (((u32) wmSysBuf & 0x1f) != 0) {
        data_02096b48 = 0;
        return 6;
    }
    PXI_Init();
    if (PXI_IsCallbackReady(10, 1) == 0) {
        data_02096b48 = 0;
        return 4;
    }
    DC_InvalidateRange(wmSysBuf, bufSize);
    MI_DmaFill32(dmaNo, wmSysBuf, 0, bufSize);
    data_02096b4c = wmSysBuf;
    data_02096b4c->mUnk_00 = (u8 *) wmSysBuf + 0x200;
    data_02096b4c->mUnk_04 = (Unk0206f9e4S *) ((u8 *) data_02096b4c->mUnk_00 + 0x300);
    data_02096b4c->mUnk_0c = (u8 *) data_02096b4c->mUnk_04 + 0x800;
    data_02096b4c->mUnk_10 = (void *) ((u8 *) data_02096b4c->mUnk_0c + 0x100);
    WmClearFifoRecvFlag();
    data_02096b4c->mUnk_14 = dmaNo;
    data_02096b4c->mUnk_14c = 0;
    data_02096b4c->mUnk_150 = 0;
    for (d = 0; d < 16; d++) {
        WM_SetPortCallback(d, 0, 0);
    }

    OS_InitMessageQueue(&data_02096b50, data_02096b70, 10);
    for (p = data_02096be0, i = 0; i < 10; i++, p++) {
        p->mUnk_00 = 0x8000;
        DC_StoreRange(p, 2);
        OS_SendMessage(&data_02096b50, p, 1);
    }

    PXI_SetFifoRecvCallback(10, (void (*)(u32 wmSysBuf, u32 dmaNo)) WmReceiveFifo);
    return 0;
}

s32 WM_Finish(void) {
    s32 r;

    if (WMi_CheckInitialized() != 0) {
        return 3;
    }
    r = WMi_CheckStateEx(1, 0);
    if (r != 0) {
        return r;
    }
    WmClearFifoRecvFlag();
    PXI_SetFifoRecvCallback(10, (void (*)(u32 a, u32 b))NULL);
    data_02096b4c = NULL;
    data_02096b48 = 0;
    return 0;
}

void WMi_SetCallbackTable(u32 id, void (*callback)(void *)) {
    data_02096b4c->mUnk_18[id] = callback;
}

Unk0206fae4 *WmGetCommandBuffer4Arm7(void) {
    Unk0206fae4 *m;

    if (OS_ReceiveMessage(&data_02096b50, (OSMessage *) &m, 0) == 0) {
        return NULL;
    }
    DC_InvalidateRange(m, 2);
    if (m->mUnk_00 & 0x8000) {
        return m;
    }
    OS_JamMessage(&data_02096b50, m, 1);
    return NULL;
}

s32 WMi_SendCommand(u32 id, u16 paramNum, ...) {
    u32 *args;
    s32 i;
    Unk0206fae4 *m;
    s32 r;

    m = WmGetCommandBuffer4Arm7();
    if (m == NULL) {
        return 8;
    }
    m->mUnk_00 = id;
    args = (u32 *) (((u32) &paramNum & ~3) + 4);
    for (i = 0; i < paramNum; i++) {
        args++;
        m->mUnk_04[i] = args[-1];
    }
    DC_StoreRange(m, 0x100);
    r = PXI_SendWordByFifo(10, (u32) m, 0);
    OS_SendMessage(&data_02096b50, m, 1);
    if (r < 0) {
        return 8;
    }
    return 2;
}

s32 WMi_SendCommandDirect(void *data, u32 length) {
    void *m;
    s32 r;

    m = WmGetCommandBuffer4Arm7();
    if (m == NULL) {
        return 8;
    }
    MI_CpuCopy8(data, m, length);
    DC_StoreRange(m, length);
    r = PXI_SendWordByFifo(10, (u32) m, 0);
    OS_SendMessage(&data_02096b50, m, 1);
    if (r < 0) {
        return 8;
    }
    return 2;
}

Unk0206f9e4 *WMi_GetSystemWork(void) {
    return data_02096b4c;
}

s32 WMi_CheckInitialized(void) {
    if (data_02096b48 != 0) {
        return 0;
    }
    return 3;
}

s32 WMi_CheckIdle(void) {
    s32 r;

    r = WMi_CheckInitialized();
    if (r != 0) {
        return r;
    }
    DC_InvalidateRange(data_02096b4c->mUnk_04, 2);
    if (data_02096b4c->mUnk_04->mUnk_00 <= 1) {
        return 3;
    }
    return 0;
}

u32 data_02096bdc;
Unk0206fae4 data_02096be0[10];
